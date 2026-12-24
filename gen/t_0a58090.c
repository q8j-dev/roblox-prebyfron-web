#include "web.h"
u32 f_7076b0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_760dc0(u32,u32);
u32 f_7753b0(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_96c520(u32,u32);
u32 f_96c540(u32,u32);
u32 f_9fe9e0(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_a53de0(u32,u32);
u32 f_a53e30(u32,u32);
u32 f_a56930(u32,u32);
u32 f_a58090(u32,u32);
u32 f_a58aa0(u32,u32);
u32 f_a58c30(u32,u32);
u32 f_a59fb0(u32,u32);
u32 f_a5a180(u32,u32);
u32 f_a5aac0(u32,u32);
u32 f_a5ab10(u32,u32);
u32 f_a61f30(u32,u32);
u32 f_b73880(u32,u32);
u32 f_b73960(u32,u32);
u32 f_b73c10(u32,u32);
u32 f_1b7d220(u32,u32);
u32 f_1b7d300(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_26b76cf(u32,u32);
u32 f_a58090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La58090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xb8u;
{u32 a=M32(ebp,36),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ecx=esi;
if((fa!=fb)){ecx=M32(ebp,36);}
{u32 a=M32(ebp,40),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp,32));
M32(esp,36)=ecx;
ecx=esi;
if((fa!=fb)){ecx=M32(ebp,40);}
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(esp,20)=ecx;
eax=eax+edx;
eax=eax&0xfffffffcu;
M32(esp,24)=eax;
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(edx+eax);
edx=esi;
ecx=ecx&0xfffffffcu;
edx=edx&0xfffffff8u;
eax=0;
M32(esp,52)=ecx;
M32(esp,36)=edx;
M32(esp,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La58724;}
La580fd:;
ecx=M32(esp,40);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=ecx;
ecx=M32(ebp,12);
M32(esp,20)=ecx;

La58110:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
if(((i32)fa<=(i32)fb)){goto La58597;}
La5811e:;
eax=M32(esp,24);
x4=x1;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=(V){0,0,0,0};
M32(esp,48)=eax;
eax=M32(ebp,48);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,16);
x4=S_shufps(x4,x4,0);
MV(esp,144)=x0;
M32(esp,16)=0x2u;
MV(esp,160)=x4;
M32(esp,12)=eax;

La58160:;
edx=M32(edi,0);
x3=x0;
eax=M32(esp,20);
x5=x0;
esi=M32(esp,8);
x6=x0;
x7=x0;
MV(esp,128)=x3;
MV(esp,112)=x5;

eax=M32(edi,4);
edi=M32(esp,16);
edi=edi+0xfffffffeu;
MV(esp,64)=x6;
edi=edi*eax;
edi=edi+esi;
M32(esp,88)=edi;
edi=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi*eax;
edi=edi+esi;
M32(esp,92)=edi;
edi=M32(esp,16);
edi=edi*eax;
edi=edi+esi;
M32(esp,44)=edi;
edi=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi*eax;
eax=M32(esp,92);

edi=edi+esi;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,44);
esi=M32(esp,12);
M32(esp,32)=edi;
edi=M32(esp,88);

eax=M32(esp,32);


eax=esi;

esi=M32(ebp,24);
edi=M32(ebp,8);
if(((i32)fa<=(i32)fb)){goto La58483;}
La58205:;
edi=M32(esp,36);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,60)=edi;
edi=M32(ebp,8);
La58215:;
x0=MV(eax,0);
x1=MV(ecx,0);
x2=S_pshufd(x2,x0,0);
x4=S_pshufd(x4,x0,85);
x6=S_pshufd(x6,x0,170);
x0=S_pshufd(x0,x0,255);
x0=S_mulps(x0,x1);
x6=S_mulps(x6,x1);
x4=S_mulps(x4,x1);
x0=S_addps(x0,MV(esp,64));
x6=S_addps(x6,x5);
x2=S_mulps(x2,x1);
x1=MV(ecx,16);
x4=S_addps(x4,x3);

MV(esp,64)=x0;
x2=S_addps(x2,x7);
x0=MV(eax,16);
x3=S_pshufd(x3,x0,0);
x5=S_pshufd(x5,x0,85);
x7=S_pshufd(x7,x0,170);
x0=S_pshufd(x0,x0,255);
x0=S_mulps(x0,x1);
x5=S_mulps(x5,x1);
x7=S_mulps(x7,x1);
x0=S_addps(x0,MV(esp,64));
x3=S_mulps(x3,x1);
x5=S_addps(x5,x4);
x1=MV(ecx,32);
x7=S_addps(x7,x6);

MV(esp,64)=x0;
x3=S_addps(x3,x2);
x0=MV(eax,32);
x2=S_pshufd(x2,x0,0);
x4=S_pshufd(x4,x0,85);
x6=S_pshufd(x6,x0,170);
x0=S_pshufd(x0,x0,255);
x0=S_mulps(x0,x1);
x6=S_mulps(x6,x1);
x4=S_mulps(x4,x1);
x0=S_addps(x0,MV(esp,64));
x2=S_mulps(x2,x1);
x6=S_addps(x6,x7);
x1=MV(ecx,48);
x4=S_addps(x4,x5);
MV(esp,64)=x0;
x0=MV(eax,48);
x2=S_addps(x2,x3);
x3=S_pshufd(x3,x0,0);
x5=S_pshufd(x5,x0,85);
x7=S_pshufd(x7,x0,170);
x0=S_pshufd(x0,x0,255);
x0=S_mulps(x0,x1);
x5=S_mulps(x5,x1);
x7=S_mulps(x7,x1);
x0=S_addps(x0,MV(esp,64));
x5=S_addps(x5,x4);
x3=S_mulps(x3,x1);
x1=MV(ecx,64);
x7=S_addps(x7,x6);
x4=MV(ecx,80);
MV(esp,64)=x0;
x0=MV(eax,64);
x3=S_addps(x3,x2);
MV(esp,96)=x5;
MV(esp,112)=x7;
x5=S_pshufd(x5,x0,0);
x6=S_pshufd(x6,x0,85);
x7=S_pshufd(x7,x0,170);
x0=S_pshufd(x0,x0,255);
x0=S_mulps(x0,x1);
x6=S_mulps(x6,x1);
x5=S_mulps(x5,x1);
x0=S_addps(x0,MV(esp,64));
x6=S_addps(x6,MV(esp,96));
x7=S_mulps(x7,x1);
x5=S_addps(x5,x3);
MV(esp,96)=x4;
MV(esp,64)=x0;
x7=S_addps(x7,MV(esp,112));
x0=MV(eax,80);
x1=S_pshufd(x1,x0,0);
x4=S_mulps(x4,x1);
x1=MV(esp,96);
x2=S_pshufd(x2,x0,85);
x3=S_pshufd(x3,x0,170);
x4=S_addps(x4,x5);
x0=S_pshufd(x0,x0,255);
x5=x1;
x5=S_mulps(x5,x2);
x5=S_addps(x5,x6);
x6=x1;
x1=S_mulps(x1,x0);
x0=MV(eax,96);
x6=S_mulps(x6,x3);
x1=S_addps(x1,MV(esp,64));
x2=S_pshufd(x2,x0,85);
x3=S_pshufd(x3,x0,170);
x6=S_addps(x6,x7);
x7=MV(ecx,96);
MV(esp,64)=x7;
MV(esp,96)=x1;
x1=S_pshufd(x1,x0,0);
x7=S_mulps(x7,x1);
x1=MV(esp,64);
x0=S_pshufd(x0,x0,255);
x7=S_addps(x7,x4);
x4=x1;
x4=S_mulps(x4,x2);
MV(esp,112)=x7;
x4=S_addps(x4,x5);
x5=x1;
x1=S_mulps(x1,x0);
x0=MV(eax,112);
eax=eax-0xffffff80u;
x5=S_mulps(x5,x3);
x1=S_addps(x1,MV(esp,96));
x2=S_pshufd(x2,x0,85);
x3=S_pshufd(x3,x0,170);
x5=S_addps(x5,x6);
x6=MV(ecx,112);
x7=x6;
ecx=ecx-0xffffff80u;
{u32 t=(esp+60);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
MV(esp,64)=x1;
x1=S_pshufd(x1,x0,0);
x7=S_mulps(x7,x1);
x0=S_pshufd(x0,x0,255);
MV(esp,96)=x7;
x1=MV(esp,96);
x1=S_addps(x1,MV(esp,112));
MV(esp,96)=x1;
x1=x6;
x1=S_mulps(x1,x2);
x7=MV(esp,96);
x1=S_addps(x1,x4);
MV(esp,128)=x1;
x1=x6;
x1=S_mulps(x1,x3);
x3=MV(esp,128);
x6=S_mulps(x6,x0);
x1=S_addps(x1,x5);
x6=S_addps(x6,MV(esp,64));
MV(esp,112)=x1;
x5=MV(esp,112);
MV(esp,64)=x6;
if((fa!=fb)){goto La58215;}
La58476:;
x7=MV(esp,96);
x4=MV(esp,160);
La58483:;
{u32 a=M32(esp,36),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58503;}
La58489:;
eax=eax-ecx;
M32(esp,60)=eax;
eax=esi;
eax=eax-M32(esp,36);
edi=M32(esp,60);

La584a0:;
x0=MV(ecx+edi,0);
x5=MV(ecx,0);
ecx=ecx+0x10u;
x4=S_pshufd(x4,x0,255);
x1=S_pshufd(x1,x0,0);
x2=S_pshufd(x2,x0,85);
x3=S_pshufd(x3,x0,170);
x0=x5;
x0=S_mulps(x0,x1);
x7=S_addps(x7,x0);
x0=x5;
x0=S_mulps(x0,x2);
x0=S_addps(x0,MV(esp,128));
MV(esp,128)=x0;
x0=x5;
x0=S_mulps(x0,x3);
x5=S_mulps(x5,x4);
x0=S_addps(x0,MV(esp,112));
x6=S_addps(x6,x5);
MV(esp,112)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La584a0;}
La584f8:;
x4=MV(esp,160);
edi=M32(ebp,8);
La58503:;
ecx=M32(esp,92);
x2=x4;
x2=S_mulps(x2,MV(esp,128));
eax=M32(esp,88);
x0=MV(edx+ecx*4,0);
x1=MV(edx+eax*4,0);
x2=S_addps(x2,x0);
x0=x4;
x0=S_mulps(x0,x7);
x0=S_addps(x0,x1);
MV(edx+eax*4,0)=x0;
eax=M32(esp,44);
MV(edx+ecx*4,0)=x2;
ecx=M32(esp,32);
x2=x4;
x1=MV(edx+eax*4,0);
x0=MV(edx+ecx*4,0);
x2=S_mulps(x2,x6);
x2=S_addps(x2,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,112));
x0=S_addps(x0,x1);
MV(edx+eax*4,0)=x0;
eax=M32(esp,16);
x0=MV(esp,144);
eax=eax+0x4u;
MV(edx+ecx*4,0)=x2;
ecx=M32(esp,48);
{u32 t=(esp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,20);
M32(esp,16)=eax;
eax=eax+0xfffffffeu;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58160;}
La5858a:;
x1=v_d(M32(ebp,32));
edx=M32(esp,36);
eax=M32(esp,8);
La58597:;
esi=M32(esp,28);
{u32 a=esi,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=esi;
esi=M32(ebp,24);
if(((i32)fa>=(i32)fb)){goto La58702;}
La585ab:;
eax=M32(esp,24);
x3=x1;
eax=eax*M32(esp,28);
x4=(V){0,0,0,0};
esi=M32(ebp,16);
x3=S_shufps(x3,x3,0);
eax=eax+M32(ebp,48);
eax=(esi+eax*4);
esi=M32(ebp,24);
M32(esp,16)=eax;

La585d0:;

eax=ecx;
ecx=M32(edi,0);
x2=x4;
M32(esp,32)=ecx;
ecx=M32(edi,4);
ecx=ecx*M32(esp,12);
ecx=ecx+M32(esp,8);
M32(esp,48)=ecx;
ecx=M32(esp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La58691;}
La585fa:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

La58600:;
x1=v_d(M32(ecx,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(eax,0));
x1=S_addps(x1,x2);
x2=v_d(M32(ecx,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(eax,16));
x2=S_addps(x2,x1);
x1=v_d(M32(ecx,8));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(eax,32));
x1=S_addps(x1,x2);
x2=v_d(M32(ecx,12));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(eax,48));
x2=S_addps(x2,x1);
x1=v_d(M32(ecx,16));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(eax,64));
x1=S_addps(x1,x2);
x2=v_d(M32(ecx,20));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(eax,80));
x2=S_addps(x2,x1);
x1=v_d(M32(ecx,24));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(eax,96));
x1=S_addps(x1,x2);
x2=v_d(M32(ecx,28));
x2=S_shufps(x2,x2,0);
ecx=ecx+0x20u;
x2=S_mulps(x2,MV(eax,112));
eax=eax-0xffffff80u;
x2=S_addps(x2,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto La58600;}
La5868d:;
edx=M32(esp,36);
La58691:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La586bd;}
La58695:;
edx=esi;
edx=edx-M32(esp,36);

La586a0:;
x1=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(eax,0));
eax=eax+0x10u;
x2=S_addps(x2,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto La586a0;}
La586b9:;
edx=M32(esp,36);
La586bd:;
eax=M32(esp,48);
x1=x3;
ecx=M32(esp,32);
edi=M32(esp,24);
x1=S_mulps(x1,x2);
x0=MV(ecx+eax*4,0);
x1=S_addps(x1,x0);
MV(ecx+eax*4,0)=x1;
eax=M32(esp,12);
ecx=(edi*4);
{u32 t=(esp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp,8);
ecx=M32(esp,20);
M32(esp,12)=eax;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La585d0;}
La586fe:;
eax=M32(esp,8);
La58702:;
ecx=ecx+M32(esp,56);
eax=eax+0x4u;
x1=v_d(M32(ebp,32));
M32(esp,8)=eax;
M32(esp,20)=ecx;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58110;}
La58720:;
ecx=M32(esp,52);
La58724:;
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58a91;}
La5872d:;
eax=M32(esp,28);
M32(esp,20)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La58926;}
La58741:;
eax=esi;
x0=x1;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
x0=S_shufps(x0,x0,0);
eax=eax+edx;
edx=M32(esp,40);
edx=edx*ecx;
eax=eax&0xfffffffcu;
ecx=M32(ebp,12);
M32(esp,32)=eax;
eax=M32(esp,24);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(esp,144)=x0;
M32(esp,56)=eax;
ecx=(ecx+edx*4);
edx=M32(ebp,48);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp,16);
M32(esp,48)=ecx;
M32(esp,16)=edx;

La58790:;
eax=M32(esp,52);
M32(esp,8)=eax;
M32(esp,44)=ecx;

La587a0:;

eax=ecx;
ecx=edx;
x6=(V){0,0,0,0};
edx=0;
x5=(V){0,0,0,0};
x7=(V){0,0,0,0};
x4=(V){0,0,0,0};
M32(esp,12)=edx;
{u32 a=M32(esp,32),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La58839;}
La587bf:;
edx=M32(esp,32);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edx*4);
M32(esp,12)=edi;
edi=M32(ebp,8);

La587e0:;
x2=MV(ecx,0);
x3=MV(ecx,16);
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x2);
x2=MV(ecx,32);
x1=S_mulps(x1,x3);
x3=MV(ecx,48);
ecx=ecx+0x40u;
x6=S_addps(x6,x0);
x0=v_d(M32(eax,8));
x5=S_addps(x5,x1);
x0=S_shufps(x0,x0,0);
x1=v_d(M32(eax,12));
eax=eax+0x10u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x2);
x1=S_mulps(x1,x3);
x7=S_addps(x7,x0);
x4=S_addps(x4,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto La587e0;}
La58835:;
edx=M32(esp,12);
La58839:;
x4=S_addps(x4,x7);
x5=S_addps(x5,x6);
x4=S_addps(x4,x5);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5886c;}
La58846:;
edx=esi;
edx=edx-M32(esp,12);

La58850:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x4=S_addps(x4,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto La58850;}
La5886c:;
edx=M32(edi,4);
eax=M32(esp,20);
ecx=M32(edi,0);
x4=S_mulps(x4,MV(esp,144));
eax=eax*edx;
eax=eax+M32(esp,8);
x3=v_d(M32(ecx+eax*4,0));
ecx=(ecx+eax*4);
x0=v_d(M32(ecx+edx*8,0));
eax=(edx+edx*2);
x2=v_d(M32(ecx+eax*4,0));
x1=v_d(M32(ecx+edx*4,0));
eax=M32(esp,20);
x3=S_unpcklps(x3,x0);
x1=S_unpcklps(x1,x2);
x3=S_unpcklps(x3,x1);
x3=S_addps(x3,x4);
MV(esp,176)=x3;
ecx=M32(edi,4);
edx=M32(edi,0);
eax=eax*ecx;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(esp,12);
ecx=(edx+eax*4);
edx=(esp+180);
CP(0xa588d2)g_esp=esp;eax=f_a53de0(ecx,edx);esp+=4;
esi=M32(esp,44);
esp=esp+0x4u;
edx=M32(esp,8);
ecx=M32(esp,44);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,8)=edx;
eax=(esi*4);
esi=M32(ebp,24);
ecx=ecx+eax;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,16);
M32(esp,44)=ecx;
if(((i32)fa<(i32)fb)){goto La587a0;}
La58903:;
ecx=M32(esp,20);
edx=edx+M32(esp,56);
ecx=ecx+0x4u;
eax=M32(esp,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=ecx;
ecx=M32(esp,48);
M32(esp,16)=edx;
if(((i32)fa<(i32)fb)){goto La58790;}
La58926:;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58a91;}
La5892f:;
edx=M32(esp,40);
x2=(V){0,0,0,0};
x3=v_d(M32(ebp,32));
ecx=(edx*4);
edx=edx*M32(esp,52);
M32(esp,48)=ecx;
ecx=M32(ebp,12);
edx=(ecx+edx*4);
ecx=M32(esp,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=ecx;
ecx=M32(esp,24);
ecx=ecx*eax;
eax=M32(ebp,16);
M32(esp,44)=edx;
ecx=ecx+M32(ebp,48);
ecx=(eax+ecx*4);
M32(esp,8)=ecx;
La58974:;
eax=M32(esp,52);
M32(esp,40)=eax;
M32(esp,24)=edx;
La58980:;

eax=0;
M32(esp,12)=eax;
x1=x2;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58a10;}
La58995:;
edi=M32(esp,8);
ecx=(edx+12);
edx=edx-edi;
M32(esp,56)=edx;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edi+4);
edi=(edx*4);
M32(esp,12)=edi;
edi=M32(esp,56);

La589c0:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(edi+eax,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,x1);
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(eax,8)));
ecx=ecx+0x10u;
eax=eax+0x10u;
x1=S_addss(x1,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto La589c0;}
La58a01:;
edi=M32(ebp,8);
edx=M32(esp,24);
eax=M32(esp,12);
ecx=M32(esp,8);
La58a10:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58a39;}
La58a14:;
eax=(ecx+eax*4);
edx=edx-ecx;
ecx=esi;
ecx=ecx-M32(esp,12);

La58a20:;
x0=v_d(M32(edx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto La58a20;}
La58a35:;
edx=M32(esp,24);
La58a39:;
eax=M32(edi,4);
eax=eax*M32(esp,28);
ecx=M32(edi,0);
edx=edx+M32(esp,48);
x1=S_mulss(x1,x3);
M32(esp,24)=edx;
eax=eax+M32(esp,40);
x1=S_addss(x1,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x1[0];
eax=M32(esp,40);
ecx=M32(esp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58980;}
La58a73:;
eax=M32(esp,28);
ecx=ecx+M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esp,44);
M32(esp,28)=eax;
M32(esp,8)=ecx;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58974;}
La58a91:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;return eax;
}
u32 f_a58aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La58aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,20);
ecx=0;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=eax+edx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La58b21;}
La58ac9:;
eax=M32(ebp,16);

La58ad0:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La58b18;}
La58ad6:;
esi=M32(ebp,8);
esi=(esi+ecx*4);
ecx=(ecx+eax*4);
M32(esp,16)=esi;
esi=M32(ebp,12);
M32(esp,8)=ecx;

La58af0:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+edi;
x0=MV(eax+ecx*4,0);
eax=M32(esp,16);
MV(eax,0)=x0;
eax=eax+0x10u;
M32(esp,16)=eax;
eax=M32(ebp,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58af0;}
La58b14:;
ecx=M32(esp,8);
La58b18:;
edi=edi+0x4u;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58ad0;}
La58b21:;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58c1a;}
La58b2a:;
eax=M32(ebp,16);

La58b30:;
edx=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58bdf;}
La58b3b:;
eax=eax+0xfffffffdu;
M32(esp,16)=0x2u;
M32(esp,20)=eax;
eax=M32(ebp,8);
eax=(eax+ecx*4);
eax=eax+0x8u;
M32(esp,12)=eax;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx+eax*4);
ecx=ecx+0x4u;
M32(esp,8)=ecx;

La58b70:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
edx=edx+0x4u;
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,12);
M32(ecx-0x8u,0)=eax;
ecx=M32(esp,16);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(esi,4);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,12);
M32(ecx-0x4u,0)=eax;
ecx=M32(esi,4);
ecx=ecx*M32(esp,16);
eax=M32(esi,0);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,12);
M32(ecx,0)=eax;
ecx=M32(esp,16);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(esi,4);
{u32 t=(esp+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,12);
M32(ecx,4)=eax;
ecx=ecx+0x10u;
M32(esp,12)=ecx;
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58b70;}
La58bdc:;
eax=M32(ebp,16);
La58bdf:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58c0c;}
La58be3:;
ecx=M32(esi,4);
eax=M32(esi,0);
esi=M32(ebp,8);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,8);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,16);
esi=M32(ebp,12);
M32(esp,8)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58be3;}
La58c0a:;
goto La58c10;
La58c0c:;
ecx=M32(esp,8);
La58c10:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58b30;}
La58c1a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
}
u32 f_a58c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La58c30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
eax=M32(ebx,20);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
eax=eax&0xfffffffcu;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La58e3c;}
La58c7b:;
ecx=M32(ebx,28);
eax=M32(ebx,24);
eax=eax-esi;
eax=eax-ecx;
edx=(ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x8u;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x8u,0)=ecx;

La58ca0:;
eax=M32(ebx,12);
edi=edi+edx;
M32(ebp-0x4u,0)=edi;
edi=M32(eax,4);
edx=M32(eax,0);
eax=edi;
eax=eax*M32(ebp-0x20u,0);
esi=(edx+eax*4);
eax=(ecx-0x4u);
M32(ebp-0x1cu,0)=esi;
ecx=edi;
eax=eax*edi;
ecx=ecx*M32(ebp-0x8u,0);
eax=eax+edx;
ecx=ecx+edx;
M32(ebp-0x10u,0)=eax;
edx=M32(ebp-0x8u,0);
edx=edx+0x4u;
M32(ebp-0x38u,0)=ecx;
edx=edx*edi;
edi=M32(ebx,12);
edx=edx+M32(edi,0);
edi=0;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(ebp-0x24u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La58daf;}
La58cee:;
edi=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,8);
eax=(eax+edi*4);
edi=esi;
eax=eax+0x20u;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x10u,0);
edi=edi-eax;
esi=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(ebp-0x18u,0)=edi;
edx=edx-eax;
edi=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x30u,0);
edi=(edi-0x1u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x14u,0);
eax=(edi*4);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x28u,0);
La58d40:;
esi=(esi+64);
eax=(eax+16);
x5=MV(eax+ecx-0x10u,0);
ecx=M32(ebp-0x34u,0);
x0=MV(eax-0x10u,0);
x3=x5;
x3=S_shufps(x3,x0,68);
x5=S_shufps(x5,x0,238);
x0=x3;
x4=MV(eax+edx-0x10u,0);
x2=MV(eax+ecx-0x10u,0);
ecx=M32(ebp-0x18u,0);
x1=x4;
x1=S_shufps(x1,x2,68);
x0=S_shufps(x0,x1,136);
x4=S_shufps(x4,x2,238);
x3=S_shufps(x3,x1,221);
MV(esi-0x60u,0)=x0;
x0=x5;
x5=S_shufps(x5,x4,221);
x0=S_shufps(x0,x4,136);
MV(esi-0x50u,0)=x3;
MV(esi-0x40u,0)=x0;
MV(esi-0x30u,0)=x5;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto La58d40;}
La58da0:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x14u,0);
La58daf:;
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58e13;}
La58db4:;
edi=(eax+edi*4);
eax=M32(ebx,8);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x4u,0);
eax=(eax+edi*4);
eax=eax+0x8u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x10u,0);
esi=esi-eax;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=esi;
edx=edx-eax;
eax=M32(ebx,16);
eax=eax-M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
edi=(edi+eax*4);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x3cu,0);
La58de7:;
eax=M32(edi+esi,0);
edi=(edi+4);
esi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esi-0x8u,0)=eax;
eax=M32(edi-0x4u,0);
M32(esi-0x4u,0)=eax;
eax=M32(edi+ecx-0x4u,0);
M32(esi,0)=eax;
eax=M32(edi+edx-0x4u,0);
M32(esi,4)=eax;
esi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto La58de7;}
La58e13:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x8u,0);
edx=edx+0x4u;
edi=M32(ebp-0x4u,0);
ecx=ecx+0x10u;
edi=edi+M32(ebp-0x40u,0);
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x44u,0);
M32(ebp-0x8u,0)=ecx;
if(((i32)fa<(i32)fb)){goto La58ca0;}
La58e39:;
esi=M32(ebx,16);
La58e3c:;
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58ee3;}
La58e45:;
ecx=M32(ebx,28);
La58e48:;
edx=M32(ebx,12);
edi=edi+ecx;
ecx=M32(edx,4);
ecx=ecx*eax;
eax=M32(edx,0);
edx=0;
eax=(eax+ecx*4);
M32(ebp-0x40u,0)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58eb1;}
La58e62:;
ecx=M32(ebx,16);
esi=(eax+8);
edx=M32(ebx,8);
edx=edx+0x8u;
ecx=(ecx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(edx+edi*4);
M32(ebp-0x44u,0)=ecx;
eax=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
edi=edi+ecx;
La58e85:;
ecx=M32(esi-0x8u,0);
edx=(edx+16);
M32(edx-0x18u,0)=ecx;
esi=(esi+16);
ecx=M32(esi-0x14u,0);
M32(edx-0x14u,0)=ecx;
ecx=M32(esi-0x10u,0);
M32(edx-0x10u,0)=ecx;
ecx=M32(esi-0xcu,0);
M32(edx-0xcu,0)=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La58e85;}
La58ea8:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x3cu,0);
esi=M32(ebx,16);
La58eb1:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58ec7;}
La58eb5:;
esi=M32(ebx,8);
ecx=M32(eax+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi+edi*4,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(ebx,16);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58eb5;}
La58ec7:;
eax=M32(ebx,24);
ecx=M32(ebx,28);
eax=eax-esi;
eax=eax-ecx;
edi=edi+eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58e48;}
La58ee3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_a58ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La58ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x10u);
ebx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x18u,0)=ebx;
esi=ecx;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=esi;
SG(ebx);CP(0xa58f12)g_esp=esp;eax=f_a53e30(0,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp,8);
esp=esp+0x8u;
edx=M32(ebx,0);
ecx=M32(esi,0);
M32(ebp-0xcu,0)=ecx;
eax=M32(eax,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La590ab;}
La58f36:;
eax=M32(ebp-0x4u,0);
esi=ecx;
eax=eax+0xffffffc0u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7fu;
esp-=4;M32(esp,0)=edi;
edi=(edx+eax);
eax=0x1u;
{u32 n=7;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0xfffffff8u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La58f89;}
La58f5a:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa58f5d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La58f69;}
La58f65:;
esi=edi;
goto La58f84;
La58f69:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa58f6c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*8+8);
eax=edi;
eax=eax-esi;
esi=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa58f7d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
La58f84:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
La58f89:;
ebx=M32(ebx,0);
ecx=esi;
edx=M32(ebp-0x4u,0);
eax=ebx;
eax=eax*esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax*4+64);
edx=edx-eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58fb4;}
La58fa5:;
eax=edx;
ecx=(esi*4);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa58fb0);eax=(u32)(n/d);edx=(u32)(n%d);}
goto La58fc0;
La58fb4:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=0x480000u;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa58fbe);eax=(u32)(n/d);edx=(u32)(n%d);}
La58fc0:;
M32(ebp-0x8u,0)=eax;
ecx=(esi*8);
edx=0;
eax=0x180000u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa58fd1);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
eax=M32(ebp,8);
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=M32(ebp-0x8u,0);}
ecx=M32(eax,0);
edi=edi&0xfffffffcu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La59017;}
La58fe8:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa58feb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5900b;}
La58ff3:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa58ff6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*4+4);
eax=edi;
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa59004);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
La5900b:;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La59017:;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La590aa;}
La59020:;
ecx=ecx*esi;
eax=0x180000u;
edi=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La5903a;}
La59035:;
eax=M32(ebp-0x4u,0);
goto La59055;
La5903a:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La59055;}
La59040:;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La59055;}
La59048:;
eax=M32(ebp-0x14u,0);
edi=0x240u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ebx;}
La59055:;
ecx=(esi+esi*2);
edx=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa5905d);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La5907e;}
La5906b:;
ecx=esi;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto La5907a;}
La59075:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
La5907a:;
esi=esi-ecx;
goto La59082;
La5907e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La590aa;}
La59082:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa59085);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La590a5;}
La5908d:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa59090);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*4+4);
eax=esi;
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5909e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
La590a5:;
eax=M32(ebp-0x18u,0);
M32(eax,0)=esi;
La590aa:;
edi=M32(esp,0);esp+=4;
La590ab:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a590c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
La590c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5915f;}
La590d8:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,0);
eax=M32(ecx,0);
eax=M32(eax,0);
if(((i32)fa<(i32)fb)){goto La59148;}
La590eb:;
edx=(edi+3);
M32(ebp-0x8u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(ebx+edx*4);
ecx=(eax+edi*4);
eax=ebx;
eax=eax-M32(ebp-0x8u,0);
edi=esi;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x4u,0);
edi=edi-eax;
esi=M32(ebp-0xcu,0);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(eax+edi*4);
M32(ebp-0x4u,0)=eax;
La59117:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(esi+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto La59117;}
La5913b:;
esi=M32(ebp,8);
edi=M32(ebp-0x4u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5915e;}
La59145:;
eax=M32(ebp-0x8u,0);
La59148:;
ebx=ebx-eax;
ecx=(eax+edi*4);
esi=esi-edi;

La59150:;
eax=M32(ecx+ebx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La59150;}
La5915e:;
ebx=M32(esp,0);esp+=4;
La5915f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_a59170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La59170:;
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
esp-=4;M32(esp,0)=0x2710a5bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,24);
M32(ebp-0x34u,0)=edx;
edx=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,16);
ecx=eax;
if(((i32)fa<(i32)fb)){edx=M32(edi,8);}
ecx=ecx*M32(ebp-0x34u,0);
esi=edx;
esi=esi*eax;
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x68u,0)=edx;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59968;}
La591d9:;
edx=M32(edi,0);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La59226;}
La591e2:;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59201;}
La591f0:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto La59220;
La59201:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0xa5920a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5996d;}
La59215:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
La59220:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=edx;
La59226:;
eax=0;
M32(ebp-0xf4u,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xf8u,0)=eax;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xf0u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59972;}
La59265:;
edx=M32(edi,4);
M32(ebp-0x64u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La592b3;}
La5926f:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5928e;}
La5927d:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto La592ad;
La5928e:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0xa59297)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La59977;}
La592a2:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
La592ad:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x64u,0)=edx;
La592b3:;
eax=0;
M32(ebp-0xe8u,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xecu,0)=eax;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xe4u,0)=((fa>fb)?1:0);
eax=(ebp-0xa8u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xa4u);
SG(ebx);CP(0xa592fa)g_esp=esp;eax=f_a53e30(0,edx);esp+=4;ecx=RG(ecx);
esi=M32(ebx,20);
esp=esp+0x8u;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if(((i32)fa<=(i32)fb)){goto La5931c;}
La59309:;
eax=M32(ebp-0x30u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if(((i32)fa<(i32)fb)){ecx=edi;}
edx=0;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa59318);eax=(u32)(n/d);edx=(u32)(n%d);}
goto La5931e;
La5931c:;
eax=0;
La5931e:;
edx=(u32)((i32)eax>>31);
ecx=0x4u;
edx=edx&0x3u;
M32(ebp-0xacu,0)=ecx;
eax=eax+edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(ebp-0x44u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La59913;}
La59342:;
eax=M32(ebp-0x6cu,0);
La59345:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa<(i32)fb)){edx=eax;}
ecx=0;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La59840;}
La5935d:;
ecx=M32(ebp-0x44u,0);
eax=0;
edi=M32(ebp-0x34u,0);
ecx=ecx*esi;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp-0xa4u,0)=ecx;
ecx=edx;
ecx=ecx*M32(ebp-0x44u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xa8u,0)=ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x60u,0)=ecx;
ecx=eax;

La59390:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8cu,0)=0x0u;
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp-0x28u,0);
M32(ebp-0x84u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5980d;}
La593b4:;
edi=M32(ebx,12);
eax=edx;
M32(ebp-0xbcu,0)=esi;
ecx=edi;
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xb0u,0)=ecx;
M32(ebp-0x74u,0)=eax;
ecx=(esi-0x1u);
M32(ebp-0x5cu,0)=ecx;
ecx=(esi*4-0x4u);
esi=M32(ebp-0x5cu,0);
esi=esi*edi;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x78u,0)=esi;
goto La593f3;
La593f0:;
edi=M32(ebx,12);
La593f3:;
{u32 a=M32(ebp-0x74u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=M32(ebp-0xacu,0);}
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La596f8;}
La59409:;
ecx=ecx+M32(ebp-0x84u,0);
edx=(eax-0x1u);
eax=(eax*4-0x8u);
M32(ebp-0xa0u,0)=ecx;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x3cu,0)=eax;
eax=eax|0xffffffffu;
eax=eax-edi;
M32(ebp-0x58u,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi*M32(ebp-0x70u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x3cu,0);
edi=edi+M32(ebx,8);
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x9cu,0)=edi;


La59460:;
x4=v_d(M32(0x398fe6cu,0));
ecx=ecx-edx;
edx=M32(ebp-0xa0u,0);
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=S_divss(x4,v_d(M32(edi,0)));
edx=M32(ebp-0x58u,0);
if(((i32)fa>=(i32)fb)){goto La596c5;}
La59480:;
eax=(esi+ecx);
esi=M32(ebx,8);
esi=(esi+eax*4);
eax=M32(ebx,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=esi;
ecx=M32(ebx,16);
edi=(ecx+eax*4);
eax=M32(ebp-0x80u,0);
eax=eax+M32(ebp-0x28u,0);
M32(ebp-0x7cu,0)=edi;
ecx=(ecx+eax*4);
eax=M32(ebp-0xa0u,0);
eax=eax-M32(ebp-0x24u,0);
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x54u,0)=eax;
La594c1:;
x3=x4;
x3=S_mulss(x3,v_d(M32(ecx,0)));
M32(ecx,0)=x3[0];
x2=x3;
ecx=0;
x2=S_shufps(x2,x2,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La59692;}
La594dd:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La595a7;}
La594e6:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x3cu,0);
eax=eax+M32(ebp-0x3cu,0);
esi=esi+edi;
edx=M32(ebp-0x58u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59501;}
La594f8:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La595a4;}
La59501:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto La5950f;}
La5950a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
La5950f:;
esi=edx;
esi=esi-eax;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x14u,0);
eax=(esi+48);
esi=esi-edi;
M32(ebp-0x50u,0)=eax;
eax=(edi+16);
M32(ebp-0x88u,0)=esi;
goto La59536;
La59530:;
esi=M32(ebp-0x88u,0);
La59536:;
edi=M32(ebp-0x50u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
{u32 t=(ebp-0x50u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=MV(edi-0x30u,0);
x1=S_mulps(x1,x2);
x0=S_subps(x0,x1);
x1=MV(eax+esi,0);
esi=edi;
x1=S_mulps(x1,x2);
MV(eax-0x10u,0)=x0;
x0=MV(eax,0);
x0=S_subps(x0,x1);
x1=MV(esi-0x10u,0);
x1=S_mulps(x1,x2);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_subps(x0,x1);
x1=x2;
MV(eax,16)=x0;
x0=MV(esi,0);
esi=ecx;
x1=S_mulps(x1,x0);
x0=MV(eax,32);
x0=S_subps(x0,x1);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59530;}
La59594:;
edi=M32(ebp-0x7cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){goto La5968f;}
La595a2:;
goto La595a7;
La595a4:;
esi=M32(ebp-0x14u,0);
La595a7:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5965a;}
La595b4:;
eax=(esi+12);
eax=(eax+ecx*4);
M32(ebp-0x4cu,0)=eax;
esi=(ecx+1);
eax=M32(ebp-0x14u,0);
esi=(edi+esi*4);
eax=eax-edi;
M32(ebp-0x88u,0)=eax;
eax=edx;
edx=M32(ebp-0x4cu,0);
eax=eax-ecx;
edi=M32(ebp-0x88u,0);
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+eax*4);

La595f0:;
x0=v_d(M32(esi-0x4u,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=S_subss(x0,x1);
x1=x3;
M32(esi-0x4u,0)=x0[0];
x1=S_mulss(x1,v_d(M32(edi+esi,0)));
x0=v_d(M32(esi,0));
x0=S_subss(x0,x1);
x1=x3;
M32(esi,0)=x0[0];
x1=S_mulss(x1,v_d(M32(edx-0x4u,0)));
x0=v_d(M32(esi,4));
x0=S_subss(x0,x1);
x1=x3;
M32(esi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(edx,0)));
edx=edx+0x10u;
x0=v_d(M32(esi,8));
x0=S_subss(x0,x1);
M32(esi,8)=x0[0];
esi=esi+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La595f0;}
La59650:;
edx=M32(ebp-0x58u,0);
edi=M32(ebp-0x7cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5968c;}
La5965a:;
esi=M32(ebp-0x14u,0);
eax=(edi+ecx*4);
esi=esi-edi;
M32(ebp-0x4cu,0)=esi;
esi=edx;
esi=esi-ecx;
ecx=M32(ebp-0x4cu,0);

La59670:;
x0=v_d(M32(eax,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(ecx+eax,0)));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La59670;}
La5968c:;
esi=M32(ebp-0x14u,0);
La5968f:;
eax=M32(ebp-0x54u,0);
La59692:;
ecx=M32(ebp-0x94u,0);
ecx=ecx+M32(ebp-0x98u,0);
edi=edi+M32(ebp-0x98u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x54u,0)=eax;
if((fa!=fb)){goto La594c1;}
La596b9:;
eax=M32(ebp-0x3cu,0);
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x9cu,0);
La596c5:;
ecx=M32(ebp-0x80u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi+M32(ebp-0x90u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-M32(ebx,12);
eax=eax-0x4u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x9cu,0)=edi;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto La59460;}
La596f2:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x2cu,0);
La596f8:;
ecx=M32(ebx,16);
edi=eax;
eax=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=0-a;edi=r;}
esi=edi;
edi=edi-M32(ebp-0x8cu,0);
esi=esi-M32(ebp-0x8cu,0);
edi=edi+M32(ebp-0x1cu,0);
esi=esi+edx;
esp-=4;M32(esp,0)=esi;
eax=eax+edi;
M32(ebp-0x90u,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*4);
M32(ebp-0xc0u,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
CP(0xa59740)g_esp=esp;eax=f_a58c30(0,0);esp+=28;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La597cd;}
La59748:;
ecx=M32(ebx,12);
esp=esp-0x8u;
esi=M32(ebp-0x1cu,0);
esi=esi-M32(ebp-0x2cu,0);
eax=M32(ebx,8);
edi=edi*ecx;
M32(ebp-0xc4u,0)=ecx;
edi=edi+esi;
eax=(eax+edi*4);
edi=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xc8u,0)=eax;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0xa59784)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x28u,0);
ecx=M32(ebx,16);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*4);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0xbf800000u;
ecx=(ebp-0x1du);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xd0u);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa597cd)g_esp=esp;eax=f_a58090(0,0);esp+=48;
La597cd:;
eax=M32(ebp-0xb0u,0);
{u32 t=(ebp-0x78u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x8cu,0);
eax=M32(ebp-0x74u,0);
esi=esi+0x4u;
{u32 t=(ebp-0x70u),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-0x4u;
{u32 t=(ebp-0x5cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x2cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x8cu,0)=esi;
esi=M32(ebp-0x78u,0);
M32(ebp-0x74u,0)=eax;
if(((i32)fa<(i32)fb)){goto La593f0;}
La59807:;
eax=M32(ebp-0x28u,0);
esi=M32(ebx,20);
La5980d:;
edi=M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x44u,0);
edx=M32(ebp-0xa8u,0);
edi=edi-M32(ebp-0x44u,0);
eax=eax+M32(ebp-0xa4u,0);
{u32 t=(ebp-0x60u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59390;}
La5983a:;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x6cu,0);
La59840:;
edi=edi-eax;
ecx=0;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5990a;}
La59852:;
eax=M32(ebp-0x68u,0);
esi=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,16);
edx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;
La59866:;
edi=M32(ebp-0x68u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La598ec;}
La59872:;
edx=M32(ebx,12);
esp=esp-0x8u;
eax=M32(ebp-0x1cu,0);
eax=eax*edx;
M32(ebp-0xd4u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=M32(ebx,8);
eax=(ecx+eax*4);
M32(ebp-0xd8u,0)=eax;
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0xa598a5)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0xbf800000u;
ecx=(ebp-0x1du);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xe0u,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xdcu,0)=eax;
eax=(ebp-0xe0u);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa598e3)g_esp=esp;eax=f_a58090(0,0);esp+=48;
ecx=M32(ebp-0x48u,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x30u,0);
La598ec:;
ecx=ecx+M32(ebp-0x68u,0);
eax=eax+edx;
esi=esi-M32(ebp-0x68u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59866;}
La59905:;
eax=M32(ebp-0x6cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
La5990a:;
esi=M32(ebx,20);
if(((i32)fr>0)){goto La59345;}
La59913:;
{u8 a=M8(ebp-0xe4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La59931;}
La5991c:;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La59931;}
La59926:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xa5992e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La59931:;
{u8 a=M8(ebp-0xf0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5994f;}
La5993a:;
eax=M32(ebp-0xb8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5994f;}
La59944:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xa5994c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5994f:;
esp=(ebp-0x100u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La59968:;
CP(0xa5996d)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa5996d);
La5996d:;
CP(0xa59972)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa59972);
La59972:;
CP(0xa59977)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa59977);
La59977:;
CP(0xa5997c)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa5997c);
}
u32 f_a59980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La59980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(eax+12);
M32(ebp-0x4u,0)=eax;
esi=(eax+16);
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=(eax+8);
M32(eax,4)=0x0u;
eax=M32(ebp,8);
edx=edi;
M32(edi,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
M32(ebx,0)=eax;
ecx=esi;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
M32(esi,0)=eax;
CP(0xa599bc)g_esp=esp;eax=f_a59fb0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(edi,0);
esp=esp+0x8u;
eax=eax*M32(esi,0);
edx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(edx,20)=eax;
eax=M32(ebx,0);
eax=eax*M32(esi,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(edx,24)=eax;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);return eax;
}
u32 f_a599e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La599e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ecx,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,20);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edi=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=M32(ecx,20);
ecx=M32(ecx,4);
eax=eax&0xfffffff8u;
M32(esp,16)=eax;
M32(esp,20)=edx;
M32(esp,12)=ecx;
{u32 b=0xfffffffcu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto La59b4c;}
La59a20:;
x3=MV(0x399a940u,0);
x1=MV(ecx+edx*4,0);
x1=S_andps(x1,x3);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La59a9c;}
La59a33:;
x2=MV(ecx+edx*4,16);
x2=S_andps(x2,x3);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La59a89;}
La59a40:;
eax=M32(esp,12);
ecx=(ecx+edx*4);
eax=eax+0x30u;
ecx=ecx+0x20u;
edx=(eax+edx*4);
eax=M32(esp,16);
eax=eax+0xfffffff7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

La59a60:;
x0=MV(ecx,0);
ecx=ecx+0x20u;
x0=S_andps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(edx,0);
edx=edx+0x20u;
x0=S_andps(x0,x3);
x2=S_addps(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La59a60;}
La59a7d:;
edx=M32(esp,20);
ecx=M32(esp,12);
eax=M32(esp,16);
La59a89:;
x1=S_addps(x1,x2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La59a9c;}
La59a90:;
eax=eax+edx;
x0=MV(ecx+eax*4,0);
x0=S_andps(x0,x3);
x1=S_addps(x1,x0);
La59a9c:;
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,1);
x2=S_addss(x2,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La59be3;}
La59ab8:;
x3=v_d(M32(0x399a940u,0));
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59b1f;}
La59ac9:;
eax=(edi+2);
eax=eax+edx;
eax=(ecx+eax*4);
ecx=esi;
ecx=ecx-edi;
ecx=ecx-0x4u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(edi+ecx*4);

La59ae0:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x3);
x2=S_addss(x2,x1);
x0=S_andps(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x3);
eax=eax+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto La59ae0;}
La59b17:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La59be3;}
La59b1f:;
ecx=M32(esp,12);
eax=(edx+edi);
esi=esi-edi;
eax=(ecx+eax*4);

La59b30:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_andps(x0,x3);
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La59b30;}
La59b43:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
La59b4c:;
x2=v_d(M32(ecx+edx*4,0));
edi=0x1u;
x3=v_d(M32(0x399a940u,0));
x2=S_andps(x2,x3);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La59be3;}
La59b65:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La59bbf;}
La59b6a:;
eax=(ecx+12);
ecx=(esi-0x5u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax+edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4+1);

La59b80:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x3);
x2=S_addss(x2,x1);
x0=S_andps(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x3);
eax=eax+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto La59b80;}
La59bb7:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La59be3;}
La59bbb:;
ecx=M32(esp,12);
La59bbf:;
eax=(edx+edi);
esi=esi-edi;
eax=(ecx+eax*4);

La59bd0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_andps(x0,x3);
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La59bd0;}
La59be3:;
edi=M32(esp,0);esp+=4;
x0=x2;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_a59bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
La59bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La59c74;}
La59bfb:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59c60;}
La59c0c:;
eax=(edi-0x3u);

La59c10:;
x0=v_d(M32(esi+edx*4,0));
x0=S_divss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,0)=x0[0];
x0=v_d(M32(esi+edx*4,4));
x0=S_divss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,4)=x0[0];
x0=v_d(M32(esi+edx*4,8));
x0=S_divss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,8)=x0[0];
x0=v_d(M32(esi+edx*4,12));
x0=S_divss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,12)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59c10;}
La59c55:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La59c73;}
La59c59:;

La59c60:;
x0=v_d(M32(esi+edx*4,0));
x0=S_divss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59c60;}
La59c73:;
esi=M32(esp,0);esp+=4;
La59c74:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a59c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La59c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0xa59c8e)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+64);
CP(0xa59c99)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_a59ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La59ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710a85u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,40);
ebx=ecx;
esi=edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
edx=M32(edi,16);
if(((i32)fa<(i32)fb)){ebx=M32(edi,8);}
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ebx;
if(((i32)fa<(i32)fb)){ecx=M32(edi,12);}
M32(ebp-0x24u,0)=ecx;
ebx=ebx*edx;
ecx=ecx*edx;
M32(ebp-0x20u,0)=edx;
M32(ebp,40)=ecx;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59f91;}
La59cfc:;
edx=M32(edi,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La59d49;}
La59d05:;
eax=(ebx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59d24;}
La59d13:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto La59d43;
La59d24:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0xa59d2d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La59f96;}
La59d38:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
La59d43:;
ecx=M32(ebp,40);
M32(ebp-0x14u,0)=edx;
La59d49:;
eax=0;
M32(ebp-0x78u,0)=ebx;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x7cu,0)=eax;
eax=(ebx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x74u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59f9b;}
La59d7c:;
eax=M32(edi,4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La59dca;}
La59d86:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La59da5;}
La59d94:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
eax=(esp+15);
eax=eax&0xfffffff0u;
goto La59dc4;
La59da5:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0xa59dae)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La59fa0;}
La59dbb:;
eax=eax&0xfffffff0u;
eax=eax+0x10u;
M32(eax-0x4u,0)=ecx;
La59dc4:;
ecx=M32(ebp,40);
M32(ebp-0x18u,0)=eax;
La59dca:;
ebx=0;
M32(ebp-0x6cu,0)=ecx;
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=eax;}
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x70u,0)=ebx;
M8(ebp-0x68u,0)=((fa>fb)?1:0);
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La59e0a;}
La59dfc:;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La59e0a;}
La59e01:;
M8(ebp,43)=0x1u;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La59e0e;}
La59e0a:;
M8(ebp,43)=0x0u;
La59e0e:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La59f4d;}
La59e1b:;
esi=M32(ebp-0x14u,0);

La59e20:;
edi=edi+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=edi;
ebx=edi;
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=0;
ebx=ebx-edx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La59f37;}
La59e3e:;
ecx=M32(ebp,16);
M32(ebp-0x50u,0)=ecx;
La59e44:;
edi=M32(ebp-0x20u,0);
edi=edi+eax;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x40u,0)=edi;
if(((i32)fa<(i32)fb)){ecx=M32(ebp,8);}
esp=esp-0x8u;
ecx=ecx-eax;
eax=eax*M32(ebp,16);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
edx=M32(ebp,12);
eax=(edx+eax*4);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xa59e78)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x2cu,0);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La59f20;}
La59e85:;
ebx=M32(ebp-0x24u,0);
ebx=ebx+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
if(((i32)fa<(i32)fb)){esi=eax;}
esi=esi-edi;
{u8 a=M8(ebp,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La59ea0;}
La59e99:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La59ecd;}
La59ea0:;
ecx=M32(ebp,24);
eax=edi;
edx=M32(ebp,20);
esp=esp-0x8u;
eax=eax*ecx;
M32(ebp-0x58u,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x34u,0);
eax=(edx+eax*4);
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xa59eca)g_esp=esp;eax=f_a5a180(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x1cu,0);
La59ecd:;
ecx=M32(ebp,32);
x0=v_d(M32(ebp,36));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edi=edi*ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x60u,0)=ecx;
ecx=(ebp-0xdu);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=edi+eax;
eax=M32(ebp,28);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*4);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xa59f0d)g_esp=esp;eax=f_a58090(0,0);esp+=48;
eax=M32(ebp-0x2cu,0);
edi=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59e85;}
La59f1a:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x30u,0);
La59f20:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp,8);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59e44;}
La59f34:;
edi=M32(ebp-0x44u,0);
La59f37:;
eax=M32(ebp-0x38u,0);
edx=edi;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La59e20;}
La59f4a:;
ebx=M32(ebp-0x48u,0);
La59f4d:;
{u8 a=M8(ebp-0x68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La59f62;}
La59f53:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La59f62;}
La59f57:;
{u32 t=M32(ebx-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xa59f5f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La59f62:;
{u8 a=M8(ebp-0x74u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La59f7a;}
La59f68:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La59f7a;}
La59f6f:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xa59f77)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La59f7a:;
esp=(ebp-0x88u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La59f91:;
CP(0xa59f96)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa59f96);
La59f96:;
CP(0xa59f9b)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa59f9b);
La59f9b:;
CP(0xa59fa0)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa59fa0);
La59fa0:;
CP(0xa59fa5)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xa59fa5);
}
u32 f_a59fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La59fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x10u);
ebx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x18u,0)=ebx;
esi=ecx;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=esi;
SG(ebx);CP(0xa59fd2)g_esp=esp;eax=f_a53e30(0,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp,8);
esp=esp+0x8u;
edx=M32(ebx,0);
ecx=M32(esi,0);
M32(ebp-0xcu,0)=ecx;
eax=M32(eax,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a16b;}
La59ff6:;
eax=M32(ebp-0x4u,0);
esi=ecx;
eax=eax+0xffffffc0u;
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
esp-=4;M32(esp,0)=edi;
edi=(edx+eax);
eax=0x1u;
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0xfffffff8u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La5a049;}
La5a01a:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a01d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5a029;}
La5a025:;
esi=edi;
goto La5a044;
La5a029:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a02c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*8+8);
eax=edi;
eax=eax-esi;
esi=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a03d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
La5a044:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
La5a049:;
ebx=M32(ebx,0);
ecx=esi;
edx=M32(ebp-0x4u,0);
eax=ebx;
eax=eax*esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax*4+64);
edx=edx-eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a074;}
La5a065:;
eax=edx;
ecx=(esi*4);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa5a070);eax=(u32)(n/d);edx=(u32)(n%d);}
goto La5a080;
La5a074:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=0x480000u;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa5a07e);eax=(u32)(n/d);edx=(u32)(n%d);}
La5a080:;
M32(ebp-0x8u,0)=eax;
ecx=(esi*8);
edx=0;
eax=0x180000u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa5a091);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
eax=M32(ebp,8);
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=M32(ebp-0x8u,0);}
ecx=M32(eax,0);
edi=edi&0xfffffffcu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La5a0d7;}
La5a0a8:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a0ab);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5a0cb;}
La5a0b3:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a0b6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*4+4);
eax=edi;
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a0c4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
La5a0cb:;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
La5a0d7:;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5a16a;}
La5a0e0:;
ecx=ecx*esi;
eax=0x180000u;
edi=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La5a0fa;}
La5a0f5:;
eax=M32(ebp-0x4u,0);
goto La5a115;
La5a0fa:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5a115;}
La5a100:;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La5a115;}
La5a108:;
eax=M32(ebp-0x14u,0);
edi=0x240u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ebx;}
La5a115:;
ecx=(esi+esi*2);
edx=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa5a11d);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La5a13e;}
La5a12b:;
ecx=esi;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto La5a13a;}
La5a135:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
La5a13a:;
esi=esi-ecx;
goto La5a142;
La5a13e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5a16a;}
La5a142:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a145);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5a165;}
La5a14d:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a150);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*4+4);
eax=esi;
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa5a15e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
La5a165:;
eax=M32(ebp-0x18u,0);
M32(eax,0)=esi;
La5a16a:;
edi=M32(esp,0);esp+=4;
La5a16b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_a5a180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La5a180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=(edx+eax);
M32(esp,12)=esi;
eax=M32(ebp,16);
edi=edi&0xfffffffcu;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(esp,40)=edi;
eax=eax+edx;
M32(esp,36)=esi;
eax=eax&0xfffffffcu;
M32(esp,44)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5a38b;}
La5a1be:;
ecx=0x8u;
M32(esp,20)=ecx;
La5a1c7:;
eax=M32(ebp,12);
edi=M32(eax,4);
edx=M32(eax,0);
eax=edi;
eax=eax*M32(esp,36);
esi=(edx+eax*4);
eax=(ecx-0x4u);
M32(esp,16)=esi;
ecx=edi;
eax=eax*edi;
ecx=ecx*M32(esp,20);
eax=eax+edx;
ecx=ecx+edx;
M32(esp,24)=eax;
edx=M32(esp,20);
edx=edx+0x4u;
M32(esp,64)=ecx;
edx=edx*edi;
edi=M32(ebp,12);
edx=edx+M32(edi,0);
edi=0;
M32(esp,68)=edx;
M32(esp,28)=edi;
{u32 a=M32(esp,44),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La5a2f2;}
La5a219:;
edi=M32(esp,12);
M32(esp,48)=eax;
eax=M32(ebp,8);
eax=(eax+edi*4);
edi=esi;
eax=eax+0x20u;
M32(esp,52)=eax;
eax=M32(esp,24);
edi=edi-eax;
M32(esp,32)=edi;
ecx=ecx-eax;
edi=M32(esp,44);
edx=edx-eax;
eax=M32(esp,52);
M32(esp,56)=ecx;
ecx=M32(esp,32);
edi=(edi-0x1u);
M32(esp,60)=edx;
edx=M32(esp,56);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,28)=edi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 t=(esp+12),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,28);
esi=(edi*4);
M32(esp,28)=esi;
esi=M32(esp,48);

La5a280:;
eax=(eax+64);
esi=(esi+16);
x5=MV(ecx+esi-0x10u,0);
ecx=M32(esp,60);
x0=MV(esi-0x10u,0);
x3=x5;
x3=S_shufps(x3,x0,68);
x5=S_shufps(x5,x0,238);
x0=x3;
x4=MV(edx+esi-0x10u,0);
x2=MV(ecx+esi-0x10u,0);
ecx=M32(esp,32);
x1=x4;
x1=S_shufps(x1,x2,68);
x0=S_shufps(x0,x1,136);
x4=S_shufps(x4,x2,238);
x3=S_shufps(x3,x1,221);
MV(eax-0x60u,0)=x0;
x0=x5;
x5=S_shufps(x5,x4,221);
x0=S_shufps(x0,x4,136);
MV(eax-0x50u,0)=x3;
MV(eax-0x40u,0)=x0;
MV(eax-0x30u,0)=x5;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto La5a280;}
La5a2e2:;
eax=M32(esp,24);
ecx=M32(esp,64);
edx=M32(esp,68);
edi=M32(esp,28);
La5a2f2:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5a365;}
La5a2f7:;
esi=M32(ebp,8);
edi=(eax+edi*4);
eax=M32(esp,12);
esi=esi+0x8u;
eax=(esi+eax*4);
M32(esp,32)=eax;
eax=M32(esp,24);
ecx=ecx-eax;
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-eax;
eax=M32(ebp,16);
eax=eax-M32(esp,28);
M32(esp,28)=eax;
eax=M32(esp,12);
esi=M32(esp,28);
eax=(eax+esi*4);
esi=M32(esp,16);
M32(esp,12)=eax;
La5a335:;
eax=M32(esi+edi,0);
edi=(edi+4);
esi=M32(esp,32);
{u32 t=(esp+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esi-0x8u,0)=eax;
eax=M32(edi-0x4u,0);
M32(esi-0x4u,0)=eax;
eax=M32(ecx+edi-0x4u,0);
M32(esi,0)=eax;
eax=M32(edx+edi-0x4u,0);
M32(esi,4)=eax;
esi=M32(esp,16);
if((fa!=fb)){goto La5a335;}
La5a365:;
eax=M32(esp,36);
ecx=M32(esp,20);
eax=eax+0x4u;
edi=M32(esp,40);
ecx=ecx+0x10u;
M32(esp,36)=eax;
M32(esp,20)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a1c7;}
La5a387:;
esi=M32(esp,12);
La5a38b:;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5a42d;}
La5a394:;
edx=M32(ebp,16);
La5a397:;
eax=M32(ebp,12);
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*edi;
edi=0;
eax=(eax+ecx*4);
M32(esp,64)=eax;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a3fd;}
La5a3b0:;
ecx=M32(ebp,8);
ecx=ecx+0x8u;
edx=(ecx+esi*4);
ecx=M32(ebp,16);
esi=(eax+8);
ecx=(ecx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
edi=(ecx*4);
{u32 t=(esp+12),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
La5a3d3:;
ecx=M32(esi-0x8u,0);
edx=(edx+16);
M32(edx-0x18u,0)=ecx;
esi=(esi+16);
ecx=M32(esi-0x14u,0);
M32(edx-0x14u,0)=ecx;
ecx=M32(esi-0x10u,0);
M32(edx-0x10u,0)=ecx;
ecx=M32(esi-0xcu,0);
M32(edx-0xcu,0)=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La5a3d3;}
La5a3f6:;
eax=M32(esp,64);
edx=M32(ebp,16);
La5a3fd:;
esi=M32(esp,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5a41b;}
La5a405:;
edx=M32(ebp,8);
ecx=M32(eax+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+esi*4,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp,16);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a405;}
La5a417:;
M32(esp,12)=esi;
La5a41b:;
edi=M32(esp,40);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,40)=edi;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a397;}
La5a42d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
}
u32 f_a5a440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5a440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,60);
M32(ecx,8)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a5a460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5a460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(edi,60);
eax=M32(edi,0);
esi=M32(edi,4);
edx=edx*ebx;
M32(ecx,4)=esi;
esi=ecx;
eax=(eax+edx*4);
M32(ecx,0)=eax;
ecx=(esi+12);
CP(0xa5a48b)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
M32(esi,76)=0x0u;
M32(esi,80)=ebx;
eax=M32(esi,72);
M32(esi,84)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_a5a4a6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
La5a4a6:;
df=1;
TRAP(0xa5a4a7);
}
u32 f_a5a4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5a4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=M32(esi,0);
ecx=(ebx+12);
edx=M32(esi,8);
M32(ebx,8)=edx;
eax=(eax+edi*4);
M32(ebx,0)=eax;
CP(0xa5a4d4)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
M32(ebx,76)=edi;
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(ebx,80)=0x0u;
esi=M32(esp,0);esp+=4;
M32(ebx,84)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_a5a4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5a4f0:;
eax=M32(ecx,96);
esp+=4;return eax;
}
u32 f_a5a500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
La5a500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_q(M64(esi,0));
M64(edi,0)=v_lo64(x0);
ecx=(edi+12);
eax=M32(esi,8);
M32(edi,8)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0xa5a524)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
eax=M32(esi,76);
M32(edi,76)=eax;
eax=M32(esi,80);
M32(edi,80)=eax;
eax=M32(esi,84);
M32(edi,84)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a5a540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5a540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710ab5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x40u,0)=edx;
ecx=M32(ebx,4);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x5cu,0)=ecx;
eax=M32(edi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5a6e9;}
La5a579:;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5a6e9;}
La5a582:;
ebx=M32(edx,4);
esi=0;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x60u,0)=esi;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5a5a3;}
La5a597:;
ecx=ebx;
CP(0xa5a59e)g_esp=esp;eax=f_a5aac0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
M32(ebp-0x38u,0)=esi;
La5a5a3:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5a61a;}
La5a5a9:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5a609;}
La5a5ae:;
eax=(ebx-0x1u);
edx=(ebp+8);
eax=eax+esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5a5be;}
La5a5ba:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La5a609;}
La5a5be:;
edx=(ebp-0x60u);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5a5c9;}
La5a5c5:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La5a609;}
La5a5c9:;
eax=ebx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto La5a5d7;}
La5a5d2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
La5a5d7:;
edx=ebx;
edx=edx-eax;

La5a5e0:;
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a5e0;}
La5a5e7:;
eax=(edx+15);
M32(ebp,8)=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
eax=eax+edx;
eax=eax&0xfffffff0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xa5a5ff)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5a61a;}
La5a609:;
ebx=ebx-ecx;
eax=(ecx+esi);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xa5a617)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
La5a61a:;
edx=M32(ebp-0x40u,0);
ebx=0;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5a6c5;}
La5a62a:;
eax=ecx;

La5a630:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5a63f;}
La5a634:;
{u8 a=M8(esi+ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5a63f;}
La5a63a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a634;}
La5a63f:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5a6c5;}
La5a647:;
ecx=ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=ebx;
M8(esi+ecx,0)=0x1u;
eax=M32(edx,0);
eax=M32(eax+ecx*4,0);
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5a6b8;}
La5a660:;
ebx=eax;
La5a662:;
eax=M32(edi,0);
edx=(ebx*4);
esi=M32(edi,8);
M32(ebp,8)=edx;
edx=edx+eax;
ecx=(eax+ecx*4);
eax=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5a69c;}
La5a67d:;
edi=(eax*4);
La5a684:;
x0=v_d(M32(edx,0));
eax=M32(ecx,0);
M32(edx,0)=eax;
edx=edx+edi;
M32(ecx,0)=x0[0];
ecx=ecx+edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La5a684;}
La5a699:;
edi=M32(ebp-0x3cu,0);
La5a69c:;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x48u,0);
M8(esi+ebx,0)=0x1u;
eax=M32(edx,0);
ebx=M32(ebp,8);
ebx=M32(ebx+eax,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5a662;}
La5a6b5:;
ebx=M32(ebp-0x44u,0);
La5a6b8:;
ecx=M32(edx,4);
eax=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a630;}
La5a6c5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5a848;}
La5a6cd:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xa5a6d5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5a6e9:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5a848;}
La5a6f6:;

La5a700:;
esi=M32(edi,8);
ecx=(eax*4);
eax=M32(ebx,0);
ebx=M32(ebx,4);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
eax=M32(edx,0);
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x58u,0)=esi;
ecx=M32(ecx+eax,0);
eax=M32(edi,0);
eax=(eax+ecx*4);
ecx=M32(edi,4);
M32(ebp-0x34u,0)=eax;
eax=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a7f0;}
La5a73b:;
eax=M32(ebp-0x14u,0);
edx=ebx;
edi=M32(ebp-0x38u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x34u,0);
eax=(eax+eax*2);
ebx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4cu,0)=edx;
edx=ebx;
eax=(ecx+eax*4);
ecx=edi;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=(edx+eax*8);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=(ecx+eax*8);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=(edx+eax*4);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=(ecx+eax*4);
M32(ebp-0x1cu,0)=eax;
eax=(esi-0x4u);
esi=M32(ebp-0x50u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
La5a7a7:;
eax=M32(edi,0);
edi=edi+edx;
ecx=M32(ebp-0x28u,0);
M32(ebx,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
ebx=ebx+ecx;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,0)=eax;
esi=esi+ecx;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto La5a7a7;}
La5a7e4:;
esi=M32(ebp-0x58u,0);
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x30u,0);
La5a7f0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5a832;}
La5a7f4:;
edx=M32(ebp-0x18u,0);
ebx=(ecx*4);
edi=M32(ebp-0x34u,0);
eax=(edx*4);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=ecx*eax;
edx=edx*eax;
esi=esi-eax;
ecx=(edi+ecx*4);
edi=M32(ebp-0x38u,0);
edx=(edi+edx*4);
edi=M32(ebp-0x58u,0);
La5a822:;
eax=M32(edx,0);
edx=edx+edi;
M32(ecx,0)=eax;
ecx=ecx+ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La5a822;}
La5a82f:;
edi=M32(ebp-0x3cu,0);
La5a832:;
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp,8);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5a700;}
La5a848:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a5a860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
La5a860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
edi=edi*M32(ebp,12);
ecx=M32(ebx,24);
ecx=ecx*M32(ebp,8);
edx=M32(ebx,4);
eax=M32(ebx,16);
edi=edi+M32(ebp,8);
ecx=ecx+M32(ebp,12);
x0=v_d(M32(edx+edi*4,0));
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x0=x0;return eax;
}
u32 f_a5a8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5a8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,76);
M32(ecx,8)=eax;
eax=M32(edx,92);
M32(ecx,16)=eax;
eax=M32(edx,176);
M32(ecx,24)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a5a8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5a8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,0);
edx=M32(edi,8);
M32(ecx,8)=edx;
M32(ecx,12)=edi;
eax=(eax+esi*4);
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,16)=esi;
edi=M32(esp,0);esp+=4;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_a5a910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La5a910:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
esi=M32(eax,152);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5a98b;}
La5a93d:;
edi=M32(eax,136);
ecx=M32(eax,148);
eax=M32(eax,140);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx*M32(ebx,16);
edx=(eax+ecx*4);
ecx=M32(ebp-0x4u,0);
eax=M32(ebx,12);
ecx=M32(ecx,128);
eax=(ecx+eax*4);

La5a970:;
x1=MV(eax,0);
eax=eax+edi;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La5a970;}
La5a98b:;
eax=M32(ebx,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_a5a9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
La5a9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5aaae;}
La5a9b2:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
ecx=M32(eax,0);
eax=M32(esi,12);
if(((i32)fa<(i32)fb)){goto La5aa90;}
La5a9ca:;
esp-=4;M32(esp,0)=ebx;
ebx=(edx*4+8);
M32(ebp-0x8u,0)=0x4u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
M32(ebp-0x4u,0)=0xfffffff8u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=eax;
edx=(edx+eax*4);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x10u,0);
La5aa01:;
x1=v_d(M32(ebx-0x8u,0));
x1=S_mulss(x1,v_d(M32(esi,4)));
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,x1);
M32(eax+ecx,0)=x0[0];
x1=v_d(M32(ebx-0x4u,0));
x1=S_mulss(x1,v_d(M32(esi,4)));
x0=v_d(M32(eax+ecx,4));
x0=S_subss(x0,x1);
M32(eax+ecx,4)=x0[0];
x1=v_d(M32(ebx,0));
x1=S_mulss(x1,v_d(M32(esi,4)));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(edx+ecx,0));
eax=eax+ebx;
x0=S_subss(x0,x1);
M32(edx+ecx,0)=x0[0];
edx=edx+0x10u;
x1=v_d(M32(ebx,4));
ebx=ebx+0x10u;
x1=S_mulss(x1,v_d(M32(esi,4)));
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,x1);
M32(eax+ecx,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto La5aa01;}
La5aa77:;
edx=M32(ebp-0x14u,0);
edi=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La5aaad;}
La5aa82:;
eax=M32(esi,12);

La5aa90:;
x1=v_d(M32(eax+edx*4,0));
x1=S_mulss(x1,v_d(M32(esi,4)));
x0=v_d(M32(ecx+edx*4,0));
x0=S_subss(x0,x1);
M32(ecx+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La5aa90;}
La5aaad:;
esi=M32(esp,0);esp+=4;
La5aaae:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_a5aac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
La5aac0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5aac7;}
La5aac4:;
eax=0;
esp+=4;SG(edx);return eax;
La5aac7:;
eax=(ecx+16);
esp-=4;M32(esp,0)=eax;
CP(0xa5aad0)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5aae3;}
La5aad9:;
eax=eax&0xfffffff0u;
eax=eax+0x10u;
M32(eax-0x4u,0)=ecx;
esp+=4;SG(edx);return eax;
La5aae3:;
g_esp=esp;eax=f_a53a10(ecx,edx);esp=RG(esp);edx=RG(edx);SG(edx);return eax;
}
u32 f_a5aaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5aaf0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf96d8u;
esp-=4;M32(esp,0)=0x37986a4u;
SG(edi);CP(0xa5ab08)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a5ab10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La5ab10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ab3b;}
La5ab37:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
La5ab3b:;
edx=M32(esi,0);
esi=M32(esi,4);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=esi;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,72);CP(0xa5ab59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ab7e;}
La5ab5d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La5ab7e;}
La5ab69:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa5ab6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto La5ab7e;}
La5ab77:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa5ab7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La5ab7e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_a5ab90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5ab90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eeaa5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0xa5abb8)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edi=eax;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5ac6f;}
La5abc3:;
ecx=M32(0x40f7b0cu,0);
esi=edi;
edx=(esi+1);

La5abd0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5abd0;}
La5abd7:;
esi=esi-edx;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto La5abe4;}
La5abe2:;
ecx=M32(ecx,0);
La5abe4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xa5abeb)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5ac6f;}
La5abf2:;
ecx=M32(0x40f7b24u,0);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto La5ac03;}
La5ac01:;
ecx=M32(ecx,0);
La5ac03:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xa5ac0a)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5ace9;}
La5ac15:;
eax=M32(ebp,12);
ecx=(ebx+64);
edx=M32(ebp,16);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,68);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=M32(ebx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5ac52;}
La5ac2f:;
x0=v_q(M64(ebp-0x24u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edx;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
La5ac52:;
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xa5ac5c)g_esp=esp;eax=f_a61f30(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
La5ac6f:;
edx=0;
ecx=(ebp-0x18u);
CP(0xa5ac79)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ac8b;}
La5ac87:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
La5ac8b:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=esi;
ecx=M32(ebp,16);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,72);CP(0xa5aca4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ace9;}
La5aca8:;
edi=edi|0xffffffffu;
ebx=(esi+4);
eax=edi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La5accc;}
La5acb6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa5acbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La5accc;}
La5acc5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa5accc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La5accc:;
eax=edi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La5ace9;}
La5acd4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa5acda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto La5ace9;}
La5ace2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa5ace9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La5ace9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_a5ad00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La5ad00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f864du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
eax=M32(ebx,68);
edi=M32(ebx,64);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5ae11;}
La5ad36:;

La5ad40:;
x0=v_q(M64(edi,0));
esi=M32(edi,8);
M64(ebp-0x3cu,0)=v_lo64(x0);
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ad6c;}
La5ad53:;
eax=edx;
ecx=(eax+1);
M32(ebp-0x14u,0)=ecx;

La5ad60:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5ad60;}
La5ad67:;
eax=eax-M32(ebp-0x14u,0);
goto La5ad6e;
La5ad6c:;
eax=0;
La5ad6e:;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=edx;
CP(0xa5ad7d)g_esp=esp;eax=f_96c520(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xa5ad8d)g_esp=esp;eax=f_96c540(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ad97;}
La5ad94:;
eax=M32(ebx,4);
La5ad97:;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5adb0;}
La5ad9c:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa5ada9)g_esp=esp;eax=f_a5ab10(0,0);esp+=16;edx=RG(edx);
eax=0x1u;
goto La5adff;
La5adb0:;
edx=0;
ecx=(ebp-0x28u);
CP(0xa5adba)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa5adce)g_esp=esp;eax=f_a5ab10(0,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5adfd;}
La5addc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La5adfd;}
La5ade6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa5adec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La5adfd;}
La5adf6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa5adfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
La5adfd:;
eax=0;
La5adff:;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0xcu;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ad40;}
La5ae0e:;
esi=M32(ebp-0x10u,0);
La5ae11:;
ecx=M32(ebx,68);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,64);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xcu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(g_fs,0)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edi=M32(esp,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a5ae40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La5ae40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+4);
ecx=ecx+0x20u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa5ae5c)g_esp=esp;eax=f_9fe9e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,4));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_a5ae70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5ae70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
eax=eax+0x20u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(edx,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
edi=edx;
if((ca<cb)){goto La5aea9;}
La5aea7:;
edi=M32(edx,0);
La5aea9:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5aec8;}
La5aeb4:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5aeb4;}
La5aec5:;
eax=M32(ebp-0x10u,0);
La5aec8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xa5aed5)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5aee2;}
La5aedc:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,4);
La5aee2:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5aeff;}
La5aeea:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
La5aeff:;
edi=(eax+32);
esi=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5af2e;}
La5af10:;
ecx=M32(esi,0);
eax=eax|0xffffffffu;
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto La5af26;}
La5af1f:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa5af26)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
La5af26:;
eax=M32(edi,0);
M32(esi,0)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
La5af2e:;
eax=M32(edi,4);
ecx=M32(ebp-0xcu,0);
M32(esi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a5af50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5af50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710aeeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
M32(ebp-0x18u,0)=0x0u;
eax=M32(0x40f7ab8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
if((ca<cb)){goto La5af88;}
La5af86:;
eax=M32(eax,0);
La5af88:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xa5af92)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5af99)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x5cu,0)=0x0u;
ecx=edx;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
esi=(ecx+1);

La5afc0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5afc0;}
La5afc7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x5cu);
CP(0xa5afd3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
esi=M32(ebp-0x4cu,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b191;}
La5afed:;
edi=M32(ebp-0x48u,0);
ecx=(ebp-0x5cu);
ebx=M32(ebp-0x5cu,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b032;}
La5b001:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b01c;}
La5b008:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b01c;}
La5b010:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b01c;}
La5b018:;
eax=0;
goto La5b021;
La5b01c:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b021:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b032;}
La5b025:;
x0=v_d(M32(0x3990e68u,0));
goto La5b0d8;
La5b032:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x5cu);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b07e;}
La5b040:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b067;}
La5b04b:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b06b;}
La5b04f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b06b;}
La5b057:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b06b;}
La5b05f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b06b;}
La5b067:;
eax=0;
goto La5b070;
La5b06b:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b070:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b07e;}
La5b074:;
x0=v_d(M32(0x39911c0u,0));
goto La5b0d8;
La5b07e:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x5cu);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b0ba;}
La5b08c:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b0a7;}
La5b093:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b0a7;}
La5b09b:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b0a7;}
La5b0a3:;
eax=0;
goto La5b0ac;
La5b0a7:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b0ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b0ba;}
La5b0b0:;
x0=v_d(M32(0x3990e6cu,0));
goto La5b0d8;
La5b0ba:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
eax=(ebp-0x5cu);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5b0cd)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
esp=esp+0x8u;
La5b0d8:;
eax=M32(0x40f7b50u,0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b0ea;}
La5b0e8:;
eax=M32(eax,0);
La5b0ea:;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5b0f7)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5b0fe)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x44u,0)=0x0u;
ecx=edx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
esi=(ecx+1);

La5b120:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5b120;}
La5b127:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x44u);
CP(0xa5b133)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x34u,0);
ebx=0x3u;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x44u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b1a1;}
La5b145:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b171;}
La5b14b:;

La5b150:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
if((ca>=cb)){eax=edx;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b164;}
La5b160:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b16c;}
La5b164:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5b1a1;}
La5b168:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5b1a1;}
La5b16c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b150;}
La5b171:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
if((ca>=cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5b180)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(ebp-0x30u,0);
esp=esp+0x4u;
edx=M32(ebp-0x44u,0);
edi=eax;
M8(ebp-0xdu,0)=0x1u;
goto La5b1a8;
La5b191:;
x0=v_d(M32(ebp-0x14u,0));
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x44u,0);
M32(ebp-0x14u,0)=x0[0];
La5b1a1:;
edi=M32(ebp-0x2cu,0);
M8(ebp-0xdu,0)=0x0u;
La5b1a8:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b1f7;}
La5b1ad:;
ebx=ebx&0xfffffffdu;
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b1e5;}
La5b1b8:;
eax=(esi+1);
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b1d5;}
La5b1c4:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5b270;}
La5b1d5:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa5b1e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5b1e5:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
La5b1f7:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b235;}
La5b203:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b235;}
La5b20b:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b225;}
La5b218:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5b270;}
La5b225:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5b232)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5b235:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b25d;}
La5b23b:;
eax=M32(ebp-0x20u,0);
x0=v_d(M32(ebp-0x14u,0));
M32(eax,0)=x0[0];
M32(eax,4)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5b25d:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5b270:;
SG(ebx);SG(edi);CP(0xa5b275)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5b275);
}
u32 f_a5b280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5b280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710b50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x90u;
M32(ebp-0x18u,0)=0x0u;
eax=M32(0x40f7b14u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x70u,0)=edx;
M32(ebp-0x20u,0)=ecx;
if((ca<cb)){goto La5b2bb;}
La5b2b9:;
eax=M32(eax,0);
La5b2bb:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5b2c8)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5b2cf)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x6cu,0)=0x0u;
ecx=edx;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x6cu,0)=0x0u;
esi=(ecx+1);

La5b2f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5b2f0;}
La5b2f7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x6cu);
CP(0xa5b303)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
esi=M32(ebp-0x5cu,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b675;}
La5b31d:;
edi=M32(ebp-0x58u,0);
ecx=(ebp-0x6cu);
ebx=M32(ebp-0x6cu,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_d(M32(0x3990e68u,0));
if((ca>=cb)){ecx=ebx;}
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b366;}
La5b33e:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b359;}
La5b345:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b359;}
La5b34d:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b359;}
La5b355:;
eax=0;
goto La5b35e;
La5b359:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b35e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b411;}
La5b366:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b3b2;}
La5b374:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b39b;}
La5b37f:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b39f;}
La5b383:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b39f;}
La5b38b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b39f;}
La5b393:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b39f;}
La5b39b:;
eax=0;
goto La5b3a4;
La5b39f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b3a4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b3b2;}
La5b3a8:;
x0=v_d(M32(0x39911c0u,0));
goto La5b40c;
La5b3b2:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b3ee;}
La5b3c0:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b3db;}
La5b3c7:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b3db;}
La5b3cf:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b3db;}
La5b3d7:;
eax=0;
goto La5b3e0;
La5b3db:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b3e0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b3ee;}
La5b3e4:;
x0=v_d(M32(0x3990e6cu,0));
goto La5b40c;
La5b3ee:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x24u);
eax=(ebp-0x6cu);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5b401)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
esp=esp+0x8u;
La5b40c:;
M32(ebp-0x1cu,0)=x0[0];
La5b411:;
eax=M32(0x40f7aecu,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b41e;}
La5b41c:;
eax=M32(eax,0);
La5b41e:;
edi=M32(ebp-0x20u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0xa5b430)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5b437)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x54u,0)=0x0u;
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
esi=(ecx+1);
La5b457:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5b457;}
La5b45e:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xa5b46a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ebx=0x3u;
edx=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b67f;}
La5b484:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b4bb;}
La5b48a:;

La5b490:;
{u32 a=M32(ebp-0x40u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x54u);
if((ca>=cb)){eax=M32(ebp-0x54u,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b4a6;}
La5b4a2:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b4b6;}
La5b4a6:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5b67f;}
La5b4ae:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5b67f;}
La5b4b6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b490;}
La5b4bb:;
{u32 a=M32(ebp-0x40u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x54u);
if((ca>=cb)){eax=M32(ebp-0x54u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5b4cc)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(ebp-0x24u,0)=eax;
esp=esp+0x4u;
eax=M32(0x40f7b84u,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b4df;}
La5b4dd:;
eax=M32(eax,0);
La5b4df:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa5b4ee)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5b4f5)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
esi=(ecx+1);
La5b515:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5b515;}
La5b51c:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5b528)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
ebx=0x7u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5b67f;}
La5b542:;
edi=M32(ebp-0x28u,0);
ecx=(ebp-0x3cu);
ebx=M32(ebp-0x3cu,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b586;}
La5b556:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b571;}
La5b55d:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b571;}
La5b565:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b571;}
La5b56d:;
eax=0;
goto La5b576;
La5b571:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b576:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b586;}
La5b57a:;
M32(ebp-0x14u,0)=0x7f800000u;
goto La5b628;
La5b586:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x3cu);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b5d1;}
La5b594:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b5bb;}
La5b59f:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b5bf;}
La5b5a3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b5bf;}
La5b5ab:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b5bf;}
La5b5b3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b5bf;}
La5b5bb:;
eax=0;
goto La5b5c4;
La5b5bf:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b5c4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b5d1;}
La5b5c8:;
M32(ebp-0x14u,0)=0xff800000u;
goto La5b628;
La5b5d1:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x3cu);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b60c;}
La5b5df:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b5fa;}
La5b5e6:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b5fa;}
La5b5ee:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b5fa;}
La5b5f6:;
eax=0;
goto La5b5ff;
La5b5fa:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b5ff:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5b60c;}
La5b603:;
M32(ebp-0x14u,0)=0x7fc00000u;
goto La5b628;
La5b60c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x98u);
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5b622)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
esp=esp+0x8u;
La5b628:;
eax=M32(0x40f7abcu,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b635;}
La5b633:;
eax=M32(eax,0);
La5b635:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5b645)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5b64c)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0xa5b658)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x20u);
ebx=0xfu;
ecx=(ebp-0x88u);
SG(ebx);CP(0xa5b66b)g_esp=esp;eax=f_b73880(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b67f;}
La5b66f:;
M8(ebp-0xdu,0)=0x1u;
goto La5b683;
La5b675:;
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x1cu,0)=x0[0];
La5b67f:;
M8(ebp-0xdu,0)=0x0u;
La5b683:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b6bb;}
La5b688:;
eax=M32(ebp-0x74u,0);
ebx=ebx&0xfffffff7u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b6a6;}
La5b693:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa5b6a6)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La5b6a6:;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
La5b6bb:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b715;}
La5b6c7:;
eax=M32(ebp-0x28u,0);
ebx=ebx&0xfffffffbu;
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b703;}
La5b6d5:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b6f3;}
La5b6e2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5b7fb;}
La5b6f3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa5b700)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5b703:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
La5b715:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b76f;}
La5b721:;
eax=M32(ebp-0x40u,0);
ebx=ebx&0xfffffffdu;
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b75d;}
La5b72f:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b74d;}
La5b73c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5b7fb;}
La5b74d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa5b75a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5b75d:;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
La5b76f:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b7ad;}
La5b77b:;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b7ad;}
La5b783:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b79d;}
La5b790:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5b7fb;}
La5b79d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xa5b7aa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5b7ad:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b7e8;}
La5b7b3:;
ecx=M32(ebp-0x70u,0);
x0=v_d(M32(ebp-0x1cu,0));
eax=M32(ebp-0x24u,0);
M32(ecx,4)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ecx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(ecx,8)=x0[0];
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
La5b7e8:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
La5b7fb:;
SG(ebx);SG(edi);CP(0xa5b800)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5b800);
}
u32 f_a5b810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5b810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710b97u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=0x0u;
ebx=ecx;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b84c;}
La5b84a:;
ecx=M32(esi,0);
La5b84c:;
edx=M32(esi,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
CP(0xa5b85b)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5b90b;}
La5b866:;
edx=(ebp+8);
ecx=esi;
SG(ebx);CP(0xa5b870)g_esp=esp;eax=f_b73960(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5b90b;}
La5b878:;
ecx=M32(ebp,8);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x2=v_d(M32(0x398f84cu,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x3=S_cvtpd2ps(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x3=S_mulss(x3,x2);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u8)ecx;
M32(edi,0)=x3[0];
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_mulss(x1,x2);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edi,4)=x1[0];
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x2);
M32(edi,8)=x0[0];
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La5b90b:;
eax=M32(0x40f7ac4u,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5b918;}
La5b916:;
eax=M32(eax,0);
La5b918:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xa5b924)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5b92b)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x80u,0)=0x0u;
ecx=edx;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
esi=(ecx+1);

La5b950:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5b950;}
La5b957:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x80u);
CP(0xa5b963)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
esi=M32(ebp-0x70u,0);
M32(ebp-0x20u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5bd3e;}
La5b97d:;
edi=M32(ebp-0x6cu,0);
ecx=(ebp-0x80u);
ebx=M32(ebp-0x80u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_d(M32(0x3990e68u,0));
if((ca>=cb)){ecx=ebx;}
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5b9c6;}
La5b99e:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b9b9;}
La5b9a5:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b9b9;}
La5b9ad:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b9b9;}
La5b9b5:;
eax=0;
goto La5b9be;
La5b9b9:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5b9be:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ba6c;}
La5b9c6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x80u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ba12;}
La5b9d4:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5b9fb;}
La5b9df:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b9ff;}
La5b9e3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b9ff;}
La5b9eb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b9ff;}
La5b9f3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5b9ff;}
La5b9fb:;
eax=0;
goto La5ba04;
La5b9ff:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ba04:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ba12;}
La5ba08:;
x0=v_d(M32(0x39911c0u,0));
goto La5ba6c;
La5ba12:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x80u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ba4e;}
La5ba20:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ba3b;}
La5ba27:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ba3b;}
La5ba2f:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ba3b;}
La5ba37:;
eax=0;
goto La5ba40;
La5ba3b:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ba40:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ba4e;}
La5ba44:;
x0=v_d(M32(0x3990e6cu,0));
goto La5ba6c;
La5ba4e:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x14u);
eax=(ebp-0x80u);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5ba61)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
esp=esp+0x8u;
La5ba6c:;
eax=M32(0x40f7b8cu,0);
M32(ebp-0x18u,0)=x0[0];
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ba7e;}
La5ba7c:;
eax=M32(eax,0);
La5ba7e:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xa5ba8b)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5ba92)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x68u,0)=0x0u;
ecx=edx;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
esi=(ecx+1);
La5bab2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5bab2;}
La5bab9:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x68u);
CP(0xa5bac5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ebx=0x3u;
esi=M32(ebp-0x58u,0);
M32(ebp-0x20u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5bd48;}
La5badf:;
edi=M32(ebp-0x54u,0);
ecx=(ebp-0x68u);
ebx=M32(ebp-0x68u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5bb24;}
La5baf3:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb0e;}
La5bafa:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb0e;}
La5bb02:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb0e;}
La5bb0a:;
eax=0;
goto La5bb13;
La5bb0e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5bb13:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5bb24;}
La5bb17:;
x0=v_d(M32(0x3990e68u,0));
goto La5bbca;
La5bb24:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x68u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5bb70;}
La5bb32:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5bb59;}
La5bb3d:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb5d;}
La5bb41:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb5d;}
La5bb49:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb5d;}
La5bb51:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb5d;}
La5bb59:;
eax=0;
goto La5bb62;
La5bb5d:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5bb62:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5bb70;}
La5bb66:;
x0=v_d(M32(0x39911c0u,0));
goto La5bbca;
La5bb70:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x68u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5bbac;}
La5bb7e:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb99;}
La5bb85:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb99;}
La5bb8d:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bb99;}
La5bb95:;
eax=0;
goto La5bb9e;
La5bb99:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5bb9e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5bbac;}
La5bba2:;
x0=v_d(M32(0x3990e6cu,0));
goto La5bbca;
La5bbac:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
eax=(ebp-0x68u);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5bbbf)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
esp=esp+0x8u;
La5bbca:;
eax=M32(0x40f7b3cu,0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bbdc;}
La5bbda:;
eax=M32(eax,0);
La5bbdc:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xa5bbe9)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5bbf0)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x50u,0)=0x0u;
ecx=edx;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
esi=(ecx+1);

La5bc10:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5bc10;}
La5bc17:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x50u);
CP(0xa5bc23)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x40u,0);
ebx=0x7u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5bd52;}
La5bc33:;
edi=M32(ebp-0x3cu,0);
edx=(ebp-0x50u);
ecx=M32(ebp-0x50u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5bc6f;}
La5bc47:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bc62;}
La5bc4e:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bc62;}
La5bc56:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bc62;}
La5bc5e:;
eax=0;
goto La5bc67;
La5bc62:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5bc67:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5bd38;}
La5bc6f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x50u);
if((ca>=cb)){edx=ecx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5bcca;}
La5bc7d:;
eax=M32(edx,0);
esi=0x37b08acu;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5bca4;}
La5bc88:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bca8;}
La5bc8c:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bca8;}
La5bc94:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bca8;}
La5bc9c:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bca8;}
La5bca4:;
eax=0;
goto La5bcad;
La5bca8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5bcad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5bcc7;}
La5bcb1:;
x0=v_d(M32(0x39911c0u,0));
M32(ebp-0x1cu,0)=x0[0];
M8(ebp,11)=0x1u;
goto La5bd66;
La5bcc7:;
esi=M32(ebp-0x40u,0);
La5bcca:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x50u);
if((ca>=cb)){edx=ecx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5bd0f;}
La5bcd8:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bcf3;}
La5bcdf:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bcf3;}
La5bce7:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5bcf3;}
La5bcef:;
eax=0;
goto La5bcf8;
La5bcf3:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5bcf8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5bd0f;}
La5bcfc:;
x0=v_d(M32(0x3990e6cu,0));
M32(ebp-0x1cu,0)=x0[0];
M8(ebp,11)=0x1u;
goto La5bd66;
La5bd0f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x50u);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5bd22)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x3cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x50u,0);
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
M32(ebp-0x1cu,0)=x0[0];
La5bd38:;
M8(ebp,11)=0x1u;
goto La5bd66;
La5bd3e:;
x0=v_d(M32(ebp,8));
M32(ebp-0x18u,0)=x0[0];
La5bd48:;
x0=v_d(M32(ebp,8));
M32(ebp-0x14u,0)=x0[0];
La5bd52:;
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x50u,0);
M8(ebp,11)=0x0u;
x0=v_d(M32(ebp,8));
M32(ebp-0x1cu,0)=x0[0];
La5bd66:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5bdb5;}
La5bd6b:;
ebx=ebx&0xfffffffbu;
M32(ebp-0x20u,0)=ebx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bda3;}
La5bd76:;
eax=(edi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bd93;}
La5bd82:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5be99;}
La5bd93:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5bda0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5bda3:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
La5bdb5:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5be0f;}
La5bdc1:;
eax=M32(ebp-0x54u,0);
ebx=ebx&0xfffffffdu;
M32(ebp-0x20u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bdfd;}
La5bdcf:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bded;}
La5bddc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5be99;}
La5bded:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa5bdfa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5bdfd:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
La5be0f:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5be4d;}
La5be1b:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5be4d;}
La5be23:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5be3d;}
La5be30:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5be99;}
La5be3d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa5be4a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5be4d:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5be86;}
La5be53:;
eax=M32(ebp-0x28u,0);
x0=v_d(M32(ebp-0x18u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(eax,8)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La5be86:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La5be99:;
SG(ebx);SG(edi);CP(0xa5be9e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5be9e);
}
u32 f_a5bea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5bea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710be7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=0x0u;
ebx=ecx;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bed9;}
La5bed7:;
ecx=M32(esi,0);
La5bed9:;
edx=M32(esi,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
CP(0xa5bee8)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5bf25;}
La5beef:;
edx=(ebp+8);
ecx=esi;
SG(ebx);CP(0xa5bef9)g_esp=esp;eax=f_b73960(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5bf25;}
La5befd:;
edx=M32(ebp,8);
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,1)=(u8)ecx;
M8(edi,2)=(u8)edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La5bf25:;
eax=M32(0x40f7ac4u,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bf32;}
La5bf30:;
eax=M32(eax,0);
La5bf32:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xa5bf3e)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5bf45)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x74u,0)=0x0u;
ecx=edx;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
esi=(ecx+1);
La5bf65:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5bf65;}
La5bf6c:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x74u);
CP(0xa5bf78)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
edx=M32(ebp-0x64u,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c14a;}
La5bf92:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5bfcb;}
La5bf98:;

La5bfa0:;
{u32 a=M32(ebp-0x60u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x74u);
if((ca>=cb)){eax=M32(ebp-0x74u,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5bfb6;}
La5bfb2:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5bfc6;}
La5bfb6:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5c142;}
La5bfbe:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5c142;}
La5bfc6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bfa0;}
La5bfcb:;
{u32 a=M32(ebp-0x60u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x74u);
if((ca>=cb)){eax=M32(ebp-0x74u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5bfdc)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(0x40f7b8cu,0);
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5bff0;}
La5bfee:;
ecx=M32(ecx,0);
La5bff0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xa5bffd)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5c004)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x44u,0)=0x0u;
ecx=edx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
esi=(ecx+1);
La5c024:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5c024;}
La5c02b:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x44u);
CP(0xa5c037)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ebx=0x3u;
edx=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c150;}
La5c051:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c08b;}
La5c057:;

La5c060:;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c076;}
La5c072:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5c086;}
La5c076:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5c150;}
La5c07e:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5c150;}
La5c086:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c060;}
La5c08b:;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5c09c)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(ebp-0x20u,0)=eax;
esp=esp+0x4u;
eax=M32(0x40f7b3cu,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c0af;}
La5c0ad:;
eax=M32(eax,0);
La5c0af:;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5c0bc)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5c0c3)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x5cu,0)=0x0u;
ecx=edx;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
esi=(ecx+1);

La5c0e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5c0e0;}
La5c0e7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x5cu);
CP(0xa5c0f3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4cu,0);
ebx=0x7u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c150;}
La5c0ff:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c128;}
La5c105:;
{u32 a=M32(ebp-0x48u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x5cu);
if((ca>=cb)){eax=M32(ebp-0x5cu,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c11b;}
La5c117:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5c123;}
La5c11b:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5c150;}
La5c11f:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5c150;}
La5c123:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c105;}
La5c128:;
{u32 a=M32(ebp-0x48u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x5cu);
if((ca>=cb)){eax=M32(ebp-0x5cu,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5c139)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
M8(ebp,11)=0x1u;
goto La5c157;
La5c142:;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=ecx;
goto La5c150;
La5c14a:;
eax=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
La5c150:;
M8(ebp,11)=0x0u;
eax=M32(ebp,8);
La5c157:;
M32(ebp-0x1cu,0)=eax;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5c1ad;}
La5c15f:;
eax=M32(ebp-0x48u,0);
ebx=ebx&0xfffffffbu;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c19b;}
La5c16d:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c18b;}
La5c17a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5c282;}
La5c18b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5c198)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5c19b:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
La5c1ad:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5c207;}
La5c1b9:;
eax=M32(ebp-0x30u,0);
ebx=ebx&0xfffffffdu;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c1f5;}
La5c1c7:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c1e5;}
La5c1d4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5c282;}
La5c1e5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa5c1f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5c1f5:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
La5c207:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5c245;}
La5c213:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c245;}
La5c21b:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c235;}
La5c228:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5c282;}
La5c235:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa5c242)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5c245:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5c26f;}
La5c24b:;
eax=M32(ebp-0x18u,0);
M8(edi,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x20u,0));
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(edi,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La5c26f:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La5c282:;
SG(ebx);SG(edi);CP(0xa5c287)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5c287);
}
u32 f_a5c290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5c290:;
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
esp-=4;M32(esp,0)=0x2710c00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
eax=M32(0x40f7af8u,0);
x1=(V){0,0,0,0};
x0=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x24u,0)=x0[0];
if((ca<cb)){goto La5c2f8;}
La5c2f6:;
eax=M32(eax,0);
La5c2f8:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xa5c302)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5c309)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x54u,0)=0x0u;
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
esi=(ecx+1);
La5c325:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5c325;}
La5c32c:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xa5c338)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c43c;}
La5c349:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c388;}
La5c357:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c372;}
La5c35e:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c372;}
La5c366:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c372;}
La5c36e:;
eax=0;
goto La5c377;
La5c372:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c377:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c388;}
La5c37b:;
x0=v_d(M32(0x3990e68u,0));
goto La5c437;
La5c388:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c3d7;}
La5c396:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5c3bd;}
La5c3a1:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c3c1;}
La5c3a5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c3c1;}
La5c3ad:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c3c1;}
La5c3b5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c3c1;}
La5c3bd:;
eax=0;
goto La5c3c6;
La5c3c1:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c3c6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c3d4;}
La5c3ca:;
x0=v_d(M32(0x39911c0u,0));
goto La5c437;
La5c3d4:;
edx=M32(ebp-0x44u,0);
La5c3d7:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c413;}
La5c3e5:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c400;}
La5c3ec:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c400;}
La5c3f4:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c400;}
La5c3fc:;
eax=0;
goto La5c405;
La5c400:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c405:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c413;}
La5c409:;
x0=v_d(M32(0x3990e6cu,0));
goto La5c437;
La5c413:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
eax=(ebp-0x54u);
if((ca>=cb)){eax=esi;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5c426)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x40u,0);
esp=esp+0x8u;
esi=M32(ebp-0x54u,0);
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
La5c437:;
M32(ebp-0x14u,0)=x0[0];
La5c43c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c475;}
La5c441:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c45e;}
La5c44d:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5cb83;}
La5c45e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa5c46b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5c475:;
eax=M32(0x40f7b6cu,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c494;}
La5c492:;
eax=M32(eax,0);
La5c494:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xa5c4a1)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5c4a8)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x54u,0)=0x0u;
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
esi=(ecx+1);
La5c4c4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5c4c4;}
La5c4cb:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xa5c4d7)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c5db;}
La5c4e8:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c527;}
La5c4f6:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c511;}
La5c4fd:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c511;}
La5c505:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c511;}
La5c50d:;
eax=0;
goto La5c516;
La5c511:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c516:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c527;}
La5c51a:;
x0=v_d(M32(0x3990e68u,0));
goto La5c5d6;
La5c527:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c576;}
La5c535:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5c55c;}
La5c540:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c560;}
La5c544:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c560;}
La5c54c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c560;}
La5c554:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c560;}
La5c55c:;
eax=0;
goto La5c565;
La5c560:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c565:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c573;}
La5c569:;
x0=v_d(M32(0x39911c0u,0));
goto La5c5d6;
La5c573:;
edx=M32(ebp-0x44u,0);
La5c576:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c5b2;}
La5c584:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c59f;}
La5c58b:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c59f;}
La5c593:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c59f;}
La5c59b:;
eax=0;
goto La5c5a4;
La5c59f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c5a4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c5b2;}
La5c5a8:;
x0=v_d(M32(0x3990e6cu,0));
goto La5c5d6;
La5c5b2:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
eax=(ebp-0x54u);
if((ca>=cb)){eax=esi;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5c5c5)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x40u,0);
esp=esp+0x8u;
esi=M32(ebp-0x54u,0);
MF(ebp-0x1cu,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x1cu,0));
La5c5d6:;
M32(ebp-0x1cu,0)=x0[0];
La5c5db:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c614;}
La5c5e0:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c5fd;}
La5c5ec:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5cb88;}
La5c5fd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa5c60a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5c614:;
eax=M32(0x40f7b7cu,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c633;}
La5c631:;
eax=M32(eax,0);
La5c633:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xa5c640)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5c647)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x54u,0)=0x0u;
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
esi=(ecx+1);
La5c663:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5c663;}
La5c66a:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xa5c676)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c77a;}
La5c687:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c6c6;}
La5c695:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c6b0;}
La5c69c:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c6b0;}
La5c6a4:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c6b0;}
La5c6ac:;
eax=0;
goto La5c6b5;
La5c6b0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c6b5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c6c6;}
La5c6b9:;
x0=v_d(M32(0x3990e68u,0));
goto La5c775;
La5c6c6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c715;}
La5c6d4:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5c6fb;}
La5c6df:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c6ff;}
La5c6e3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c6ff;}
La5c6eb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c6ff;}
La5c6f3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c6ff;}
La5c6fb:;
eax=0;
goto La5c704;
La5c6ff:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c704:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c712;}
La5c708:;
x0=v_d(M32(0x39911c0u,0));
goto La5c775;
La5c712:;
edx=M32(ebp-0x44u,0);
La5c715:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c751;}
La5c723:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c73e;}
La5c72a:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c73e;}
La5c732:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c73e;}
La5c73a:;
eax=0;
goto La5c743;
La5c73e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c743:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c751;}
La5c747:;
x0=v_d(M32(0x3990e6cu,0));
goto La5c775;
La5c751:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x38u);
eax=(ebp-0x54u);
if((ca>=cb)){eax=esi;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5c764)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x40u,0);
esp=esp+0x8u;
esi=M32(ebp-0x54u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
La5c775:;
M32(ebp-0x18u,0)=x0[0];
La5c77a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c7b3;}
La5c77f:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c79c;}
La5c78b:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5cb8d;}
La5c79c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5c7a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5c7b3:;
eax=M32(0x40f7ae8u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c7d2;}
La5c7d0:;
eax=M32(eax,0);
La5c7d2:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xa5c7df)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5c7e6)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x54u,0)=0x0u;
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
esi=(ecx+1);
La5c802:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5c802;}
La5c809:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xa5c815)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5c919;}
La5c826:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c865;}
La5c834:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c84f;}
La5c83b:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c84f;}
La5c843:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c84f;}
La5c84b:;
eax=0;
goto La5c854;
La5c84f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c854:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c865;}
La5c858:;
x0=v_d(M32(0x3990e68u,0));
goto La5c914;
La5c865:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c8b4;}
La5c873:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5c89a;}
La5c87e:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c89e;}
La5c882:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c89e;}
La5c88a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c89e;}
La5c892:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c89e;}
La5c89a:;
eax=0;
goto La5c8a3;
La5c89e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c8a3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c8b1;}
La5c8a7:;
x0=v_d(M32(0x39911c0u,0));
goto La5c914;
La5c8b1:;
edx=M32(ebp-0x44u,0);
La5c8b4:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
if((ca>=cb)){ecx=esi;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5c8f0;}
La5c8c2:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c8dd;}
La5c8c9:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c8dd;}
La5c8d1:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c8dd;}
La5c8d9:;
eax=0;
goto La5c8e2;
La5c8dd:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c8e2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5c8f0;}
La5c8e6:;
x0=v_d(M32(0x3990e6cu,0));
goto La5c914;
La5c8f0:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x38u);
eax=(ebp-0x54u);
if((ca>=cb)){eax=esi;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5c903)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x40u,0);
esp=esp+0x8u;
esi=M32(ebp-0x54u,0);
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x20u,0));
La5c914:;
M32(ebp-0x20u,0)=x0[0];
La5c919:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c952;}
La5c91e:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c93b;}
La5c92a:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5cb92;}
La5c93b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa5c948)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5c952:;
eax=M32(0x40f7aa4u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5c971;}
La5c96f:;
eax=M32(eax,0);
La5c971:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5c97e)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5c985)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x6cu,0)=0x0u;
ecx=edx;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
esi=(ecx+1);
La5c9a1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5c9a1;}
La5c9a8:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x6cu);
CP(0xa5c9b4)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x6cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5cab8;}
La5c9c5:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ca04;}
La5c9d3:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c9ee;}
La5c9da:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c9ee;}
La5c9e2:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5c9ee;}
La5c9ea:;
eax=0;
goto La5c9f3;
La5c9ee:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5c9f3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ca04;}
La5c9f7:;
x0=v_d(M32(0x3990e68u,0));
goto La5cab3;
La5ca04:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ca53;}
La5ca12:;
eax=M32(ecx,0);
esi=0x37b08acu;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5ca39;}
La5ca1d:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ca3d;}
La5ca21:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ca3d;}
La5ca29:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ca3d;}
La5ca31:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ca3d;}
La5ca39:;
eax=0;
goto La5ca42;
La5ca3d:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ca42:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ca50;}
La5ca46:;
x0=v_d(M32(0x39911c0u,0));
goto La5cab3;
La5ca50:;
esi=M32(ebp-0x5cu,0);
La5ca53:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ca8f;}
La5ca61:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ca7c;}
La5ca68:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ca7c;}
La5ca70:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ca7c;}
La5ca78:;
eax=0;
goto La5ca81;
La5ca7c:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ca81:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ca8f;}
La5ca85:;
x0=v_d(M32(0x3990e6cu,0));
goto La5cab3;
La5ca8f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
eax=(ebp-0x6cu);
if((ca>=cb)){eax=edx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5caa2)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x58u,0);
esp=esp+0x8u;
edx=M32(ebp-0x6cu,0);
MF(ebp-0x28u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x28u,0));
La5cab3:;
M32(ebp-0x24u,0)=x0[0];
La5cab8:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5caea;}
La5cabd:;
eax=(edi+1);
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5cada;}
La5cac9:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5cb97;}
La5cada:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa5cae7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5caea:;
x1=v_d(M32(0x398f8a4u,0));
x3=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp-0x14u,0)));
x2=v_d(M32(0x3990bd0u,0));
x0=x2;
eax=M32(ebp-0x2cu,0);
x3=S_maxss(x3,v_d(M32(ebp-0x24u,0)));
ecx=M32(ebp-0xcu,0);
x0=S_minss(x0,x1);
M8(ebp-0x6cu,0)=0x1u;
x1=v_d(M32(0x398fe6cu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebp-0x68u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp-0x18u,0)));
x1=S_minss(x1,x0);
x0=v_d(M32(0x39905bcu,0));
M32(ebp-0x64u,0)=x1[0];
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp-0x1cu,0)));
x0=S_minss(x0,x1);
x1=x2;
x2=S_minss(x2,x3);
M32(ebp-0x60u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp-0x20u,0)));
x1=S_minss(x1,x0);
x0=MV(ebp-0x6cu,0);
MV(eax,0)=x0;
x1=S_unpcklps(x1,x2);
M64(eax,16)=v_lo64(x1);
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
La5cb83:;
SG(ebx);SG(edi);CP(0xa5cb88)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5cb88);
La5cb88:;
SG(ebx);SG(edi);CP(0xa5cb8d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5cb8d);
La5cb8d:;
SG(ebx);SG(edi);CP(0xa5cb92)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5cb92);
La5cb92:;
SG(ebx);SG(edi);CP(0xa5cb97)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5cb97);
La5cb97:;
SG(ebx);SG(edi);CP(0xa5cb9c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5cb9c);
}
u32 f_a5cbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5cbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710c2eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
M32(ebp-0x1cu,0)=0x0u;
eax=M32(0x40f7b20u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x20u,0)=ecx;
if((ca<cb)){goto La5cbe8;}
La5cbe6:;
eax=M32(eax,0);
La5cbe8:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xa5cbf2)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5cbf9)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x60u,0)=0x0u;
ecx=edx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
esi=(ecx+1);

La5cc20:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5cc20;}
La5cc27:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x60u);
CP(0xa5cc33)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
esi=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ceac;}
La5cc4d:;
edi=M32(ebp-0x4cu,0);
ecx=(ebp-0x60u);
ebx=M32(ebp-0x60u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_d(M32(0x3990e68u,0));
if((ca>=cb)){ecx=ebx;}
M32(ebp-0x18u,0)=x0[0];
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5cc96;}
La5cc6e:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cc89;}
La5cc75:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cc89;}
La5cc7d:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cc89;}
La5cc85:;
eax=0;
goto La5cc8e;
La5cc89:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5cc8e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5cd3c;}
La5cc96:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x60u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5cce2;}
La5cca4:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5cccb;}
La5ccaf:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cccf;}
La5ccb3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cccf;}
La5ccbb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cccf;}
La5ccc3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cccf;}
La5cccb:;
eax=0;
goto La5ccd4;
La5cccf:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ccd4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5cce2;}
La5ccd8:;
x0=v_d(M32(0x39911c0u,0));
goto La5cd3c;
La5cce2:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x60u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5cd1e;}
La5ccf0:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cd0b;}
La5ccf7:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cd0b;}
La5ccff:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cd0b;}
La5cd07:;
eax=0;
goto La5cd10;
La5cd0b:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5cd10:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5cd1e;}
La5cd14:;
x0=v_d(M32(0x3990e6cu,0));
goto La5cd3c;
La5cd1e:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x2cu);
eax=(ebp-0x60u);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5cd31)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
esp=esp+0x8u;
La5cd3c:;
eax=M32(0x40f7b08u,0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5cd4e;}
La5cd4c:;
eax=M32(eax,0);
La5cd4e:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xa5cd5b)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5cd62)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x48u,0)=0x0u;
ecx=edx;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
esi=(ecx+1);

La5cd80:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5cd80;}
La5cd87:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x48u);
CP(0xa5cd93)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x38u,0);
ebx=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5ceb6;}
La5cda3:;
edi=M32(ebp-0x34u,0);
ecx=(ebp-0x48u);
edx=M32(ebp-0x48u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5cdde;}
La5cdb6:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cdd1;}
La5cdbd:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cdd1;}
La5cdc5:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5cdd1;}
La5cdcd:;
eax=0;
goto La5cdd6;
La5cdd1:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5cdd6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5cea6;}
La5cdde:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x48u);
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ce39;}
La5cdec:;
eax=M32(ecx,0);
esi=0x37b08acu;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5ce13;}
La5cdf7:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ce17;}
La5cdfb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ce17;}
La5ce03:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ce17;}
La5ce0b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ce17;}
La5ce13:;
eax=0;
goto La5ce1c;
La5ce17:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ce1c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ce36;}
La5ce20:;
x0=v_d(M32(0x39911c0u,0));
M32(ebp-0x18u,0)=x0[0];
M8(ebp-0xdu,0)=0x1u;
goto La5ceca;
La5ce36:;
esi=M32(ebp-0x38u,0);
La5ce39:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x48u);
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ce7d;}
La5ce46:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ce61;}
La5ce4d:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ce61;}
La5ce55:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ce61;}
La5ce5d:;
eax=0;
goto La5ce66;
La5ce61:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ce66:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ce7d;}
La5ce6a:;
x0=v_d(M32(0x3990e6cu,0));
M32(ebp-0x18u,0)=x0[0];
M8(ebp-0xdu,0)=0x1u;
goto La5ceca;
La5ce7d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x2cu);
eax=(ebp-0x48u);
if((ca>=cb)){eax=edx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5ce90)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x8u;
edx=M32(ebp-0x48u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x18u,0)=x0[0];
La5cea6:;
M8(ebp-0xdu,0)=0x1u;
goto La5ceca;
La5ceac:;
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x14u,0)=x0[0];
La5ceb6:;
x0=v_d(M32(ebp-0x18u,0));
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x48u,0);
M8(ebp-0xdu,0)=0x0u;
M32(ebp-0x18u,0)=x0[0];
La5ceca:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5cf19;}
La5cecf:;
ebx=ebx&0xfffffffdu;
M32(ebp-0x1cu,0)=ebx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5cf07;}
La5ceda:;
eax=(edi+1);
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5cef7;}
La5cee6:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5cf99;}
La5cef7:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa5cf04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5cf07:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
La5cf19:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5cf57;}
La5cf25:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5cf57;}
La5cf2d:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5cf47;}
La5cf3a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5cf99;}
La5cf47:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5cf54)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5cf57:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5cf86;}
La5cf5d:;
eax=M32(ebp-0x24u,0);
x0=v_d(M32(ebp-0x14u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(eax,4)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5cf86:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5cf99:;
SG(ebx);SG(edi);CP(0xa5cf9e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5cf9e);
}
u32 f_a5cfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5cfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710b97u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x78u;
M32(ebp-0x20u,0)=0x0u;
eax=M32(0x40f7b20u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=ecx;
if((ca<cb)){goto La5cfd8;}
La5cfd6:;
eax=M32(eax,0);
La5cfd8:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5cfe2)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5cfe9)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x80u,0)=0x0u;
ecx=edx;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
esi=(ecx+1);

La5d010:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d010;}
La5d017:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x80u);
CP(0xa5d023)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
esi=M32(ebp-0x70u,0);
M32(ebp-0x20u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d3fe;}
La5d03d:;
edi=M32(ebp-0x6cu,0);
ecx=(ebp-0x80u);
ebx=M32(ebp-0x80u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_d(M32(0x3990e68u,0));
if((ca>=cb)){ecx=ebx;}
M32(ebp-0x1cu,0)=x0[0];
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d086;}
La5d05e:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d079;}
La5d065:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d079;}
La5d06d:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d079;}
La5d075:;
eax=0;
goto La5d07e;
La5d079:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d07e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d12c;}
La5d086:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x80u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d0d2;}
La5d094:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d0bb;}
La5d09f:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d0bf;}
La5d0a3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d0bf;}
La5d0ab:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d0bf;}
La5d0b3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d0bf;}
La5d0bb:;
eax=0;
goto La5d0c4;
La5d0bf:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d0c4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d0d2;}
La5d0c8:;
x0=v_d(M32(0x39911c0u,0));
goto La5d12c;
La5d0d2:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x80u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d10e;}
La5d0e0:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d0fb;}
La5d0e7:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d0fb;}
La5d0ef:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d0fb;}
La5d0f7:;
eax=0;
goto La5d100;
La5d0fb:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d100:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d10e;}
La5d104:;
x0=v_d(M32(0x3990e6cu,0));
goto La5d12c;
La5d10e:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x14u);
eax=(ebp-0x80u);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5d121)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
esp=esp+0x8u;
La5d12c:;
eax=M32(0x40f7b08u,0);
M32(ebp-0x18u,0)=x0[0];
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d13e;}
La5d13c:;
eax=M32(eax,0);
La5d13e:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xa5d14b)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5d152)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x68u,0)=0x0u;
ecx=edx;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
esi=(ecx+1);
La5d172:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d172;}
La5d179:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x68u);
CP(0xa5d185)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ebx=0x3u;
esi=M32(ebp-0x58u,0);
M32(ebp-0x20u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d408;}
La5d19f:;
edi=M32(ebp-0x54u,0);
ecx=(ebp-0x68u);
ebx=M32(ebp-0x68u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d1e4;}
La5d1b3:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d1ce;}
La5d1ba:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d1ce;}
La5d1c2:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d1ce;}
La5d1ca:;
eax=0;
goto La5d1d3;
La5d1ce:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d1d3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d1e4;}
La5d1d7:;
x0=v_d(M32(0x3990e68u,0));
goto La5d28a;
La5d1e4:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x68u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d230;}
La5d1f2:;
eax=M32(ecx,0);
edx=0x37b08acu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d219;}
La5d1fd:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d21d;}
La5d201:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d21d;}
La5d209:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d21d;}
La5d211:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d21d;}
La5d219:;
eax=0;
goto La5d222;
La5d21d:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d222:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d230;}
La5d226:;
x0=v_d(M32(0x39911c0u,0));
goto La5d28a;
La5d230:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x68u);
if((ca>=cb)){ecx=ebx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d26c;}
La5d23e:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d259;}
La5d245:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d259;}
La5d24d:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d259;}
La5d255:;
eax=0;
goto La5d25e;
La5d259:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d25e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d26c;}
La5d262:;
x0=v_d(M32(0x3990e6cu,0));
goto La5d28a;
La5d26c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
eax=(ebp-0x68u);
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5d27f)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
esp=esp+0x8u;
La5d28a:;
eax=M32(0x40f7b40u,0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d29c;}
La5d29a:;
eax=M32(eax,0);
La5d29c:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xa5d2a9)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5d2b0)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x50u,0)=0x0u;
ecx=edx;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
esi=(ecx+1);

La5d2d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d2d0;}
La5d2d7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x50u);
CP(0xa5d2e3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x40u,0);
ebx=0x7u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d412;}
La5d2f3:;
edi=M32(ebp-0x3cu,0);
ecx=(ebp-0x50u);
edx=M32(ebp-0x50u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d32f;}
La5d307:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d322;}
La5d30e:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d322;}
La5d316:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d322;}
La5d31e:;
eax=0;
goto La5d327;
La5d322:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d327:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d3f8;}
La5d32f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x50u);
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d38a;}
La5d33d:;
eax=M32(ecx,0);
esi=0x37b08acu;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d364;}
La5d348:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d368;}
La5d34c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d368;}
La5d354:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d368;}
La5d35c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d368;}
La5d364:;
eax=0;
goto La5d36d;
La5d368:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d36d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d387;}
La5d371:;
x0=v_d(M32(0x39911c0u,0));
M32(ebp-0x1cu,0)=x0[0];
M8(ebp-0xdu,0)=0x1u;
goto La5d426;
La5d387:;
esi=M32(ebp-0x40u,0);
La5d38a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x50u);
if((ca>=cb)){ecx=edx;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5d3cf;}
La5d398:;
eax=M8(ecx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d3b3;}
La5d39f:;
eax=M8(ecx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d3b3;}
La5d3a7:;
eax=M8(ecx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5d3b3;}
La5d3af:;
eax=0;
goto La5d3b8;
La5d3b3:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5d3b8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d3cf;}
La5d3bc:;
x0=v_d(M32(0x3990e6cu,0));
M32(ebp-0x1cu,0)=x0[0];
M8(ebp-0xdu,0)=0x1u;
goto La5d426;
La5d3cf:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
eax=(ebp-0x50u);
if((ca>=cb)){eax=edx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5d3e2)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x3cu,0);
esp=esp+0x8u;
edx=M32(ebp-0x50u,0);
MF(ebp-0x24u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x1cu,0)=x0[0];
La5d3f8:;
M8(ebp-0xdu,0)=0x1u;
goto La5d426;
La5d3fe:;
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x18u,0)=x0[0];
La5d408:;
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x14u,0)=x0[0];
La5d412:;
x0=v_d(M32(ebp-0x24u,0));
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x50u,0);
M8(ebp-0xdu,0)=0x0u;
M32(ebp-0x1cu,0)=x0[0];
La5d426:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5d475;}
La5d42b:;
ebx=ebx&0xfffffffbu;
M32(ebp-0x20u,0)=ebx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d463;}
La5d436:;
eax=(edi+1);
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d453;}
La5d442:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5d559;}
La5d453:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5d460)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5d463:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
La5d475:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5d4cf;}
La5d481:;
eax=M32(ebp-0x54u,0);
ebx=ebx&0xfffffffdu;
M32(ebp-0x20u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d4bd;}
La5d48f:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d4ad;}
La5d49c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5d559;}
La5d4ad:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa5d4ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5d4bd:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
La5d4cf:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5d50d;}
La5d4db:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d50d;}
La5d4e3:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d4fd;}
La5d4f0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5d559;}
La5d4fd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa5d50a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5d50d:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d546;}
La5d513:;
eax=M32(ebp-0x28u,0);
x0=v_d(M32(ebp-0x18u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(eax,8)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5d546:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5d559:;
SG(ebx);SG(edi);CP(0xa5d55e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5d55e);
}
u32 f_a5d560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5d560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710c5eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
M32(ebp-0x18u,0)=0x0u;
eax=M32(0x40f7b20u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=ecx;
M32(ebp-0x1cu,0)=edx;
if((ca<cb)){goto La5d597;}
La5d595:;
eax=M32(eax,0);
La5d597:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xa5d5a1)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5d5a8)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x54u,0)=0x0u;
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
esi=(ecx+1);
La5d5c8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d5c8;}
La5d5cf:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xa5d5db)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
edx=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d6f1;}
La5d5f5:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d62b;}
La5d5fb:;

La5d600:;
{u32 a=M32(ebp-0x40u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x54u);
if((ca>=cb)){eax=M32(ebp-0x54u,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d616;}
La5d612:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d626;}
La5d616:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5d6f1;}
La5d61e:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5d6f1;}
La5d626:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d600;}
La5d62b:;
{u32 a=M32(ebp-0x40u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x54u);
if((ca>=cb)){eax=M32(ebp-0x54u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5d63c)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(0x40f7b08u,0);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d650;}
La5d64e:;
ecx=M32(ecx,0);
La5d650:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa5d65c)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5d663)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
esi=(ecx+1);

La5d680:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d680;}
La5d687:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5d693)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x2cu,0);
ebx=0x3u;
esi=M32(ebp-0x28u,0);
edx=M32(ebp-0x3cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d6fd;}
La5d6a5:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d6d1;}
La5d6ab:;

La5d6b0:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=edx;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d6c4;}
La5d6c0:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d6cc;}
La5d6c4:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5d6fd;}
La5d6c8:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5d6fd;}
La5d6cc:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d6b0;}
La5d6d1:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5d6e0)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(ebp-0x28u,0);
esp=esp+0x4u;
edx=M32(ebp-0x3cu,0);
edi=eax;
M8(ebp-0xdu,0)=0x1u;
goto La5d704;
La5d6f1:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=eax;
La5d6fd:;
edi=M32(ebp-0x24u,0);
M8(ebp-0xdu,0)=0x0u;
La5d704:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5d753;}
La5d709:;
ebx=ebx&0xfffffffdu;
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d741;}
La5d714:;
eax=(esi+1);
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d731;}
La5d720:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5d7ca;}
La5d731:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa5d73e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5d741:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
La5d753:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5d791;}
La5d75f:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d791;}
La5d767:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d781;}
La5d774:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5d7ca;}
La5d781:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5d78e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5d791:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d7b7;}
La5d797:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
M16(ecx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M16(ecx,2)=(u16)edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5d7b7:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5d7ca:;
SG(ebx);SG(edi);CP(0xa5d7cf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5d7cf);
}
u32 f_a5d7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5d7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710be7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
M32(ebp-0x14u,0)=0x0u;
eax=M32(0x40f7b20u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=ecx;
if((ca<cb)){goto La5d808;}
La5d806:;
eax=M32(eax,0);
La5d808:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xa5d812)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5d819)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x74u,0)=0x0u;
ecx=edx;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
esi=(ecx+1);

La5d840:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d840;}
La5d847:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x74u);
CP(0xa5d853)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
edx=M32(ebp-0x64u,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5da14;}
La5d86d:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d89e;}
La5d873:;
{u32 a=M32(ebp-0x60u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x74u);
if((ca>=cb)){eax=M32(ebp-0x74u,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d889;}
La5d885:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d899;}
La5d889:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5da14;}
La5d891:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5da14;}
La5d899:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d873;}
La5d89e:;
{u32 a=M32(ebp-0x60u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x74u);
if((ca>=cb)){eax=M32(ebp-0x74u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5d8af)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(0x40f7b08u,0);
esp=esp+0x4u;
edi=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d8c2;}
La5d8c0:;
ecx=M32(ecx,0);
La5d8c2:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xa5d8cf)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5d8d6)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x44u,0)=0x0u;
ecx=edx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
esi=(ecx+1);
La5d8f6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d8f6;}
La5d8fd:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x44u);
CP(0xa5d909)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ebx=0x3u;
edx=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5da17;}
La5d923:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d95b;}
La5d929:;

La5d930:;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d946;}
La5d942:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d956;}
La5d946:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5da17;}
La5d94e:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5da17;}
La5d956:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d930;}
La5d95b:;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5d96c)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(ebp-0x20u,0)=eax;
esp=esp+0x4u;
eax=M32(0x40f7b40u,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d97f;}
La5d97d:;
eax=M32(eax,0);
La5d97f:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5d98c)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5d993)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x5cu,0)=0x0u;
ecx=edx;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
esi=(ecx+1);

La5d9b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5d9b0;}
La5d9b7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x5cu);
CP(0xa5d9c3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4cu,0);
ebx=0x7u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5da17;}
La5d9cf:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5d9f8;}
La5d9d5:;
{u32 a=M32(ebp-0x48u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x5cu);
if((ca>=cb)){eax=M32(ebp-0x5cu,0);}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5d9eb;}
La5d9e7:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5d9f3;}
La5d9eb:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto La5da17;}
La5d9ef:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto La5da17;}
La5d9f3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5d9d5;}
La5d9f8:;
{u32 a=M32(ebp-0x48u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x5cu);
if((ca>=cb)){eax=M32(ebp-0x5cu,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5da09)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
M8(ebp-0xdu,0)=0x1u;
esi=eax;
goto La5da1e;
La5da14:;
edi=M32(ebp-0x18u,0);
La5da17:;
esi=M32(ebp-0x2cu,0);
M8(ebp-0xdu,0)=0x0u;
La5da1e:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5da71;}
La5da23:;
eax=M32(ebp-0x48u,0);
ebx=ebx&0xfffffffbu;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5da5f;}
La5da31:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5da4f;}
La5da3e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5db47;}
La5da4f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5da5c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5da5f:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
La5da71:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5dacb;}
La5da7d:;
eax=M32(ebp-0x30u,0);
ebx=ebx&0xfffffffdu;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5dab9;}
La5da8b:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5daa9;}
La5da98:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5db47;}
La5daa9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa5dab6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5dab9:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
La5dacb:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La5db09;}
La5dad7:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5db09;}
La5dadf:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5daf9;}
La5daec:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5db47;}
La5daf9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa5db06)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5db09:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5db34;}
La5db0f:;
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x20u,0));
M16(ecx,2)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M16(ecx,0)=(u16)edi;
M16(ecx,4)=(u16)esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5db34:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La5db47:;
SG(ebx);SG(edi);CP(0xa5db4c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5db4c);
}
u32 f_a5db50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5db50:;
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
esp=esp-0x48u;
x0=MV(0x29a4da0u,0);
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
MV(esi,0)=x0;
x0=MV(0x29a4db0u,0);
MV(esi,16)=x0;
eax=M32(0x29a4dc0u,0);
x0=(V){0,0,0,0};
M32(esi,32)=eax;
eax=M32(ebp-0x28u,0);
x0=S_unpcklps(x0,x0);
M64(esi,36)=v_lo64(x0);
M32(esi,44)=eax;
eax=M32(0x40f7b20u,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5dbc8;}
La5dbc6:;
eax=M32(eax,0);
La5dbc8:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xa5dbd2)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5dbd9)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);
La5dbf5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5dbf5;}
La5dbfc:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5dc08)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5dd02;}
La5dc16:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5dc5a;}
La5dc27:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dc42;}
La5dc2e:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dc42;}
La5dc36:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dc42;}
La5dc3e:;
eax=0;
goto La5dc47;
La5dc42:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5dc47:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5dc57;}
La5dc4b:;
M32(esi,36)=0x7f800000u;
goto La5dd02;
La5dc57:;
eax=M32(ebp-0x2cu,0);
La5dc5a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5dcab;}
La5dc68:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5dc8f;}
La5dc73:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dc93;}
La5dc77:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dc93;}
La5dc7f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dc93;}
La5dc87:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dc93;}
La5dc8f:;
eax=0;
goto La5dc98;
La5dc93:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5dc98:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5dca5;}
La5dc9c:;
M32(esi,36)=0xff800000u;
goto La5dd02;
La5dca5:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5dcab:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5dce6;}
La5dcb9:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dcd4;}
La5dcc0:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dcd4;}
La5dcc8:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dcd4;}
La5dcd0:;
eax=0;
goto La5dcd9;
La5dcd4:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5dcd9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5dce6;}
La5dcdd:;
M32(esi,36)=0x7fc00000u;
goto La5dd02;
La5dce6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5dcf9)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,36)=(float)ST(0);fp_pop();
La5dd02:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5dd3c;}
La5dd0a:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5dd25;}
La5dd14:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ecf5;}
La5dd25:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa5dd32)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5dd3c:;
eax=M32(0x40f7b08u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5dd5b;}
La5dd59:;
eax=M32(eax,0);
La5dd5b:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xa5dd68)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5dd6f)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);

La5dd90:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5dd90;}
La5dd97:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5dda3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5de9d;}
La5ddb1:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5ddf5;}
La5ddc2:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dddd;}
La5ddc9:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dddd;}
La5ddd1:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dddd;}
La5ddd9:;
eax=0;
goto La5dde2;
La5dddd:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5dde2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5ddf2;}
La5dde6:;
M32(esi,40)=0x7f800000u;
goto La5de9d;
La5ddf2:;
eax=M32(ebp-0x2cu,0);
La5ddf5:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5de46;}
La5de03:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5de2a;}
La5de0e:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5de2e;}
La5de12:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5de2e;}
La5de1a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5de2e;}
La5de22:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5de2e;}
La5de2a:;
eax=0;
goto La5de33;
La5de2e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5de33:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5de40;}
La5de37:;
M32(esi,40)=0xff800000u;
goto La5de9d;
La5de40:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5de46:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5de81;}
La5de54:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5de6f;}
La5de5b:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5de6f;}
La5de63:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5de6f;}
La5de6b:;
eax=0;
goto La5de74;
La5de6f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5de74:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5de81;}
La5de78:;
M32(esi,40)=0x7fc00000u;
goto La5de9d;
La5de81:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5de94)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,40)=(float)ST(0);fp_pop();
La5de9d:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ded7;}
La5dea5:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5dec0;}
La5deaf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ecfa;}
La5dec0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa5decd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5ded7:;
eax=M32(0x40f7b40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5def6;}
La5def4:;
eax=M32(eax,0);
La5def6:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xa5df03)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5df0a)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);
La5df26:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5df26;}
La5df2d:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5df39)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5e033;}
La5df47:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5df8b;}
La5df58:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5df73;}
La5df5f:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5df73;}
La5df67:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5df73;}
La5df6f:;
eax=0;
goto La5df78;
La5df73:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5df78:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5df88;}
La5df7c:;
M32(esi,44)=0x7f800000u;
goto La5e033;
La5df88:;
eax=M32(ebp-0x2cu,0);
La5df8b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5dfdc;}
La5df99:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5dfc0;}
La5dfa4:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dfc4;}
La5dfa8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dfc4;}
La5dfb0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dfc4;}
La5dfb8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5dfc4;}
La5dfc0:;
eax=0;
goto La5dfc9;
La5dfc4:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5dfc9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5dfd6;}
La5dfcd:;
M32(esi,44)=0xff800000u;
goto La5e033;
La5dfd6:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5dfdc:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e017;}
La5dfea:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e005;}
La5dff1:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e005;}
La5dff9:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e005;}
La5e001:;
eax=0;
goto La5e00a;
La5e005:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e00a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e017;}
La5e00e:;
M32(esi,44)=0x7fc00000u;
goto La5e033;
La5e017:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5e02a)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,44)=(float)ST(0);fp_pop();
La5e033:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e06d;}
La5e03b:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e056;}
La5e045:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ecff;}
La5e056:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa5e063)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5e06d:;
eax=M32(0x40f7aacu,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e08c;}
La5e08a:;
eax=M32(eax,0);
La5e08c:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5e099)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5e0a0)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);

La5e0c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5e0c0;}
La5e0c7:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5e0d3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5e1c9;}
La5e0e1:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e124;}
La5e0f2:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e10d;}
La5e0f9:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e10d;}
La5e101:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e10d;}
La5e109:;
eax=0;
goto La5e112;
La5e10d:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e112:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e121;}
La5e116:;
M32(esi,0)=0x7f800000u;
goto La5e1c9;
La5e121:;
eax=M32(ebp-0x2cu,0);
La5e124:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e174;}
La5e132:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5e159;}
La5e13d:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e15d;}
La5e141:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e15d;}
La5e149:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e15d;}
La5e151:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e15d;}
La5e159:;
eax=0;
goto La5e162;
La5e15d:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e162:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e16e;}
La5e166:;
M32(esi,0)=0xff800000u;
goto La5e1c9;
La5e16e:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5e174:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e1ae;}
La5e182:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e19d;}
La5e189:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e19d;}
La5e191:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e19d;}
La5e199:;
eax=0;
goto La5e1a2;
La5e19d:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e1a2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e1ae;}
La5e1a6:;
M32(esi,0)=0x7fc00000u;
goto La5e1c9;
La5e1ae:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5e1c1)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,0)=(float)ST(0);fp_pop();
La5e1c9:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e203;}
La5e1d1:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e1ec;}
La5e1db:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed04;}
La5e1ec:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa5e1f9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5e203:;
eax=M32(0x40f7ad4u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e222;}
La5e220:;
eax=M32(eax,0);
La5e222:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xa5e22f)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5e236)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);
La5e252:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5e252;}
La5e259:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5e265)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5e35f;}
La5e273:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e2b7;}
La5e284:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e29f;}
La5e28b:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e29f;}
La5e293:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e29f;}
La5e29b:;
eax=0;
goto La5e2a4;
La5e29f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e2a4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e2b4;}
La5e2a8:;
M32(esi,4)=0x7f800000u;
goto La5e35f;
La5e2b4:;
eax=M32(ebp-0x2cu,0);
La5e2b7:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e308;}
La5e2c5:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5e2ec;}
La5e2d0:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e2f0;}
La5e2d4:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e2f0;}
La5e2dc:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e2f0;}
La5e2e4:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e2f0;}
La5e2ec:;
eax=0;
goto La5e2f5;
La5e2f0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e2f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e302;}
La5e2f9:;
M32(esi,4)=0xff800000u;
goto La5e35f;
La5e302:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5e308:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e343;}
La5e316:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e331;}
La5e31d:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e331;}
La5e325:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e331;}
La5e32d:;
eax=0;
goto La5e336;
La5e331:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e336:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e343;}
La5e33a:;
M32(esi,4)=0x7fc00000u;
goto La5e35f;
La5e343:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5e356)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,4)=(float)ST(0);fp_pop();
La5e35f:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e399;}
La5e367:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e382;}
La5e371:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed09;}
La5e382:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa5e38f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5e399:;
eax=M32(0x40f7aa0u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e3b8;}
La5e3b6:;
eax=M32(eax,0);
La5e3b8:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5e3c5)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5e3cc)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);
La5e3e8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5e3e8;}
La5e3ef:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5e3fb)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5e4f5;}
La5e409:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e44d;}
La5e41a:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e435;}
La5e421:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e435;}
La5e429:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e435;}
La5e431:;
eax=0;
goto La5e43a;
La5e435:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e43a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e44a;}
La5e43e:;
M32(esi,8)=0x7f800000u;
goto La5e4f5;
La5e44a:;
eax=M32(ebp-0x2cu,0);
La5e44d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e49e;}
La5e45b:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5e482;}
La5e466:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e486;}
La5e46a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e486;}
La5e472:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e486;}
La5e47a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e486;}
La5e482:;
eax=0;
goto La5e48b;
La5e486:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e48b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e498;}
La5e48f:;
M32(esi,8)=0xff800000u;
goto La5e4f5;
La5e498:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5e49e:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e4d9;}
La5e4ac:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e4c7;}
La5e4b3:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e4c7;}
La5e4bb:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e4c7;}
La5e4c3:;
eax=0;
goto La5e4cc;
La5e4c7:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e4cc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e4d9;}
La5e4d0:;
M32(esi,8)=0x7fc00000u;
goto La5e4f5;
La5e4d9:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5e4ec)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,8)=(float)ST(0);fp_pop();
La5e4f5:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e52f;}
La5e4fd:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e518;}
La5e507:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed0e;}
La5e518:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xa5e525)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5e52f:;
eax=M32(0x40f7b30u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e54e;}
La5e54c:;
eax=M32(eax,0);
La5e54e:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xa5e55b)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5e562)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);

La5e580:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5e580;}
La5e587:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5e593)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5e68d;}
La5e5a1:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e5e5;}
La5e5b2:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e5cd;}
La5e5b9:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e5cd;}
La5e5c1:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e5cd;}
La5e5c9:;
eax=0;
goto La5e5d2;
La5e5cd:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e5d2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e5e2;}
La5e5d6:;
M32(esi,12)=0x7f800000u;
goto La5e68d;
La5e5e2:;
eax=M32(ebp-0x2cu,0);
La5e5e5:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e636;}
La5e5f3:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5e61a;}
La5e5fe:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e61e;}
La5e602:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e61e;}
La5e60a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e61e;}
La5e612:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e61e;}
La5e61a:;
eax=0;
goto La5e623;
La5e61e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e623:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e630;}
La5e627:;
M32(esi,12)=0xff800000u;
goto La5e68d;
La5e630:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5e636:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e671;}
La5e644:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e65f;}
La5e64b:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e65f;}
La5e653:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e65f;}
La5e65b:;
eax=0;
goto La5e664;
La5e65f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e664:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e671;}
La5e668:;
M32(esi,12)=0x7fc00000u;
goto La5e68d;
La5e671:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5e684)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,12)=(float)ST(0);fp_pop();
La5e68d:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e6c7;}
La5e695:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e6b0;}
La5e69f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed13;}
La5e6b0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xa5e6bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5e6c7:;
eax=M32(0x40f7b64u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e6e6;}
La5e6e4:;
eax=M32(eax,0);
La5e6e6:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5e6f3)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5e6fa)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);
La5e716:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5e716;}
La5e71d:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5e729)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5e823;}
La5e737:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e77b;}
La5e748:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e763;}
La5e74f:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e763;}
La5e757:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e763;}
La5e75f:;
eax=0;
goto La5e768;
La5e763:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e768:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e778;}
La5e76c:;
M32(esi,16)=0x7f800000u;
goto La5e823;
La5e778:;
eax=M32(ebp-0x2cu,0);
La5e77b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e7cc;}
La5e789:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5e7b0;}
La5e794:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e7b4;}
La5e798:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e7b4;}
La5e7a0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e7b4;}
La5e7a8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e7b4;}
La5e7b0:;
eax=0;
goto La5e7b9;
La5e7b4:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e7b9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e7c6;}
La5e7bd:;
M32(esi,16)=0xff800000u;
goto La5e823;
La5e7c6:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5e7cc:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e807;}
La5e7da:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e7f5;}
La5e7e1:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e7f5;}
La5e7e9:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e7f5;}
La5e7f1:;
eax=0;
goto La5e7fa;
La5e7f5:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e7fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e807;}
La5e7fe:;
M32(esi,16)=0x7fc00000u;
goto La5e823;
La5e807:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5e81a)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,16)=(float)ST(0);fp_pop();
La5e823:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e85d;}
La5e82b:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e846;}
La5e835:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed18;}
La5e846:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xa5e853)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5e85d:;
eax=M32(0x40f7b68u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e87c;}
La5e87a:;
eax=M32(eax,0);
La5e87c:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xa5e889)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5e890)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);

La5e8b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5e8b0;}
La5e8b7:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5e8c3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5e9bd;}
La5e8d1:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e915;}
La5e8e2:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e8fd;}
La5e8e9:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e8fd;}
La5e8f1:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e8fd;}
La5e8f9:;
eax=0;
goto La5e902;
La5e8fd:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e902:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e912;}
La5e906:;
M32(esi,20)=0x7f800000u;
goto La5e9bd;
La5e912:;
eax=M32(ebp-0x2cu,0);
La5e915:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e966;}
La5e923:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5e94a;}
La5e92e:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e94e;}
La5e932:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e94e;}
La5e93a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e94e;}
La5e942:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e94e;}
La5e94a:;
eax=0;
goto La5e953;
La5e94e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e953:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e960;}
La5e957:;
M32(esi,20)=0xff800000u;
goto La5e9bd;
La5e960:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5e966:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5e9a1;}
La5e974:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e98f;}
La5e97b:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e98f;}
La5e983:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5e98f;}
La5e98b:;
eax=0;
goto La5e994;
La5e98f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5e994:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5e9a1;}
La5e998:;
M32(esi,20)=0x7fc00000u;
goto La5e9bd;
La5e9a1:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5e9b4)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,20)=(float)ST(0);fp_pop();
La5e9bd:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e9f7;}
La5e9c5:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5e9e0;}
La5e9cf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed1d;}
La5e9e0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xa5e9ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5e9f7:;
eax=M32(0x40f7b80u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ea16;}
La5ea14:;
eax=M32(eax,0);
La5ea16:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xa5ea23)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5ea2a)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);
La5ea46:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5ea46;}
La5ea4d:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5ea59)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La5eb53;}
La5ea67:;
edi=M32(ebp-0x28u,0);
edx=(ebp-0x3cu);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5eaab;}
La5ea78:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ea93;}
La5ea7f:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ea93;}
La5ea87:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x46u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5ea93;}
La5ea8f:;
eax=0;
goto La5ea98;
La5ea93:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5ea98:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5eaa8;}
La5ea9c:;
M32(esi,24)=0x7f800000u;
goto La5eb53;
La5eaa8:;
eax=M32(ebp-0x2cu,0);
La5eaab:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5eafc;}
La5eab9:;
eax=M32(edx,0);
edi=0x37b08acu;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5eae0;}
La5eac4:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5eae4;}
La5eac8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5eae4;}
La5ead0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5eae4;}
La5ead8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5eae4;}
La5eae0:;
eax=0;
goto La5eae9;
La5eae4:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5eae9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5eaf6;}
La5eaed:;
M32(esi,24)=0xff800000u;
goto La5eb53;
La5eaf6:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
La5eafc:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
if((ca>=cb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La5eb37;}
La5eb0a:;
eax=M8(edx,0);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5eb25;}
La5eb11:;
eax=M8(edx,1);
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5eb25;}
La5eb19:;
eax=M8(edx,2);
{u8 a=(u8)eax,b=0x4eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La5eb25;}
La5eb21:;
eax=0;
goto La5eb2a;
La5eb25:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La5eb2a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La5eb37;}
La5eb2e:;
M32(esi,24)=0x7fc00000u;
goto La5eb53;
La5eb37:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ecx;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa5eb4a)g_esp=esp;eax=f_26b76cf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x8u;
MF(esi,24)=(float)ST(0);fp_pop();
La5eb53:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5eb8d;}
La5eb5b:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5eb76;}
La5eb65:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed22;}
La5eb76:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xa5eb83)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5eb8d:;
eax=M32(0x40f7ab4u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ebac;}
La5ebaa:;
eax=M32(eax,0);
La5ebac:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xa5ebb9)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5ebc0)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x3cu,0)=0x0u;
ecx=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
edi=(ecx+1);

La5ebe0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5ebe0;}
La5ebe7:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x3cu);
CP(0xa5ebf3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=(esi+28);
ecx=(ebp-0x3cu);
CP(0xa5ebfe)g_esp=esp;eax=f_b73c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ec3b;}
La5ec06:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ec24;}
La5ec13:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed27;}
La5ec24:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xa5ec31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La5ec3b:;
eax=M32(0x40f7b10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ec5a;}
La5ec58:;
eax=M32(eax,0);
La5ec5a:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xa5ec67)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5ec6e)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x54u,0)=0x0u;
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
edi=(ecx+1);

La5ec90:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5ec90;}
La5ec97:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xa5eca3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=(esi+32);
ecx=(ebp-0x54u);
CP(0xa5ecae)g_esp=esp;eax=f_b73c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ece0;}
La5ecb6:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ecd0;}
La5ecc3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ed2c;}
La5ecd0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xa5ecdd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5ece0:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
La5ecf5:;
SG(ebx);SG(edi);CP(0xa5ecfa)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ecfa);
La5ecfa:;
SG(ebx);SG(edi);CP(0xa5ecff)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ecff);
La5ecff:;
SG(ebx);SG(edi);CP(0xa5ed04)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed04);
La5ed04:;
SG(ebx);SG(edi);CP(0xa5ed09)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed09);
La5ed09:;
SG(ebx);SG(edi);CP(0xa5ed0e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed0e);
La5ed0e:;
SG(ebx);SG(edi);CP(0xa5ed13)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed13);
La5ed13:;
SG(ebx);SG(edi);CP(0xa5ed18)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed18);
La5ed18:;
SG(ebx);SG(edi);CP(0xa5ed1d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed1d);
La5ed1d:;
SG(ebx);SG(edi);CP(0xa5ed22)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed22);
La5ed22:;
SG(ebx);SG(edi);CP(0xa5ed27)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed27);
La5ed27:;
SG(ebx);SG(edi);CP(0xa5ed2c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed2c);
La5ed2c:;
SG(ebx);SG(edi);CP(0xa5ed31)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ed31);
}
u32 f_a5ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La5ed40:;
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
esp-=4;M32(esp,0)=0x2710c8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295d548u;
eax=(ebp-0x14u);
esi=edx;
esp-=4;M32(esp,0)=eax;
CP(0xa5ed81)g_esp=esp;eax=f_1b7d220(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xa5ed88)g_esp=esp;eax=f_1b7d300(ecx,0);esp+=4;
edx=eax;
M32(ebp-0x44u,0)=0x0u;
ecx=edx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
edi=(ecx+1);
La5eda8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La5eda8;}
La5edaf:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x44u);
CP(0xa5edbb)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x44u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0xa5edce)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x2cu);
CP(0xa5edd6)g_esp=esp;eax=f_7753b0(ecx,0);esp+=4;edx=RG(edx);
eax=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La5ee02;}
La5eddc:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5edef;}
La5ede4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa5edef)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La5edef:;
x0=MV(ebp-0x2cu,0);
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x1cu,0));
M64(esi,16)=v_lo64(x0);
goto La5ee17;
La5ee02:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ee17;}
La5ee0a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa5ee17)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La5ee17:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ee50;}
La5ee26:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La5ee40;}
La5ee33:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La5ee65;}
La5ee40:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa5ee4d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La5ee50:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La5ee65:;
SG(ebx);SG(edi);CP(0xa5ee6a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa5ee6a);
}

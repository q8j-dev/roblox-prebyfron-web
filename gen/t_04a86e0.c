#include "web.h"
u32 f_46c110(u32,u32);
u32 f_46c120(u32,u32);
u32 f_46dcd0(u32,u32);
u32 f_46f960(u32,u32);
u32 f_46fc40(u32,u32);
u32 f_46ff00(u32,u32);
u32 f_46ff20(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_4a86e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L4a86e0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x2ccu;
eax=M32(esp,740);
M32(esp,48)=eax;
ecx=M32(esp,744);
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
M32(esp,480)=ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&0xfffffff0u;
M32(esp,208)=edx;
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,416)=esi;
if(((i32)fa<=(i32)fb)){ebx=esi;}
eax=ebp;
M32(esp,448)=ebp;
ebx=ebx-ebp;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x4u;
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=ebx,b=0xffffffefu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffffff0u;
if(((i32)fa>(i32)fb)){eax=ebx;}
esi=0;
M32(esp,128)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(esp,16)=edx;
if(((i32)fr>0)){esi=edx;}
edi=(eax+16);
M32(esp,96)=edi;
eax=(eax*4+64);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,20)=edx;
eax=edi;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ebp=eax;
{u32 b=M32(esp,20),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,20)=edx;
edi=esi;
{u32 n=29;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esp,64)=edi;
edx=M32(esp,96);
edi=edi*edx;
M32(esp,464)=esi;
eax=(esi*8);
M32(esp,240)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+edi;
esi=edx;
{u32 n=1,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
edi=M32(esp,20);
{u32 n=31,b=edi,a=ebp,r;r=(u32)((((u64)b<<32)|a)>>n);ebp=r;}
esi=esi|edi;
esi=esi|ebp;
edx=edx|edi;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=esi,a=edx;u32 r=a|b;edx=r;fr=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ecx,0))<<8);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esi=M32(esp,736);
M32(esp,8)=esi;
esi=M32(ecx,4);
M32(esp,92)=esi;
edi=M32(ecx,8);
M32(esp,188)=edi;
edi=M32(ecx,12);
M32(esp,184)=edi;
edi=M32(ecx,24);
M32(esp,544)=edi;
ebp=M32(ecx,28);
edi=M32(ecx,32);
M32(esp,124)=edi;
esi=M32(ecx,48);
M32(esp,160)=esi;
edi=M32(ecx,52);
M32(esp,12)=edi;
edi=M32(ecx,56);
M32(esp,60)=edi;
edi=M32(ecx,60);
M32(esp,180)=edi;
edi=M32(ecx,64);
M32(esp,176)=edi;
edi=M32(ecx,68);
M32(esp,296)=edi;
esi=M32(ecx,92);
M32(esp,96)=esi;
esi=M32(ecx,96);
M32(esp,320)=esi;
edi=M32(ecx,100);
M32(esp,20)=edi;
edi=M32(ecx,108);
M32(esp,560)=edi;
esi=M32(ecx,116);
M32(esp,28)=esi;
esi=ebx;
M32(esp,496)=ebx;
esi=(ebx+16);
M32(esp,352)=esi;
esi=M32(esp,48);
{u32 a=M32(ecx,36),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,592)=(u8)(edx>>8);
M32(esp,40)=ebp;
if(((i32)fa<=(i32)fb)){goto L4a9994;}
L4a88ac:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4aab38;}
L4a88b4:;
edx=M32(ecx,72);
M32(esp,608)=edx;
edx=M32(ecx,76);
M32(esp,44)=edx;
edx=M32(ecx,80);
M32(esp,512)=edx;
ecx=M32(ecx,88);
M32(esp,640)=ecx;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4a88e6)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4aab88;}
L4a88f1:;
ecx=eax;
eax=M32(esp,480);
edx=(eax+15);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,400)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebp=M32(esp,208);
M32(esp,144)=ecx;
if(((i32)fr<=0)){goto L4a8bbe;}
L4a891d:;
eax=M32(esp,40);
{u32 t=(esp+120),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,96);
esi=esi+M32(esp,160);
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,304)=eax;
eax=0x1u;
eax=eax-esi;
M32(esp,36)=eax;
eax=M32(esp,320);
edx=eax;
edx=edx-esi;
M32(esp,56)=edx;
eax=eax+eax;
eax=eax-esi;
M32(esp,320)=eax;
eax=M32(esp,16);
eax=eax*M32(esp,352);
eax=(ecx+eax*4);
ecx=M32(esp,448);
ecx=(ecx*4);
edx=0x30u;
edx=edx-ecx;
M32(esp,32)=edx;
ecx=M32(esp,496);
ecx=(ecx*4+64);
edi=0;
ebx=ebp;
M32(esp,52)=ecx;

L4a89a0:;
esi=M32(esp,416);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
M32(esp,192)=ebx;
if(((i32)fa<=(i32)fb)){edx=ebx;}
M32(esp,88)=edi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebp;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=esi;}
{u32 a=M32(esp,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4a8b9b;}
L4a89d1:;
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
edi=M32(esp,28);
esi=M32(esp,304);
x3=v_d(M32(edi+esi*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,336)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,272)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,256)=x5;
x3=S_mulps(x3,x0);
MV(esp,240)=x3;
esi=M32(esp,36);
x3=v_d(M32(edi+esi*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,64)=x1;
x2=S_mulps(x2,x3);
MV(esp,160)=x2;
x4=S_mulps(x4,x3);
MV(esp,96)=x4;
x3=S_mulps(x3,x0);
esi=M32(esp,32);
ebx=(esi+edx*4);
ebp=M32(esp,16);
edx=M32(esp,120);
esi=M32(esp,320);
x0=v_d(M32(edi+esi*4,0));
M32(esp,224)=x0[0];
x0=v_d(M32(edi+esi*4,4));
M32(esp,384)=x0[0];
esi=M32(esp,144);
edi=M32(esp,56);
ecx=M32(esp,28);
x2=v_d(M32(ecx+edi*4,0));
edi=M32(esp,56);
ecx=M32(esp,28);
x0=v_d(M32(ecx+edi*4,4));
ecx=M32(esp,52);
M32(esp,368)=x0[0];

L4a8af0:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)edx);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,224)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,336);
x7=S_addps(x7,x6);
x4=MV(esp,272);
x4=S_addps(x4,x6);
x5=MV(esp,256);
x5=S_addps(x5,x6);
x0=MV(esp,240);
x6=S_addps(x6,x0);
MV(esi+ebx-0x30u,0)=x6;
MV(esi+ebx-0x20u,0)=x5;
MV(esi+ebx-0x10u,0)=x4;
MV(esi+ebx,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,368)));
x1=S_addss(x1,v_d(M32(esp,384)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,64);
x4=S_addps(x4,x1);
x5=MV(esp,160);
x5=S_addps(x5,x1);
x6=MV(esp,96);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(eax+ebx-0x30u,0)=x1;
MV(eax+ebx-0x20u,0)=x6;
MV(eax+ebx-0x10u,0)=x5;
MV(eax+ebx,0)=x4;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+ecx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!((i32)fr==0)){goto L4a8af0;}
L4a8b9b:;
edi=M32(esp,88);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=M32(esp,192);
ebx=ebx+0x10u;
{u32 a=edi,b=M32(esp,400);u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,208);
if((fa!=fb)){goto L4a89a0;}
L4a8bbe:;
edx=M32(esp,12);
eax=M32(esp,448);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
ecx=0;
eax=M32(esp,24);
M32(esp,12)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,256)=eax;
if(!((i32)(fa-fb)<0)){ecx=eax;}
eax=ecx;
esi=M32(esp,464);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4aab99;}
L4a8bfd:;
eax=(eax*4+2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4a8c0e)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,528)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4aab77;}
L4a8c20:;
{u32 a=M32(esp,480),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4a8ddc;}
L4a8c2e:;
ecx=M32(esp,16);
eax=ecx;
eax=eax*M32(esp,256);
edx=M32(esp,12);
eax=eax-edx;
M32(esp,240)=eax;
eax=M32(esp,24);
esi=(eax+eax);
eax=(edx+edx);
esi=esi-eax;
M32(esp,96)=esi;
edx=0x10u;
edx=edx-eax;
M32(esp,336)=edx;
eax=M32(esp,352);
eax=eax*ecx;
ecx=M32(esp,144);
eax=(ecx+eax*4);
ecx=M32(esp,448);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x30u;
edx=edx-ecx;
M32(esp,272)=edx;
ecx=M32(esp,496);
ecx=(ecx*4+64);
M32(esp,160)=ecx;
ecx=0;
esi=M32(esp,144);


L4a8cc0:;
M32(esp,64)=ecx;
ecx=M32(esp,416);
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,208)=ebp;
if(((i32)fa<=(i32)fb)){ecx=ebp;}
{u32 a=M32(esp,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4a8dc0;}
L4a8ce5:;
edx=M32(esp,240);
ebx=(edx+ecx);
edx=M32(esp,336);
edx=(edx+ecx*2);
edi=M32(esp,272);
ecx=(edi+ecx*4);
ebp=M32(esp,528);
edi=M32(esp,16);

L4a8d10:;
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
MV(ebp+edx-0x10u,0)=x0;
MV(ebp+edx,0)=x2;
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
MV(ebp+ebx*2,0)=x0;
MV(ebp+ebx*2,16)=x2;
ebp=ebp+M32(esp,96);
ecx=ecx+M32(esp,160);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L4a8d10;}
L4a8dc0:;
ecx=M32(esp,64);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebp=M32(esp,208);
ebp=ebp+0x10u;
{u32 a=ecx,b=M32(esp,400);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4a8cc0;}
L4a8ddc:;
{u32 t=M32(esp,144);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4a8dec)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=M32(esp,48);
ecx=M32(esp,40);
eax=(ecx+eax*4);
ebx=M32(esp,16);
ebx=ebx*M32(esp,256);
eax=eax*M32(esp,124);
ecx=M32(esp,544);
ecx=(eax+ecx*4);
edx=M32(esp,512);
eax=(eax+edx*4);
edx=M32(esp,296);
ecx=ecx-edx;
eax=eax-edx;
x0=v_d(M32(esp,60));
x0=S_pshufd(x0,x0,0);
MV(esp,512)=x0;
x0=v_d(M32(esp,92));
x7=S_pshufd(x7,x0,0);
x0=v_d(M32(esp,188));
x0=S_pshufd(x0,x0,0);
MV(esp,256)=x0;
esi=M32(esp,180);
x0=v_d(esi);
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
ebp=M32(esp,560);
ecx=(ecx+ebp+48);
M32(esp,352)=ecx;
edx=M32(esp,24);
edx=edx+edx;
eax=(eax+ebp+3);
M32(esp,624)=eax;
ebp=(edx+ebx*2);
ecx=M32(esp,12);
ecx=ecx+ecx;
ebp=ebp-ecx;
edx=edx-ecx;
edi=M32(esp,44);
edi=edi+edi;
eax=(edi+ebx*2);
eax=eax-ecx;
edi=edi-ecx;
ecx=M32(esp,60);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,12)=ecx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,448)=x0;
ecx=(esi-0x1u);
M32(esp,48)=ecx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,464)=x0;
ecx=M8(esp,592);
M32(esp,240)=ecx;
x5=v_d(ecx);
x0=(V){0,0,0,0};
x5=S_pshufb(x5,x0);
x0=v_d(M32(esp,184));
x0=S_pshufd(x0,x0,0);
MV(esp,496)=x0;
esi=M32(esp,176);
x0=v_d(esi);
x0=S_pshufd(x0,x0,0);
MV(esp,480)=x0;
ecx=0x1u;
ecx=ecx-esi;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,560)=x0;
ecx=0x2u;
ecx=ecx-esi;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,416)=x0;
ecx=0x3u;
ecx=ecx-esi;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,544)=x0;
ebp=ebp+0xfffffff0u;
ecx=M32(esp,608);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,44)=ecx;
ecx=M32(esp,528);
eax=(eax+ecx-0x2u);
ecx=(edi+ecx-0x2u);
M32(esp,24)=edx;
esi=(edx-0x10u);
edx=M32(esp,352);
edi=0;
x2=MV(0x29490d0u,0);
MV(esp,160)=x7;
MV(esp,128)=x5;

L4a8fd0:;
M32(esp,192)=ebp;
M32(esp,32)=esi;
M32(esp,656)=edi;
M32(esp,36)=ecx;
M32(esp,304)=eax;
ecx=M32(esp,528);
M32(esp,352)=edx;
M32(esp,208)=edx;
eax=M32(esp,640);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,20);
if(((i32)fr<=0)){goto L4a9857;}
L4a9019:;

L4a9020:;
x3=MV(esp,512);
eax=M32(esp,32);
x0=MV(ecx+eax-0x10u,0);
x1=MV(ecx+eax,0);
M32(esp,28)=ecx;
x1=S_pshufb(x1,x2);
x0=S_pshufb(x0,x2);
x2=S_pshufd(x2,x0,78);
x2=S_pmovsxwd(x2,x2);
MV(esp,384)=x2;
x4=S_pmovsxwd(x4,x0);
x0=S_pshufd(x0,x1,78);
x5=S_pmovsxwd(x5,x1);
x2=x3;
x1=S_pmovsxwd(x1,x0);
MV(esp,224)=x1;
x2=S_pcmpgtd(x2,x5);
MV(esp,320)=x5;
x0=x3;
x0=S_pcmpgtd(x0,x1);
x6=x3;
MV(esp,144)=x4;
x6=S_pcmpgtd(x6,x4);
x1=x3;
x2=S_packssdw(x2,x0);
x3=MV(esp,384);
x1=S_pcmpgtd(x1,x3);
x6=S_packssdw(x6,x1);
x1=x7;
x1=S_pcmpgtd(x1,x5);
x0=x7;
x2=S_packsswb(x2,x6);
x5=MV(esp,224);
x0=S_pcmpgtd(x0,x5);
x1=S_packssdw(x1,x0);
x0=x7;
x0=S_pcmpgtd(x0,x4);
x7=S_pcmpgtd(x7,x3);
x0=S_packssdw(x0,x7);
eax=M32(esp,192);
x6=MV(ecx+eax,0);
x6=S_pshufb(x6,MV(0x29490d0u,0));
x1=S_packsswb(x1,x0);
x0=S_pshufd(x0,x6,78);
x7=S_pmovsxwd(x7,x0);
x3=S_pmovsxwd(x3,x6);
MV(esp,368)=x3;
x4=MV(esp,256);
x0=x4;
x0=S_pcmpgtd(x0,x3);
x5=x4;
x5=S_pcmpgtd(x5,x7);
x6=x7;
MV(esp,272)=x7;
x0=S_packssdw(x0,x5);
x5=MV(ecx+eax-0x10u,0);
x5=S_pshufb(x5,MV(0x29490d0u,0));
x7=S_pshufd(x7,x5,78);
x3=S_pmovsxwd(x3,x7);
x7=S_pmovsxwd(x7,x5);
MV(esp,96)=x7;
x5=x4;
x5=S_pcmpgtd(x5,x7);
x7=x4;
MV(esp,64)=x3;
x7=S_pcmpgtd(x7,x3);
x5=S_packssdw(x5,x7);
x0=S_packsswb(x0,x5);
x0=S_por(x0,x1);
x5=MV(esp,576);
x7=x5;
x1=MV(esp,368);
x7=S_pcmpgtd(x7,x1);
x1=x5;
x1=S_pcmpgtd(x1,x6);
x7=S_packssdw(x7,x1);
x1=x5;
x4=MV(esp,96);
x1=S_pcmpgtd(x1,x4);
x5=S_pcmpgtd(x5,x3);
x1=S_packssdw(x1,x5);
x5=S_pcmpeqd(x5,x5);
x2=S_pxor(x2,x5);
x0=S_por(x0,x2);
x7=S_packsswb(x7,x1);
x7=S_pxor(x7,x5);
x7=S_por(x7,x0);
MV(esp,336)=x7;
x2=MV(esp,448);
x1=MV(esp,144);
x1=S_pminsd(x1,x2);
x0=MV(esp,160);
x1=S_pmaxsd(x1,x0);
x6=MV(esp,464);
x4=S_pminsd(x4,x6);
x3=MV(esp,256);
x4=S_pmaxsd(x4,x3);
x1=S_pslld(x1,0x2ull);
x5=MV(esp,496);
x4=S_pmulld(x4,x5);
x4=S_paddd(x4,x1);
MV(esp,96)=x4;
x1=MV(esp,320);
x1=S_pminsd(x1,x2);
x3=MV(esp,224);
x3=S_pminsd(x3,x2);
x7=MV(esp,384);
x7=S_pminsd(x7,x2);
x0=MV(esp,160);
x1=S_pmaxsd(x1,x0);
x0=MV(esp,160);
x3=S_pmaxsd(x3,x0);
x0=MV(esp,160);
x7=S_pmaxsd(x7,x0);
x1=S_pslld(x1,0x2ull);
x4=MV(esp,368);
x4=S_pminsd(x4,x6);
x2=MV(esp,272);
x2=S_pminsd(x2,x6);
x7=S_pslld(x7,0x2ull);
x0=MV(esp,64);
x0=S_pminsd(x0,x6);
x6=MV(esp,256);
x4=S_pmaxsd(x4,x6);
x2=S_pmaxsd(x2,x6);
x3=S_pslld(x3,0x2ull);
x0=S_pmaxsd(x0,x6);
x0=S_pmulld(x0,x5);
x2=S_pmulld(x2,x5);
x0=S_paddd(x0,x7);
MV(esp,64)=x0;
x2=S_paddd(x2,x3);
x4=S_pmulld(x4,x5);
x4=S_paddd(x4,x1);
x6=x4;
x0=x2;
x3=x2;
MV(esp,272)=x2;
x1=x4;
x4=MV(esp,480);
x0=S_psubd(x0,x4);
x1=S_psubd(x1,x4);
ebp=x1[0];
ebx=x1[1];
edi=x1[2];
edx=x1[3];
M32(esp,224)=x0[1];
x1=x6;
x5=MV(esp,560);
x1=S_paddd(x1,x5);
ebp=M8(esi+ebp,0);
eax=x1[0];
ecx=x1[1];
x7=v_d(ebp);
ebp=x1[2];
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(esi+ebx,0);(V)t;});
ebx=x1[3];
eax=M8(esi+eax,0);
x2=v_d(eax);
eax=x0[2];
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(esi+ecx,0);(V)t;});
M32(esp,384)=x0[3];
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(esi+edi,0);(V)t;});
edi=x0[0];
x0=x3;
x0=S_paddd(x0,x5);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(esi+ebp,0);(V)t;});
ebp=x0[1];
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(esi+edx,0);(V)t;});
edx=x0[2];
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(esi+ebx,0);(V)t;});
ebx=x0[3];
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(esi+edi,0);(V)t;});
edi=x0[0];
x1=MV(esp,96);
x0=x1;
x0=S_psubd(x0,x4);
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(esi+edi,0);(V)t;});
edi=x0[1];
ecx=M32(esp,224);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x0[2];
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(esi+ebp,0);(V)t;});
ebp=x0[3];
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[0];
x3=MV(esp,64);
x0=x3;
x0=S_psubd(x0,x4);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(esi+edx,0);(V)t;});
M32(esp,368)=x0[1];
edx=M32(esp,384);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(esi+edx,0);(V)t;});
M32(esp,224)=x0[2];
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(esi+ebx,0);(V)t;});
ebx=x0[3];
x7=({v16u8 t=(v16u8)x7;t[8]=(u8)M8(esi+eax,0);(V)t;});
x1=S_paddd(x1,x5);
eax=x1[0];
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[0];
x4=MV(esp,336);
x4=S_psllw(x4,0x7ull);
x7=({v16u8 t=(v16u8)x7;t[9]=(u8)M8(esi+edi,0);(V)t;});
edi=x1[1];
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(esi+edi,0);(V)t;});
edi=x1[2];
x7=({v16u8 t=(v16u8)x7;t[10]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x1[3];
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(esi+edi,0);(V)t;});
x3=S_paddd(x3,x5);
edi=x3[0];
x7=({v16u8 t=(v16u8)x7;t[11]=(u8)M8(esi+ebp,0);(V)t;});
ebp=x3[1];
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x3[2];
x7=({v16u8 t=(v16u8)x7;t[12]=(u8)M8(esi+eax,0);(V)t;});
eax=x3[3];
edx=M32(esp,368);
x7=({v16u8 t=(v16u8)x7;t[13]=(u8)M8(esi+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(esi+edi,0);(V)t;});
x0=x6;
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(esi+ebp,0);(V)t;});
x1=MV(esp,416);
x0=S_paddd(x0,x1);
ebp=x0[0];
edx=M32(esp,224);
x7=({v16u8 t=(v16u8)x7;t[14]=(u8)M8(esi+edx,0);(V)t;});
edx=x0[1];
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(esi+ecx,0);(V)t;});
M32(esp,384)=x0[2];
x7=({v16u8 t=(v16u8)x7;t[15]=(u8)M8(esi+ebx,0);(V)t;});
M32(esp,224)=x0[3];
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(esi+eax,0);(V)t;});
ebp=M8(esi+ebp,0);
x5=MV(esp,544);
x1=x6;
x1=S_paddd(x1,x5);
x0=x4;
MV(esp,336)=x4;
x3=MV(esp,128);
x7=S_pblendvb(x7,x3,x0);
edi=x1[1];
x2=S_pblendvb(x2,x3,x0);
ebx=x1[0];
ecx=x1[2];
x0=x1;
x1=v_d(ebp);
M32(esp,88)=x0[3];
x6=MV(esp,416);
x4=MV(esp,272);
x0=x4;
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(esi+edx,0);(V)t;});
x0=S_paddd(x0,x6);
edx=x0[0];
ebp=x0[1];
M32(esp,400)=x0[2];
M32(esp,368)=x0[3];
x0=MV(esp,96);
x0=S_paddd(x0,x6);
ebx=M8(esi+ebx,0);
M32(esp,56)=x0[1];
M32(esp,144)=x0[2];
M32(esp,320)=x0[3];
eax=x0[0];
x3=v_d(ebx);
ebx=M32(esp,384);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(esi+ebx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(esi+edi,0);(V)t;});
edi=M32(esp,224);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(esi+edi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(esi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(esi+edx,0);(V)t;});
ecx=M32(esp,88);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(esi+ecx,0);(V)t;});
x4=S_paddd(x4,x5);
ecx=x4[0];
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(esi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(esi+ebp,0);(V)t;});
ecx=x4[1];
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x4[2];
edx=M32(esp,400);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(esi+edx,0);(V)t;});
edx=x4[3];
x4=MV(esp,64);
x0=x4;
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(esi+ecx,0);(V)t;});
x0=S_paddd(x0,x6);
edi=x0[0];
ecx=M32(esp,368);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(esi+ecx,0);(V)t;});
M32(esp,272)=x0[1];
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(esi+edx,0);(V)t;});
edx=x0[2];
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esi+eax,0);(V)t;});
x6=MV(esp,96);
x6=S_paddd(x6,x5);
eax=x6[0];
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[3];
ecx=M32(esp,56);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(esi+ecx,0);(V)t;});
ebx=x6[1];
ecx=M32(esp,144);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(esi+ecx,0);(V)t;});
ebp=x6[2];
ecx=M32(esp,320);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(esi+ecx,0);(V)t;});
M32(esp,96)=x6[3];
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(esi+edi,0);(V)t;});
x0=x4;
x0=S_paddd(x0,x5);
edi=x0[0];
ecx=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x0[1];
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(esi+edx,0);(V)t;});
edx=x0[2];
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[3];
x0=MV(esp,336);
x4=MV(esp,128);
x1=S_pblendvb(x1,x4,x0);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(esi+ebx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(esi+ebp,0);(V)t;});
ebx=M32(esp,96);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(esi+ebx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(esi+edi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(esi+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(esi+edx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(esi+eax,0);(V)t;});
x3=S_pblendvb(x3,x4,x0);
x0=x7;
x0=S_punpcklbw(x0,x1);
x7=S_punpckhbw(x7,x1);
x1=x2;
x1=S_punpcklbw(x1,x3);
x2=S_punpckhbw(x2,x3);
x3=x7;
x3=S_punpckhbw(x3,x2);
x7=S_punpcklbw(x7,x2);
x2=x0;
x2=S_punpckhbw(x2,x1);
x0=S_punpcklbw(x0,x1);
eax=M32(esp,208);
MV(eax-0x30u,0)=x0;
MV(eax-0x20u,0)=x2;
x2=MV(0x29490d0u,0);
MV(eax-0x10u,0)=x7;
x7=MV(esp,160);
MV(eax,0)=x3;
eax=eax+0x40u;
M32(esp,208)=eax;
ecx=M32(esp,28);
ecx=ecx+0xffffffe0u;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L4a9020;}
L4a9857:;
{u32 a=M32(esp,608),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,92);
ebp=M32(esp,60);
if(((i32)fa<=(i32)fb)){goto L4a993f;}
L4a986d:;
esi=0;
ecx=M32(esp,624);

L4a9880:;
eax=M32(esp,36);
edx=(u32)(i32)(i16)M16(eax+esi*2,0);
eax=M32(esp,304);
edi=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
if(((i32)fa<=(i32)fb)){edx=M32(esp,12);}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|(u8)ebx)<<8);
ebp=M32(esp,188);
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,180),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa<=(i32)fb)){edi=M32(esp,48);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(ebx>>8));
ebx=M32(esp,92);
{u32 a=edi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ebp;}
ebp=M32(esp,60);
edi=edi*M32(esp,184);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ebx;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-M32(esp,176);
edx=edx+edi;
edi=M32(esp,20);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M8(edi+edx,0);
if(!((i8)fr==0)){eax=M32(esp,240);}
M8(ecx-0x3u,0)=(u8)eax;
eax=M8(edi+edx,1);
if(!((i8)fr==0)){eax=M32(esp,240);}
M8(ecx-0x2u,0)=(u8)eax;
eax=M8(edi+edx,2);
if(!((i8)fr==0)){eax=M32(esp,240);}
M8(ecx-0x1u,0)=(u8)eax;
eax=M8(edi+edx,3);
edx=M32(esp,240);
if(!((i8)fr==0)){eax=edx;}
M8(ecx,0)=(u8)eax;
eax=M32(esp,44);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4a9880;}
L4a993f:;
edi=M32(esp,656);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,124);
edx=M32(esp,352);
edx=edx+ecx;
eax=M32(esp,24);
ebp=M32(esp,192);
ebp=ebp+eax;
esi=M32(esp,32);
esi=esi+eax;
{u32 t=(esp+624),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,304);
ebx=ebx+eax;
ecx=M32(esp,36);
ecx=ecx+eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if((fa!=fb)){goto L4a8fd0;}
L4a9988:;
{u32 t=M32(esp,528);esp-=4;M32(esp,0)=t;}
goto L4aab1d;
L4a9994:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4aab38;}
L4a999c:;
esi=M32(ecx,16);
ecx=M32(ecx,84);
M32(esp,56)=ecx;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4a99b3)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,144)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4aab9d;}
L4a99c5:;
M32(esp,88)=esi;
eax=M32(esp,480);
ecx=(eax+15);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,400)=ecx;
{u32 t=(esp+120),b=ebp;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebp=M32(esp,208);
if(((i32)fr<=0)){goto L4a9ca1;}
L4a99f0:;
ecx=M32(esp,160);
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(esp,96);
eax=eax-edx;
M32(esp,36)=eax;
edx=edx+ecx;
eax=0x1u;
eax=eax-edx;
M32(esp,32)=eax;
eax=M32(esp,320);
ecx=eax;
ecx=ecx-edx;
M32(esp,52)=ecx;
eax=eax+eax;
eax=eax-edx;
M32(esp,320)=eax;
eax=M32(esp,16);
eax=eax*M32(esp,352);
ecx=M32(esp,144);
ecx=(ecx+eax*4);
eax=M32(esp,448);
eax=(eax*4);
edx=0x30u;
edx=edx-eax;
M32(esp,512)=edx;
eax=M32(esp,496);
esi=(eax*4+64);
edi=0;
eax=ebp;
M32(esp,576)=esi;

L4a9a80:;
ebx=M32(esp,416);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ebx;
M32(esp,304)=eax;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(esp,192)=edi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebp;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebx;}
{u32 a=M32(esp,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,144);
if(((i32)fa<=(i32)fb)){goto L4a9c7b;}
L4a9abb:;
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
edi=M32(esp,28);
ebx=M32(esp,36);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,336)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,272)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,256)=x5;
x3=S_mulps(x3,x0);
MV(esp,240)=x3;
ebx=M32(esp,32);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,64)=x1;
x2=S_mulps(x2,x3);
MV(esp,160)=x2;
x4=S_mulps(x4,x3);
MV(esp,96)=x4;
x3=S_mulps(x3,x0);
esi=M32(esp,512);
ebx=(esi+edx*4);
ebp=M32(esp,16);
edx=M32(esp,120);
esi=M32(esp,320);
x0=v_d(M32(edi+esi*4,0));
M32(esp,224)=x0[0];
x0=v_d(M32(edi+esi*4,4));
M32(esp,384)=x0[0];
esi=M32(esp,52);
x2=v_d(M32(edi+esi*4,0));
x0=v_d(M32(edi+esi*4,4));
M32(esp,368)=x0[0];
esi=M32(esp,576);


L4a9bd0:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)edx);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,224)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,336);
x7=S_addps(x7,x6);
x4=MV(esp,272);
x4=S_addps(x4,x6);
x5=MV(esp,256);
x5=S_addps(x5,x6);
x0=MV(esp,240);
x6=S_addps(x6,x0);
MV(eax+ebx-0x30u,0)=x6;
MV(eax+ebx-0x20u,0)=x5;
MV(eax+ebx-0x10u,0)=x4;
MV(eax+ebx,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,368)));
x1=S_addss(x1,v_d(M32(esp,384)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,64);
x4=S_addps(x4,x1);
x5=MV(esp,160);
x5=S_addps(x5,x1);
x6=MV(esp,96);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(ecx+ebx-0x30u,0)=x1;
MV(ecx+ebx-0x20u,0)=x6;
MV(ecx+ebx-0x10u,0)=x5;
MV(ecx+ebx,0)=x4;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+esi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!((i32)fr==0)){goto L4a9bd0;}
L4a9c7b:;
edi=M32(esp,192);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esp,304);
eax=eax+0x10u;
{u32 a=edi,b=M32(esp,400);u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,208);
if((fa!=fb)){goto L4a9a80;}
L4a9ca1:;
eax=M32(esp,12);
ecx=M32(esp,448);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=0;
edx=M32(esp,24);
M32(esp,12)=eax;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esp,436)=edx;
if(!((i32)(fa-fb)<0)){ecx=edx;}
eax=ecx;
edi=M32(esp,464);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4aabac;}
L4a9ce0:;
eax=(eax*4+2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4a9cf1)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,464)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4aab77;}
L4a9d03:;
eax=M32(esp,436);
eax=eax*M32(esp,16);
M32(esp,44)=eax;
{u32 a=M32(esp,480),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4a9eba;}
L4a9d21:;
eax=M32(esp,44);
ecx=M32(esp,12);
eax=eax-ecx;
M32(esp,240)=eax;
eax=M32(esp,24);
edx=(eax+eax);
eax=(ecx+ecx);
edx=edx-eax;
M32(esp,96)=edx;
ecx=0x10u;
ecx=ecx-eax;
M32(esp,336)=ecx;
eax=M32(esp,352);
eax=eax*M32(esp,16);
ecx=M32(esp,144);
eax=(ecx+eax*4);
ecx=M32(esp,448);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x30u;
edx=edx-ecx;
M32(esp,272)=edx;
ecx=M32(esp,496);
ecx=(ecx*4+64);
M32(esp,160)=ecx;
ecx=0;
esi=M32(esp,144);

L4a9da0:;
M32(esp,64)=ecx;
ecx=M32(esp,416);
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,208)=ebp;
if(((i32)fa<=(i32)fb)){ecx=ebp;}
{u32 a=M32(esp,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4a9e9e;}
L4a9dc5:;
edx=M32(esp,240);
ebx=(edx+ecx);
edx=M32(esp,336);
ebp=(edx+ecx*2);
edx=M32(esp,272);
ecx=(edx+ecx*4);
edx=M32(esp,464);
edi=M32(esp,16);

L4a9df0:;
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
edx=edx+M32(esp,96);
ecx=ecx+M32(esp,160);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L4a9df0;}
L4a9e9e:;
ecx=M32(esp,64);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebp=M32(esp,208);
ebp=ebp+0x10u;
{u32 a=ecx,b=M32(esp,400);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4a9da0;}
L4a9eba:;
{u32 t=M32(esp,144);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4a9eca)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,88);
if(((i32)fa<=(i32)fb)){goto L4aab16;}
L4a9edf:;
eax=M32(esp,60);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,528)=x0;
x0=v_d(M32(esp,92));
x0=S_pshufd(x0,x0,0);
MV(esp,320)=x0;
x0=v_d(M32(esp,188));
x0=S_pshufd(x0,x0,0);
MV(esp,144)=x0;
ecx=M32(esp,180);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,352)=x0;
eax=(eax-0x1u);
M32(esp,240)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,624)=x0;
eax=(ecx-0x1u);
M32(esp,336)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,656)=x0;
eax=M8(esp,592);
M32(esp,272)=eax;
x1=v_d(eax);
x0=(V){0,0,0,0};
x1=S_pshufb(x1,x0);
MV(esp,400)=x1;
x0=v_d(M32(esp,184));
x0=S_pshufd(x0,x0,0);
MV(esp,608)=x0;
ecx=M32(esp,176);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,640)=x0;
eax=0x1u;
eax=eax-ecx;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,592)=x0;
eax=0x2u;
eax=eax-ecx;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,688)=x0;
eax=0x3u;
eax=eax-ecx;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,672)=x0;
eax=M32(esp,48);
ecx=M32(esp,40);
eax=(ecx+eax*4);
eax=eax*M32(esp,124);
ecx=M32(esp,544);
eax=(eax+ecx*4);
eax=eax-M32(esp,296);
ecx=M32(esp,560);
eax=(eax+ecx+3);
M32(esp,40)=eax;
ecx=M32(esp,24);
ecx=ecx+ecx;
eax=M32(esp,44);
eax=(ecx+eax*2);
edx=M32(esp,12);
edx=edx+edx;
eax=eax-edx;
edi=M32(esp,464);
eax=(eax+edi-0x2u);
M32(esp,444)=eax;
ecx=ecx-edx;
M32(esp,24)=ecx;
eax=(ecx+edi-0x2u);
M32(esp,440)=eax;
M32(esp,300)=0x0u;
goto L4aa0c7;
L4aa090:;
ecx=M32(esp,300);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,40);
eax=eax+M32(esp,124);
M32(esp,40)=eax;
eax=M32(esp,24);
{u32 t=(esp+444),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+440),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,300)=ecx;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4aab16;}
L4aa0c7:;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4aa090;}
L4aa0ce:;
eax=M32(esp,120);
ecx=M32(esp,300);
eax=eax+ecx;
eax=eax*M32(esp,124);
eax=eax-M32(esp,296);
M32(esp,496)=eax;
eax=M32(esp,436);
ecx=ecx*eax;
ecx=ecx+eax;
M32(esp,480)=ecx;
eax=0;
edx=M32(esp,440);
ecx=M32(esp,444);
edi=M32(esp,40);
M32(esp,28)=edi;
edi=esi;
goto L4aa9fa;
L4aa120:;
ecx=M32(esp,480);
ecx=ecx-eax;
esi=eax;
eax=M32(esp,464);
x0=MV(eax+ecx*2-0x20u,0);
x1=MV(eax+ecx*2-0x10u,0);
x5=MV(0x29490d0u,0);
x1=S_pshufb(x1,x5);
x0=S_pshufb(x0,x5);
ecx=ecx+M32(esp,44);
x2=S_pshufd(x2,x0,78);
x7=S_pmovsxwd(x7,x2);
x5=S_pmovsxwd(x5,x0);
x0=S_pshufd(x0,x1,78);
x3=S_pmovsxwd(x3,x0);
x1=S_pmovsxwd(x1,x1);
x4=MV(esp,528);
x0=x4;
x0=S_pcmpgtd(x0,x1);
x6=x1;
MV(esp,192)=x1;
x1=x4;
x1=S_pcmpgtd(x1,x3);
MV(esp,304)=x3;
x0=S_packssdw(x0,x1);
x1=x4;
x1=S_pcmpgtd(x1,x5);
MV(esp,128)=x5;
x4=S_pcmpgtd(x4,x7);
x2=x7;
MV(esp,208)=x7;
x1=S_packssdw(x1,x4);
x0=S_packsswb(x0,x1);
x7=MV(esp,320);
x1=x7;
x1=S_pcmpgtd(x1,x6);
x4=x7;
x4=S_pcmpgtd(x4,x3);
x1=S_packssdw(x1,x4);
x4=x7;
x4=S_pcmpgtd(x4,x5);
x6=x7;
x6=S_pcmpgtd(x6,x2);
x4=S_packssdw(x4,x6);
x6=MV(eax+ecx*2-0x10u,0);
x5=MV(0x29490d0u,0);
x6=S_pshufb(x6,x5);
x2=S_pcmpeqd(x2,x2);
x0=S_pxor(x0,x2);
x1=S_packsswb(x1,x4);
x1=S_por(x1,x0);
x0=S_pshufd(x0,x6,78);
x7=S_pmovsxwd(x7,x0);
x2=S_pmovsxwd(x2,x6);
x3=MV(esp,144);
x0=x3;
x0=S_pcmpgtd(x0,x2);
x4=x2;
MV(esp,416)=x2;
x6=x3;
x6=S_pcmpgtd(x6,x7);
MV(esp,64)=x7;
x0=S_packssdw(x0,x6);
x6=MV(eax+ecx*2-0x20u,0);
x6=S_pshufb(x6,x5);
x5=S_pshufd(x5,x6,78);
x2=S_pmovsxwd(x2,x5);
MV(esp,224)=x2;
x2=S_pmovsxwd(x2,x6);
MV(esp,256)=x2;
x5=x3;
x5=S_pcmpgtd(x5,x2);
x6=x3;
x3=MV(esp,224);
x6=S_pcmpgtd(x6,x3);
x5=S_packssdw(x5,x6);
x0=S_packsswb(x0,x5);
x0=S_por(x0,x1);
x5=MV(esp,352);
x2=x5;
x2=S_pcmpgtd(x2,x4);
x1=x5;
x1=S_pcmpgtd(x1,x7);
x2=S_packssdw(x2,x1);
x1=x5;
x4=MV(esp,256);
x1=S_pcmpgtd(x1,x4);
x5=S_pcmpgtd(x5,x3);
x4=x3;
x1=S_packssdw(x1,x5);
x2=S_packsswb(x2,x1);
x1=S_pcmpeqd(x1,x1);
x2=S_pxor(x2,x1);
x2=S_por(x2,x0);
x7=MV(esp,624);
x0=MV(esp,208);
x0=S_pminsd(x0,x7);
x1=MV(esp,320);
x0=S_pmaxsd(x0,x1);
x0=S_pslld(x0,0x2ull);
x3=MV(esp,656);
x5=x4;
x5=S_pminsd(x5,x3);
x1=MV(esp,144);
x5=S_pmaxsd(x5,x1);
x1=MV(esp,608);
x5=S_pmulld(x5,x1);
x5=S_paddd(x5,x0);
MV(esp,224)=x5;
x2=S_psllw(x2,0x7ull);
MV(esp,208)=x2;
x4=MV(esp,192);
x4=S_pminsd(x4,x7);
x6=MV(esp,304);
x6=S_pminsd(x6,x7);
x0=MV(esp,128);
x0=S_pminsd(x0,x7);
x7=MV(esp,320);
x4=S_pmaxsd(x4,x7);
x6=S_pmaxsd(x6,x7);
x0=S_pmaxsd(x0,x7);
x0=S_pslld(x0,0x2ull);
MV(esp,128)=x0;
x6=S_pslld(x6,0x2ull);
x4=S_pslld(x4,0x2ull);
x2=MV(esp,416);
x2=S_pminsd(x2,x3);
x7=MV(esp,64);
x7=S_pminsd(x7,x3);
x0=MV(esp,256);
x0=S_pminsd(x0,x3);
x3=MV(esp,144);
x2=S_pmaxsd(x2,x3);
x7=S_pmaxsd(x7,x3);
x0=S_pmaxsd(x0,x3);
x0=S_pmulld(x0,x1);
x3=MV(esp,128);
x0=S_paddd(x0,x3);
MV(esp,256)=x0;
x7=S_pmulld(x7,x1);
x7=S_paddd(x7,x6);
MV(esp,64)=x7;
x2=S_pmulld(x2,x1);
x2=S_paddd(x2,x4);
x4=x2;
x0=x5;
x3=MV(esp,640);
x0=S_psubd(x0,x3);
x1=x7;
x1=S_psubd(x1,x3);
MV(esp,416)=x2;
x2=S_psubd(x2,x3);
ecx=x2[0];
edi=x2[1];
ebx=x2[2];
M32(esp,192)=x2[3];
M32(esp,128)=x1[1];
edx=x1[2];
eax=M32(esp,20);
ecx=M8(eax+ecx,0);
x7=v_d(ecx);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(eax+edi,0);(V)t;});
ecx=x1[0];
edi=x1[3];
x5=MV(esp,256);
x1=x5;
x1=S_psubd(x1,x3);
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(eax+ebx,0);(V)t;});
ebp=x1[1];
ebx=M32(esp,192);
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(eax+ebx,0);(V)t;});
M32(esp,192)=x1[2];
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(eax+ecx,0);(V)t;});
M32(esp,304)=x1[3];
ecx=M32(esp,128);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(eax+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(eax+edx,0);(V)t;});
ecx=x1[0];
ebx=x0[0];
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(eax+edi,0);(V)t;});
edi=x0[1];
x7=({v16u8 t=(v16u8)x7;t[8]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x0[2];
x7=({v16u8 t=(v16u8)x7;t[9]=(u8)M8(eax+ebp,0);(V)t;});
ebp=x0[3];
edx=M32(esp,192);
x7=({v16u8 t=(v16u8)x7;t[10]=(u8)M8(eax+edx,0);(V)t;});
edx=M32(esp,304);
x7=({v16u8 t=(v16u8)x7;t[11]=(u8)M8(eax+edx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[12]=(u8)M8(eax+ebx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[13]=(u8)M8(eax+edi,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[14]=(u8)M8(eax+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[15]=(u8)M8(eax+ebp,0);(V)t;});
x0=MV(esp,208);
x1=MV(esp,400);
x7=S_pblendvb(x7,x1,x0);
x6=MV(esp,64);
x3=MV(esp,592);
x6=S_paddd(x6,x3);
x1=x4;
x1=S_paddd(x1,x3);
ecx=x1[1];
edi=x1[2];
ebx=x1[3];
ebp=x1[0];
M32(esp,128)=x6[0];
edx=x6[1];
ebp=M8(eax+ebp,0);
x2=v_d(ebp);
M32(esp,192)=x6[2];
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(eax+ecx,0);(V)t;});
M32(esp,304)=x6[3];
x1=x5;
x4=x5;
x1=S_paddd(x1,x3);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(eax+edi,0);(V)t;});
edi=x1[0];
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(eax+ebx,0);(V)t;});
ebx=x1[1];
ecx=M32(esp,128);
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(eax+ecx,0);(V)t;});
ebp=x1[2];
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(eax+edx,0);(V)t;});
M32(esp,128)=x1[3];
x5=MV(esp,224);
x1=x5;
x1=S_paddd(x1,x3);
ecx=M32(esp,192);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x1[0];
edx=M32(esp,304);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(eax+edx,0);(V)t;});
M32(esp,192)=x1[1];
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(eax+edi,0);(V)t;});
edi=x1[2];
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(eax+ebx,0);(V)t;});
ebx=x1[3];
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(eax+ebp,0);(V)t;});
edx=M32(esp,128);
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(eax+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,192);
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(eax+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(eax+edi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(eax+ebx,0);(V)t;});
x1=MV(esp,400);
x2=S_pblendvb(x2,x1,x0);
x6=MV(esp,416);
x0=x6;
x1=MV(esp,688);
x0=S_paddd(x0,x1);
ecx=x0[0];
edi=x0[1];
ebx=x0[2];
ebp=x0[3];
x0=MV(esp,64);
x0=S_paddd(x0,x1);
M32(esp,48)=x0[0];
M32(esp,448)=x0[1];
M32(esp,12)=x0[2];
M32(esp,512)=x0[3];
x4=S_paddd(x4,x1);
M32(esp,52)=x4[0];
M32(esp,32)=x4[1];
M32(esp,304)=x4[2];
M32(esp,192)=x4[3];
x5=S_paddd(x5,x1);
ecx=M8(eax+ecx,0);
M32(esp,36)=x5[1];
M32(esp,128)=x5[2];
M32(esp,576)=x5[0];
edx=x5[3];
x3=v_d(ecx);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(eax+edi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(eax+ebx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(eax+ebp,0);(V)t;});
ecx=M32(esp,48);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,448);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,12);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,512);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,52);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,32);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,304);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,192);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,576);
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,36);
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,128);
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(eax+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(eax+edx,0);(V)t;});
x0=MV(esp,208);
x5=MV(esp,400);
x3=S_pblendvb(x3,x5,x0);
x0=MV(esp,672);
x1=MV(esp,64);
x1=S_paddd(x1,x0);
x6=S_paddd(x6,x0);
ecx=x6[1];
edi=x6[2];
ebx=x6[3];
ebp=x6[0];
M32(esp,64)=x1[0];
edx=x1[1];
ebp=M8(eax+ebp,0);
x4=v_d(ebp);
ebp=x1[2];
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(eax+ecx,0);(V)t;});
M32(esp,128)=x1[3];
x1=MV(esp,256);
x1=S_paddd(x1,x0);
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(eax+edi,0);(V)t;});
edi=x1[0];
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(eax+ebx,0);(V)t;});
ebx=x1[1];
ecx=M32(esp,64);
x4=({v16u8 t=(v16u8)x4;t[4]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x1[2];
x4=({v16u8 t=(v16u8)x4;t[5]=(u8)M8(eax+edx,0);(V)t;});
M32(esp,64)=x1[3];
x1=MV(esp,224);
x1=S_paddd(x1,x0);
x4=({v16u8 t=(v16u8)x4;t[6]=(u8)M8(eax+ebp,0);(V)t;});
ebp=x1[0];
edx=M32(esp,128);
x4=({v16u8 t=(v16u8)x4;t[7]=(u8)M8(eax+edx,0);(V)t;});
edx=x1[1];
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(eax+edi,0);(V)t;});
edi=x1[2];
x4=({v16u8 t=(v16u8)x4;t[9]=(u8)M8(eax+ebx,0);(V)t;});
ebx=x1[3];
x4=({v16u8 t=(v16u8)x4;t[10]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,64);
x4=({v16u8 t=(v16u8)x4;t[11]=(u8)M8(eax+ecx,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[12]=(u8)M8(eax+ebp,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[13]=(u8)M8(eax+edx,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[14]=(u8)M8(eax+edi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[15]=(u8)M8(eax+ebx,0);(V)t;});
x0=MV(esp,208);
x4=S_pblendvb(x4,x5,x0);
x0=x7;
x0=S_punpcklbw(x0,x3);
x7=S_punpckhbw(x7,x3);
x1=x2;
x1=S_punpcklbw(x1,x4);
x2=S_punpckhbw(x2,x4);
x3=x7;
x3=S_punpckhbw(x3,x2);
x7=S_punpcklbw(x7,x2);
x2=x0;
x2=S_punpckhbw(x2,x1);
x0=S_punpcklbw(x0,x1);
esi=esi+M32(esp,544);
eax=M32(esp,496);
ecx=(eax+esi*4);
eax=M32(esp,560);
MV(eax+ecx,0)=x0;
MV(eax+ecx,16)=x2;
MV(eax+ecx,32)=x7;
MV(eax+ecx,48)=x3;
L4aa9c4:;
eax=M32(esp,384);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,368);
edi=edi+0xfffffff0u;
{u32 t=(esp+28),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,96);
ecx=ecx+0xffffffe0u;
edx=M32(esp,160);
edx=edx+0xffffffe0u;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,88);
if((fa==fb)){goto L4aa090;}
L4aa9fa:;
M32(esp,160)=edx;
M32(esp,96)=ecx;
{u32 a=edi,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x10u;
M32(esp,368)=edi;
if(((i32)fa<(i32)fb)){ecx=edi;}
M32(esp,384)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax+16);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4aa120;}
L4aaa2c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,92);
ebx=M32(esp,60);
M32(esp,64)=ecx;
if(((i32)fa<=(i32)fb)){goto L4aa9c4;}
L4aaa40:;
{u32 t=(esp+64);u32 a=M32(t,0);u32 r=0-a;M32(t,0)=r;}
esi=0;
ebp=M32(esp,28);

L4aaa50:;
eax=M32(esp,160);
edi=(u32)(i32)(i16)M16(eax+esi*2,0);
eax=M32(esp,96);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
if(((i32)fa<=(i32)fb)){edi=M32(esp,240);}
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
ebx=M32(esp,188);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,180),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa<=(i32)fb)){eax=M32(esp,336);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)(edx>>8));
edx=M32(esp,92);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
ebx=M32(esp,60);
eax=eax*M32(esp,184);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi-M32(esp,176);
edi=edi+eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,20);
eax=M8(eax+edi,0);
ecx=M32(esp,272);
if(!((i8)fr==0)){eax=ecx;}
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(esp,20);
eax=M8(eax+edi,1);
if(!((i8)fr==0)){eax=ecx;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esp,20);
eax=M8(eax+edi,2);
if(!((i8)fr==0)){eax=ecx;}
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esp,20);
eax=M8(eax+edi,3);
if(!((i8)fr==0)){eax=ecx;}
M8(ebp,0)=(u8)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
ebp=ebp+0x4u;
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4aaa50;}
L4aab11:;
goto L4aa9c4;
L4aab16:;
{u32 t=M32(esp,464);esp-=4;M32(esp,0)=t;}
L4aab1d:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4aab26)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L4aab29:;
esi=0;
L4aab2b:;
eax=esi;
esp=esp+0x2ccu;
L4aab33:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4aab38:;
ecx=0;
eax=M32(esp,352);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
esi=M32(esp,64);
esi=esi*ecx;
eax=M32(esp,240);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2959be0u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0x4aab6f)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2e4u;
goto L4aab33;
L4aab77:;
eax=M32(esp,8);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4aab83)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L4aabd4;
L4aab88:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
CP(0x4aab91)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2d0u;
goto L4aab33;
L4aab99:;
eax=esi;
goto L4aabae;
L4aab9d:;
esp=esp+0x2ccu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
L4aabac:;
eax=edi;
L4aabae:;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2959c20u;
eax=M32(esp,28);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4aabd1)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L4aabd4:;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4aab29;}
L4aabde:;
{u32 t=M32(esp,144);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x4aabeb)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L4aab2b;
}
u32 f_4aac00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L4aac00:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x29cu;
eax=M32(esp,692);
M32(esp,464)=eax;
ecx=M32(esp,696);
ebp=0;
esi=M32(ecx,20);
edi=M32(ecx,40);
M32(esp,24)=edi;
edx=(eax*4);
eax=edx;
M32(esp,104)=edx;
esi=esi-edx;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x4u;
if(((i32)fa<(i32)fb)){edx=esi;}
{u32 a=edi,b=0xffffffdfu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffffffe0u;
if(((i32)fa>(i32)fb)){eax=edi;}
M32(esp,80)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(esp,20)=edx;
if(((i32)fr>0)){ebp=edx;}
edi=(eax+32);
M32(esp,32)=edi;
eax=(eax*4+128);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
esi=edx;
eax=edi;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
ebx=eax;
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=ebp;
{u32 n=29;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,160)=esi;
edx=M32(esp,32);
esi=esi*edx;
M32(esp,48)=ebp;
eax=(ebp*8);
M32(esp,144)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+esi;
esi=edx;
{u32 n=1,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=31,b=edi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
esi=esi|edi;
esi=esi|ebx;
edx=edx|edi;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=esi,a=edx;u32 r=a|b;edx=r;fr=r;}
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
M8(esp,496)=(u8)edx;
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esi=M32(esp,688);
M32(esp,8)=esi;
edi=M32(ecx,4);
M32(esp,220)=edi;
esi=M32(ecx,8);
M32(esp,216)=esi;
esi=M32(ecx,12);
M32(esp,212)=esi;
edi=M32(ecx,16);
M32(esp,56)=edi;
edi=M32(ecx,24);
M32(esp,448)=edi;
esi=M32(ecx,28);
edi=M32(ecx,32);
M32(esp,108)=edi;
edi=M32(ecx,44);
M32(esp,16)=edi;
edi=M32(ecx,48);
M32(esp,32)=edi;
edi=M32(ecx,52);
M32(esp,12)=edi;
edi=M32(ecx,56);
M32(esp,208)=edi;
edi=M32(ecx,60);
M32(esp,204)=edi;
edi=M32(ecx,64);
M32(esp,200)=edi;
edi=M32(ecx,68);
M32(esp,276)=edi;
edi=M32(ecx,88);
M32(esp,52)=edi;
ebx=M32(ecx,92);
edi=M32(ecx,96);
M32(esp,240)=edi;
edi=M32(ecx,100);
M32(esp,196)=edi;
edi=M32(ecx,108);
M32(esp,528)=edi;
edi=M32(ecx,116);
M32(esp,224)=edi;
edi=M32(esp,24);
edi=edi+0x20u;
ebp=M32(esp,464);
{u32 a=M32(ecx,36),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,76)=esi;
M32(esp,400)=edi;
if(((i32)fa<=(i32)fb)){goto L4abe4e;}
L4aad9e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4ad014;}
L4aada6:;
edx=M32(ecx,72);
M32(esp,192)=edx;
edx=M32(ecx,76);
M32(esp,560)=edx;
edx=M32(ecx,80);
M32(esp,544)=edx;
ecx=M32(ecx,84);
M32(esp,72)=ecx;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4aadd8)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,176)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ad01d;}
L4aadea:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ab0c9;}
L4aadf5:;
eax=M32(esp,76);
{u32 t=(esp+104),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+M32(esp,32);
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,320)=eax;
eax=0x1u;
eax=eax-ebx;
M32(esp,28)=eax;
esi=M32(esp,240);
eax=esi;
eax=eax-ebx;
M32(esp,336)=eax;
esi=esi+esi;
esi=esi-ebx;
M32(esp,240)=esi;
eax=M32(esp,56);
eax=eax+0xfffffff0u;
M32(esp,68)=eax;
eax=M32(esp,20);
eax=eax*M32(esp,400);
ecx=M32(esp,176);
ecx=(ecx+eax*4);
eax=M32(esp,52);
eax=(eax*4);
edx=0x70u;
edx=edx-eax;
M32(esp,64)=edx;
eax=M32(esp,24);
eax=(eax*4+128);
M32(esp,432)=eax;
edi=0;
ebx=0;


L4aae90:;
esi=M32(esp,68);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
M32(esp,416)=edi;
if(((i32)fa<=(i32)fb)){eax=edi;}
M32(esp,256)=ebx;
edi=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=esi;}
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,176);
if(((i32)fa<=(i32)fb)){goto L4ab0ad;}
L4aaec5:;
edi=edi+M32(esp,448);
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
edi=M32(esp,224);
ebx=M32(esp,320);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,112)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,304)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,288)=x5;
x3=S_mulps(x3,x0);
MV(esp,128)=x3;
ebx=M32(esp,28);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,144)=x1;
x2=S_mulps(x2,x3);
MV(esp,160)=x2;
x4=S_mulps(x4,x3);
MV(esp,32)=x4;
x3=S_mulps(x3,x0);
ebx=M32(esp,64);
ebp=(ebx+eax*4);
eax=M32(esp,20);
ebx=M32(esp,104);
edi=M32(esp,240);
edx=M32(esp,224);
x0=v_d(M32(edx+edi*4,0));
M32(esp,368)=x0[0];
edx=M32(esp,224);
x0=v_d(M32(edx+edi*4,4));
M32(esp,352)=x0[0];
edi=M32(esp,336);
edx=M32(esp,224);
x2=v_d(M32(edx+edi*4,0));
edi=M32(esp,336);
edx=M32(esp,224);
x0=v_d(M32(edx+edi*4,4));
M32(esp,60)=x0[0];


L4ab000:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)ebx);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,368)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,112);
x7=S_addps(x7,x6);
x4=MV(esp,304);
x4=S_addps(x4,x6);
x5=MV(esp,288);
x5=S_addps(x5,x6);
x0=MV(esp,128);
x6=S_addps(x6,x0);
MV(esi+ebp-0x30u,0)=x6;
MV(esi+ebp-0x20u,0)=x5;
MV(esi+ebp-0x10u,0)=x4;
MV(esi+ebp,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,60)));
x1=S_addss(x1,v_d(M32(esp,352)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,144);
x4=S_addps(x4,x1);
x5=MV(esp,160);
x5=S_addps(x5,x1);
x6=MV(esp,32);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(ecx+ebp-0x30u,0)=x1;
MV(ecx+ebp-0x20u,0)=x6;
MV(ecx+ebp-0x10u,0)=x5;
MV(ecx+ebp,0)=x4;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebp=ebp+M32(esp,432);
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4ab000;}
L4ab0ad:;
ebx=M32(esp,256);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(esp,416);
edi=edi+0x10u;
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4aae90;}
L4ab0c9:;
ecx=M32(esp,12);
{u32 a=ecx,b=0xffffffefu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffffff0u;
if(((i32)fa>(i32)fb)){eax=ecx;}
edi=(eax+16);
esi=edi;
eax=(eax+eax+32);
M32(esp,32)=eax;
ebx=M32(esp,48);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebp=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
{u32 b=ebp,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebp=edx;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0x80000000u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4acfbd;}
L4ab118:;
{u32 n=31,b=ebp,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=ebp;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|ebp;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4acfbd;}
L4ab12b:;
eax=eax|0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4ab138)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,512)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4acfed;}
L4ab14a:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,400);
if(((i32)fa<=(i32)fb)){goto L4ab2eb;}
L4ab15c:;
eax=M32(esp,12);
edi=(eax+16);
ecx=M32(esp,20);
edi=edi*ecx;
edx=M32(esp,52);
edi=edi-edx;
M32(esp,112)=edi;
{u32 t=(esp+56),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax+eax+32);
M32(esp,32)=eax;
eax=(edx+edx);
edi=0x30u;
edi=edi-eax;
M32(esp,304)=edi;
esi=esi*ecx;
eax=M32(esp,176);
ebx=(eax+esi*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0x70u;
eax=eax-edx;
M32(esp,288)=eax;
eax=M32(esp,24);
eax=(eax*4+128);
M32(esp,160)=eax;
ecx=0;
eax=0;
esi=M32(esp,176);

L4ab1d0:;
M32(esp,128)=eax;
eax=M32(esp,56);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,144)=ecx;
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ab2cf;}
L4ab1f2:;
ecx=M32(esp,112);
ebp=(ecx+eax);
ecx=M32(esp,304);
edx=(ecx+eax*2);
ecx=M32(esp,288);
ecx=(ecx+eax*4);
eax=M32(esp,512);
edi=M32(esp,20);

L4ab220:;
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
MV(eax+edx-0x10u,0)=x0;
MV(eax+edx,0)=x2;
x0=MV(ebx+ecx-0x30u,0);
x1=MV(ebx+ecx-0x20u,0);
x2=MV(ebx+ecx-0x10u,0);
x3=MV(ebx+ecx,0);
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
MV(eax+ebp*2,32)=x0;
MV(eax+ebp*2,48)=x2;
eax=eax+M32(esp,32);
ecx=ecx+M32(esp,160);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L4ab220;}
L4ab2cf:;
eax=M32(esp,128);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,144);
ecx=ecx+0x10u;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ab1d0;}
L4ab2eb:;
{u32 t=M32(esp,176);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4ab2fb)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=M32(esp,464);
ecx=M32(esp,76);
edx=(ecx+eax*4);
eax=M32(esp,12);
eax=eax+0x10u;
ebx=M32(esp,20);
ebx=ebx*eax;
edx=edx*M32(esp,108);
eax=M32(esp,448);
ecx=(edx+eax*4);
eax=M32(esp,72);
esi=(edx+eax*4);
eax=M32(esp,276);
ecx=ecx-eax;
esi=esi-eax;
eax=M32(esp,208);
x0=v_d(eax);
x3=S_pshufd(x3,x0,0);
x0=v_d(M32(esp,220));
x0=S_pshufd(x0,x0,0);
MV(esp,432)=x0;
x0=v_d(M32(esp,216));
x0=S_pshufd(x0,x0,0);
MV(esp,304)=x0;
edx=M32(esp,204);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,448)=x0;
edi=M32(esp,528);
ecx=ecx+edi;
esi=(esi+edi+3);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,48)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,400)=x0;
eax=(edx-0x1u);
M32(esp,76)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,528)=x0;
eax=M8(esp,496);
M32(esp,72)=eax;
x6=v_d(eax);
x0=(V){0,0,0,0};
x6=S_pshufb(x6,x0);
x5=x6;
x0=v_d(M32(esp,212));
x0=S_pshufd(x0,x0,0);
MV(esp,640)=x0;
eax=M32(esp,200);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,624)=x0;
edi=0x1u;
edi=edi-eax;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
MV(esp,608)=x0;
edi=0x2u;
edi=edi-eax;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
MV(esp,592)=x0;
edi=0x3u;
edi=edi-eax;
x0=v_d(edi);
x7=S_pshufd(x7,x0,0);
ebp=M32(esp,560);
edi=(ebp+ebp);
edi=(edi+ebx*2);
eax=M32(esp,512);
edx=(eax+ebx*2);
ebx=M32(esp,12);
ebx=(ebx+ebx+32);
M32(esp,576)=ebx;
edi=(eax+edi+32);
ebx=(eax+ebp*2+32);
ebp=0;
M32(esp,28)=eax;
MV(esp,464)=x3;
MV(esp,288)=x6;
MV(esp,368)=x7;

L4ab4b0:;
M32(esp,496)=ebp;
M32(esp,60)=ebx;
M32(esp,24)=edi;
M32(esp,64)=esi;
{u32 a=M32(esp,544),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,196);
edi=M32(esp,28);
M32(esp,68)=ecx;
M32(esp,12)=edx;
if(((i32)fa<=(i32)fb)){goto L4abd2b;}
L4ab4e4:;
eax=0x10u;
ebx=M32(esp,544);
M32(esp,52)=ebx;
M32(esp,28)=edi;

L4ab500:;
x7=MV(esp,432);
x0=MV(edi+eax-0x10u,0);
x1=MV(edi+eax,0);
M32(esp,224)=eax;
x2=S_pshufd(x2,x1,78);
x2=S_pmovsxwd(x2,x2);
MV(esp,144)=x2;
x4=S_pmovsxwd(x4,x1);
x1=S_pshufd(x1,x0,78);
x5=S_pmovsxwd(x5,x1);
x0=S_pmovsxwd(x0,x0);
x2=x3;
x2=S_pcmpgtd(x2,x0);
x6=x0;
MV(esp,128)=x0;
x0=x3;
x0=S_pcmpgtd(x0,x5);
MV(esp,80)=x5;
x2=S_packssdw(x2,x0);
x0=x3;
x0=S_pcmpgtd(x0,x4);
MV(esp,240)=x4;
x1=x3;
x3=MV(esp,144);
x1=S_pcmpgtd(x1,x3);
x0=S_packssdw(x0,x1);
x2=S_packsswb(x2,x0);
x1=x7;
x1=S_pcmpgtd(x1,x6);
x0=x7;
x0=S_pcmpgtd(x0,x5);
x1=S_packssdw(x1,x0);
x0=x7;
x0=S_pcmpgtd(x0,x4);
x7=S_pcmpgtd(x7,x3);
x0=S_packssdw(x0,x7);
x7=MV(edx+eax-0x10u,0);
x1=S_packsswb(x1,x0);
x0=S_pshufd(x0,x7,78);
x4=S_pmovsxwd(x4,x0);
MV(esp,32)=x4;
x3=S_pmovsxwd(x3,x7);
MV(esp,160)=x3;
x5=MV(esp,304);
x0=x5;
x0=S_pcmpgtd(x0,x3);
x6=x5;
x6=S_pcmpgtd(x6,x4);
x0=S_packssdw(x0,x6);
x6=MV(edx+eax,0);
x4=S_pshufd(x4,x6,78);
x3=S_pmovsxwd(x3,x4);
x7=S_pmovsxwd(x7,x6);
x4=x5;
x4=S_pcmpgtd(x4,x7);
MV(esp,112)=x7;
x6=x5;
x6=S_pcmpgtd(x6,x3);
x4=S_packssdw(x4,x6);
x0=S_packsswb(x0,x4);
x0=S_por(x0,x1);
x5=S_pcmpeqd(x5,x5);
x2=S_pxor(x2,x5);
x0=S_por(x0,x2);
x2=MV(esp,448);
x6=x2;
x1=MV(esp,160);
x6=S_pcmpgtd(x6,x1);
x1=x2;
x4=MV(esp,32);
x1=S_pcmpgtd(x1,x4);
x6=S_packssdw(x6,x1);
x1=x2;
x1=S_pcmpgtd(x1,x7);
x2=S_pcmpgtd(x2,x3);
x4=x3;
x1=S_packssdw(x1,x2);
x6=S_packsswb(x6,x1);
x6=S_pxor(x6,x5);
x6=S_por(x6,x0);
x3=MV(esp,400);
x0=MV(esp,144);
x0=S_pminsd(x0,x3);
x7=MV(esp,432);
x0=S_pmaxsd(x0,x7);
x0=S_pslld(x0,0x2ull);
x1=MV(esp,528);
x4=S_pminsd(x4,x1);
x2=MV(esp,304);
x4=S_pmaxsd(x4,x2);
x2=MV(esp,640);
x4=S_pmulld(x4,x2);
x4=S_paddd(x4,x0);
MV(esp,352)=x4;
x6=S_psllw(x6,0x7ull);
MV(esp,144)=x6;
x5=MV(esp,128);
x5=S_pminsd(x5,x3);
x6=MV(esp,80);
x6=S_pminsd(x6,x3);
x0=MV(esp,240);
x0=S_pminsd(x0,x3);
x3=x7;
x5=S_pmaxsd(x5,x7);
x6=S_pmaxsd(x6,x7);
x0=S_pmaxsd(x0,x7);
x0=S_pslld(x0,0x2ull);
x3=x0;
x6=S_pslld(x6,0x2ull);
x0=x6;
x5=S_pslld(x5,0x2ull);
MV(esp,128)=x5;
x7=MV(esp,160);
x7=S_pminsd(x7,x1);
x5=MV(esp,32);
x5=S_pminsd(x5,x1);
x6=MV(esp,112);
x6=S_pminsd(x6,x1);
x1=MV(esp,304);
x7=S_pmaxsd(x7,x1);
x5=S_pmaxsd(x5,x1);
x6=S_pmaxsd(x6,x1);
x6=S_pmulld(x6,x2);
x6=S_paddd(x6,x3);
x5=S_pmulld(x5,x2);
x5=S_paddd(x5,x0);
x7=S_pmulld(x7,x2);
x0=MV(esp,128);
x7=S_paddd(x7,x0);
x0=x4;
x3=MV(esp,624);
x0=S_psubd(x0,x3);
x1=x5;
MV(esp,32)=x5;
x1=S_psubd(x1,x3);
x2=x7;
MV(esp,160)=x7;
x2=S_psubd(x2,x3);
ebp=x2[0];
edx=x2[1];
eax=x2[2];
ecx=x2[3];
edi=x1[1];
ebx=x1[2];
M32(esp,128)=x1[3];
ebp=M8(esi+ebp,0);
x4=v_d(ebp);
ebp=x1[0];
x1=x6;
x1=S_psubd(x1,x3);
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(esi+edx,0);(V)t;});
edx=x1[1];
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(esi+eax,0);(V)t;});
M32(esp,80)=x1[2];
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x1[3];
x4=({v16u8 t=(v16u8)x4;t[4]=(u8)M8(esi+ebp,0);(V)t;});
ebp=x1[0];
x4=({v16u8 t=(v16u8)x4;t[5]=(u8)M8(esi+edi,0);(V)t;});
edi=x0[0];
x4=({v16u8 t=(v16u8)x4;t[6]=(u8)M8(esi+ebx,0);(V)t;});
ebx=x0[1];
eax=M32(esp,128);
x4=({v16u8 t=(v16u8)x4;t[7]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[2];
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(esi+ebp,0);(V)t;});
ebp=x0[3];
x4=({v16u8 t=(v16u8)x4;t[9]=(u8)M8(esi+edx,0);(V)t;});
edx=M32(esp,80);
x4=({v16u8 t=(v16u8)x4;t[10]=(u8)M8(esi+edx,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[11]=(u8)M8(esi+ecx,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[12]=(u8)M8(esi+edi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[13]=(u8)M8(esi+ebx,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[14]=(u8)M8(esi+eax,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[15]=(u8)M8(esi+ebp,0);(V)t;});
x0=MV(esp,144);
x1=MV(esp,288);
x4=S_pblendvb(x4,x1,x0);
x0=x5;
x3=MV(esp,608);
x0=S_paddd(x0,x3);
x7=S_paddd(x7,x3);
eax=x7[1];
ecx=x7[2];
edx=x7[3];
edi=x7[0];
ebx=x0[0];
ebp=x0[1];
M32(esp,128)=x0[2];
edi=M8(esi+edi,0);
x2=v_d(edi);
M32(esp,80)=x0[3];
x0=x6;
x7=x6;
MV(esp,112)=x6;
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(esi+eax,0);(V)t;});
x0=S_paddd(x0,x3);
eax=x0[0];
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x0[1];
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(esi+edx,0);(V)t;});
edx=x0[2];
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(esi+ebx,0);(V)t;});
M32(esp,240)=x0[3];
x5=MV(esp,352);
x0=x5;
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(esi+ebp,0);(V)t;});
x0=S_paddd(x0,x3);
ebp=x0[0];
edi=M32(esp,128);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(esi+edi,0);(V)t;});
edi=x0[1];
ebx=M32(esp,80);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(esi+ebx,0);(V)t;});
ebx=x0[2];
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[3];
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(esi+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(esi+edx,0);(V)t;});
ecx=M32(esp,240);
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(esi+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(esi+ebp,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(esi+edi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(esi+ebx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(esi+eax,0);(V)t;});
x6=MV(esp,144);
x0=x6;
x1=MV(esp,288);
x2=S_pblendvb(x2,x1,x0);
x0=MV(esp,160);
x1=MV(esp,592);
x0=S_paddd(x0,x1);
eax=x0[0];
ecx=x0[1];
edx=x0[2];
edi=x0[3];
x0=MV(esp,32);
x0=S_paddd(x0,x1);
ebx=x0[0];
ebp=x0[1];
M32(esp,320)=x0[2];
M32(esp,56)=x0[3];
x7=S_paddd(x7,x1);
M32(esp,16)=x7[0];
M32(esp,416)=x7[1];
M32(esp,176)=x7[2];
M32(esp,240)=x7[3];
x5=S_paddd(x5,x1);
eax=M8(esi+eax,0);
M32(esp,336)=x5[1];
M32(esp,80)=x5[2];
M32(esp,256)=x5[0];
M32(esp,128)=x5[3];
x3=v_d(eax);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(esi+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(esi+edx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(esi+edi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(esi+ebx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(esi+ebp,0);(V)t;});
eax=M32(esp,320);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,56);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,16);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,416);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,176);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,240);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,256);
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,336);
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,80);
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,128);
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(esi+eax,0);(V)t;});
x0=x6;
x5=MV(esp,288);
x3=S_pblendvb(x3,x5,x0);
x0=MV(esp,368);
x1=MV(esp,32);
x1=S_paddd(x1,x0);
x0=MV(esp,368);
x6=MV(esp,160);
x6=S_paddd(x6,x0);
eax=x6[1];
ecx=x6[2];
edx=x6[3];
edi=x6[0];
x7=MV(esp,368);
x0=x1;
ebx=x1[0];
ebp=x1[1];
M32(esp,32)=x1[2];
edi=M8(esi+edi,0);
x1=v_d(edi);
edi=x0[3];
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(esi+eax,0);(V)t;});
x0=MV(esp,112);
x0=S_paddd(x0,x7);
M32(esp,160)=x0[0];
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x0[1];
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(esi+edx,0);(V)t;});
edx=x0[2];
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(esi+ebx,0);(V)t;});
ebx=x0[3];
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(esi+ebp,0);(V)t;});
x0=MV(esp,352);
x0=S_paddd(x0,x7);
ebp=x0[0];
eax=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(esi+eax,0);(V)t;});
M32(esp,32)=x0[1];
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(esi+edi,0);(V)t;});
edi=x0[2];
eax=M32(esp,160);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[3];
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(esi+ecx,0);(V)t;});
ecx=M32(esp,68);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(esi+edx,0);(V)t;});
edx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(esi+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(esi+ebp,0);(V)t;});
ebx=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(esi+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(esi+edi,0);(V)t;});
edi=M32(esp,28);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(esi+eax,0);(V)t;});
x0=MV(esp,144);
x6=x5;
x1=S_pblendvb(x1,x5,x0);
x0=x4;
x0=S_punpcklbw(x0,x3);
x4=S_punpckhbw(x4,x3);
x3=x2;
x3=S_punpcklbw(x3,x1);
x2=S_punpckhbw(x2,x1);
x1=x4;
x1=S_punpckhbw(x1,x2);
x4=S_punpcklbw(x4,x2);
x2=x0;
x2=S_punpckhbw(x2,x3);
x0=S_punpcklbw(x0,x3);
eax=M32(esp,224);
MV(ecx+eax*2-0x20u,0)=x0;
MV(ecx+eax*2-0x10u,0)=x2;
MV(ecx+eax*2,0)=x4;
x3=MV(esp,464);
MV(ecx+eax*2,16)=x1;
eax=eax+0x20u;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L4ab500;}
L4abd2b:;
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,60);
if(((i32)fa<=(i32)fb)){goto L4abe04;}
L4abd3d:;
edi=0;

L4abd40:;
eax=M32(esp,60);
ebx=(u32)(i32)(i16)M16(eax+edi*2,0);
eax=M32(esp,24);
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
esi=M32(esp,220);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
{u32 a=M32(esp,208),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa<=(i32)fb)){ebx=M32(esp,48);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)(ecx>>8));
edx=M32(esp,216);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,32)=(((i32)fa>(i32)fb)?1:0);
{u32 a=M32(esp,204),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
if(((i32)fa<=(i32)fb)){eax=M32(esp,76);}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|M8(esp,32))<<8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)ecx)<<8);
ebp=M32(esp,212);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
eax=eax*ebp;
ebp=M32(esp,196);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=esi;}
esi=M32(esp,200);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx-esi;
ebx=ebx+eax;
{u8 a=(u8)(ecx>>8),b=(u8)(ecx>>8);u8 r=a&b;(void)r;fr=r;}
eax=M8(ebp+ebx,0);
edx=M32(esp,72);
if(!((i8)fr==0)){eax=edx;}
ecx=M32(esp,64);
M8(ecx+edi*4-0x3u,0)=(u8)eax;
eax=M8(ebp+ebx,1);
if(!((i8)fr==0)){eax=edx;}
M8(ecx+edi*4-0x2u,0)=(u8)eax;
eax=M8(ebp+ebx,2);
if(!((i8)fr==0)){eax=edx;}
M8(ecx+edi*4-0x1u,0)=(u8)eax;
eax=M8(ebp+ebx,3);
ebx=M32(esp,60);
if(!((i8)fr==0)){eax=edx;}
M8(ecx+edi*4,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=M32(esp,192),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4abd40;}
L4abe04:;
ebp=M32(esp,496);
{u32 a=ebp;u32 r=a+1;ebp=r;}
eax=M32(esp,108);
ecx=M32(esp,68);
ecx=ecx+eax;
edx=M32(esp,12);
esi=M32(esp,576);
edx=edx+esi;
{u32 t=(esp+28),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,64);
edi=edi+eax;
eax=M32(esp,24);
eax=eax+esi;
ebx=ebx+esi;
{u32 a=ebp,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
edi=eax;
if((fa!=fb)){goto L4ab4b0;}
L4abe42:;
{u32 t=M32(esp,512);esp-=4;M32(esp,0)=t;}
goto L4acfa2;
L4abe4e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4ad02e;}
L4abe56:;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4abe63)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,176)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ad073;}
L4abe75:;
{u32 t=(esp+104),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ac149;}
L4abe84:;
ecx=M32(esp,32);
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax-ebx;
M32(esp,320)=eax;
ebx=ebx+ecx;
eax=0x1u;
eax=eax-ebx;
M32(esp,28)=eax;
esi=M32(esp,240);
eax=esi;
eax=eax-ebx;
M32(esp,336)=eax;
esi=esi+esi;
esi=esi-ebx;
M32(esp,240)=esi;
eax=M32(esp,56);
eax=eax+0xfffffff0u;
M32(esp,68)=eax;
eax=M32(esp,20);
eax=eax*M32(esp,400);
ecx=M32(esp,176);
eax=(ecx+eax*4);
ecx=M32(esp,52);
ecx=(ecx*4);
edx=0x70u;
edx=edx-ecx;
M32(esp,64)=edx;
ecx=M32(esp,24);
ecx=(ecx*4+128);
M32(esp,432)=ecx;
edi=0;
ebx=0;

L4abf10:;
esi=M32(esp,68);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
M32(esp,416)=edi;
if(((i32)fa<=(i32)fb)){ecx=edi;}
M32(esp,256)=ebx;
edi=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=esi;}
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,176);
if(((i32)fa<=(i32)fb)){goto L4ac12d;}
L4abf45:;
edi=edi+M32(esp,448);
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
edi=M32(esp,224);
ebx=M32(esp,320);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,112)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,304)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,288)=x5;
x3=S_mulps(x3,x0);
MV(esp,128)=x3;
ebx=M32(esp,28);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,144)=x1;
x2=S_mulps(x2,x3);
MV(esp,160)=x2;
x4=S_mulps(x4,x3);
MV(esp,32)=x4;
x3=S_mulps(x3,x0);
ebx=M32(esp,64);
ebp=(ebx+ecx*4);
ecx=M32(esp,20);
ebx=M32(esp,104);
edi=M32(esp,240);
edx=M32(esp,224);
x0=v_d(M32(edx+edi*4,0));
M32(esp,368)=x0[0];
edx=M32(esp,224);
x0=v_d(M32(edx+edi*4,4));
M32(esp,352)=x0[0];
edi=M32(esp,336);
edx=M32(esp,224);
x2=v_d(M32(edx+edi*4,0));
edi=M32(esp,336);
edx=M32(esp,224);
x0=v_d(M32(edx+edi*4,4));
M32(esp,60)=x0[0];


L4ac080:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)ebx);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,368)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,112);
x7=S_addps(x7,x6);
x4=MV(esp,304);
x4=S_addps(x4,x6);
x5=MV(esp,288);
x5=S_addps(x5,x6);
x0=MV(esp,128);
x6=S_addps(x6,x0);
MV(esi+ebp-0x30u,0)=x6;
MV(esi+ebp-0x20u,0)=x5;
MV(esi+ebp-0x10u,0)=x4;
MV(esi+ebp,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,60)));
x1=S_addss(x1,v_d(M32(esp,352)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,144);
x4=S_addps(x4,x1);
x5=MV(esp,160);
x5=S_addps(x5,x1);
x6=MV(esp,32);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(eax+ebp-0x30u,0)=x1;
MV(eax+ebp-0x20u,0)=x6;
MV(eax+ebp-0x10u,0)=x5;
MV(eax+ebp,0)=x4;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebp=ebp+M32(esp,432);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4ac080;}
L4ac12d:;
ebx=M32(esp,256);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(esp,416);
edi=edi+0x10u;
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4abf10;}
L4ac149:;
ecx=M32(esp,12);
{u32 a=ecx,b=0xffffffefu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffffff0u;
if(((i32)fa>(i32)fb)){eax=ecx;}
edi=(eax+16);
esi=edi;
eax=(eax+eax+32);
M32(esp,32)=eax;
ebx=M32(esp,48);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebp=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
{u32 b=ebp,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebp=edx;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0x80000000u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4acfbd;}
L4ac198:;
{u32 n=31,b=ebp,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=ebp;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|ebp;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4acfbd;}
L4ac1ab:;
eax=eax|0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4ac1b8)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4acfed;}
L4ac1c7:;
eax=M32(esp,12);
eax=eax+0x10u;
M32(esp,492)=eax;
eax=eax*M32(esp,20);
M32(esp,72)=eax;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ac38b;}
L4ac1e9:;
eax=M32(esp,72);
ecx=M32(esp,52);
eax=eax-ecx;
M32(esp,112)=eax;
eax=M32(esp,56);
eax=eax+0xfffffff0u;
M32(esp,304)=eax;
eax=(ecx+ecx);
edx=0x30u;
edx=edx-eax;
M32(esp,288)=edx;
eax=(ecx*4);
ecx=0x70u;
ecx=ecx-eax;
M32(esp,368)=ecx;
eax=M32(esp,12);
eax=(eax+eax+32);
M32(esp,32)=eax;
eax=M32(esp,400);
eax=eax*M32(esp,20);
ecx=M32(esp,176);
eax=(ecx+eax*4);
ecx=M32(esp,24);
ecx=(ecx*4+128);
M32(esp,160)=ecx;
ecx=0;
edx=0;
esi=M32(esp,176);

L4ac270:;
M32(esp,128)=edx;
edx=M32(esp,304);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,144)=ecx;
if(((i32)fa<=(i32)fb)){edx=ecx;}
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ac36f;}
L4ac295:;
ecx=M32(esp,112);
ecx=ecx+edx;
edi=M32(esp,288);
ebx=(edi+edx*2);
edi=M32(esp,368);
ebp=(edi+edx*4);
edx=M32(esp,48);
edi=M32(esp,20);

L4ac2c0:;
x0=MV(esi+ebp-0x30u,0);
x1=MV(esi+ebp-0x20u,0);
x2=MV(esi+ebp-0x10u,0);
x3=MV(esi+ebp,0);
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
MV(edx+ebx-0x10u,0)=x0;
MV(edx+ebx,0)=x2;
x0=MV(eax+ebp-0x30u,0);
x1=MV(eax+ebp-0x20u,0);
x2=MV(eax+ebp-0x10u,0);
x3=MV(eax+ebp,0);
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
MV(edx+ecx*2,32)=x0;
MV(edx+ecx*2,48)=x2;
edx=edx+M32(esp,32);
ebp=ebp+M32(esp,160);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L4ac2c0;}
L4ac36f:;
edx=M32(esp,128);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(esp,144);
ecx=ecx+0x10u;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ac270;}
L4ac38b:;
{u32 t=M32(esp,176);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4ac39b)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4acf9e;}
L4ac3a9:;
eax=M32(esp,208);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,640)=x0;
x0=v_d(M32(esp,220));
x0=S_pshufd(x0,x0,0);
MV(esp,176)=x0;
x0=v_d(M32(esp,216));
x0=S_pshufd(x0,x0,0);
MV(esp,336)=x0;
edx=M32(esp,204);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,624)=x0;
eax=(eax-0x1u);
M32(esp,304)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,608)=x0;
eax=M32(esp,464);
ecx=M32(esp,76);
eax=(ecx+eax*4);
ecx=M32(esp,72);
ecx=ecx+ecx;
esi=M32(esp,52);
esi=esi+esi;
ecx=ecx-esi;
edi=M32(esp,48);
ebx=edi;
ebx=ebx-esi;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,288)=edx;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,592)=x0;
edx=M8(esp,496);
M32(esp,368)=edx;
x1=v_d(edx);
x0=(V){0,0,0,0};
x1=S_pshufb(x1,x0);
MV(esp,416)=x1;
x0=v_d(M32(esp,212));
x0=S_pshufd(x0,x0,0);
MV(esp,544)=x0;
esi=M32(esp,200);
x0=v_d(esi);
x0=S_pshufd(x0,x0,0);
MV(esp,496)=x0;
edx=0x1u;
edx=edx-esi;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,512)=x0;
edx=0x2u;
edx=edx-esi;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
edx=0x3u;
edx=edx-esi;
ebp=M32(esp,56);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,560)=x0;
eax=eax*M32(esp,108);
edx=M32(esp,448);
eax=(eax+edx*4);
eax=eax-M32(esp,276);
edx=M32(esp,528);
eax=(eax+edx+3);
M32(esp,284)=eax;
eax=(ecx+edi+32);
M32(esp,392)=eax;
eax=M32(esp,12);
eax=(eax+eax+32);
M32(esp,488)=eax;
ebx=ebx+0x20u;
M32(esp,396)=ebx;
M32(esp,280)=0x0u;
goto L4ac5a0;
L4ac560:;
ecx=M32(esp,280);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,284);
eax=eax+M32(esp,108);
M32(esp,284)=eax;
eax=M32(esp,488);
{u32 t=(esp+392),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+396),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,280)=ecx;
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4acf9e;}
L4ac5a0:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ac560;}
L4ac5ab:;
ecx=M32(esp,280);
eax=ecx;
eax=eax*M32(esp,492);
M32(esp,400)=eax;
eax=M32(esp,104);
eax=eax+ecx;
eax=eax*M32(esp,108);
eax=eax-M32(esp,276);
M32(esp,76)=eax;
eax=0;
edi=M32(esp,396);
ecx=M32(esp,392);
esi=M32(esp,284);
edx=ebp;
goto L4ace6f;
L4ac600:;
eax=M32(esp,400);
edx=(ebx+eax);
eax=M32(esp,48);
x0=MV(eax+edx*2,0);
x1=MV(eax+edx*2,16);
edx=edx+M32(esp,72);
x2=S_pshufd(x2,x1,78);
x7=S_pmovsxwd(x7,x2);
x3=S_pmovsxwd(x3,x1);
x1=S_pshufd(x1,x0,78);
x2=S_pmovsxwd(x2,x1);
x1=S_pmovsxwd(x1,x0);
x5=MV(esp,640);
x0=x5;
x0=S_pcmpgtd(x0,x1);
x4=x1;
MV(esp,256)=x1;
x1=x5;
x1=S_pcmpgtd(x1,x2);
x6=x2;
MV(esp,320)=x2;
x0=S_packssdw(x0,x1);
x1=x5;
x2=x3;
MV(esp,80)=x3;
x1=S_pcmpgtd(x1,x3);
x5=S_pcmpgtd(x5,x7);
MV(esp,224)=x7;
x1=S_packssdw(x1,x5);
x0=S_packsswb(x0,x1);
x3=MV(esp,176);
x1=x3;
x1=S_pcmpgtd(x1,x4);
x5=x3;
x5=S_pcmpgtd(x5,x6);
x1=S_packssdw(x1,x5);
x5=x3;
x5=S_pcmpgtd(x5,x2);
x6=x3;
x6=S_pcmpgtd(x6,x7);
x5=S_packssdw(x5,x6);
x6=MV(eax+edx*2,0);
x2=S_pcmpeqd(x2,x2);
x0=S_pxor(x0,x2);
x1=S_packsswb(x1,x5);
x1=S_por(x1,x0);
x0=S_pshufd(x0,x6,78);
x3=S_pmovsxwd(x3,x0);
x2=S_pmovsxwd(x2,x6);
x6=MV(esp,336);
x0=x6;
x0=S_pcmpgtd(x0,x2);
x7=x2;
MV(esp,240)=x2;
x5=x6;
x5=S_pcmpgtd(x5,x3);
MV(esp,32)=x3;
x0=S_packssdw(x0,x5);
x5=MV(eax+edx*2,16);
x4=S_pshufd(x4,x5,78);
x2=S_pmovsxwd(x2,x4);
MV(esp,352)=x2;
x2=S_pmovsxwd(x2,x5);
MV(esp,112)=x2;
x4=x6;
x4=S_pcmpgtd(x4,x2);
x5=x6;
x6=MV(esp,352);
x5=S_pcmpgtd(x5,x6);
x4=S_packssdw(x4,x5);
x0=S_packsswb(x0,x4);
x0=S_por(x0,x1);
x4=MV(esp,624);
x2=x4;
x2=S_pcmpgtd(x2,x7);
x1=x4;
x1=S_pcmpgtd(x1,x3);
x2=S_packssdw(x2,x1);
x1=x4;
x3=MV(esp,112);
x1=S_pcmpgtd(x1,x3);
x4=S_pcmpgtd(x4,x6);
x3=x6;
x1=S_packssdw(x1,x4);
x2=S_packsswb(x2,x1);
x1=S_pcmpeqd(x1,x1);
x2=S_pxor(x2,x1);
x2=S_por(x2,x0);
x1=x2;
x7=MV(esp,608);
x0=MV(esp,224);
x0=S_pminsd(x0,x7);
x2=MV(esp,176);
x0=S_pmaxsd(x0,x2);
x0=S_pslld(x0,0x2ull);
x6=MV(esp,592);
x4=x3;
x4=S_pminsd(x4,x6);
x2=MV(esp,336);
x4=S_pmaxsd(x4,x2);
x2=MV(esp,544);
x4=S_pmulld(x4,x2);
x4=S_paddd(x4,x0);
MV(esp,352)=x4;
x1=S_psllw(x1,0x7ull);
MV(esp,224)=x1;
x5=MV(esp,256);
x5=S_pminsd(x5,x7);
x1=MV(esp,320);
x1=S_pminsd(x1,x7);
x0=MV(esp,80);
x0=S_pminsd(x0,x7);
x7=MV(esp,176);
x5=S_pmaxsd(x5,x7);
x1=S_pmaxsd(x1,x7);
x0=S_pmaxsd(x0,x7);
x0=S_pslld(x0,0x2ull);
MV(esp,80)=x0;
x1=S_pslld(x1,0x2ull);
x5=S_pslld(x5,0x2ull);
x3=MV(esp,240);
x3=S_pminsd(x3,x6);
x7=MV(esp,32);
x7=S_pminsd(x7,x6);
x0=MV(esp,112);
x0=S_pminsd(x0,x6);
x6=MV(esp,336);
x3=S_pmaxsd(x3,x6);
x7=S_pmaxsd(x7,x6);
x0=S_pmaxsd(x0,x6);
x0=S_pmulld(x0,x2);
x6=MV(esp,80);
x0=S_paddd(x0,x6);
MV(esp,112)=x0;
x7=S_pmulld(x7,x2);
x7=S_paddd(x7,x1);
MV(esp,32)=x7;
x3=S_pmulld(x3,x2);
x3=S_paddd(x3,x5);
x6=x3;
x0=x4;
x3=MV(esp,496);
x0=S_psubd(x0,x3);
x1=x7;
x1=S_psubd(x1,x3);
x2=x6;
MV(esp,240)=x6;
x2=S_psubd(x2,x3);
ecx=x2[0];
edx=x2[1];
ebp=x2[2];
esi=x2[3];
M32(esp,80)=x1[1];
edi=x1[2];
eax=M32(esp,196);
ecx=M8(eax+ecx,0);
x7=v_d(ecx);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(eax+edx,0);(V)t;});
ecx=x1[0];
edx=x1[3];
x4=MV(esp,112);
x1=x4;
x1=S_psubd(x1,x3);
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(eax+ebp,0);(V)t;});
M32(esp,320)=x1[1];
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(eax+esi,0);(V)t;});
esi=x1[2];
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(eax+ecx,0);(V)t;});
M32(esp,256)=x1[3];
ecx=M32(esp,80);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(eax+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(eax+edi,0);(V)t;});
ecx=x1[0];
ebp=x0[0];
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(eax+edx,0);(V)t;});
edx=x0[1];
x7=({v16u8 t=(v16u8)x7;t[8]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x0[2];
edi=M32(esp,320);
x7=({v16u8 t=(v16u8)x7;t[9]=(u8)M8(eax+edi,0);(V)t;});
edi=x0[3];
x7=({v16u8 t=(v16u8)x7;t[10]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,256);
x7=({v16u8 t=(v16u8)x7;t[11]=(u8)M8(eax+esi,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[12]=(u8)M8(eax+ebp,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[13]=(u8)M8(eax+edx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[14]=(u8)M8(eax+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[15]=(u8)M8(eax+edi,0);(V)t;});
x0=MV(esp,224);
x1=MV(esp,416);
x7=S_pblendvb(x7,x1,x0);
x5=MV(esp,32);
x3=MV(esp,512);
x5=S_paddd(x5,x3);
x1=x6;
x1=S_paddd(x1,x3);
edx=x1[1];
ebp=x1[2];
esi=x1[3];
ecx=x1[0];
M32(esp,80)=x5[0];
edi=x5[1];
ecx=M8(eax+ecx,0);
x2=v_d(ecx);
M32(esp,256)=x5[2];
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(eax+edx,0);(V)t;});
edx=x5[3];
x1=x4;
x6=x4;
x1=S_paddd(x1,x3);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(eax+ebp,0);(V)t;});
ebp=x1[0];
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(eax+esi,0);(V)t;});
esi=x1[1];
ecx=M32(esp,80);
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(eax+ecx,0);(V)t;});
M32(esp,80)=x1[2];
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(eax+edi,0);(V)t;});
edi=x1[3];
x4=MV(esp,352);
x1=x4;
x1=S_paddd(x1,x3);
ecx=M32(esp,256);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x1[0];
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(eax+edx,0);(V)t;});
edx=x1[1];
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(eax+ebp,0);(V)t;});
ebp=x1[2];
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(eax+esi,0);(V)t;});
M32(esp,256)=x1[3];
esi=M32(esp,80);
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(eax+esi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(eax+edi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(eax+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(eax+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(eax+ebp,0);(V)t;});
ecx=M32(esp,256);
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(eax+ecx,0);(V)t;});
x1=MV(esp,416);
x2=S_pblendvb(x2,x1,x0);
x5=MV(esp,240);
x0=x5;
x1=MV(esp,576);
x0=S_paddd(x0,x1);
ecx=x0[0];
edx=x0[1];
ebp=x0[2];
esi=x0[3];
x0=MV(esp,32);
x0=S_paddd(x0,x1);
M32(esp,464)=x0[0];
M32(esp,52)=x0[1];
M32(esp,192)=x0[2];
M32(esp,12)=x0[3];
x6=S_paddd(x6,x1);
M32(esp,64)=x6[0];
M32(esp,68)=x6[1];
M32(esp,320)=x6[2];
M32(esp,256)=x6[3];
x4=S_paddd(x4,x1);
ecx=M8(eax+ecx,0);
M32(esp,28)=x4[1];
M32(esp,80)=x4[2];
M32(esp,24)=x4[0];
edi=x4[3];
x3=v_d(ecx);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(eax+edx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(eax+ebp,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(eax+esi,0);(V)t;});
ecx=M32(esp,464);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,52);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,192);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,12);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,64);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,68);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,320);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,256);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,24);
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,28);
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,80);
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(eax+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(eax+edi,0);(V)t;});
x0=MV(esp,224);
x4=MV(esp,416);
x3=S_pblendvb(x3,x4,x0);
x0=MV(esp,560);
x1=MV(esp,32);
x1=S_paddd(x1,x0);
x5=S_paddd(x5,x0);
edx=x5[1];
ebp=x5[2];
esi=x5[3];
ecx=x5[0];
M32(esp,32)=x1[0];
edi=x1[1];
ecx=M8(eax+ecx,0);
x6=v_d(ecx);
ecx=x1[2];
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(eax+edx,0);(V)t;});
M32(esp,80)=x1[3];
x1=MV(esp,112);
x1=S_paddd(x1,x0);
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(eax+ebp,0);(V)t;});
ebp=x1[0];
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(eax+esi,0);(V)t;});
edx=x1[1];
esi=M32(esp,32);
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(eax+esi,0);(V)t;});
M32(esp,32)=x1[2];
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(eax+edi,0);(V)t;});
edi=x1[3];
x1=MV(esp,352);
x1=S_paddd(x1,x0);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x1[0];
esi=M32(esp,80);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(eax+esi,0);(V)t;});
M32(esp,112)=x1[1];
x6=({v16u8 t=(v16u8)x6;t[8]=(u8)M8(eax+ebp,0);(V)t;});
ebp=x1[2];
x6=({v16u8 t=(v16u8)x6;t[9]=(u8)M8(eax+edx,0);(V)t;});
edx=x1[3];
esi=M32(esp,32);
x6=({v16u8 t=(v16u8)x6;t[10]=(u8)M8(eax+esi,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[11]=(u8)M8(eax+edi,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[12]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,112);
x6=({v16u8 t=(v16u8)x6;t[13]=(u8)M8(eax+ecx,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[14]=(u8)M8(eax+ebp,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[15]=(u8)M8(eax+edx,0);(V)t;});
x0=MV(esp,224);
x6=S_pblendvb(x6,x4,x0);
x0=x7;
x0=S_punpcklbw(x0,x3);
x7=S_punpckhbw(x7,x3);
x1=x2;
x1=S_punpcklbw(x1,x6);
x2=S_punpckhbw(x2,x6);
x3=x7;
x3=S_punpckhbw(x3,x2);
x7=S_punpcklbw(x7,x2);
x2=x0;
x2=S_punpckhbw(x2,x1);
x0=S_punpcklbw(x0,x1);
ebx=ebx+M32(esp,448);
eax=M32(esp,76);
ecx=(eax+ebx*4);
eax=M32(esp,528);
MV(eax+ecx,0)=x0;
MV(eax+ecx,16)=x2;
MV(eax+ecx,32)=x7;
MV(eax+ecx,48)=x3;
ebx=M32(esp,128);
esi=M32(esp,144);
L4ace40:;
eax=M32(esp,60);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esp,432);
edx=edx+0xfffffff0u;
esi=esi+0x40u;
ecx=M32(esp,160);
ecx=ecx+0x20u;
ebx=ebx+0x20u;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,56);
edi=ebx;
if((fa==fb)){goto L4ac560;}
L4ace6f:;
M32(esp,128)=edi;
M32(esp,144)=esi;
M32(esp,160)=ecx;
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x10u;
M32(esp,432)=edx;
if(((i32)fa<(i32)fb)){edi=edx;}
M32(esp,60)=eax;
ebx=eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(ebx+16);
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ac600;}
L4aceaa:;
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,196);
ebx=M32(esp,128);
esi=M32(esp,144);
if(((i32)fa<=(i32)fb)){goto L4ace40;}
L4acec7:;
edx=0;
M32(esp,112)=edi;

L4aced0:;
edi=ecx;
ecx=(u32)(i32)(i16)M16(ebx+edx*2,0);
eax=M32(esp,160);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
esi=M32(esp,220);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,208),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
if(((i32)fa<=(i32)fb)){ecx=M32(esp,304);}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|(u8)ebx)<<8);
ebp=M32(esp,216);
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,32)=(((i32)fa>(i32)fb)?1:0);
{u32 a=M32(esp,204),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa<=(i32)fb)){eax=M32(esp,288);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|M8(esp,32));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)(ebx>>8));
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebp;}
eax=eax*M32(esp,212);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
esi=M32(esp,144);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(esp,200);
ecx=ecx+eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,128);
eax=M8(edi+ecx,0);
ebp=M32(esp,368);
if(!((i8)fr==0)){eax=ebp;}
M8(esi+edx*4-0x3u,0)=(u8)eax;
eax=M8(edi+ecx,1);
if(!((i8)fr==0)){eax=ebp;}
M8(esi+edx*4-0x2u,0)=(u8)eax;
eax=M8(edi+ecx,2);
if(!((i8)fr==0)){eax=ebp;}
M8(esi+edx*4-0x1u,0)=(u8)eax;
eax=M8(edi+ecx,3);
ecx=edi;
edi=M32(esp,112);
if(!((i8)fr==0)){eax=ebp;}
M8(esi+edx*4,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4aced0;}
L4acf99:;
goto L4ace40;
L4acf9e:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
L4acfa2:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4acfab)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L4acfae:;
ebx=0;
L4acfb0:;
eax=ebx;
esp=esp+0x29cu;
L4acfb8:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4acfbd:;
eax=ebx;
{u64 r=(u64)eax*M32(esp,32);eax=(u32)r;edx=(u32)(r>>32);}
esi=esi*ebx;
esi=esi+edx;
{u32 n=1,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=eax+eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2959c20u;
eax=M32(esp,28);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4acfe8)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4acffc;
L4acfed:;
eax=M32(esp,8);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4acff9)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4acffc:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4acfae;}
L4ad002:;
{u32 t=M32(esp,176);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x4ad00f)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L4acfb0;
L4ad014:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=edi;}
goto L4ad03c;
L4ad01d:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
CP(0x4ad026)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2a0u;
goto L4acfb8;
L4ad02e:;
ecx=0;
eax=M32(esp,400);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
L4ad03c:;
esi=M32(esp,160);
esi=esi*ecx;
eax=M32(esp,144);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2959be0u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0x4ad068)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2b4u;
goto L4acfb8;
L4ad073:;
esp=esp+0x29cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ad090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 sf=0;u32 of=0;
L4ad090:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x1ccu;
esp-=4;M32(esp,0)=0x4ad09fu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,504),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4ae019;}
L4ad0ae:;
{u32 a=M32(esp,508),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4ae020;}
L4ad0bc:;
M32(esp,176)=eax;
eax=M32(esp,500);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ae027;}
L4ad0d2:;
ecx=M32(eax,12);
M32(esp,200)=ecx;
eax=eax+0x18u;
ecx=(esp+132);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esi=ecx;
CP(0x4ad0f1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(esp,500);
eax=M32(eax,32);
ebp=M32(eax,0);
ecx=M32(eax,4);
M32(esp,8)=ecx;
ebx=M32(eax,8);
ecx=M32(eax,16);
M32(esp,172)=ecx;
ecx=M32(eax,20);
M32(esp,28)=ecx;
ecx=M32(eax,24);
M32(esp,188)=ecx;
ecx=M32(eax,32);
M32(esp,16)=ecx;
ecx=M32(eax,36);
M32(esp,12)=ecx;
eax=M32(eax,40);
M32(esp,124)=eax;
eax=M32(esp,132);
M32(esp,116)=eax;
eax=M32(esp,500);
eax=M32(eax,16);
M32(esp,148)=eax;
eax=M32(esp,500);
eax=M32(eax,28);
M32(esp,120)=eax;
edi=M32(esp,508);
eax=M32(edi,12);
M32(esp,196)=eax;
eax=(edi+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x4ad181)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(edi,32);
ecx=M32(eax,0);
M32(esp,152)=ecx;
ecx=M32(eax,4);
M32(esp,40)=ecx;
esi=M32(eax,8);
ecx=M32(eax,16);
M32(esp,128)=ecx;
ecx=M32(eax,20);
M32(esp,48)=ecx;
ecx=M32(eax,24);
M32(esp,168)=ecx;
ecx=M32(eax,32);
M32(esp,76)=ecx;
ecx=M32(eax,36);
M32(esp,72)=ecx;
eax=M32(eax,40);
M32(esp,108)=eax;
eax=M32(esp,132);
M32(esp,104)=eax;
eax=M32(edi,16);
M32(esp,144)=eax;
eax=M32(edi,28);
M32(esp,100)=eax;
ecx=M32(esp,504);
eax=M32(ecx,12);
M32(esp,192)=eax;
eax=(ecx+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esp+140);
esp-=4;M32(esp,0)=eax;
CP(0x4ad20a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esp,112)=esi;
esi=esi^0x1u;
M32(esp,56)=ebx;
ebx=ebx^0x1u;
{u32 b=esi,a=ebx;u32 r=a|b;ebx=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esp,480));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(esp,20)=(u8)edx;
edx=M32(esp,8);
edx=edx+ebp;
{u32 a=edx,b=0x10001u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x10000u;
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ebp;}
M32(esp,4)=esi;
{u32 a=edx,b=0x8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x8000u;
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ebp;}
M32(esp,24)=esi;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,60)=(u8)eax;
{u32 a=edx,b=0xffff8002u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8001u;
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebp;}
M32(esp,80)=eax;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x1u;
M32(esp,164)=edx;
if(((i32)fa<(i32)fb)){ebx=edx;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,180)=ebp;
if(((i32)fa<(i32)fb)){ebx=ebp;}
esi=M32(esp,172);
ecx=M32(esp,28);
ebp=(ecx+esi);
{u32 a=ebp,b=0x10001u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x10000u;
if(((i32)fa<(i32)fb)){edi=ebp;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
{u32 a=ebp,b=0x8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x8000u;
if(((i32)fa<(i32)fb)){edx=ebp;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
{u32 a=ebp,b=0xffff8002u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8001u;
if(((i32)fa<(i32)fb)){ecx=ebp;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
{u32 a=ebp,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
M32(esp,160)=ebp;
if(((i32)fa<(i32)fb)){eax=ebp;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
ebp=M32(esp,40);
{u8 a=M8(esp,60),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ebx=M32(esp,80);}
M32(esp,68)=ebx;
ebx=M32(esp,24);
if(!((i8)fr==0)){eax=ecx;}
M32(esp,64)=eax;
{u8 a=M8(esp,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ebx=M32(esp,4);}
esi=M32(esp,500);
if(!((i8)fr==0)){edx=edi;}
M32(esp,32)=edx;
eax=M32(esp,16);
ecx=M32(esp,12);
ecx=ecx+eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1u;
M32(esp,44)=ecx;
if(((i32)fa<(i32)fb)){edx=ecx;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=ebp,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
if(((i32)fa<(i32)fb)){eax=ebp;}
edi=(ebp-0x1u);
edi=edi&0xfffffff0u;
edi=edi+eax;
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebp;}
ebp=M32(esp,48);
{u32 a=ebp,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4u;
if(((i32)fa<(i32)fb)){eax=ebp;}
ecx=(ebp-0x1u);
ecx=ecx&0xfffffffcu;
ecx=ecx+eax;
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=ebp;}
M32(esp,84)=ecx;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,504);
eax=M32(ebp,32);
ecx=M32(eax,0);
M32(esp,80)=ecx;
ecx=M32(eax,4);
M32(esp,20)=ecx;
ecx=M32(eax,8);
M32(esp,96)=ecx;
ecx=M32(eax,16);
M32(esp,156)=ecx;
ecx=M32(eax,20);
M32(esp,4)=ecx;
eax=M32(eax,24);
M32(esp,184)=eax;
eax=M32(esp,132);
M32(esp,92)=eax;
eax=M32(ebp,16);
M32(esp,140)=eax;
eax=M32(ebp,28);
M32(esp,88)=eax;
M32(esp,36)=edx;
if((fa!=fb)){goto L4ad410;}
L4ad3f1:;
eax=M32(esi,0);
ecx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ad408;}
L4ad3fa:;
edx=eax;
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
edx=M32(esp,36);
if(((i32)fr==0)){goto L4ae0ad;}
L4ad408:;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L4ad4b7;}
L4ad410:;
M32(esp,24)=ebx;
esi=M32(esp,508);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ad555;}
L4ad425:;
eax=M32(esi,0);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4ad555;}
L4ad430:;
eax=M32(esi,32);
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,24)=0x10801u;
M32(esi,28)=0x3u;
ecx=M32(esp,152);
M32(eax,0)=ecx;
M32(eax,4)=edi;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
eax=M32(esi,32);
ecx=M32(esp,128);
M32(eax,16)=ecx;
ecx=M32(esp,84);
M32(eax,20)=ecx;
M32(eax,24)=edi;
M32(eax,28)=0x0u;
eax=M32(esi,32);
x0=MV(0x3993c90u,0);
MV(eax,32)=x0;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
goto L4ad555;
L4ad4b7:;
eax=ebx;
eax=eax-M32(esp,68);
ebp=M32(esi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esp,32);
edx=edx-M32(esp,64);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,24)=0x10801u;
M32(esi,28)=0x3u;
ecx=M32(esp,68);
M32(ebp,0)=ecx;
M32(ebp,4)=eax;
M32(ebp,8)=0x1u;
M32(ebp,12)=0x0u;
ecx=M32(esi,32);
ebp=M32(esp,64);
M32(ecx,16)=ebp;
M32(ecx,20)=edx;
M32(ecx,24)=eax;
M32(ecx,28)=0x0u;
eax=M32(esi,32);
x0=MV(0x3993c90u,0);
MV(eax,32)=x0;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
M32(esp,24)=ebx;
esi=M32(esp,508);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4ad425;}
L4ad555:;
ecx=M32(esp,504);
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4ad575;}
L4ad562:;
edx=0;
ecx=M32(esp,500);
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4ad595;}
L4ad571:;
ecx=0;
goto L4ad59d;
L4ad575:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L4adfb6;}
L4ad580:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=M32(esp,500);
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ad571;}
L4ad595:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L4ad59d:;
eax=0;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x0u;
esi=M32(esp,44);
if((fa==fb)){goto L4ad5b9;}
L4ad5ae:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)ebx);
{u8 b=(u8)ecx,a=(u8)edx;u8 r=a|b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L4ad5dd;}
L4ad5b4:;
goto L4adfab;
L4ad5b9:;
ebp=esi;
esi=M32(esp,508);
esi=M32(esi,0);
ebx=M32(esp,508);
{u32 b=M32(ebx,4),a=esi;u32 r=a|b;esi=r;fr=r;}
esi=ebp;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)ebx);
{u8 b=(u8)ecx,a=(u8)edx;u8 r=a|b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L4adfab;}
L4ad5dd:;
M32(esp,60)=edi;
eax=0;
{u32 a=M32(esp,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,264)=eax;
eax=0;
{u32 a=M32(esp,112),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,256)=eax;
eax=0;
{u32 a=M32(esp,116),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,136)=eax;
eax=0;
{u32 a=M32(esp,120),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,260)=eax;
eax=0;
{u32 a=M32(esp,104),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,276)=eax;
eax=0;
{u32 a=M32(esp,100),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,228)=eax;
eax=0;
{u32 a=M32(esp,92),b=0x12002u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,224)=eax;
eax=0;
{u32 a=M32(esp,88),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,268)=eax;
ecx=0;
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,164);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,232)=ecx;
eax=M32(esp,8);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,272)=eax;
eax=0;
ecx=M32(esp,32);
{u32 a=ecx,b=M32(esp,160);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
x0=v_d(eax);
eax=M32(esp,28);
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x200u;
M32(esp,252)=eax;
eax=0;
{u32 a=M32(esp,36),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,216)=eax;
edi=M32(esp,12);
eax=edi;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x800u;
M32(esp,244)=eax;
eax=M32(esp,40);
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x2000u;
M32(esp,240)=eax;
ebx=M32(esp,48);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0x8000u;
M32(esp,236)=ebx;
ebp=M32(esp,72);
ecx=ebp;
esi=M32(esp,76);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(esp,212)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(((((i32)fr==0)||((i32)fr<0)!=((i32)((fa^fr)&(fb^fr))<0))?1:0));
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)edx;(V)t;});
MV(esp,432)=x0;
edx=(edx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
esi=ebp;
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x20000u;
ecx=M32(esp,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(esp,20);
eax=(ebx+ecx);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
M32(esp,208)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)ecx)<<8);
{u32 n=12;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0x80000u;
M32(esp,248)=ebx;
ecx=M32(esp,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(esp,4);
eax=(ebx+ecx);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
M32(esp,204)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,55)=(u8)eax;
{u32 n=10;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0x200000u;
eax=0;
{u32 a=M32(esp,124),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,220)=eax;
ecx=0;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=v_d(ecx);
ecx=0;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)ecx;(V)t;});
ecx=(u8)edx;
x0=v_d(ecx);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(esp,224);(V)t;});
x1=v_d(M32(esp,216));
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esp,228);(V)t;});
x3=v_d(M32(esp,256));
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(esp,232);(V)t;});
x4=v_d(M32(esp,260));
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(esp,264);(V)t;});
eax=0;
{u32 a=M32(esp,108),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=ebp,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x6=v_d(ecx);
x6=({v16u8 t=(v16u8)x6;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x7=MV(0x2958f30u,0);
x7=S_blendvpd(x7,MV(0x2959900u,0),x0);
x0=v_d(M32(esp,268));
eax=0;
{u32 a=M32(esp,96),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
eax=M8(esp,55);
ecx=(u8)(edx>>8);
x5=v_d(ecx);
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)eax;(V)t;});
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pandn(x1,MV(0x2959ec0u,0));
x1=S_por(x1,x7);
x5=S_psllq(x5,0x3full);
x5=S_psrad(x5,0x1full);
x5=S_pshufd(x5,x5,245);
x5=S_pand(x5,MV(0x2957930u,0));
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pandn(x0,MV(0x2959950u,0));
x0=S_por(x0,x5);
x7=v_d(M32(esp,220));
x7=({v16u8 t=(v16u8)x7;t[8]=(u8)M8(esp,276);(V)t;});
x5=S_pshufd(x5,x0,78);
x5=S_por(x5,x0);
eax=x5[0];
eax=eax|M32(esp,136);
eax=eax|M32(esp,272);
eax=eax|M32(esp,252);
eax=eax|M32(esp,244);
eax=eax|M32(esp,240);
eax=eax|M32(esp,236);
eax=eax|esi;
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x0=S_pshufd(x0,x2,245);
x0=S_pandn(x0,MV(0x29598f0u,0));
x1=S_por(x1,x0);
x0=MV(esp,432);
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pandn(x0,MV(0x29598e0u,0));
x1=S_por(x1,x0);
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x0=S_pshufd(x0,x3,245);
x0=S_pandn(x0,MV(0x2959910u,0));
x6=S_psllq(x6,0x3full);
x6=S_psrad(x6,0x1full);
x2=S_pshufd(x2,x6,245);
x2=S_pandn(x2,MV(0x2959930u,0));
x7=S_psllq(x7,0x3full);
x7=S_psrad(x7,0x1full);
x3=S_pshufd(x3,x7,245);
x3=S_pandn(x3,MV(0x2959940u,0));
x3=S_por(x3,x2);
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x2=S_pshufd(x2,x4,245);
x2=S_pandn(x2,MV(0x2959920u,0));
x3=S_por(x3,x2);
x3=S_por(x3,x0);
x3=S_por(x3,x1);
x0=S_pshufd(x0,x3,78);
x0=S_por(x0,x3);
eax=eax|M32(esp,248);
ecx=x0[0];
eax=eax|ebx;
edx=x0[1];
eax=eax|ecx;
ecx=x5[1];
ecx=ecx|edx;
ecx=ecx|0x80000000u;
{u32 a=ecx;if(a){edx=__builtin_ctz(a);}}
edx=edx|0x20u;
{u32 a=eax;if(a){ecx=__builtin_ctz(a);}}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edx;}
{u32 a=ecx,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L4ae03e;}
L4ada07:;
eax=M32(esp,28);
ecx=M32(esp,8);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,44)=eax;
M32(esp,36)=edx;
ebx=ecx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=M32(esp,48);
esi=M32(esp,40);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,24)=eax;
M32(esp,32)=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=M32(esp,4);
ebp=M32(esp,20);
{i64 r=(i64)(i32)eax*(i32)ebp;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,16)=eax;
M32(esp,12)=edx;
edi=ebp;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ebx;
ecx=ecx^ebx;
M32(esp,76)=0x0u;
ebx=0x7fffffffu;
M32(esp,8)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,100)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,56)=(cf?1:0);
eax=M32(esp,188);
{i64 r=(i64)(i32)eax*(i32)M32(esp,28);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,108)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,104)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,124)=(cf?1:0);
{u32 a=ebx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,36),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,28)=((sf!=of)?1:0);
eax=esi;
{u32 b=M32(esp,40),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^esi;
eax=eax^esi;
M32(esp,96)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,92)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,120)=(cf?1:0);
eax=M32(esp,168);
{i64 r=(i64)(i32)eax*(i32)M32(esp,48);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,88)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,68)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,72)=(cf?1:0);
{u32 a=ebx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,32),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,112)=((sf!=of)?1:0);
{u32 b=edi,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^edi;
ebp=ebp^edi;
M32(esp,20)=ebp;
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,64)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,116)=eax;
eax=M32(esp,184);
{i64 r=(i64)(i32)eax*(i32)M32(esp,4);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,84)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,136)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)eax;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,4)=eax;
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,12);
{u32 t=(esp+76),c=(ca<cb)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
eax=M8(esp,72);
x1=v_d(eax);
eax=(eax&0xffffff00u)|(u8)(((sf!=of)?1:0));
ecx=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(esp,148);
edi=edi&0x2u;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(esp,144);
esi=esi&0x2u;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebp=M32(esp,140);
ebp=ebp&0x2u;
{u32 n=10;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
ebx=0;
{u32 a=M32(esp,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=0;
{u32 a=M32(esp,196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)eax;(V)t;});
eax=M8(esp,124);
x2=v_d(eax);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)edx;(V)t;});
eax=M8(esp,120);
x3=v_d(eax);
eax=M8(esp,112);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=v_d(ebx);
eax=M8(esp,28);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
ecx=ecx|M32(esp,116);
ecx=ecx|M32(esp,4);
ecx=ecx|edi;
eax=M8(esp,56);
ecx=ecx|eax;
ecx=ecx|esi;
x0=S_psllq(x0,0x3full);
x4=MV(0x29579f0u,0);
x4=S_blendvpd(x4,MV(0x2958500u,0),x0);
ecx=ecx|ebp;
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x0=S_pshufd(x0,x3,245);
x0=S_pand(x0,MV(0x2959ed0u,0));
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pand(x1,MV(0x2959ee0u,0));
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pand(x2,MV(0x29584f0u,0));
x2=S_por(x2,x1);
x4=S_orpd(x4,x0);
x4=S_orpd(x4,x2);
x0=S_pshufd(x0,x4,78);
x0=S_por(x0,x4);
eax=x0[1];
edx=x0[0];
ecx=ecx|edx;
{u32 a=eax;if(a){edx=__builtin_ctz(a);}}
edx=edx+0x20u;
{u32 a=ecx;if(a){eax=__builtin_ctz(a);}}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L4ae07e;}
L4adcc8:;
ecx=M32(esp,40);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,28)=eax;
eax=ecx;
ebp=ecx;
eax=eax&0xfffffff0u;
M32(esp,8)=eax;
edi=M32(esp,152);
edx=M32(esp,60);
edx=edx+edi;
M32(esp,60)=edx;
ecx=M32(esp,128);
ecx=ecx*M32(esp,168);
M32(esp,44)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,24)=ecx;
ebx=M32(esp,492);
ecx=ebx;
ecx=ecx-edi;
esi=ebx;
esi=esi-edx;
ebx=ebx-ebp;
ebx=ebx-edi;
eax=(eax&0xffffff00u)|(u8)(M8(esp,484));
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M8(esp,32)=(u8)eax;
eax=edi;
if(!((i8)fr==0)){eax=ebx;}
M32(esp,16)=eax;
ebp=(ebp+edi);
eax=ebp;
if(!((i8)fr==0)){eax=ecx;}
M32(esp,4)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M32(esp,12)=eax;
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebp=ecx;}
M32(esp,36)=ebp;
M32(esp,148)=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=edi;}
M32(esp,20)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=edi;}
M32(esp,144)=esi;
eax=ecx;
ecx=M32(esp,8);
eax=eax-ecx;
M32(esp,56)=eax;
eax=(ecx+edi);
M32(esp,140)=eax;
ecx=ecx-M32(esp,44);
M32(esp,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,480));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
M8(esp,280)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,488));
M8(esp,281)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esp,32));
M8(esp,282)=(u8)eax;
esi=M32(esp,188);
ecx=esi;
edx=M32(esp,172);
ecx=ecx*edx;
ebp=M32(esp,180);
ecx=ecx+ebp;
M32(esp,284)=ebp;
M32(esp,288)=edx;
M32(esp,292)=esi;
edx=M32(esp,40);
M32(esp,296)=edx;
esi=M32(esp,48);
M32(esp,300)=esi;
M32(esp,304)=edi;
eax=M32(esp,128);
M32(esp,308)=eax;
eax=M32(esp,168);
M32(esp,312)=eax;
ebp=esi;
{u32 n=2;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,316)=ebp;
eax=M32(esp,36);
M32(esp,320)=eax;
M32(esp,324)=ebx;
eax=M32(esp,4);
M32(esp,328)=eax;
eax=M32(esp,16);
M32(esp,332)=eax;
eax=M32(esp,156);
edx=M32(esp,184);
eax=eax*edx;
M32(esp,336)=eax;
eax=M32(esp,144);
M32(esp,340)=eax;
eax=M32(esp,12);
M32(esp,344)=eax;
eax=M32(esp,164);
M32(esp,348)=eax;
eax=M32(esp,160);
M32(esp,352)=eax;
M32(esp,356)=ecx;
eax=M32(esp,24);
M32(esp,360)=eax;
ecx=M32(esp,40);
eax=ecx;
eax=eax&0xfu;
M32(esp,364)=eax;
eax=M32(esp,56);
M32(esp,368)=eax;
eax=M32(esp,8);
M32(esp,372)=eax;
eax=(ecx+15);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,376)=eax;
eax=M32(esp,28);
M32(esp,380)=eax;
eax=M32(esp,140);
M32(esp,384)=eax;
eax=M32(esp,60);
M32(esp,388)=eax;
eax=M32(esp,148);
M32(esp,392)=eax;
eax=M32(esp,20);
M32(esp,396)=eax;
eax=M32(esp,80);
M32(esp,400)=eax;
M32(esp,404)=edx;
eax=M32(esp,200);
M32(esp,408)=eax;
eax=M32(esp,500);
M32(esp,412)=eax;
eax=M32(esp,196);
M32(esp,416)=eax;
eax=M32(esp,508);
M32(esp,420)=eax;
eax=M32(esp,192);
M32(esp,424)=eax;
eax=M32(esp,504);
M32(esp,428)=eax;
eax=(esi+3);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(esp+280);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4ae500u;
esp-=4;M32(esp,0)=0x0u;
CP(0x4adfa8)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L4adfab:;
esp=esp+0x1ccu;
L4adfb1:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);return eax;
L4adfb6:;
eax=M32(ecx,32);
M32(ecx,4)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,24)=0x12002u;
M32(ecx,28)=0x2u;
x0=MV(0x3993cc0u,0);
MV(eax,0)=x0;
eax=M32(ecx,32);
x0=MV(0x29598d0u,0);
MV(eax,16)=x0;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ad562;}
L4ae014:;
goto L4ad580;
L4ae019:;
esp-=4;M32(esp,0)=0x2959f00u;
goto L4ae02c;
L4ae020:;
esp-=4;M32(esp,0)=0x2959f20u;
goto L4ae02c;
L4ae027:;
esp-=4;M32(esp,0)=0x2959f40u;
L4ae02c:;
esp-=4;M32(esp,0)=0x0u;
CP(0x4ae033)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1d4u;
goto L4adfb1;
L4ae03e:;
ebp=M32(esp,204);
ebx=M32(esp,208);
edi=M32(esp,212);
esi=M32(esp,4);
edx=M32(esp,40);
eax=M32(esp,176);
eax=eax+M32(ecx*4+0x4ae43cu,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
L4ae07e:;
edi=M32(esp,100);
ebp=M32(esp,32);
ebx=M32(esp,36);
esi=M32(esp,20);
edx=M32(esp,8);
ecx=M32(esp,176);
ecx=ecx+M32(eax*4+0x4ae4b8u,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
L4ae0ad:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2959f60u;
esp-=4;M32(esp,0)=0x0u;
SG(eax);CP(0x4ae0c1)g_esp=esp;eax=f_46fc40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
goto L4adfab;
}
u32 f_4ae500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L4ae500:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x60cu;
eax=M32(esp,1576);
edi=M32(eax,40);
edx=M32(eax,44);
ecx=M32(eax,48);
ebx=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=edi;}
esi=ecx;
M32(esp,88)=ecx;
ecx=M32(eax,52);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
eax=M32(esp,1572);
ebp=M32(ebx,20);
ebx=(eax*4);
eax=ebx;
M32(esp,740)=ebx;
ebp=ebp-ebx;
M32(esp,192)=ebp;
ebx=(edi-0x10u);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=ecx;
if(((i32)fa>(i32)fb)){ebp=ebx;}
M32(esp,352)=edx;
{u32 a=edx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=edx;}
edx=M32(esp,1576);
eax=M32(edx,116);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=eax;}
eax=M32(edx,24);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,864)=eax;
if(((i32)fa<=(i32)fb)){ebp=eax;}
eax=(esi-0x10u);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=eax;}
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=ecx;}
edx=esi;
edx=edx-ecx;
M32(esp,944)=edx;
esi=(edx-0x1u);
esi=esi&0xfffffff0u;
edx=(esi+ecx);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,512)=eax;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(esp,704)=edi;
eax=M32(esp,352);
edi=edi-eax;
M32(esp,256)=edi;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&0xfffffff0u;
edi=edi+eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,320)=ebx;
M32(esp,216)=edi;
if(((i32)fa>(i32)fb)){ebx=edi;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=edx;}
ebx=ebx+0x10u;
edx=M32(esp,1576);
eax=M32(edx,112);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,220)=eax;
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=M32(edx,108);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
M32(esp,224)=ecx;
eax=(esi+ecx+16);
ecx=M32(esp,88);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,88)=ecx;
if(((i32)fa<(i32)fb)){ebx=ecx;}
eax=ebx;
M32(esp,212)=ebx;
eax=ebp;
M32(esp,208)=ebp;
{u32 b=ebp,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
ecx=0x0u;
M32(esp,444)=ebx;
if(!((i32)(fa-fb)<0)){ecx=ebx;}
edx=M32(esp,192);
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4u;
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,28)=eax;
esi=0x0u;
if(((i32)fr>0)){esi=eax;}
eax=(ecx*4);
M32(esp,112)=eax;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
eax=ecx;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,64)=eax;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ebx=edx;
ebp=eax;
{u32 b=edi,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edi=esi;
{u32 n=29;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esp,720)=esi;
eax=(esi*8);
M32(esp,688)=eax;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,272)=edi;
edi=edi*ecx;
edx=edx+edi;
ecx=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31,b=ebx,a=ebp,r;r=(u32)((((u64)b<<32)|a)>>n);ebp=r;}
ecx=ecx|ebx;
ecx=ecx|ebp;
ebp=M32(esp,1576);
edx=edx|ebx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,0));
M8(esp,15)=(u8)ecx;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,2));
M8(esp,14)=(u8)ecx;
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=M32(ebp,4);
M32(esp,60)=ecx;
ecx=M32(ebp,8);
M32(esp,20)=ecx;
ecx=M32(ebp,12);
M32(esp,348)=ecx;
esi=M32(ebp,28);
ecx=M32(ebp,32);
M32(esp,744)=ecx;
ebx=M32(ebp,56);
ecx=M32(ebp,60);
M32(esp,156)=ecx;
ecx=M32(ebp,64);
M32(esp,992)=ecx;
ecx=M32(ebp,68);
M32(esp,16)=ecx;
ecx=M32(ebp,72);
M32(esp,24)=ecx;
ecx=M32(ebp,76);
M32(esp,344)=ecx;
ecx=M32(ebp,80);
M32(esp,668)=ecx;
edi=M32(ebp,120);
ecx=M32(ebp,124);
M32(esp,176)=ecx;
ecx=M32(ebp,128);
M32(esp,8)=ecx;
ecx=M32(ebp,136);
M32(esp,652)=ecx;
ecx=M32(ebp,144);
M32(esp,32)=ecx;
ecx=M32(esp,1572);
{u32 a=M32(ebp,36),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,800)=(u8)(edx>>8);
M32(esp,848)=esi;
if(((i32)fa<=(i32)fb)){goto L4b3253;}
L4ae78e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4b7f09;}
L4ae796:;
ecx=M32(ebp,84);
M32(esp,456)=ecx;
ecx=M32(ebp,88);
M32(esp,832)=ecx;
ecx=M32(ebp,92);
M32(esp,508)=ecx;
ecx=M32(ebp,100);
M32(esp,900)=ecx;
ecx=M32(ebp,104);
M32(esp,400)=ecx;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4ae7d8)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,92)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebp=M32(esp,224);
if(((i32)fr==0)){goto L4b7f46;}
L4ae7ee:;
eax=M32(esp,944);
ecx=(eax+15);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,288)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L4aead3;}
L4ae80a:;
eax=M32(esp,848);
{u32 t=(esp+740),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+ebx;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,416)=eax;
eax=0x1u;
eax=eax-edi;
M32(esp,560)=eax;
ebx=M32(esp,176);
eax=ebx;
eax=eax-edi;
M32(esp,464)=eax;
ebx=ebx+ebx;
ebx=ebx-edi;
M32(esp,176)=ebx;
eax=M32(esp,28);
eax=eax*M32(esp,444);
ecx=M32(esp,92);
esi=(ecx+eax*4);
eax=M32(esp,208);
ecx=(eax*4);
eax=0x30u;
eax=eax-ecx;
M32(esp,384)=eax;
eax=M32(esp,212);
eax=(eax*4);
eax=eax-ecx;
M32(esp,128)=eax;
ebx=0;
edi=ebp;

L4ae8a0:;
ecx=M32(esp,512);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
M32(esp,304)=edi;
if(((i32)fa<=(i32)fb)){edx=edi;}
M32(esp,608)=ebx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+ebp;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ecx;}
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,92);
if(((i32)fa<=(i32)fb)){goto L4aeaad;}
L4ae8d8:;
x0=v_d(ebx);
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
edi=M32(esp,32);
ebx=M32(esp,416);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,592)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,240)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,96)=x5;
x3=S_mulps(x3,x0);
MV(esp,528)=x3;
ebx=M32(esp,560);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,160)=x1;
x2=S_mulps(x2,x3);
MV(esp,112)=x2;
x4=S_mulps(x4,x3);
MV(esp,64)=x4;
x3=S_mulps(x3,x0);
ebx=M32(esp,384);
ebx=(ebx+edx*4);
edx=M32(esp,28);
ebp=M32(esp,740);
edi=M32(esp,176);
eax=M32(esp,32);
x0=v_d(M32(eax+edi*4,0));
M32(esp,576)=x0[0];
eax=M32(esp,32);
x0=v_d(M32(eax+edi*4,4));
M32(esp,624)=x0[0];
edi=M32(esp,464);
eax=M32(esp,32);
x2=v_d(M32(eax+edi*4,0));
edi=M32(esp,464);
eax=M32(esp,32);
x0=v_d(M32(eax+edi*4,4));
M32(esp,368)=x0[0];

L4aea00:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)ebp);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,576)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,592);
x7=S_addps(x7,x6);
x4=MV(esp,240);
x4=S_addps(x4,x6);
x5=MV(esp,96);
x5=S_addps(x5,x6);
x0=MV(esp,528);
x6=S_addps(x6,x0);
MV(ecx+ebx-0x30u,0)=x6;
MV(ecx+ebx-0x20u,0)=x5;
MV(ecx+ebx-0x10u,0)=x4;
MV(ecx+ebx,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,368)));
x1=S_addss(x1,v_d(M32(esp,624)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,160);
x4=S_addps(x4,x1);
x5=MV(esp,112);
x5=S_addps(x5,x1);
x6=MV(esp,64);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(esi+ebx-0x30u,0)=x1;
MV(esi+ebx-0x20u,0)=x6;
MV(esi+ebx-0x10u,0)=x5;
MV(esi+ebx,0)=x4;
{u32 a=ebp;u32 r=a+1;ebp=r;}
ebx=ebx+M32(esp,128);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L4aea00;}
L4aeaad:;
ebx=M32(esp,608);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(esp,304);
edi=edi+0x10u;
{u32 a=ebx,b=M32(esp,288);u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,224);
if((fa!=fb)){goto L4ae8a0;}
L4aead3:;
eax=M32(esp,156);
ecx=M32(esp,512);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if(((i32)fa>(i32)fb)){edx=ecx;}
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
ecx=M32(esp,88);
eax=M32(esp,992);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=ecx;
M32(esp,88)=ecx;
M32(esp,96)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
esi=0x0u;
M32(esp,576)=ecx;
if(!((i32)(fa-fb)<0)){esi=ecx;}
eax=(esi*4);
M32(esp,112)=eax;
ecx=M32(esp,720);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
eax=esi;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,64)=eax;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edx;
ebx=M32(esp,272);
ebx=ebx*esi;
eax=M32(esp,688);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+ebx;
esi=0x80000000u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4b7ecb;}
L4aeb67:;
{u32 n=31,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edi;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edi;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4b7ecb;}
L4aeb7a:;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4aeb8a)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,448)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4b7f9c;}
L4aeb9c:;
{u32 a=M32(esp,944),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4aed53;}
L4aebaa:;
ecx=M32(esp,28);
eax=ecx;
eax=eax*M32(esp,576);
edx=M32(esp,96);
eax=eax-edx;
M32(esp,528)=eax;
eax=M32(esp,88);
esi=(eax*4);
eax=(edx*4);
esi=esi-eax;
M32(esp,64)=esi;
edx=0x30u;
esi=0x30u;
esi=esi-eax;
M32(esp,240)=esi;
eax=ecx;
eax=eax*M32(esp,444);
ecx=M32(esp,92);
edi=(ecx+eax*4);
eax=M32(esp,208);
eax=(eax*4);
edx=edx-eax;
M32(esp,592)=edx;
ecx=M32(esp,212);
ecx=(ecx*4);
ecx=ecx-eax;
M32(esp,112)=ecx;
eax=0;

L4aec30:;
M32(esp,160)=eax;
ecx=M32(esp,512);
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,224)=ebp;
if(((i32)fa<=(i32)fb)){ecx=ebp;}
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,92);
if(((i32)fa<=(i32)fb)){goto L4aed34;}
L4aec5c:;
eax=M32(esp,528);
edx=(eax+ecx);
eax=M32(esp,240);
eax=(eax+ecx*4);
esi=M32(esp,592);
esi=(esi+ecx*4);
ebx=M32(esp,448);
ecx=M32(esp,28);


L4aec90:;
x0=MV(ebp+esi-0x30u,0);
x1=MV(ebp+esi-0x20u,0);
x2=MV(ebp+esi-0x10u,0);
x3=MV(ebp+esi,0);
x4=S_roundps(x4,x0,3);
x5=S_roundps(x5,x1,3);
x6=S_roundps(x6,x2,3);
x7=S_roundps(x7,x3,3);
x0=S_subps(x0,x4);
x1=S_subps(x1,x5);
x2=S_subps(x2,x6);
x3=S_subps(x3,x7);
MV(ebx+eax-0x30u,0)=x0;
MV(ebx+eax-0x20u,0)=x1;
MV(ebx+eax-0x10u,0)=x2;
MV(ebx+eax,0)=x3;
x0=MV(edi+esi-0x30u,0);
x1=MV(edi+esi-0x20u,0);
x2=MV(edi+esi-0x10u,0);
x3=MV(edi+esi,0);
x4=S_roundps(x4,x0,3);
x5=S_roundps(x5,x1,3);
x6=S_roundps(x6,x2,3);
x7=S_roundps(x7,x3,3);
x0=S_subps(x0,x4);
x1=S_subps(x1,x5);
x2=S_subps(x2,x6);
x3=S_subps(x3,x7);
MV(ebx+edx*4,0)=x0;
MV(ebx+edx*4,16)=x1;
MV(ebx+edx*4,32)=x2;
MV(ebx+edx*4,48)=x3;
ebx=ebx+M32(esp,64);
esi=esi+M32(esp,112);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4aec90;}
L4aed34:;
eax=M32(esp,160);
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,224);
ebp=ebp+0x10u;
{u32 a=eax,b=M32(esp,288);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4aec30;}
L4aed53:;
edx=M32(esp,156);
eax=M32(esp,320);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
ebx=M32(esp,352);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebx;}
ecx=M32(esp,216);
ecx=ecx+0x10u;
eax=M32(esp,704);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=M32(esp,992);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
edi=0;
eax=ecx;
M32(esp,216)=ecx;
M32(esp,156)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
ecx=0x0u;
ebp=eax;
if(!((i32)(fa-fb)<0)){ecx=eax;}
eax=ecx;
esi=M32(esp,720);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4b7fba;}
L4aedcb:;
eax=(eax*4+2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4aeddf)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,492)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4b7fe4;}
L4aedf1:;
edi=M32(esp,256);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L4b8005;}
L4aee00:;
edi=edi+0xfu;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=ebp;
edx=M32(esp,28);
eax=eax*edx;
M32(esp,624)=eax;
eax=M32(esp,216);
ecx=(eax+eax);
esi=M32(esp,156);
eax=(esi+esi);
ecx=ecx-eax;
M32(esp,64)=ecx;
ecx=0x10u;
ecx=ecx-eax;
M32(esp,592)=ecx;
eax=M32(esp,208);
eax=(eax*4);
ecx=0x30u;
ecx=ecx-eax;
M32(esp,240)=ecx;
ecx=M32(esp,212);
ecx=(ecx*4);
ecx=ecx-eax;
M32(esp,112)=ecx;
eax=M32(esp,444);
ecx=eax;
ecx=ecx*edx;
M32(esp,32)=ecx;
ebp=ebp*edx;
ebp=ebp-esi;
M32(esp,528)=ebp;
eax=eax*edx;
ecx=M32(esp,92);
eax=(ecx+eax*4);
ecx=0;
M32(esp,256)=edi;

L4aeea0:;
M32(esp,160)=ecx;
ecx=M32(esp,320);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,352)=ebx;
if(((i32)fa<=(i32)fb)){ecx=ebx;}
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,92);
if(((i32)fa<=(i32)fb)){goto L4aefab;}
L4aeecc:;
edx=M32(esp,528);
esi=(edx+ecx);
edx=M32(esp,592);
edi=(edx+ecx*2);
edx=M32(esp,240);
ebp=(edx+ecx*4);
ecx=M32(esp,492);
edx=M32(esp,28);


L4aef00:;
x0=MV(ebx+ebp-0x30u,0);
x1=MV(ebx+ebp-0x20u,0);
x2=MV(ebx+ebp-0x10u,0);
x3=MV(ebx+ebp,0);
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
MV(ecx+edi-0x10u,0)=x0;
MV(ecx+edi,0)=x2;
x0=MV(eax+ebp-0x30u,0);
x1=MV(eax+ebp-0x20u,0);
x2=MV(eax+ebp-0x10u,0);
x3=MV(eax+ebp,0);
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
MV(ecx+esi*2,0)=x0;
MV(ecx+esi*2,16)=x2;
ecx=ecx+M32(esp,64);
ebp=ebp+M32(esp,112);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L4aef00;}
L4aefab:;
ecx=M32(esp,160);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(esp,352);
ebx=ebx+0x10u;
edi=M32(esp,256);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4aeea0;}
L4aefcc:;
eax=M32(esp,1572);
ecx=M32(esp,848);
eax=(ecx+eax*4);
ecx=M32(esp,28);
ecx=ecx*M32(esp,576);
M32(esp,28)=ecx;
eax=eax*M32(esp,744);
ecx=M32(esp,668);
ecx=ecx+eax;
edx=M32(esp,508);
edx=edx+eax;
eax=M32(esp,652);
ecx=ecx+eax;
M32(esp,668)=ecx;
edx=edx+eax;
M32(esp,508)=edx;
ebx=M32(esp,864);
edx=M32(esp,624);
eax=(edx+ebx);
ecx=M32(esp,156);
eax=eax-ecx;
M32(esp,352)=eax;
edi=M32(esp,216);
edi=edi+edi;
eax=M32(esp,220);
eax=eax+edx;
eax=eax-ecx;
M32(esp,224)=eax;
eax=M32(esp,400);
eax=eax+edx;
esi=edx;
eax=eax-ecx;
M32(esp,192)=eax;
ebp=M32(esp,832);
esi=esi+ebp;
esi=esi-ecx;
M32(esp,624)=esi;
ecx=ecx+ecx;
edi=edi-ecx;
M32(esp,216)=edi;
eax=(ebx+ebx);
eax=eax-ecx;
M32(esp,176)=eax;
eax=M32(esp,220);
eax=eax+eax;
eax=eax-ecx;
M32(esp,256)=eax;
edx=M32(esp,400);
eax=(edx+edx);
eax=eax-ecx;
M32(esp,548)=eax;
eax=(ebp+ebp);
eax=eax-ecx;
M32(esp,512)=eax;
edi=M32(esp,28);
eax=(ebx+edi);
esi=M32(esp,96);
eax=eax-esi;
M32(esp,464)=eax;
ecx=M32(esp,88);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=M32(esp,220);
eax=(ebx+edi);
eax=eax-esi;
M32(esp,288)=eax;
eax=(edx+edi);
eax=eax-esi;
M32(esp,320)=eax;
eax=(ebp*4);
M32(esp,64)=eax;
eax=(eax+edi*4);
M32(esp,368)=eax;
edi=edi+ebp;
edi=edi-esi;
M32(esp,28)=edi;
eax=(esi*4);
ecx=ecx-eax;
M32(esp,88)=ecx;
ecx=M32(esp,864);
esi=(ecx*4+48);
edx=esi;
edx=edx-eax;
M32(esp,1456)=edx;
edx=(ebx*4-0x10u);
M32(esp,460)=edx;
edi=edx;
edi=edi-eax;
M32(esp,544)=edi;
edx=M32(esp,400);
edi=(edx*4);
M32(esp,504)=edi;
edi=edi-eax;
M32(esp,340)=edi;
{u32 t=(esp+368),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(ebp*4-0x10u);
M32(esp,500)=edi;
edi=edi-eax;
M32(esp,56)=edi;
edi=(ebp*4-0x4u);
M32(esp,656)=edi;
edi=edi-eax;
M32(esp,748)=edi;
edi=M32(esp,32);
ecx=ecx+edi;
ebx=ebx+edi;
edx=edx+edi;
M32(esp,400)=edx;
eax=M32(esp,64);
eax=(eax+edi*4);
M32(esp,128)=eax;
edi=edi+ebp;
eax=M32(esp,208);
ecx=ecx-eax;
ebp=ecx;
edx=M32(esp,212);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ebx-eax;
M32(esp,220)=ebx;
{u32 t=(esp+400),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi-eax;
ecx=(eax*4);
edx=edx-ecx;
M32(esp,212)=edx;
esi=esi-ecx;
ebx=M32(esp,460);
ebx=ebx-ecx;
{u32 t=(esp+504),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+128),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+500),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+656),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,16);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,96)=x0;
x0=v_d(M32(esp,60));
x0=S_pshufd(x0,x0,0);
MV(esp,64)=x0;
x0=v_d(M32(esp,20));
x0=S_pshufd(x0,x0,0);
MV(esp,112)=x0;
edx=M32(esp,24);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,240)=x0;
eax=(edx-0x1u);
M32(esp,976)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,160)=x0;
x0=v_d(M32(esp,348));
x0=S_pshufd(x0,x0,0);
MV(esp,528)=x0;
eax=(ecx-0x1u);
M32(esp,752)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,592)=x0;
x0=v_d(M32(esp,344));
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
eax=M8(esp,800);
M32(esp,556)=eax;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_pshuflw(x0,x0,224);
eax=M32(esp,456);
eax=eax&0xfffffffcu;
M32(esp,452)=eax;
edx=M32(esp,492);
eax=M32(esp,352);
eax=(edx+eax*2+16);
M32(esp,1376)=eax;
eax=M32(esp,176);
eax=(eax+edx+16);
M32(esp,1520)=eax;
ecx=M32(esp,448);
eax=M32(esp,464);
eax=(ecx+eax*4+48);
M32(esp,664)=eax;
{u32 t=(esp+1456),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,92);
ebp=(eax+ebp*4+48);
M32(esp,1200)=ebp;
esi=esi+eax;
M32(esp,1392)=esi;
esi=M32(esp,224);
esi=(edx+esi*2-0x10u);
M32(esp,1504)=esi;
esi=M32(esp,256);
esi=(esi+edx-0x10u);
M32(esp,1232)=esi;
esi=M32(esp,288);
esi=(ecx+esi*4-0x10u);
M32(esp,1360)=esi;
{u32 t=(esp+544),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,220);
esi=(eax+esi*4-0x10u);
M32(esp,1488)=esi;
esi=ebx;
esi=esi+eax;
M32(esp,460)=esi;
esi=M32(esp,192);
esi=(edx+esi*2);
M32(esp,676)=esi;
{u32 t=(esp+548),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,320);
esi=(ecx+esi*4);
M32(esp,1216)=esi;
{u32 t=(esp+340),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,400);
esi=(eax+esi*4);
M32(esp,672)=esi;
{u32 t=(esp+504),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,368);
esi=(esi+ecx-0x10u);
M32(esp,660)=esi;
{u32 t=(esp+56),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,128);
esi=(esi+eax-0x10u);
M32(esp,912)=esi;
{u32 t=(esp+500),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,624);
esi=(edx+ebx*2-0x8u);
M32(esp,908)=esi;
esi=(edx+ebx*2-0x2u);
M32(esp,896)=esi;
ebx=M32(esp,512);
esi=(ebx+edx-0x8u);
M32(esp,904)=esi;
edx=(ebx+edx-0x2u);
M32(esp,220)=edx;
edx=M32(esp,28);
edx=(ecx+edx*4-0x4u);
M32(esp,652)=edx;
{u32 t=(esp+748),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(eax+edi*4-0x4u);
M32(esp,496)=ecx;
{u32 t=(esp+656),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=0;
MV(esp,1440)=x0;
x0=S_pshufd(x0,x0,0);
MV(esp,624)=x0;
goto L4af5d7;
L4af4d0:;
edi=M32(esp,1096);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(esp,744);
{u32 t=(esp+668),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,216);
{u32 t=(esp+1376),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1520),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,88);
{u32 t=(esp+664),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1456),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esp,212);
{u32 t=(esp+1200),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1392),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1504),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1232),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1360),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+544),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1488),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+460),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+508),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+676),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+548),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1216),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+340),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+672),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+504),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+908),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+904),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+660),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+56),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+912),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+500),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+896),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+220),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+652),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+748),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+496),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+656),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4b7e9b;}
L4af5d7:;
M32(esp,1096)=edi;
{u32 a=M32(esp,900),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4b1ed0;}
L4af5ec:;
ecx=0;
edx=0;
eax=M32(esp,900);
goto L4af624;
L4af600:;
x0=x1;
L4af604:;
eax=M32(esp,668);
MV(eax+edx,0)=x0;
edx=edx+0x10u;
ecx=ecx+0xffffffe0u;
eax=M32(esp,1100);
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(((i32)fr==0)){goto L4b1ed0;}
L4af624:;
M32(esp,684)=ecx;
M32(esp,1100)=eax;
M32(esp,680)=edx;
eax=M32(esp,460);
x0=MV(eax+ecx*2-0x30u,0);
x1=MV(eax+ecx*2-0x20u,0);
x2=MV(eax+ecx*2-0x10u,0);
x3=MV(eax+ecx*2,0);
x1=S_shufps(x1,x1,27);
x0=S_shufps(x0,x0,27);
x3=S_shufps(x3,x3,27);
x2=S_shufps(x2,x2,27);
x2=S_cvttps2dq(x2,x2);
x4=S_cvttps2dq(x4,x3);
x4=S_packusdw(x4,x2);
MV(esp,32)=x4;
x3=S_cvttps2dq(x3,x0);
x0=S_cvttps2dq(x0,x1);
x0=S_packusdw(x0,x3);
MV(esp,368)=x0;
x2=S_packusdw(x2,x2);
x3=S_packusdw(x3,x3);
x5=S_pmovzxwd(x5,x0);
x4=S_pmovzxwd(x4,x4);
x0=S_pmovzxwd(x0,x3);
x3=S_pmovzxwd(x3,x2);
x6=MV(esp,96);
x1=x6;
x1=S_pcmpgtd(x1,x4);
MV(esp,688)=x4;
x2=x6;
x2=S_pcmpgtd(x2,x3);
x7=x3;
MV(esp,800)=x3;
x1=S_packssdw(x1,x2);
x2=x6;
x2=S_pcmpgtd(x2,x5);
MV(esp,848)=x5;
x3=x6;
x3=S_pcmpgtd(x3,x0);
MV(esp,864)=x0;
x2=S_packssdw(x2,x3);
x1=S_packsswb(x1,x2);
x3=MV(esp,64);
x6=x3;
x6=S_pcmpgtd(x6,x4);
x2=x3;
x2=S_pcmpgtd(x2,x7);
x6=S_packssdw(x6,x2);
x2=x3;
x2=S_pcmpgtd(x2,x5);
x3=S_pcmpgtd(x3,x0);
x2=S_packssdw(x2,x3);
x6=S_packsswb(x6,x2);
x0=MV(0x3997a40u,0);
x1=S_pxor(x1,x0);
x6=S_por(x6,x1);
MV(esp,1328)=x6;
eax=M32(esp,1488);
x1=MV(eax+ecx*2,0);
x1=S_shufps(x1,x1,27);
x2=MV(eax+ecx*2-0x10u,0);
x2=S_shufps(x2,x2,27);
x2=S_cvttps2dq(x2,x2);
x0=S_cvttps2dq(x0,x1);
x0=S_packusdw(x0,x2);
x1=x0;
MV(esp,192)=x0;
x2=S_packusdw(x2,x2);
x7=S_pmovzxwd(x7,x2);
x1=S_pmovzxwd(x1,x0);
MV(esp,416)=x1;
x6=MV(esp,112);
x2=x6;
x2=S_pcmpgtd(x2,x1);
x1=x6;
x1=S_pcmpgtd(x1,x7);
MV(esp,272)=x7;
x2=S_packssdw(x2,x1);
x1=MV(eax+ecx*2-0x20u,0);
x1=S_shufps(x1,x1,27);
x3=MV(eax+ecx*2-0x30u,0);
x3=S_shufps(x3,x3,27);
x3=S_cvttps2dq(x3,x3);
x0=S_cvttps2dq(x0,x1);
x0=S_packusdw(x0,x3);
MV(esp,128)=x0;
x3=S_packusdw(x3,x3);
x5=S_pmovzxwd(x5,x3);
x4=S_pmovzxwd(x4,x0);
x0=x6;
x0=S_pcmpgtd(x0,x4);
MV(esp,704)=x4;
x6=S_pcmpgtd(x6,x5);
MV(esp,1008)=x5;
x0=S_packssdw(x0,x6);
x2=S_packsswb(x2,x0);
x6=MV(esp,240);
x1=x6;
x0=MV(esp,416);
x1=S_pcmpgtd(x1,x0);
x0=x6;
x0=S_pcmpgtd(x0,x7);
x1=S_packssdw(x1,x0);
x0=x6;
x0=S_pcmpgtd(x0,x4);
x6=S_pcmpgtd(x6,x5);
x0=S_packssdw(x0,x6);
x1=S_packsswb(x1,x0);
x1=S_pxor(x1,MV(0x3997a40u,0));
x1=S_por(x1,x2);
MV(esp,1104)=x1;
x0=S_pcmpeqd(x0,x0);
x1=MV(esp,32);
x1=S_psubw(x1,x0);
x3=S_pcmpeqd(x3,x3);
x0=S_pshufd(x0,x1,78);
x2=x1;
x1=S_pmovzxwd(x1,x0);
MV(esp,304)=x1;
x2=S_pmovzxwd(x2,x2);
x4=MV(esp,96);
x0=x4;
x0=S_pcmpgtd(x0,x2);
x7=x2;
MV(esp,1040)=x2;
x2=x4;
x2=S_pcmpgtd(x2,x1);
x0=S_packssdw(x0,x2);
x6=MV(esp,368);
x6=S_psubw(x6,x3);
x2=S_pshufd(x2,x6,78);
x5=S_pmovzxwd(x5,x2);
x3=S_pmovzxwd(x3,x6);
x2=x4;
x2=S_pcmpgtd(x2,x3);
x6=x3;
MV(esp,1136)=x3;
x4=S_pcmpgtd(x4,x5);
x3=x5;
MV(esp,784)=x5;
x2=S_packssdw(x2,x4);
x0=S_packsswb(x0,x2);
x4=MV(esp,64);
x1=x4;
x1=S_pcmpgtd(x1,x7);
x2=x4;
x5=MV(esp,304);
x2=S_pcmpgtd(x2,x5);
x1=S_packssdw(x1,x2);
x2=x4;
x2=S_pcmpgtd(x2,x6);
x4=S_pcmpgtd(x4,x3);
x2=S_packssdw(x2,x4);
x1=S_packsswb(x1,x2);
x2=MV(0x3997a40u,0);
x0=S_pxor(x0,x2);
x1=S_por(x1,x0);
MV(esp,1312)=x1;
x4=S_pcmpeqd(x4,x4);
x1=MV(esp,192);
x1=S_psubw(x1,x4);
x0=S_pshufd(x0,x1,78);
x2=x1;
x1=S_pmovzxwd(x1,x0);
x3=S_pmovzxwd(x3,x2);
x5=MV(esp,112);
x0=x5;
x0=S_pcmpgtd(x0,x3);
MV(esp,816)=x3;
x2=x5;
x2=S_pcmpgtd(x2,x1);
x7=x1;
MV(esp,832)=x1;
x0=S_packssdw(x0,x2);
x1=MV(esp,128);
x1=S_psubw(x1,x4);
x2=S_pshufd(x2,x1,78);
x4=S_pmovzxwd(x4,x2);
x2=S_pmovzxwd(x2,x1);
x1=x5;
x1=S_pcmpgtd(x1,x2);
x6=x2;
MV(esp,1280)=x2;
x2=x5;
x2=S_pcmpgtd(x2,x4);
x5=x4;
MV(esp,1296)=x4;
x1=S_packssdw(x1,x2);
x0=S_packsswb(x0,x1);
x2=MV(esp,240);
x4=x2;
x4=S_pcmpgtd(x4,x3);
x1=x2;
x1=S_pcmpgtd(x1,x7);
x4=S_packssdw(x4,x1);
x1=x2;
x1=S_pcmpgtd(x1,x6);
x2=S_pcmpgtd(x2,x5);
x1=S_packssdw(x1,x2);
x4=S_packsswb(x4,x1);
x4=S_pxor(x4,MV(0x3997a40u,0));
x4=S_por(x4,x0);
MV(esp,960)=x4;
eax=M32(esp,1392);
x0=MV(eax+edx*4-0x20u,0);
x0=S_cvttps2dq(x0,x0);
x1=MV(eax+edx*4-0x30u,0);
x1=S_cvttps2dq(x1,x1);
x1=S_packusdw(x1,x0);
MV(esp,256)=x1;
x0=S_packusdw(x0,x0);
x5=S_pmovzxwd(x5,x0);
x7=S_pmovzxwd(x7,x1);
x6=MV(esp,96);
x1=x6;
x1=S_pcmpgtd(x1,x7);
MV(esp,352)=x7;
x0=x6;
x0=S_pcmpgtd(x0,x5);
MV(esp,224)=x5;
x1=S_packssdw(x1,x0);
x0=MV(eax+edx*4,0);
x2=S_cvttps2dq(x2,x0);
x0=MV(eax+edx*4-0x10u,0);
x3=S_cvttps2dq(x3,x0);
x3=S_packusdw(x3,x2);
MV(esp,176)=x3;
x2=S_packusdw(x2,x2);
x0=S_pmovzxwd(x0,x2);
x3=S_pmovzxwd(x3,x3);
x2=x6;
x2=S_pcmpgtd(x2,x3);
MV(esp,512)=x3;
x4=x6;
x4=S_pcmpgtd(x4,x0);
MV(esp,560)=x0;
x2=S_packssdw(x2,x4);
x1=S_packsswb(x1,x2);
x4=MV(esp,64);
x6=x4;
x6=S_pcmpgtd(x6,x7);
x2=x4;
x2=S_pcmpgtd(x2,x5);
x6=S_packssdw(x6,x2);
x2=x4;
x2=S_pcmpgtd(x2,x3);
x4=S_pcmpgtd(x4,x0);
x2=S_packssdw(x2,x4);
x6=S_packsswb(x6,x2);
x1=S_pxor(x1,MV(0x3997a40u,0));
x6=S_por(x6,x1);
MV(esp,1472)=x6;
eax=M32(esp,1200);
x1=MV(eax+edx*4-0x20u,0);
x1=S_cvttps2dq(x1,x1);
x2=MV(eax+edx*4-0x30u,0);
x0=S_cvttps2dq(x0,x2);
x0=S_packusdw(x0,x1);
MV(esp,288)=x0;
x1=S_packusdw(x1,x1);
x3=S_pmovzxwd(x3,x1);
x1=S_pmovzxwd(x1,x0);
x2=MV(esp,112);
x0=x2;
x0=S_pcmpgtd(x0,x1);
x5=x1;
MV(esp,32)=x1;
x1=x2;
x1=S_pcmpgtd(x1,x3);
MV(esp,720)=x3;
x0=S_packssdw(x0,x1);
x1=MV(eax+edx*4,0);
x4=S_cvttps2dq(x4,x1);
x1=MV(eax+edx*4-0x10u,0);
x1=S_cvttps2dq(x1,x1);
x1=S_packusdw(x1,x4);
MV(esp,192)=x1;
x4=S_packusdw(x4,x4);
x7=S_pmovzxwd(x7,x4);
x1=S_pmovzxwd(x1,x1);
x4=x2;
x4=S_pcmpgtd(x4,x1);
MV(esp,128)=x1;
x6=x2;
x6=S_pcmpgtd(x6,x7);
MV(esp,368)=x7;
x4=S_packssdw(x4,x6);
x0=S_packsswb(x0,x4);
MV(esp,400)=x0;
x6=MV(esp,240);
x0=x6;
x0=S_pcmpgtd(x0,x5);
x4=x6;
x4=S_pcmpgtd(x4,x3);
x0=S_packssdw(x0,x4);
x4=x6;
x4=S_pcmpgtd(x4,x1);
x6=S_pcmpgtd(x6,x7);
x4=S_packssdw(x4,x6);
x0=S_packsswb(x0,x4);
MV(esp,944)=x0;
x2=S_pcmpeqd(x2,x2);
x0=MV(esp,256);
x0=S_psubw(x0,x2);
x4=S_pshufd(x4,x0,78);
x1=x0;
x0=S_pmovzxwd(x0,x4);
x1=S_pmovzxwd(x1,x1);
x7=MV(esp,96);
x4=x7;
x4=S_pcmpgtd(x4,x1);
x5=x1;
MV(esp,320)=x1;
x6=x7;
x6=S_pcmpgtd(x6,x0);
x1=x0;
MV(esp,256)=x0;
x4=S_packssdw(x4,x6);
x0=MV(esp,176);
x0=S_psubw(x0,x2);
x6=S_pshufd(x6,x0,78);
x3=S_pmovzxwd(x3,x6);
x2=S_pmovzxwd(x2,x0);
MV(esp,176)=x2;
x0=x7;
x0=S_pcmpgtd(x0,x2);
x6=x7;
x6=S_pcmpgtd(x6,x3);
x2=x3;
MV(esp,384)=x3;
x0=S_packssdw(x0,x6);
x4=S_packsswb(x4,x0);
x6=MV(esp,64);
x3=x6;
x3=S_pcmpgtd(x3,x5);
x0=x6;
x0=S_pcmpgtd(x0,x1);
x3=S_packssdw(x3,x0);
x0=x6;
x1=MV(esp,176);
x0=S_pcmpgtd(x0,x1);
x6=S_pcmpgtd(x6,x2);
x0=S_packssdw(x0,x6);
x3=S_packsswb(x3,x0);
x4=S_pxor(x4,MV(0x3997a40u,0));
x3=S_por(x3,x4);
MV(esp,928)=x3;
x4=S_pcmpeqd(x4,x4);
x1=MV(esp,288);
x1=S_psubw(x1,x4);
x0=S_pshufd(x0,x1,78);
x2=x1;
x1=S_pmovzxwd(x1,x0);
x0=S_pmovzxwd(x0,x2);
x3=MV(esp,112);
x2=x3;
x2=S_pcmpgtd(x2,x0);
x5=x0;
MV(esp,288)=x0;
x0=x3;
x0=S_pcmpgtd(x0,x1);
x6=x1;
MV(esp,464)=x1;
x2=S_packssdw(x2,x0);
x1=MV(esp,192);
x1=S_psubw(x1,x4);
x0=S_pshufd(x0,x1,78);
x7=S_pmovzxwd(x7,x0);
x1=S_pmovzxwd(x1,x1);
x0=x3;
x0=S_pcmpgtd(x0,x1);
x4=x1;
MV(esp,608)=x1;
x1=x3;
x1=S_pcmpgtd(x1,x7);
MV(esp,992)=x7;
x0=S_packssdw(x0,x1);
x2=S_packsswb(x2,x0);
MV(esp,768)=x2;
x1=MV(esp,240);
x2=x1;
x2=S_pcmpgtd(x2,x5);
x0=x1;
x0=S_pcmpgtd(x0,x6);
x2=S_packssdw(x2,x0);
MV(esp,192)=x2;
x2=x1;
x2=S_pcmpgtd(x2,x4);
x0=x1;
x0=S_pcmpgtd(x0,x7);
x2=S_packssdw(x2,x0);
MV(esp,1024)=x2;
x6=MV(esp,160);
x7=MV(esp,416);
x7=S_pminsd(x7,x6);
x7=S_pmaxsd(x7,x3);
x4=MV(esp,528);
x7=S_pmulld(x7,x4);
x5=MV(esp,688);
x0=MV(esp,592);
x5=S_pminsd(x5,x0);
x0=MV(esp,64);
x5=S_pmaxsd(x5,x0);
MV(esp,688)=x5;
x1=MV(esp,576);
x7=S_psubd(x7,x1);
MV(esp,416)=x7;
x0=x7;
x0=S_paddd(x0,x5);
edx=x0[0];
M32(esp,920)=x0[1];
M32(esp,916)=x0[2];
ebx=x0[3];
x0=MV(esp,272);
x0=S_pminsd(x0,x6);
x2=x3;
x0=S_pmaxsd(x0,x3);
x0=S_pmulld(x0,x4);
x3=MV(esp,800);
x7=MV(esp,592);
x3=S_pminsd(x3,x7);
x5=MV(esp,64);
x3=S_pmaxsd(x3,x5);
MV(esp,800)=x3;
x0=S_psubd(x0,x1);
MV(esp,272)=x0;
x0=S_paddd(x0,x3);
ebp=x0[0];
eax=x0[1];
edi=x0[2];
M32(esp,1264)=x0[3];
x0=MV(esp,704);
x0=S_pminsd(x0,x6);
x0=S_pmaxsd(x0,x2);
x0=S_pmulld(x0,x4);
x2=MV(esp,848);
x2=S_pminsd(x2,x7);
x2=S_pmaxsd(x2,x5);
MV(esp,848)=x2;
x3=x1;
x0=S_psubd(x0,x1);
MV(esp,704)=x0;
x0=S_paddd(x0,x2);
esi=x0[0];
M32(esp,1248)=x0[1];
M32(esp,1408)=x0[2];
M32(esp,552)=x0[3];
x2=MV(esp,1008);
x2=S_pminsd(x2,x6);
x0=MV(esp,112);
x2=S_pmaxsd(x2,x0);
x2=S_pmulld(x2,x4);
x1=MV(esp,864);
x1=S_pminsd(x1,x7);
x1=S_pmaxsd(x1,x5);
MV(esp,864)=x1;
x2=S_psubd(x2,x3);
x0=x2;
x0=S_paddd(x0,x1);
M32(esp,924)=x0[0];
M32(esp,1424)=x0[1];
M32(esp,1120)=x0[2];
M32(esp,1008)=x0[3];
ecx=M32(esp,8);
edx=M8(ecx+edx,0);
x1=v_d(edx);
edx=M32(esp,920);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+edx,0);(V)t;});
edx=M32(esp,916);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+edi,0);(V)t;});
eax=M32(esp,1264);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+esi,0);(V)t;});
x0=MV(esp,1104);
x4=MV(esp,1328);
x0=S_por(x0,x4);
x0=S_psllw(x0,0x7ull);
eax=M32(esp,1248);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1408);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,552);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,924);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1424);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1120);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1008);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ecx+eax,0);(V)t;});
x4=MV(esp,624);
x1=S_pblendvb(x1,x4,x0);
MV(esp,1248)=x1;
x0=MV(esp,1040);
x0=S_pminsd(x0,x7);
x0=S_pmaxsd(x0,x5);
MV(esp,1040)=x0;
x6=MV(esp,416);
x6=S_paddd(x6,x0);
eax=x6[0];
edx=x6[1];
edi=x6[2];
ebx=x6[3];
x0=MV(esp,304);
x0=S_pminsd(x0,x7);
x1=x7;
x0=S_pmaxsd(x0,x5);
MV(esp,304)=x0;
x3=MV(esp,272);
x3=S_paddd(x3,x0);
ebp=x3[0];
esi=x3[1];
M32(esp,1264)=x3[2];
M32(esp,1424)=x3[3];
x7=MV(esp,1136);
x0=x1;
x7=S_pminsd(x7,x1);
x7=S_pmaxsd(x7,x5);
x1=MV(esp,704);
x1=S_paddd(x1,x7);
M32(esp,1408)=x1[0];
M32(esp,552)=x1[1];
M32(esp,1120)=x1[2];
M32(esp,1008)=x1[3];
x1=MV(esp,784);
x1=S_pminsd(x1,x0);
x1=S_pmaxsd(x1,x5);
MV(esp,784)=x1;
x2=S_paddd(x2,x1);
M32(esp,1136)=x2[0];
M32(esp,272)=x2[1];
M32(esp,704)=x2[2];
M32(esp,416)=x2[3];
eax=M8(ecx+eax,0);
x2=v_d(eax);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(ecx+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(ecx+edi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(ecx+ebx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(ecx+esi,0);(V)t;});
eax=M32(esp,1264);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1424);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1408);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(ecx+eax,0);(V)t;});
x0=MV(esp,1104);
x1=MV(esp,1312);
x0=S_por(x0,x1);
x0=S_psllw(x0,0x7ull);
eax=M32(esp,552);
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1120);
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1008);
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1136);
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,272);
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,704);
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,416);
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(ecx+eax,0);(V)t;});
x2=S_pblendvb(x2,x4,x0);
MV(esp,1120)=x2;
x3=MV(esp,816);
x1=MV(esp,160);
x3=S_pminsd(x3,x1);
x4=MV(esp,112);
x3=S_pmaxsd(x3,x4);
x6=MV(esp,528);
x3=S_pmulld(x3,x6);
MV(esp,816)=x3;
x0=MV(esp,688);
x2=MV(esp,576);
x0=S_psubd(x0,x2);
x0=S_paddd(x0,x3);
eax=x0[0];
edx=x0[1];
esi=x0[2];
ebx=x0[3];
x5=MV(esp,832);
x5=S_pminsd(x5,x1);
x3=x4;
x5=S_pmaxsd(x5,x4);
x5=S_pmulld(x5,x6);
MV(esp,832)=x5;
x0=MV(esp,800);
x0=S_psubd(x0,x2);
x0=S_paddd(x0,x5);
edi=x0[0];
ebp=x0[1];
M32(esp,1136)=x0[2];
M32(esp,1104)=x0[3];
x4=MV(esp,1280);
x4=S_pminsd(x4,x1);
x4=S_pmaxsd(x4,x3);
x5=x6;
x4=S_pmulld(x4,x6);
x0=MV(esp,848);
x0=S_psubd(x0,x2);
x6=x2;
x0=S_paddd(x0,x4);
M32(esp,1008)=x0[0];
M32(esp,688)=x0[1];
M32(esp,272)=x0[2];
M32(esp,800)=x0[3];
x2=MV(esp,1296);
x2=S_pminsd(x2,x1);
x2=S_pmaxsd(x2,x3);
x2=S_pmulld(x2,x5);
x0=MV(esp,864);
x0=S_psubd(x0,x6);
x0=S_paddd(x0,x2);
x3=x2;
M32(esp,704)=x0[0];
M32(esp,848)=x0[1];
M32(esp,864)=x0[2];
M32(esp,416)=x0[3];
eax=M8(ecx+eax,0);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+edi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+ebp,0);(V)t;});
eax=M32(esp,1136);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1104);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1008);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+eax,0);(V)t;});
x0=MV(esp,1328);
x2=MV(esp,960);
x0=S_por(x0,x2);
x0=S_psllw(x0,0x7ull);
eax=M32(esp,688);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,800);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,704);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,848);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,864);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,416);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ecx+eax,0);(V)t;});
x5=MV(esp,624);
x1=S_pblendvb(x1,x5,x0);
MV(esp,1104)=x1;
x0=MV(esp,1312);
x2=S_por(x2,x0);
x0=x2;
x1=x6;
x6=MV(esp,784);
x6=S_psubd(x6,x1);
x6=S_paddd(x6,x3);
x7=S_psubd(x7,x1);
x7=S_paddd(x7,x4);
x2=MV(esp,304);
x2=S_psubd(x2,x1);
x3=x1;
x1=MV(esp,832);
x2=S_paddd(x2,x1);
x1=MV(esp,1040);
x1=S_psubd(x1,x3);
x3=MV(esp,816);
x1=S_paddd(x1,x3);
eax=x1[0];
edx=x1[1];
esi=x1[2];
edi=x1[3];
ebx=x2[1];
M32(esp,704)=x2[2];
ebp=x2[0];
M32(esp,800)=x2[3];
M32(esp,848)=x7[0];
M32(esp,864)=x7[1];
M32(esp,416)=x7[2];
M32(esp,304)=x7[3];
eax=M8(ecx+eax,0);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+edi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+ebx,0);(V)t;});
x2=x6;
eax=x6[1];
edx=M32(esp,704);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+edx,0);(V)t;});
edi=x6[2];
edx=M32(esp,800);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+edx,0);(V)t;});
edx=x6[3];
esi=x6[0];
ebx=M32(esp,848);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+ebx,0);(V)t;});
x0=S_psllw(x0,0x7ull);
ebx=M32(esp,864);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,416);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,304);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ecx+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ecx+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ecx+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ecx+edi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ecx+edx,0);(V)t;});
x1=S_pblendvb(x1,x5,x0);
MV(esp,1312)=x1;
eax=M32(esp,1232);
edx=M32(esp,684);
x0=MV(eax+edx,0);
x5=MV(0x29490d0u,0);
x0=S_pshufb(x0,x5);
x3=x5;
x1=S_pshufd(x1,x0,78);
x5=S_pmovsxwd(x5,x1);
x0=S_pmovsxwd(x0,x0);
MV(esp,304)=x0;
x4=MV(esp,96);
x7=x4;
x7=S_pcmpgtd(x7,x0);
x2=x4;
x2=S_pcmpgtd(x2,x5);
MV(esp,704)=x5;
x7=S_packssdw(x7,x2);
x2=MV(eax+edx-0x10u,0);
x2=S_pshufb(x2,x3);
x3=S_pshufd(x3,x2,78);
x0=S_pmovsxwd(x0,x3);
x1=S_pmovsxwd(x1,x2);
x3=x4;
x3=S_pcmpgtd(x3,x1);
MV(esp,416)=x1;
x4=S_pcmpgtd(x4,x0);
MV(esp,800)=x0;
x3=S_packssdw(x3,x4);
x7=S_packsswb(x7,x3);
x4=MV(esp,64);
x6=x4;
x3=MV(esp,304);
x6=S_pcmpgtd(x6,x3);
x3=x4;
x3=S_pcmpgtd(x3,x5);
x6=S_packssdw(x6,x3);
x3=x4;
x3=S_pcmpgtd(x3,x1);
x4=S_pcmpgtd(x4,x0);
x3=S_packssdw(x3,x4);
x6=S_packsswb(x6,x3);
eax=M32(esp,1504);
x3=MV(eax+edx,0);
x3=S_pshufb(x3,MV(0x29490d0u,0));
x4=S_pshufd(x4,x3,78);
x2=S_pmovsxwd(x2,x4);
MV(esp,784)=x2;
x3=S_pmovsxwd(x3,x3);
MV(esp,832)=x3;
x5=MV(esp,112);
x0=x5;
x0=S_pcmpgtd(x0,x3);
x3=x5;
x3=S_pcmpgtd(x3,x2);
x0=S_packssdw(x0,x3);
x3=MV(eax+edx-0x10u,0);
x3=S_pshufb(x3,MV(0x29490d0u,0));
x1=S_pshufd(x1,x3,78);
x4=S_pmovsxwd(x4,x1);
x3=S_pmovsxwd(x3,x3);
x1=x5;
x1=S_pcmpgtd(x1,x3);
x5=S_pcmpgtd(x5,x4);
x2=x4;
MV(esp,688)=x4;
x1=S_packssdw(x1,x5);
x0=S_packsswb(x0,x1);
x0=S_por(x0,x6);
x1=S_pcmpeqd(x1,x1);
x7=S_pxor(x7,x1);
x0=S_por(x0,x7);
MV(esp,864)=x0;
x5=MV(esp,240);
x0=x5;
x4=MV(esp,832);
x0=S_pcmpgtd(x0,x4);
x1=x5;
x7=MV(esp,784);
x1=S_pcmpgtd(x1,x7);
x0=S_packssdw(x0,x1);
MV(esp,272)=x0;
x0=x5;
x1=x5;
x0=S_pcmpgtd(x0,x3);
x1=S_pcmpgtd(x1,x2);
x0=S_packssdw(x0,x1);
MV(esp,848)=x0;
x6=MV(esp,160);
x0=x4;
x0=S_pminsd(x0,x6);
x2=MV(esp,112);
x0=S_pmaxsd(x0,x2);
x1=MV(esp,528);
x0=S_pmulld(x0,x1);
x4=x0;
x1=MV(esp,592);
x0=MV(esp,304);
x0=S_pminsd(x0,x1);
x5=MV(esp,64);
x0=S_pmaxsd(x0,x5);
x5=MV(esp,576);
x0=S_psubd(x0,x5);
x0=S_paddd(x0,x4);
MV(esp,304)=x0;
x0=x7;
x0=S_pminsd(x0,x6);
x6=x2;
x0=S_pmaxsd(x0,x2);
x4=MV(esp,528);
x0=S_pmulld(x0,x4);
x7=MV(esp,704);
x7=S_pminsd(x7,x1);
x2=MV(esp,64);
x7=S_pmaxsd(x7,x2);
x7=S_psubd(x7,x5);
x7=S_paddd(x7,x0);
x0=MV(esp,160);
x3=S_pminsd(x3,x0);
x3=S_pmaxsd(x3,x6);
x3=S_pmulld(x3,x4);
x0=MV(esp,416);
x0=S_pminsd(x0,x1);
x0=S_pmaxsd(x0,x2);
x0=S_psubd(x0,x5);
x0=S_paddd(x0,x3);
MV(esp,416)=x0;
x0=MV(esp,688);
x3=MV(esp,160);
x0=S_pminsd(x0,x3);
x0=S_pmaxsd(x0,x6);
x0=S_pmulld(x0,x4);
x4=MV(esp,800);
x4=S_pminsd(x4,x1);
x4=S_pmaxsd(x4,x2);
x4=S_psubd(x4,x5);
x4=S_paddd(x4,x0);
x0=MV(esp,304);
eax=x0[1];
edx=x0[2];
edi=x0[3];
ebx=x0[0];
x0=S_pcmpeqd(x0,x0);
ebp=x7[0];
esi=x7[1];
M32(esp,1040)=x7[2];
M32(esp,816)=x7[3];
x1=MV(esp,416);
M32(esp,784)=x1[1];
M32(esp,832)=x1[2];
M32(esp,1328)=x1[0];
M32(esp,688)=x1[3];
M32(esp,704)=x4[0];
M32(esp,800)=x4[1];
M32(esp,416)=x4[2];
M32(esp,304)=x4[3];
ebx=M8(ecx+ebx,0);
x1=v_d(ebx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+edx,0);(V)t;});
edx=M32(esp,680);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+edi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+esi,0);(V)t;});
eax=M32(esp,1040);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,816);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,1328);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,784);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,832);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,688);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,704);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,800);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,416);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ecx+eax,0);(V)t;});
x2=MV(esp,848);
x3=MV(esp,272);
x3=S_packsswb(x3,x2);
eax=M32(esp,304);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ecx+eax,0);(V)t;});
x3=S_pxor(x3,x0);
x0=MV(esp,864);
x3=S_por(x3,x0);
x3=S_psllw(x3,0x7ull);
x0=x3;
x2=MV(esp,624);
x1=S_pblendvb(x1,x2,x0);
MV(esp,304)=x1;
x0=MV(esp,192);
x1=MV(esp,1024);
x0=S_packsswb(x0,x1);
MV(esp,192)=x0;
x1=MV(0x3997a40u,0);
x0=MV(esp,944);
x0=S_xorps(x0,x1);
MV(esp,944)=x0;
x1=MV(esp,32);
x0=MV(esp,160);
x1=S_pminsd(x1,x0);
x5=MV(esp,720);
x5=S_pminsd(x5,x0);
x4=MV(esp,128);
x4=S_pminsd(x4,x0);
x3=MV(esp,368);
x3=S_pminsd(x3,x0);
x0=x6;
x1=S_pmaxsd(x1,x6);
x5=S_pmaxsd(x5,x6);
x4=S_pmaxsd(x4,x6);
x3=S_pmaxsd(x3,x6);
x2=x6;
x0=MV(esp,528);
x4=S_pmulld(x4,x0);
MV(esp,128)=x4;
x1=S_pmulld(x1,x0);
MV(esp,32)=x1;
x3=S_pmulld(x3,x0);
MV(esp,368)=x3;
x5=S_pmulld(x5,x0);
x4=MV(esp,352);
x1=MV(esp,592);
x4=S_pminsd(x4,x1);
x3=MV(esp,224);
x3=S_pminsd(x3,x1);
x7=MV(esp,512);
x7=S_pminsd(x7,x1);
x6=MV(esp,560);
x6=S_pminsd(x6,x1);
x0=MV(esp,64);
x4=S_pmaxsd(x4,x0);
MV(esp,352)=x4;
x3=S_pmaxsd(x3,x0);
MV(esp,224)=x3;
x7=S_pmaxsd(x7,x0);
MV(esp,512)=x7;
x6=S_pmaxsd(x6,x0);
MV(esp,560)=x6;
x4=MV(esp,320);
x4=S_pminsd(x4,x1);
x3=MV(esp,256);
x3=S_pminsd(x3,x1);
x7=MV(esp,176);
x7=S_pminsd(x7,x1);
x6=MV(esp,384);
x6=S_pminsd(x6,x1);
x4=S_pmaxsd(x4,x0);
MV(esp,320)=x4;
x3=S_pmaxsd(x3,x0);
MV(esp,256)=x3;
x7=S_pmaxsd(x7,x0);
MV(esp,176)=x7;
x6=S_pmaxsd(x6,x0);
MV(esp,384)=x6;
x0=MV(esp,192);
x0=S_xorps(x0,MV(0x3997a40u,0));
MV(esp,192)=x0;
x0=MV(esp,288);
x1=MV(esp,160);
x0=S_pminsd(x0,x1);
x3=MV(esp,464);
x3=S_pminsd(x3,x1);
x4=MV(esp,608);
x4=S_pminsd(x4,x1);
x6=MV(esp,992);
x6=S_pminsd(x6,x1);
x0=S_pmaxsd(x0,x2);
x3=S_pmaxsd(x3,x2);
x4=S_pmaxsd(x4,x2);
x6=S_pmaxsd(x6,x2);
x1=MV(esp,528);
x3=S_pmulld(x3,x1);
MV(esp,464)=x3;
x6=S_pmulld(x6,x1);
MV(esp,992)=x6;
x0=S_pmulld(x0,x1);
MV(esp,288)=x0;
x4=S_pmulld(x4,x1);
MV(esp,608)=x4;
x0=MV(esp,576);
x1=MV(esp,32);
x1=S_psubd(x1,x0);
MV(esp,32)=x1;
x1=MV(esp,128);
x1=S_psubd(x1,x0);
MV(esp,128)=x1;
x5=S_psubd(x5,x0);
MV(esp,720)=x5;
x1=MV(esp,368);
x1=S_psubd(x1,x0);
MV(esp,368)=x1;
eax=M32(esp,1456);
x0=MV(eax+edx*4-0x30u,0);
MV(esp,832)=x0;
x0=MV(eax+edx*4-0x20u,0);
MV(esp,784)=x0;
x0=MV(eax+edx*4-0x10u,0);
MV(esp,816)=x0;
x0=MV(eax+edx*4,0);
MV(esp,1040)=x0;
eax=M32(esp,1520);
x0=MV(eax+edx*2-0x10u,0);
MV(esp,800)=x0;
x0=MV(eax+edx*2,0);
MV(esp,848)=x0;
eax=M32(esp,1376);
x0=MV(eax+edx*2-0x10u,0);
MV(esp,864)=x0;
x0=MV(eax+edx*2,0);
MV(esp,416)=x0;
{u8 a=M8(esp,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4b113d;}
L4b0ea8:;
eax=M32(esp,544);
ecx=M32(esp,684);
x0=MV(eax+ecx*2-0x30u,0);
x1=MV(eax+ecx*2-0x20u,0);
x2=MV(eax+ecx*2-0x10u,0);
x3=MV(eax+ecx*2,0);
x0=S_shufps(x0,x0,27);
x1=S_shufps(x1,x1,27);
x2=S_shufps(x2,x2,27);
x3=S_shufps(x3,x3,27);
x7=MV(0x399a650u,0);
x1=S_mulps(x1,x7);
x0=S_mulps(x0,x7);
x0=S_cvttps2dq(x0,x0);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x0);
x5=MV(esp,1248);
x0=S_pshufd(x0,x5,78);
x0=S_pmovzxbw(x0,x0);
x3=S_mulps(x3,x7);
x2=S_mulps(x2,x7);
x2=S_cvttps2dq(x2,x2);
x4=S_cvttps2dq(x4,x3);
x4=S_packssdw(x4,x2);
x4=S_packuswb(x4,x1);
x1=S_packuswb(x1,x1);
x3=S_pmovzxbw(x3,x4);
MV(esp,272)=x3;
x2=S_pcmpeqd(x2,x2);
x4=S_pxor(x4,x2);
x2=S_pshufd(x2,x4,78);
x2=S_pmovzxbw(x2,x2);
MV(esp,704)=x2;
x0=S_pmullw(x0,x2);
x6=MV(esp,1120);
x2=S_pshufd(x2,x6,78);
x2=S_pmovzxbw(x2,x2);
x1=S_pmovzxbw(x1,x1);
MV(esp,304)=x1;
x2=S_pmullw(x2,x1);
x2=S_paddw(x2,x0);
x0=S_pmovzxbw(x0,x5);
x5=S_pmovzxbw(x5,x4);
x0=S_pmullw(x0,x5);
x1=S_pmovzxbw(x1,x6);
x1=S_pmullw(x1,x3);
x1=S_paddw(x1,x0);
x3=MV(0x2958880u,0);
x2=S_paddw(x2,x3);
x0=x2;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x2);
x1=S_paddw(x1,x3);
x2=x1;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x1);
eax=M32(esp,1360);
x1=MV(eax+ecx*2-0x30u,0);
x1=S_shufps(x1,x1,27);
x4=MV(eax+ecx*2-0x20u,0);
x4=S_shufps(x4,x4,27);
x4=S_mulps(x4,x7);
x1=S_mulps(x1,x7);
x1=S_cvttps2dq(x1,x1);
x4=S_cvttps2dq(x4,x4);
x4=S_packssdw(x4,x1);
x1=MV(eax+ecx*2-0x10u,0);
x1=S_shufps(x1,x1,27);
x6=MV(eax+ecx*2,0);
x6=S_shufps(x6,x6,27);
x6=S_mulps(x6,x7);
x1=S_mulps(x1,x7);
x1=S_cvttps2dq(x1,x1);
x3=S_pcmpeqd(x3,x3);
x7=S_cvttps2dq(x7,x6);
x7=S_packssdw(x7,x1);
x2=S_psrlw(x2,0x8ull);
x7=S_packuswb(x7,x4);
x6=x7;
x6=S_pxor(x6,x3);
x1=S_pmovzxbw(x1,x6);
x1=S_pmullw(x1,x2);
x0=S_psrlw(x0,0x8ull);
x2=S_pshufd(x2,x6,78);
x2=S_pmovzxbw(x2,x2);
x2=S_pmullw(x2,x0);
MV(esp,688)=x2;
x6=MV(esp,1104);
x0=S_pshufd(x0,x6,78);
x0=S_pmovzxbw(x0,x0);
x2=MV(esp,704);
x0=S_pmullw(x0,x2);
x3=S_pmovzxbw(x3,x6);
x3=S_pmullw(x3,x5);
x6=MV(esp,1312);
x5=S_pshufd(x5,x6,78);
x5=S_pmovzxbw(x5,x5);
x2=MV(esp,304);
x5=S_pmullw(x5,x2);
x5=S_paddw(x5,x0);
x0=S_pmovzxbw(x0,x6);
x2=MV(esp,272);
x0=S_pmullw(x0,x2);
x0=S_paddw(x0,x3);
x3=MV(0x2958880u,0);
x5=S_paddw(x5,x3);
x0=S_paddw(x0,x3);
x6=x3;
x3=x5;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x5);
x5=x0;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x0);
x0=S_pmovzxbw(x0,x7);
x5=S_psrlw(x5,0x8ull);
x0=S_pmullw(x0,x5);
x0=S_paddw(x0,x1);
x4=S_packuswb(x4,x4);
x3=S_psrlw(x3,0x8ull);
x1=S_pmovzxbw(x1,x4);
x1=S_pmullw(x1,x3);
x2=MV(esp,688);
x1=S_paddw(x1,x2);
x1=S_paddw(x1,x6);
x0=S_paddw(x0,x6);
x2=x1;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x1);
x1=x0;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x0);
x1=S_psrlw(x1,0x8ull);
x2=S_psrlw(x2,0x8ull);
x1=S_packuswb(x1,x2);
MV(esp,304)=x1;
L4b113d:;
x1=MV(esp,400);
x0=MV(esp,944);
x1=S_por(x1,x0);
x2=x1;
MV(esp,400)=x1;
x5=MV(esp,32);
x0=x5;
x1=MV(esp,352);
x0=S_paddd(x0,x1);
eax=x0[1];
esi=x0[2];
edx=x0[0];
edi=x0[3];
x3=MV(esp,720);
x0=x3;
x1=MV(esp,224);
x0=S_paddd(x0,x1);
ebx=x0[1];
M32(esp,704)=x0[2];
ebp=x0[0];
M32(esp,944)=x0[3];
x7=MV(esp,128);
x0=x7;
x1=MV(esp,512);
x0=S_paddd(x0,x1);
ecx=M32(esp,8);
edx=M8(ecx+edx,0);
x1=v_d(edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+eax,0);(V)t;});
M32(esp,272)=x0[1];
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+esi,0);(V)t;});
M32(esp,688)=x0[2];
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+edi,0);(V)t;});
edx=x0[3];
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
esi=x0[0];
x4=MV(esp,368);
x0=x4;
x6=MV(esp,560);
x0=S_paddd(x0,x6);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+ebx,0);(V)t;});
edi=x0[1];
ebx=M32(esp,704);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=x0[2];
ebp=M32(esp,944);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+ebp,0);(V)t;});
ebp=x0[3];
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+esi,0);(V)t;});
esi=x0[0];
x0=x2;
x2=MV(esp,1472);
x0=S_por(x0,x2);
eax=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,688);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ecx+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ecx+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ecx+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ecx+edi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ecx+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ecx+ebp,0);(V)t;});
x0=S_psllw(x0,0x7ull);
x2=MV(esp,624);
x1=S_pblendvb(x1,x2,x0);
MV(esp,704)=x1;
x0=MV(esp,320);
x5=S_paddd(x5,x0);
eax=x5[1];
esi=x5[2];
edx=x5[0];
edi=x5[3];
x0=MV(esp,256);
x3=S_paddd(x3,x0);
ebx=x3[1];
M32(esp,720)=x3[2];
ebp=x3[0];
M32(esp,32)=x3[3];
x2=MV(esp,176);
x7=S_paddd(x7,x2);
edx=M8(ecx+edx,0);
x1=v_d(edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+eax,0);(V)t;});
eax=x7[1];
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+esi,0);(V)t;});
M32(esp,128)=x7[2];
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+edi,0);(V)t;});
edx=x7[3];
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
esi=x7[0];
x5=MV(esp,384);
x4=S_paddd(x4,x5);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+ebx,0);(V)t;});
edi=x4[1];
ebx=M32(esp,720);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=x4[2];
ebp=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+ebp,0);(V)t;});
ebp=x4[3];
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+esi,0);(V)t;});
esi=x4[0];
x0=MV(esp,400);
x3=MV(esp,928);
x0=S_por(x0,x3);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,128);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ecx+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ecx+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ecx+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ecx+edi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ecx+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ecx+ebp,0);(V)t;});
x0=S_psllw(x0,0x7ull);
x3=MV(esp,624);
x1=S_pblendvb(x1,x3,x0);
MV(esp,272)=x1;
x1=MV(esp,768);
x0=MV(esp,192);
x1=S_por(x1,x0);
x7=MV(esp,576);
x0=MV(esp,352);
x0=S_psubd(x0,x7);
x4=MV(esp,288);
x0=S_paddd(x0,x4);
eax=x0[1];
edx=x0[2];
edi=x0[3];
ebx=x0[0];
x0=MV(esp,224);
x0=S_psubd(x0,x7);
x4=MV(esp,464);
x0=S_paddd(x0,x4);
ebp=x0[0];
esi=x0[1];
M32(esp,720)=x0[2];
M32(esp,400)=x0[3];
x0=MV(esp,512);
x0=S_psubd(x0,x7);
x4=MV(esp,608);
x0=S_paddd(x0,x4);
M32(esp,512)=x0[1];
M32(esp,352)=x0[2];
M32(esp,944)=x0[0];
M32(esp,224)=x0[3];
x6=S_psubd(x6,x7);
x4=MV(esp,992);
x6=S_paddd(x6,x4);
M32(esp,192)=x6[0];
M32(esp,32)=x6[1];
M32(esp,128)=x6[2];
M32(esp,368)=x6[3];
ebx=M8(ecx+ebx,0);
x6=v_d(ebx);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ecx+eax,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ecx+edx,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ecx+edi,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ecx+esi,0);(V)t;});
eax=M32(esp,720);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,400);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,944);
x6=({v16u8 t=(v16u8)x6;t[8]=(u8)M8(ecx+eax,0);(V)t;});
x0=MV(esp,1472);
x0=S_por(x0,x1);
x0=S_psllw(x0,0x7ull);
eax=M32(esp,512);
x6=({v16u8 t=(v16u8)x6;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,352);
x6=({v16u8 t=(v16u8)x6;t[10]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,224);
x6=({v16u8 t=(v16u8)x6;t[11]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,192);
x6=({v16u8 t=(v16u8)x6;t[12]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,32);
x6=({v16u8 t=(v16u8)x6;t[13]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,128);
x6=({v16u8 t=(v16u8)x6;t[14]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,368);
x6=({v16u8 t=(v16u8)x6;t[15]=(u8)M8(ecx+eax,0);(V)t;});
x6=S_pblendvb(x6,x3,x0);
MV(esp,560)=x6;
x6=x3;
x0=MV(esp,928);
x1=S_por(x1,x0);
x5=S_psubd(x5,x7);
x5=S_paddd(x5,x4);
x2=S_psubd(x2,x7);
x0=MV(esp,608);
x2=S_paddd(x2,x0);
x3=MV(esp,256);
x3=S_psubd(x3,x7);
x0=MV(esp,464);
x3=S_paddd(x3,x0);
x0=MV(esp,320);
x0=S_psubd(x0,x7);
x4=MV(esp,288);
x0=S_paddd(x0,x4);
eax=x0[0];
edx=x0[1];
esi=x0[2];
edi=x0[3];
ebx=x3[1];
M32(esp,352)=x3[2];
ebp=x3[0];
M32(esp,224)=x3[3];
M32(esp,192)=x2[0];
M32(esp,32)=x2[1];
M32(esp,128)=x2[2];
M32(esp,368)=x2[3];
eax=M8(ecx+eax,0);
x3=v_d(eax);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(ecx+edx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(ecx+esi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(ecx+edi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(ecx+ebx,0);(V)t;});
eax=x5[1];
edx=M32(esp,352);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(ecx+edx,0);(V)t;});
edi=x5[2];
edx=M32(esp,224);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(ecx+edx,0);(V)t;});
edx=x5[3];
esi=x5[0];
ebx=M32(esp,192);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(ecx+ebx,0);(V)t;});
x1=S_psllw(x1,0x7ull);
ebx=M32(esp,32);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,128);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,368);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(ecx+ebx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(ecx+esi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(ecx+eax,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(ecx+edi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(ecx+edx,0);(V)t;});
x0=x1;
x3=S_pblendvb(x3,x6,x0);
MV(esp,384)=x3;
x1=MV(esp,800);
x0=S_pshufd(x0,x1,78);
x0=S_pmovsxwd(x0,x0);
x1=S_pmovsxwd(x1,x1);
x3=MV(esp,96);
x2=x3;
x2=S_pcmpgtd(x2,x1);
x7=x1;
MV(esp,256)=x1;
x1=x3;
x1=S_pcmpgtd(x1,x0);
x6=x0;
MV(esp,352)=x0;
x2=S_packssdw(x2,x1);
x0=MV(esp,848);
x1=S_pshufd(x1,x0,78);
x4=S_pmovsxwd(x4,x1);
x0=S_pmovsxwd(x0,x0);
x1=x3;
x1=S_pcmpgtd(x1,x0);
MV(esp,512)=x0;
x3=S_pcmpgtd(x3,x4);
x5=x4;
MV(esp,224)=x4;
x1=S_packssdw(x1,x3);
x2=S_packsswb(x2,x1);
x4=MV(esp,64);
x3=x4;
x3=S_pcmpgtd(x3,x7);
x1=x4;
x1=S_pcmpgtd(x1,x6);
x3=S_packssdw(x3,x1);
x1=x4;
x1=S_pcmpgtd(x1,x0);
x4=S_pcmpgtd(x4,x5);
x1=S_packssdw(x1,x4);
x3=S_packsswb(x3,x1);
x4=MV(esp,864);
x1=S_pshufd(x1,x4,78);
x6=S_pmovsxwd(x6,x1);
MV(esp,128)=x6;
x1=S_pmovsxwd(x1,x4);
x0=MV(esp,112);
x5=x0;
x5=S_pcmpgtd(x5,x1);
x4=x0;
x4=S_pcmpgtd(x4,x6);
x5=S_packssdw(x5,x4);
x6=MV(esp,416);
x4=S_pshufd(x4,x6,78);
x7=S_pmovsxwd(x7,x4);
x4=S_pmovsxwd(x4,x6);
MV(esp,368)=x4;
x6=x0;
x6=S_pcmpgtd(x6,x4);
MV(esp,176)=x7;
x0=S_pcmpgtd(x0,x7);
x6=S_packssdw(x6,x0);
x5=S_packsswb(x5,x6);
x5=S_por(x5,x3);
x3=S_pcmpeqd(x3,x3);
x2=S_pxor(x2,x3);
x5=S_por(x5,x2);
MV(esp,32)=x5;
x4=MV(esp,240);
x0=x4;
x0=S_pcmpgtd(x0,x1);
x3=x4;
x2=MV(esp,128);
x3=S_pcmpgtd(x3,x2);
x0=S_packssdw(x0,x3);
MV(esp,320)=x0;
x5=x4;
x2=MV(esp,368);
x5=S_pcmpgtd(x5,x2);
x3=x4;
x3=S_pcmpgtd(x3,x7);
x5=S_packssdw(x5,x3);
MV(esp,192)=x5;
x0=MV(esp,160);
x1=S_pminsd(x1,x0);
x2=x0;
x0=MV(esp,112);
x1=S_pmaxsd(x1,x0);
x3=MV(esp,528);
x1=S_pmulld(x1,x3);
x4=MV(esp,256);
x3=MV(esp,592);
x4=S_pminsd(x4,x3);
x6=MV(esp,64);
x4=S_pmaxsd(x4,x6);
x5=MV(esp,576);
x4=S_psubd(x4,x5);
x4=S_paddd(x4,x1);
x1=MV(esp,128);
x3=x2;
x1=S_pminsd(x1,x2);
x1=S_pmaxsd(x1,x0);
x2=MV(esp,528);
x1=S_pmulld(x1,x2);
x7=x1;
x1=MV(esp,352);
x0=MV(esp,592);
x1=S_pminsd(x1,x0);
x1=S_pmaxsd(x1,x6);
x1=S_psubd(x1,x5);
x1=S_paddd(x1,x7);
x7=x1;
x1=MV(esp,368);
x1=S_pminsd(x1,x3);
x3=MV(esp,112);
x1=S_pmaxsd(x1,x3);
x1=S_pmulld(x1,x2);
x2=MV(esp,512);
x2=S_pminsd(x2,x0);
x2=S_pmaxsd(x2,x6);
x2=S_psubd(x2,x5);
x2=S_paddd(x2,x1);
x1=MV(esp,176);
x0=MV(esp,160);
x1=S_pminsd(x1,x0);
x1=S_pmaxsd(x1,x3);
x0=MV(esp,528);
x1=S_pmulld(x1,x0);
x0=x1;
x1=MV(esp,224);
x3=MV(esp,592);
x1=S_pminsd(x1,x3);
x1=S_pmaxsd(x1,x6);
x1=S_psubd(x1,x5);
x1=S_paddd(x1,x0);
eax=x4[1];
edx=x4[2];
edi=x4[3];
esi=x4[0];
ebx=x7[0];
ebp=x7[1];
M32(esp,464)=x7[2];
M32(esp,176)=x7[3];
M32(esp,256)=x2[1];
M32(esp,352)=x2[2];
M32(esp,608)=x2[0];
M32(esp,224)=x2[3];
esi=M8(ecx+esi,0);
M32(esp,512)=x1[1];
M32(esp,128)=x1[2];
M32(esp,288)=x1[0];
M32(esp,368)=x1[3];
x1=v_d(esi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+edi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+ebp,0);(V)t;});
eax=M32(esp,464);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,176);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,608);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,256);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,352);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,224);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,288);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,512);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,128);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ecx+eax,0);(V)t;});
x2=MV(esp,192);
x0=MV(esp,320);
x0=S_packsswb(x0,x2);
eax=M32(esp,368);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ecx+eax,0);(V)t;});
x2=S_pcmpeqd(x2,x2);
x0=S_pxor(x0,x2);
x2=MV(esp,32);
x0=S_por(x0,x2);
x0=S_psllw(x0,0x7ull);
x2=MV(esp,624);
x1=S_pblendvb(x1,x2,x0);
x4=S_pcmpeqd(x4,x4);
if(!((i8)fr==0)){goto L4b1c20;}
L4b1bf5:;
edx=M32(esp,680);
{u8 a=M8(esp,14),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(esp,684);
x0=MV(esp,304);
if(!((i8)fr==0)){goto L4af604;}
L4b1c17:;
goto L4af600;
L4b1c20:;
x6=MV(0x399a650u,0);
x1=MV(esp,816);
x1=S_mulps(x1,x6);
x0=MV(esp,1040);
x0=S_mulps(x0,x6);
x0=S_cvttps2dq(x0,x0);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x0);
x5=MV(esp,704);
x0=S_pshufd(x0,x5,78);
x0=S_pmovzxbw(x0,x0);
x3=MV(esp,832);
x3=S_mulps(x3,x6);
x2=MV(esp,784);
x2=S_mulps(x2,x6);
x2=S_cvttps2dq(x2,x2);
x3=S_cvttps2dq(x3,x3);
x3=S_packssdw(x3,x2);
x3=S_packuswb(x3,x1);
x1=S_packuswb(x1,x1);
x7=S_pmovzxbw(x7,x3);
MV(esp,32)=x7;
x3=S_pxor(x3,x4);
x2=S_pshufd(x2,x3,78);
x2=S_pmovzxbw(x2,x2);
MV(esp,368)=x2;
x0=S_pmullw(x0,x2);
x6=MV(esp,272);
x2=S_pshufd(x2,x6,78);
x4=S_pmovzxbw(x4,x2);
x1=S_pmovzxbw(x1,x1);
MV(esp,128)=x1;
x4=S_pmullw(x4,x1);
x4=S_paddw(x4,x0);
x0=S_pmovzxbw(x0,x5);
x1=S_pmovzxbw(x1,x3);
MV(esp,192)=x1;
x0=S_pmullw(x0,x1);
x1=S_pmovzxbw(x1,x6);
x1=S_pmullw(x1,x7);
x1=S_paddw(x1,x0);
x2=MV(0x2958880u,0);
x4=S_paddw(x4,x2);
x0=x4;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x4);
x1=S_paddw(x1,x2);
x6=S_pcmpeqd(x6,x6);
x5=x1;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x1);
eax=M32(esp,664);
edx=M32(esp,680);
x1=MV(eax+edx*4-0x10u,0);
x2=MV(0x399a650u,0);
x1=S_mulps(x1,x2);
x3=MV(eax+edx*4,0);
x3=S_mulps(x3,x2);
x3=S_cvttps2dq(x3,x3);
x4=S_cvttps2dq(x4,x1);
x4=S_packssdw(x4,x3);
x1=MV(eax+edx*4-0x30u,0);
x1=S_mulps(x1,x2);
x3=MV(eax+edx*4-0x20u,0);
x3=S_mulps(x3,x2);
x2=S_cvttps2dq(x2,x3);
x3=S_cvttps2dq(x3,x1);
x3=S_packssdw(x3,x2);
x5=S_psrlw(x5,0x8ull);
x3=S_packuswb(x3,x4);
x2=x3;
x2=S_pxor(x2,x6);
x1=S_pmovzxbw(x1,x2);
x1=S_pmullw(x1,x5);
x0=S_psrlw(x0,0x8ull);
x2=S_pshufd(x2,x2,78);
x2=S_pmovzxbw(x2,x2);
x2=S_pmullw(x2,x0);
MV(esp,224)=x2;
x2=MV(esp,560);
x0=S_pshufd(x0,x2,78);
x0=S_pmovzxbw(x0,x0);
x5=MV(esp,368);
x0=S_pmullw(x0,x5);
x2=S_pmovzxbw(x2,x2);
x5=MV(esp,192);
x2=S_pmullw(x2,x5);
x5=MV(esp,384);
x6=S_pshufd(x6,x5,78);
x6=S_pmovzxbw(x6,x6);
x7=MV(esp,128);
x6=S_pmullw(x6,x7);
x6=S_paddw(x6,x0);
x0=S_pmovzxbw(x0,x5);
x5=MV(esp,32);
x0=S_pmullw(x0,x5);
x0=S_paddw(x0,x2);
x2=MV(0x2958880u,0);
x6=S_paddw(x6,x2);
x0=S_paddw(x0,x2);
x7=x2;
x2=x6;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x6);
x5=x0;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x0);
x0=S_pmovzxbw(x0,x3);
x5=S_psrlw(x5,0x8ull);
x0=S_pmullw(x0,x5);
x0=S_paddw(x0,x1);
x4=S_packuswb(x4,x4);
x2=S_psrlw(x2,0x8ull);
x1=S_pmovzxbw(x1,x4);
x1=S_pmullw(x1,x2);
x2=MV(esp,224);
x1=S_paddw(x1,x2);
x1=S_paddw(x1,x7);
x0=S_paddw(x0,x7);
x2=x1;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x1);
x1=x0;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x0);
x1=S_psrlw(x1,0x8ull);
x2=S_psrlw(x2,0x8ull);
x1=S_packuswb(x1,x2);
{u8 a=M8(esp,14),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(esp,684);
x0=MV(esp,304);
if(!((i8)fr==0)){goto L4af604;}
L4b1ebc:;
goto L4af600;
L4b1ed0:;
{u32 a=M32(esp,456),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,20);
edi=M32(esp,16);
edx=M32(esp,24);
x3=S_pcmpeqd(x3,x3);
x1=v_d(M32(0x3990c84u,0));
if(((i32)fa<=(i32)fb)){goto L4af4d0;}
L4b1ef6:;
M32(esp,368)=0x0u;
ebp=0x0u;
{u32 a=M32(esp,456),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4b2bda;}
L4b1f14:;
ecx=0;
ebx=0;
goto L4b1f3f;
L4b1f20:;
eax=M32(esp,508);
M32(eax+ebx,0)=x0[0];
ebx=ebx+0x4u;
ecx=ecx+0xfffffffcu;
{u32 a=M32(esp,452),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4b2bb0;}
L4b1f3f:;
eax=M32(esp,500);
x0=MV(eax+ecx*4,0);
x0=S_shufps(x0,x0,27);
x4=S_cvttps2dq(x4,x0);
x4=S_packusdw(x4,x4);
x5=S_pmovzxwd(x5,x4);
x2=MV(esp,96);
x2=S_pcmpgtd(x2,x5);
x0=x2;
x0=S_pxor(x0,x3);
x3=MV(esp,64);
x3=S_pcmpgtd(x3,x5);
x3=S_por(x3,x0);
MV(esp,256)=x3;
eax=M32(esp,912);
x0=MV(eax+ecx*4,0);
x0=S_shufps(x0,x0,27);
x3=S_cvttps2dq(x3,x0);
x3=S_packusdw(x3,x3);
x1=S_pmovzxwd(x1,x3);
x7=MV(esp,240);
x7=S_pcmpgtd(x7,x1);
x6=MV(esp,160);
x0=x7;
x6=S_blendvps(x6,x1,x0);
MV(esp,400)=x6;
x0=MV(esp,112);
x0=S_pcmpgtd(x0,x1);
x1=S_pcmpeqd(x1,x1);
x7=S_pxor(x7,x1);
x7=S_por(x7,x0);
MV(esp,176)=x7;
x0=MV(esp,592);
x1=x0;
x6=x0;
x0=x2;
x1=S_blendvps(x1,x5,x0);
MV(esp,352)=x1;
x0=S_pcmpeqd(x0,x0);
x4=S_psubw(x4,x0);
x1=S_pmovzxwd(x1,x4);
x7=MV(esp,96);
x0=x7;
x0=S_pcmpgtd(x0,x1);
x2=x6;
x2=S_blendvps(x2,x1,x0);
MV(esp,224)=x2;
x2=MV(esp,64);
x2=S_pcmpgtd(x2,x1);
x1=S_pcmpeqd(x1,x1);
x0=S_pxor(x0,x1);
x2=S_por(x2,x0);
MV(esp,384)=x2;
x0=S_pcmpeqd(x0,x0);
x3=S_psubw(x3,x0);
x2=S_pmovzxwd(x2,x3);
x4=MV(esp,240);
x0=x4;
x0=S_pcmpgtd(x0,x2);
MV(esp,416)=x0;
x1=MV(esp,160);
x3=x1;
x3=S_blendvps(x3,x2,x0);
MV(esp,560)=x3;
x0=MV(esp,112);
x0=S_pcmpgtd(x0,x2);
MV(esp,304)=x0;
eax=M32(esp,672);
x0=MV(eax+ebx*4,0);
x3=S_cvttps2dq(x3,x0);
x3=S_packusdw(x3,x3);
x2=S_pmovzxwd(x2,x3);
x0=x4;
x0=S_pcmpgtd(x0,x2);
MV(esp,464)=x0;
x4=x1;
x4=S_blendvps(x4,x2,x0);
MV(esp,192)=x4;
eax=M32(esp,504);
x0=MV(eax+ebx*4,0);
x4=S_cvttps2dq(x4,x0);
x4=S_packusdw(x4,x4);
x5=S_pmovzxwd(x5,x4);
x6=x7;
x0=x7;
x0=S_pcmpgtd(x0,x5);
x7=MV(esp,592);
x1=x7;
x1=S_blendvps(x1,x5,x0);
MV(esp,512)=x1;
x1=MV(esp,64);
x1=S_pcmpgtd(x1,x5);
x5=S_pcmpeqd(x5,x5);
x0=S_pxor(x0,x5);
x1=S_por(x1,x0);
MV(esp,320)=x1;
x5=MV(esp,112);
x0=x5;
x0=S_pcmpgtd(x0,x2);
MV(esp,288)=x0;
x0=S_pcmpeqd(x0,x0);
x4=S_psubw(x4,x0);
x2=S_pmovzxwd(x2,x4);
x6=S_pcmpgtd(x6,x2);
MV(esp,992)=x6;
x0=x6;
x7=S_blendvps(x7,x2,x0);
MV(esp,128)=x7;
x4=MV(esp,64);
x6=x4;
x6=S_pcmpgtd(x6,x2);
x0=S_pcmpeqd(x0,x0);
x3=S_psubw(x3,x0);
x3=S_pmovzxwd(x3,x3);
MV(esp,720)=x3;
x0=MV(esp,240);
x0=S_pcmpgtd(x0,x3);
MV(esp,608)=x0;
x2=MV(esp,160);
x2=S_blendvps(x2,x3,x0);
MV(esp,32)=x2;
x3=MV(esp,400);
x3=S_pmaxsd(x3,x5);
x2=MV(esp,352);
x2=S_pmaxsd(x2,x4);
MV(esp,352)=x2;
x0=MV(esp,528);
x3=S_pmulld(x3,x0);
x0=MV(esp,576);
x3=S_psubd(x3,x0);
x5=x3;
x0=x3;
x0=S_paddd(x0,x2);
eax=x0[0];
edx=x0[1];
esi=x0[2];
edi=x0[3];
x0=MV(esp,256);
x1=MV(esp,176);
x0=S_por(x0,x1);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
ebp=M32(esp,8);
eax=M8(ebp+eax,0);
x2=v_d(eax);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(ebp+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(ebp+esi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x7=MV(esp,1440);
x2=S_pblendvb(x2,x7,x0);
MV(esp,400)=x2;
x2=MV(esp,224);
x2=S_pmaxsd(x2,x4);
MV(esp,224)=x2;
x0=x3;
x0=S_paddd(x0,x2);
eax=x0[1];
edx=x0[2];
esi=x0[3];
edi=x0[0];
x3=MV(esp,384);
x0=x1;
x0=S_por(x0,x3);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
edi=M8(ebp+edi,0);
x1=v_d(edi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+esi,0);(V)t;});
x0=S_psllw(x0,0x7ull);
x2=x7;
x1=S_pblendvb(x1,x7,x0);
MV(esp,944)=x1;
x4=MV(esp,992);
x0=S_pcmpeqd(x0,x0);
x4=S_pxor(x4,x0);
x6=S_por(x6,x4);
MV(esp,176)=x6;
x1=MV(esp,112);
x5=MV(esp,560);
x5=S_pmaxsd(x5,x1);
x0=MV(esp,528);
x5=S_pmulld(x5,x0);
x0=MV(esp,576);
x5=S_psubd(x5,x0);
x0=MV(esp,352);
x0=S_paddd(x0,x5);
eax=x0[0];
edx=x0[1];
esi=x0[2];
edi=x0[3];
x4=MV(esp,416);
x0=S_pcmpeqd(x0,x0);
x4=S_pxor(x4,x0);
x0=MV(esp,256);
x6=MV(esp,304);
x0=S_por(x0,x6);
x0=S_por(x0,x4);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
eax=M8(ebp+eax,0);
x7=v_d(eax);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+edx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+esi,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x7=S_pblendvb(x7,x2,x0);
MV(esp,416)=x7;
x0=x1;
x1=MV(esp,720);
x0=S_pcmpgtd(x0,x1);
MV(esp,256)=x0;
x4=S_por(x4,x6);
x4=S_por(x4,x3);
x0=x5;
x1=MV(esp,224);
x0=S_paddd(x0,x1);
eax=x0[1];
edx=x0[2];
esi=x0[0];
edi=x0[3];
x4=S_packssdw(x4,x4);
x4=S_packsswb(x4,x4);
x4=S_psllw(x4,0x7ull);
esi=M8(ebp+esi,0);
x1=v_d(esi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x0=x4;
x1=S_pblendvb(x1,x2,x0);
MV(esp,560)=x1;
eax=M32(esp,908);
x0=v_q(M64(eax+ecx*2,0));
x0=S_pshuflw(x0,x0,27);
x1=S_pmovsxwd(x1,x0);
x0=MV(esp,240);
x0=S_pcmpgtd(x0,x1);
MV(esp,224)=x0;
x5=MV(esp,160);
x5=S_blendvps(x5,x1,x0);
eax=M32(esp,904);
x0=v_q(M64(eax+ecx*2,0));
x0=S_pshuflw(x0,x0,27);
x3=S_pmovsxwd(x3,x0);
x4=MV(esp,96);
x4=S_pcmpgtd(x4,x3);
x6=MV(esp,592);
x0=x4;
x6=S_blendvps(x6,x3,x0);
x2=MV(esp,64);
x7=x2;
x7=S_pcmpgtd(x7,x3);
x0=MV(esp,112);
x3=x0;
x3=S_pcmpgtd(x3,x1);
x3=S_por(x3,x7);
x5=S_pmaxsd(x5,x0);
x7=MV(esp,528);
x5=S_pmulld(x5,x7);
x6=S_pmaxsd(x6,x2);
x2=MV(esp,576);
x6=S_psubd(x6,x2);
x6=S_paddd(x6,x5);
eax=x6[1];
edx=x6[2];
esi=x6[0];
edi=x6[3];
x6=MV(esp,512);
esi=M8(ebp+esi,0);
x1=v_d(esi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+eax,0);(V)t;});
x5=S_pcmpeqd(x5,x5);
x4=S_pxor(x4,x5);
x3=S_por(x3,x4);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+edx,0);(V)t;});
x0=MV(esp,224);
x0=S_pxor(x0,x5);
x0=S_por(x0,x3);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
x3=MV(esp,1440);
x1=S_pblendvb(x1,x3,x0);
MV(esp,352)=x1;
x4=MV(esp,464);
x4=S_pxor(x4,x5);
x1=MV(esp,112);
x3=MV(esp,192);
x3=S_pmaxsd(x3,x1);
x0=MV(esp,64);
x6=S_pmaxsd(x6,x0);
x5=MV(esp,128);
x5=S_pmaxsd(x5,x0);
MV(esp,128)=x5;
x0=MV(esp,608);
x5=S_pcmpeqd(x5,x5);
x0=S_pxor(x0,x5);
MV(esp,608)=x0;
x0=MV(esp,32);
x0=S_pmaxsd(x0,x1);
x3=S_pmulld(x3,x7);
x3=S_psubd(x3,x2);
MV(esp,192)=x3;
x0=S_pmulld(x0,x7);
x0=S_psubd(x0,x2);
MV(esp,32)=x0;
eax=M32(esp,548);
x0=S_pmovsxwd(x0,v_q(M64(eax+ebx*2,0)));
MV(esp,464)=x0;
eax=M32(esp,340);
x0=MV(eax+ebx*4,0);
eax=M32(esp,676);
x1=S_pmovsxwd(x1,v_q(M64(eax+ebx*2,0)));
MV(esp,224)=x1;
{u8 a=M8(esp,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
MV(esp,304)=x0;
if(((i8)fr==0)){goto L4b279b;}
L4b2678:;
eax=M32(esp,56);
x0=MV(eax+ecx*4,0);
eax=M32(esp,660);
x3=MV(eax+ecx*4,0);
x5=S_pmovzxbw(x5,v_q(M64(esp,400)));
MV(esp,512)=x6;
x6=MV(0x399a650u,0);
x0=S_mulps(x0,x6);
x0=S_shufps(x0,x0,27);
x6=S_cvttps2dq(x6,x0);
x6=S_packusdw(x6,x6);
x6=S_packuswb(x6,x6);
x0=S_pmovzxbw(x0,x6);
x1=S_pcmpeqd(x1,x1);
x6=S_pxor(x6,x1);
x6=S_pmovzxbw(x6,x6);
x5=S_pmullw(x5,x6);
x2=S_pcmpeqd(x2,x2);
x7=S_pmovzxbw(x7,v_q(M64(esp,944)));
x7=S_pmullw(x7,x0);
x7=S_paddw(x7,x5);
x1=MV(0x2959ef0u,0);
x7=S_paddw(x7,x1);
x5=x7;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x7);
x5=S_psrlw(x5,0x8ull);
x3=S_mulps(x3,MV(0x399a650u,0));
x3=S_shufps(x3,x3,27);
x3=S_cvttps2dq(x3,x3);
x3=S_packusdw(x3,x3);
x3=S_packuswb(x3,x3);
x7=x3;
x7=S_pxor(x7,x2);
x7=S_pmovzxbw(x7,x7);
x7=S_pmullw(x7,x5);
x5=S_pmovzxbw(x5,v_q(M64(esp,416)));
x5=S_pmullw(x5,x6);
x6=MV(esp,512);
x2=S_pmovzxbw(x2,v_q(M64(esp,560)));
x2=S_pmullw(x2,x0);
x2=S_paddw(x2,x5);
x2=S_paddw(x2,x1);
x0=x2;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x2);
x2=S_pmovzxbw(x2,x3);
x0=S_psrlw(x0,0x8ull);
x2=S_pmullw(x2,x0);
x7=S_paddw(x7,x1);
x7=S_paddw(x7,x2);
x0=x7;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x7);
x0=S_psrlw(x0,0x8ull);
x0=S_packuswb(x0,x0);
MV(esp,352)=x0;
L4b279b:;
x7=MV(esp,192);
x0=x7;
x0=S_paddd(x0,x6);
eax=x0[1];
edx=x0[2];
esi=x0[3];
edi=x0[0];
x3=MV(esp,320);
x0=x3;
x1=MV(esp,288);
x0=S_por(x0,x1);
x0=S_por(x0,x4);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
ebp=M32(esp,8);
edi=M8(ebp+edi,0);
x2=v_d(edi);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(ebp+eax,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(ebp+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(ebp+esi,0);(V)t;});
x5=MV(esp,1440);
x2=S_pblendvb(x2,x5,x0);
MV(esp,512)=x2;
x2=MV(esp,176);
x1=S_por(x1,x2);
x1=S_por(x1,x4);
x0=MV(esp,128);
x7=S_paddd(x7,x0);
eax=x7[1];
edx=x7[2];
esi=x7[0];
edi=x7[3];
x1=S_packssdw(x1,x1);
x1=S_packsswb(x1,x1);
x1=S_psllw(x1,0x7ull);
esi=M8(ebp+esi,0);
x4=v_d(esi);
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(ebp+eax,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(ebp+edx,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x0=x1;
x4=S_pblendvb(x4,x5,x0);
MV(esp,192)=x4;
x4=MV(esp,32);
x6=S_paddd(x6,x4);
eax=x6[1];
edx=x6[2];
esi=x6[3];
edi=x6[0];
x1=MV(esp,256);
x3=S_por(x3,x1);
x6=MV(esp,608);
x3=S_por(x3,x6);
x3=S_packssdw(x3,x3);
x3=S_packsswb(x3,x3);
x3=S_psllw(x3,0x7ull);
edi=M8(ebp+edi,0);
x7=v_d(edi);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+eax,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+edx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+esi,0);(V)t;});
x0=x3;
x7=S_pblendvb(x7,x5,x0);
MV(esp,320)=x7;
x2=S_por(x2,x1);
x2=S_por(x2,x6);
x2=S_packssdw(x2,x2);
x2=S_packsswb(x2,x2);
x2=S_psllw(x2,0x7ull);
x0=MV(esp,128);
x4=S_paddd(x4,x0);
eax=x4[0];
edx=x4[1];
esi=x4[2];
edi=x4[3];
eax=M8(ebp+eax,0);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x0=x2;
x1=S_pblendvb(x1,x5,x0);
MV(esp,128)=x1;
x1=MV(esp,240);
x0=MV(esp,224);
x1=S_pcmpgtd(x1,x0);
x2=x0;
x4=MV(esp,160);
x0=x1;
x4=S_blendvps(x4,x2,x0);
x0=MV(esp,96);
x2=MV(esp,464);
x0=S_pcmpgtd(x0,x2);
x5=MV(esp,592);
x5=S_blendvps(x5,x2,x0);
x3=MV(esp,64);
x3=S_pcmpgtd(x3,x2);
x2=MV(esp,112);
x6=x2;
x7=MV(esp,224);
x6=S_pcmpgtd(x6,x7);
x6=S_por(x6,x3);
x3=S_pcmpeqd(x3,x3);
x0=S_pxor(x0,x3);
x6=S_por(x6,x0);
x0=x1;
x0=S_pxor(x0,x3);
x0=S_por(x0,x6);
x4=S_pmaxsd(x4,x2);
x1=MV(esp,528);
x4=S_pmulld(x4,x1);
x1=MV(esp,64);
x5=S_pmaxsd(x5,x1);
x1=MV(esp,576);
x5=S_psubd(x5,x1);
x5=S_paddd(x5,x4);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
eax=x5[0];
edx=x5[1];
esi=x5[2];
edi=x5[3];
eax=M8(ebp+eax,0);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x2=MV(esp,1440);
x1=S_pblendvb(x1,x2,x0);
if(((i8)fr==0)){goto L4b2b89;}
L4b2a91:;
eax=M32(esp,1216);
x1=MV(eax+ebx*4,0);
x3=S_pmovzxbw(x3,v_q(M64(esp,512)));
x2=MV(0x399a650u,0);
x0=MV(esp,304);
x0=S_mulps(x0,x2);
x4=S_cvttps2dq(x4,x0);
x4=S_packusdw(x4,x4);
x4=S_packuswb(x4,x4);
x0=S_pmovzxbw(x0,x4);
x7=S_pcmpeqd(x7,x7);
x4=S_pxor(x4,x7);
x4=S_pmovzxbw(x4,x4);
x3=S_pmullw(x3,x4);
x5=S_pmovzxbw(x5,v_q(M64(esp,192)));
x5=S_pmullw(x5,x0);
x5=S_paddw(x5,x3);
x6=MV(0x2959ef0u,0);
x5=S_paddw(x5,x6);
x3=x5;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x5);
x3=S_psrlw(x3,0x8ull);
x1=S_mulps(x1,x2);
x1=S_cvttps2dq(x1,x1);
x1=S_packusdw(x1,x1);
x1=S_packuswb(x1,x1);
x5=x1;
x5=S_pxor(x5,x7);
x5=S_pmovzxbw(x5,x5);
x5=S_pmullw(x5,x3);
x3=S_pmovzxbw(x3,v_q(M64(esp,320)));
x3=S_pmullw(x3,x4);
x2=S_pmovzxbw(x2,v_q(M64(esp,128)));
x2=S_pmullw(x2,x0);
x2=S_paddw(x2,x3);
x2=S_paddw(x2,x6);
x0=x2;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x2);
x2=S_pmovzxbw(x2,x1);
x0=S_psrlw(x0,0x8ull);
x2=S_pmullw(x2,x0);
x2=S_paddw(x2,x5);
x2=S_paddw(x2,x6);
x1=x2;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x2);
x1=S_psrlw(x1,0x8ull);
x1=S_packuswb(x1,x1);
L4b2b89:;
x3=S_pcmpeqd(x3,x3);
x0=MV(esp,352);
{u8 a=M8(esp,14),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L4b1f20;}
L4b2ba1:;
x0=x1;
goto L4b1f20;
L4b2bb0:;
eax=M32(esp,452);
ebp=eax;
{u32 a=M32(esp,456),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,20);
edi=M32(esp,16);
edx=M32(esp,24);
x1=v_d(M32(0x3990c84u,0));
if((fa==fb)){goto L4af4d0;}
L4b2bda:;
eax=(ebp+ebp);
ecx=M32(esp,896);
ecx=ecx-eax;
M32(esp,416)=ecx;
ecx=M32(esp,220);
ecx=ecx-eax;
M32(esp,560)=ecx;
eax=(ebp*4);
ecx=M32(esp,652);
ecx=ecx-eax;
M32(esp,384)=ecx;
ecx=M32(esp,748);
ecx=ecx-eax;
M32(esp,400)=ecx;
ecx=M32(esp,496);
ecx=ecx-eax;
M32(esp,720)=ecx;
ecx=M32(esp,656);
ecx=ecx-eax;
M32(esp,992)=ecx;
goto L4b2ed5;
L4b2c50:;
edx=M32(esp,348);
esi=esi*edx;
eax=M32(esp,344);
esi=esi-eax;
ecx=ecx*edx;
ecx=ecx-eax;
eax=M32(esp,192);
eax=eax+ecx;
ecx=ecx+edi;
{u32 a=ebx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,8);
eax=M8(edx+eax,0);
ebp=M32(esp,556);
if(((i32)fa>(i32)fb)){eax=ebp;}
M32(esp,128)=eax;
ebx=M8(edx+ecx,0);
if(((i32)fa>(i32)fb)){ebx=ebp;}
{u8 a=M8(esp,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+edi);
ecx=M8(edx+eax,0);
if((fa!=fb)){ecx=ebp;}
if((fa!=fb)){ebx=ebp;}
edi=M32(esp,24);
{u32 a=edi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
M32(esp,304)=ebx;
eax=M32(esp,608);
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=M32(esp,60),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
esi=esi+M32(esp,192);
ebx=M32(esp,224);
{u32 a=M32(esp,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M8(edx+esi,0);
if(((i32)fa>(i32)fb)){ebx=ebp;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ebx=ebp;}
eax=M32(esp,128);
if(!((i8)fr==0)){eax=ebp;}
{u32 a=edi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebp;}
M32(esp,128)=eax;
eax=M32(esp,224);
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=ebp;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
eax=(u8)ebx;
edx=M32(esp,368);
esi=M32(esp,400);
x0=v_d(M32(esi+edx*4,0));
esi=edx;
x0=S_mulss(x0,x1);
ebx=S_tt(v_f(x0));
edx=(u8)ebx;
if(((i32)fa<=(i32)fb)){ecx=ebp;}
ecx=(u8)ecx;
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
edi=(u8)ebx;
eax=eax*edi;
ecx=ecx*edx;
eax=(ecx+eax+128);
ecx=(u16)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(esp,384);
x0=v_d(M32(ecx+esi*4,0));
x0=S_mulss(x0,x1);
ebx=S_tt(v_f(x0));
eax=(u8)(eax>>8);
M32(esp,32)=eax;
esi=(u8)ebx;
eax=M8(esp,128);
ecx=M8(esp,304);
eax=eax*edi;
ecx=ecx*edx;
eax=(ecx+eax+128);
eax=(u16)eax;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=(u8)(ecx>>8);
edx=M8(esp,464);
ecx=M32(esp,340);
ebp=M32(esp,352);
x0=v_d(M32(ecx+ebp*4,0));
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
edi=(u8)ecx;
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=(u8)ebx;
ebx=ebx*M32(esp,32);
esi=esi*eax;
M32(esp,128)=esi;
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(u8)ecx;
edx=edx*ecx;
eax=M8(esp,320);
eax=eax*edi;
eax=(eax+edx+128);
eax=(u16)eax;
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
esi=(u8)(edx>>8);
eax=M32(esp,1216);
x0=v_d(M32(eax+ebp*4,0));
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
edx=eax;
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(u8)edx;
edx=edx*esi;
esi=M32(esp,128);
esi=(esi+ebx+128);
ebx=M8(esp,176);
ebx=ebx*ecx;
ecx=M8(esp,256);
ecx=ecx*edi;
edi=M32(esp,16);
eax=(u8)eax;
esi=(u16)esi;
ecx=(ecx+ebx+128);
ecx=(u16)ecx;
ebx=ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
ecx=(u8)(ebx>>8);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+esi;
eax=eax*ecx;
ecx=(u8)(ebx>>8);
esi=M32(esp,20);
eax=(eax+edx+128);
eax=(u16)eax;
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u8)(edx>>8);
{u8 a=M8(esp,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=M32(esp,288);
if(!((i8)fr==0)){edx=ecx;}
ecx=M32(esp,512);
if(!((i8)fr==0)){ecx=eax;}
{u8 a=M8(esp,14),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=edx;}
edx=M32(esp,24);
eax=M32(esp,508);
M8(eax+ebp,0)=(u8)ecx;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u32 t=(esp+368);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(esp,456),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4af4d0;}
L4b2ed5:;
eax=M32(esp,548);
eax=(u32)(i32)(i16)M16(eax+ebp*2,0);
ecx=M32(esp,676);
ebx=(u32)(i32)(i16)M16(ecx+ebp*2,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,976);
if(((i32)fa>(i32)fb)){edx=ebx;}
M32(esp,128)=ebx;
ecx=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
edx=edx*M32(esp,348);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,752);
if(((i32)fa>(i32)fb)){esi=eax;}
edi=M32(esp,60);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
esi=esi-M32(esp,344);
esi=esi+edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,8);
edx=M8(edx+esi,0);
esi=M32(esp,556);
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
eax=M32(esp,504);
esi=ecx;
ebx=S_tt(MF(eax+ebp*4,0));
ecx=M32(esp,24);
{u32 a=ecx,b=M32(esp,128);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,672);
M32(esp,352)=ebp;
ebp=S_tt(MF(eax+ebp*4,0));
eax=(u16)ebx;
M32(esp,192)=eax;
M32(esp,128)=ebp;
ebp=(u16)ebp;
if(((i32)fa<=(i32)fb)){edx=M32(esp,556);}
M32(esp,512)=edx;
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,976);
M32(esp,32)=ebp;
if(((i32)fa>(i32)fb)){eax=ebp;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
edx=M32(esp,16);
if(((i32)fa>=(i32)fb)){goto L4b2fb8;}
L4b2fb4:;
eax=M32(esp,20);
L4b2fb8:;
esi=M32(esp,192);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,752);
if(((i32)fa>(i32)fb)){ebp=esi;}
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b2fd1;}
L4b2fcf:;
ebp=ecx;
L4b2fd1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=(u16)ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
if(((i32)fa>(i32)fb)){goto L4b2fea;}
L4b2fe3:;
edi=M32(esp,752);
L4b2fea:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b2ff0;}
L4b2fee:;
edi=ecx;
L4b2ff0:;
ecx=M32(esp,128);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=(u16)ecx;
esi=ecx;
M32(esp,128)=ecx;
{u32 a=M32(esp,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L4b3011;}
L4b300a:;
esi=M32(esp,976);
L4b3011:;
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,224)=(u8)(edx>>8);
edx=M32(esp,20);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b3024;}
L4b3022:;
esi=edx;
L4b3024:;
ebx=M32(esp,348);
eax=eax*ebx;
ecx=M32(esp,344);
eax=eax-ecx;
esi=esi*ebx;
esi=esi-ecx;
M32(esp,176)=ebp;
ebp=ebp+esi;
esi=esi+edi;
{u32 a=edx,b=M32(esp,128);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,8);
edx=M8(ecx+ebp,0);
ebp=M32(esp,556);
if(((i32)fa>(i32)fb)){edx=ebp;}
ebx=M8(ecx+esi,0);
if(((i32)fa>(i32)fb)){ebx=ebp;}
{u8 a=M8(esp,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax+edi);
ecx=M8(ecx+esi,0);
if((fa!=fb)){ecx=ebp;}
if((fa!=fb)){ebx=ebp;}
esi=M32(esp,24);
{u32 a=esi,b=M32(esp,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
M32(esp,256)=ebx;
esi=M32(esp,192);
{u32 a=M32(esp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=M32(esp,60),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
eax=eax+M32(esp,176);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|(u8)ebx)<<8);
edi=M32(esp,20);
{u32 a=edi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,8);
esi=M8(esi+eax,0);
if(((i32)fa>(i32)fb)){esi=ebp;}
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){esi=ebp;}
if(!((i8)fr==0)){edx=ebp;}
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
M32(esp,176)=edx;
edx=M32(esp,32);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=ebp;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
edx=M32(esp,368);
eax=M32(esp,560);
ebx=(u32)(i32)(i16)M16(eax+edx*2,0);
if(((i32)fa<=(i32)fb)){esi=ebp;}
M32(esp,464)=esi;
if(((i32)fa<=(i32)fb)){ecx=ebp;}
M32(esp,320)=ecx;
eax=M32(esp,416);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
M32(esp,128)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,976);
if(((i32)fa>(i32)fb)){edx=eax;}
edi=M32(esp,20);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
edx=edx*M32(esp,348);
{u32 a=M32(esp,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,752);
if(((i32)fa>(i32)fb)){esi=ebx;}
eax=M32(esp,60);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
esi=esi-M32(esp,344);
esi=esi+edx;
{u32 a=edi,b=M32(esp,128);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,8);
edx=M8(ecx+esi,0);
if(((i32)fa>(i32)fb)){edx=ebp;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ebp;}
{u32 a=M32(esp,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
ecx=M32(esp,720);
esi=M32(esp,368);
ecx=S_tt(MF(ecx+esi*4,0));
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,128);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(u16)ecx;
if(((i32)fa<=(i32)fb)){edx=ebp;}
M32(esp,288)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,992);
eax=S_tt(MF(eax+esi*4,0));
esi=M32(esp,976);
M32(esp,224)=edi;
if(((i32)fa>(i32)fb)){esi=edi;}
edx=(u16)eax;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b31d6;}
L4b31d2:;
esi=M32(esp,20);
L4b31d6:;
{u32 a=M32(esp,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,752);
M32(esp,608)=edx;
if(((i32)fa>(i32)fb)){edi=edx;}
ebx=M32(esp,60);
M32(esp,192)=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b3201;}
L4b31fa:;
M32(esp,192)=ebx;
L4b3201:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(u16)eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa>(i32)fb)){goto L4b321a;}
L4b3213:;
edi=M32(esp,752);
L4b321a:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b3220;}
L4b321e:;
edi=ebx;
L4b3220:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=(u16)ecx;
ecx=ebx;
M32(esp,32)=ebx;
{u32 a=M32(esp,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L4b3237;}
L4b3230:;
ecx=M32(esp,976);
L4b3237:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(esp,304)=(u8)eax;
ebx=M32(esp,20);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b2c50;}
L4b324c:;
ecx=ebx;
goto L4b2c50;
L4b3253:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4b7f09;}
L4b325b:;
ecx=M32(ebp,16);
M32(esp,672)=ecx;
ecx=M32(ebp,96);
M32(esp,676)=ecx;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4b327f)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebp=M32(esp,224);
if(((i32)fr==0)){goto L4b7f46;}
L4b3295:;
eax=M32(esp,944);
ecx=(eax+15);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,288)=ecx;
{u32 t=(esp+740),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L4b3573;}
L4b32b8:;
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax-edi;
M32(esp,416)=eax;
edi=edi+ebx;
eax=0x1u;
eax=eax-edi;
M32(esp,560)=eax;
ebx=M32(esp,176);
eax=ebx;
eax=eax-edi;
M32(esp,464)=eax;
ebx=ebx+ebx;
ebx=ebx-edi;
M32(esp,176)=ebx;
eax=M32(esp,28);
eax=eax*M32(esp,444);
ecx=M32(esp,56);
esi=(ecx+eax*4);
eax=M32(esp,208);
eax=(eax*4);
ecx=0x30u;
ecx=ecx-eax;
M32(esp,384)=ecx;
ecx=M32(esp,212);
ecx=(ecx*4);
ecx=ecx-eax;
M32(esp,128)=ecx;
ebx=0;
edi=ebp;

L4b3340:;
eax=M32(esp,512);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(esp,304)=edi;
if(((i32)fa<=(i32)fb)){edx=edi;}
M32(esp,608)=ebx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+ebp;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,56);
if(((i32)fa<=(i32)fb)){goto L4b354d;}
L4b3378:;
x0=v_d(ebx);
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
edi=M32(esp,32);
ebx=M32(esp,416);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,592)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,240)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,96)=x5;
x3=S_mulps(x3,x0);
MV(esp,528)=x3;
ebx=M32(esp,560);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,160)=x1;
x2=S_mulps(x2,x3);
MV(esp,112)=x2;
x4=S_mulps(x4,x3);
MV(esp,64)=x4;
x3=S_mulps(x3,x0);
ebx=M32(esp,384);
ebx=(ebx+edx*4);
edx=M32(esp,28);
ebp=M32(esp,740);
edi=M32(esp,176);
ecx=M32(esp,32);
x0=v_d(M32(ecx+edi*4,0));
M32(esp,576)=x0[0];
ecx=M32(esp,32);
x0=v_d(M32(ecx+edi*4,4));
M32(esp,624)=x0[0];
edi=M32(esp,464);
ecx=M32(esp,32);
x2=v_d(M32(ecx+edi*4,0));
edi=M32(esp,464);
ecx=M32(esp,32);
x0=v_d(M32(ecx+edi*4,4));
M32(esp,368)=x0[0];

L4b34a0:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)ebp);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,576)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,592);
x7=S_addps(x7,x6);
x4=MV(esp,240);
x4=S_addps(x4,x6);
x5=MV(esp,96);
x5=S_addps(x5,x6);
x0=MV(esp,528);
x6=S_addps(x6,x0);
MV(eax+ebx-0x30u,0)=x6;
MV(eax+ebx-0x20u,0)=x5;
MV(eax+ebx-0x10u,0)=x4;
MV(eax+ebx,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,368)));
x1=S_addss(x1,v_d(M32(esp,624)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,160);
x4=S_addps(x4,x1);
x5=MV(esp,112);
x5=S_addps(x5,x1);
x6=MV(esp,64);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(esi+ebx-0x30u,0)=x1;
MV(esi+ebx-0x20u,0)=x6;
MV(esi+ebx-0x10u,0)=x5;
MV(esi+ebx,0)=x4;
{u32 a=ebp;u32 r=a+1;ebp=r;}
ebx=ebx+M32(esp,128);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L4b34a0;}
L4b354d:;
ebx=M32(esp,608);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(esp,304);
edi=edi+0x10u;
{u32 a=ebx,b=M32(esp,288);u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,224);
if((fa!=fb)){goto L4b3340;}
L4b3573:;
eax=M32(esp,156);
ecx=M32(esp,512);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if(((i32)fa>(i32)fb)){edx=ecx;}
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
ecx=M32(esp,88);
eax=M32(esp,992);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=ecx;
M32(esp,88)=ecx;
M32(esp,648)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
esi=0x0u;
M32(esp,1072)=ecx;
if(!((i32)(fa-fb)<0)){esi=ecx;}
eax=(esi*4);
M32(esp,112)=eax;
ecx=M32(esp,720);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
ebx=esi;
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,64)=edx;
edi=M32(esp,272);
edi=edi*esi;
eax=M32(esp,688);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+edi;
esi=0x80000000u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4b7f62;}
L4b360a:;
esi=M32(esp,64);
{u32 n=31,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=esi;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|esi;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4b7f62;}
L4b3621:;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4b3631)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,452)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4b8026;}
L4b3643:;
{u32 a=M32(esp,944),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4b3804;}
L4b3651:;
ecx=M32(esp,28);
eax=ecx;
eax=eax*M32(esp,1072);
edx=M32(esp,648);
eax=eax-edx;
M32(esp,528)=eax;
eax=M32(esp,88);
esi=(eax*4);
eax=(edx*4);
esi=esi-eax;
M32(esp,64)=esi;
edx=0x30u;
esi=0x30u;
esi=esi-eax;
M32(esp,240)=esi;
eax=ecx;
eax=eax*M32(esp,444);
ecx=M32(esp,56);
edi=(ecx+eax*4);
eax=M32(esp,208);
eax=(eax*4);
edx=edx-eax;
M32(esp,592)=edx;
ecx=M32(esp,212);
ecx=(ecx*4);
ecx=ecx-eax;
M32(esp,112)=ecx;
eax=0;
ebx=M32(esp,56);

L4b36e0:;
M32(esp,160)=eax;
ecx=M32(esp,512);
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,224)=ebp;
if(((i32)fa<=(i32)fb)){ecx=ebp;}
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4b37e5;}
L4b3708:;
eax=M32(esp,528);
edx=(eax+ecx);
eax=M32(esp,240);
eax=(eax+ecx*4);
esi=M32(esp,592);
esi=(esi+ecx*4);
ebp=M32(esp,452);
ecx=M32(esp,28);


L4b3740:;
x0=MV(ebx+esi-0x30u,0);
x1=MV(ebx+esi-0x20u,0);
x2=MV(ebx+esi-0x10u,0);
x3=MV(ebx+esi,0);
x4=S_roundps(x4,x0,3);
x5=S_roundps(x5,x1,3);
x6=S_roundps(x6,x2,3);
x7=S_roundps(x7,x3,3);
x0=S_subps(x0,x4);
x1=S_subps(x1,x5);
x2=S_subps(x2,x6);
x3=S_subps(x3,x7);
MV(ebp+eax-0x30u,0)=x0;
MV(ebp+eax-0x20u,0)=x1;
MV(ebp+eax-0x10u,0)=x2;
MV(ebp+eax,0)=x3;
x0=MV(edi+esi-0x30u,0);
x1=MV(edi+esi-0x20u,0);
x2=MV(edi+esi-0x10u,0);
x3=MV(edi+esi,0);
x4=S_roundps(x4,x0,3);
x5=S_roundps(x5,x1,3);
x6=S_roundps(x6,x2,3);
x7=S_roundps(x7,x3,3);
x0=S_subps(x0,x4);
x1=S_subps(x1,x5);
x2=S_subps(x2,x6);
x3=S_subps(x3,x7);
MV(ebp+edx*4,0)=x0;
MV(ebp+edx*4,16)=x1;
MV(ebp+edx*4,32)=x2;
MV(ebp+edx*4,48)=x3;
ebp=ebp+M32(esp,64);
esi=esi+M32(esp,112);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4b3740;}
L4b37e5:;
eax=M32(esp,160);
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,224);
ebp=ebp+0x10u;
{u32 a=eax,b=M32(esp,288);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4b36e0;}
L4b3804:;
esi=M32(esp,156);
eax=M32(esp,320);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
ebp=M32(esp,352);
{u32 a=ebp,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ebp;}
edx=M32(esp,216);
edx=edx+0x10u;
eax=M32(esp,704);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=M32(esp,992);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
ecx=0;
eax=edx;
M32(esp,216)=edx;
M32(esp,156)=esi;
{u32 b=esi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esp,1068)=edx;
if(!((i32)(fa-fb)<0)){ecx=edx;}
eax=ecx;
esi=M32(esp,720);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4b8044;}
L4b387c:;
eax=(eax*4+2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4b3890)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,340)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,256);
if(((i32)fr==0)){goto L4b806e;}
L4b38a9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L4b80ac;}
L4b38b1:;
eax=eax+0xfu;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,256)=eax;
esi=M32(esp,1068);
eax=esi;
edx=M32(esp,28);
eax=eax*edx;
M32(esp,460)=eax;
ebx=M32(esp,444);
eax=ebx;
eax=eax*edx;
M32(esp,496)=eax;
eax=M32(esp,216);
ecx=(eax+eax);
edi=M32(esp,156);
eax=(edi+edi);
ecx=ecx-eax;
M32(esp,64)=ecx;
ecx=0x10u;
ecx=ecx-eax;
M32(esp,528)=ecx;
eax=M32(esp,208);
eax=(eax*4);
ecx=0x30u;
ecx=ecx-eax;
M32(esp,592)=ecx;
ecx=M32(esp,212);
ecx=(ecx*4);
ecx=ecx-eax;
M32(esp,112)=ecx;
esi=esi*edx;
esi=esi-edi;
M32(esp,240)=esi;
eax=ebx;
eax=eax*edx;
ecx=M32(esp,56);
ebx=(ecx+eax*4);
eax=0;
esi=M32(esp,56);

L4b3960:;
M32(esp,160)=eax;
eax=M32(esp,320);
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,352)=ebp;
if(((i32)fa<=(i32)fb)){eax=ebp;}
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4b3a5d;}
L4b3988:;
ecx=M32(esp,240);
ecx=ecx+eax;
edx=M32(esp,528);
edx=(edx+eax*2);
edi=M32(esp,592);
edi=(edi+eax*4);
ebp=M32(esp,340);
eax=M32(esp,28);
L4b39b0:;
x0=MV(esi+edi-0x30u,0);
x1=MV(esi+edi-0x20u,0);
x2=MV(esi+edi-0x10u,0);
x3=MV(esi+edi,0);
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
MV(ebp+edx-0x10u,0)=x0;
MV(ebp+edx,0)=x2;
x0=MV(ebx+edi-0x30u,0);
x1=MV(ebx+edi-0x20u,0);
x2=MV(ebx+edi-0x10u,0);
x3=MV(ebx+edi,0);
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
MV(ebp+ecx*2,0)=x0;
MV(ebp+ecx*2,16)=x2;
ebp=ebp+M32(esp,64);
edi=edi+M32(esp,112);
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4b39b0;}
L4b3a5d:;
eax=M32(esp,160);
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,352);
ebp=ebp+0x10u;
{u32 a=eax,b=M32(esp,256);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4b3960;}
L4b3a7c:;
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,60);
ecx=M32(esp,848);
if(((i32)fa<=(i32)fb)){goto L4b80eb;}
L4b3a95:;
eax=M32(esp,1072);
eax=eax*M32(esp,28);
edi=eax;
M32(esp,448)=eax;
eax=M32(esp,1572);
eax=(ecx+eax*4);
M32(esp,736)=eax;
eax=M32(esp,216);
eax=eax+eax;
ecx=M32(esp,156);
edx=(ecx+ecx);
eax=eax-edx;
M32(esp,216)=eax;
ebx=M32(esp,864);
eax=(ebx+ebx);
eax=eax-edx;
M32(esp,1092)=eax;
esi=M32(esp,88);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(esp,220);
ecx=(eax+eax);
ecx=ecx-edx;
M32(esp,160)=ecx;
ecx=M32(esp,648);
edx=(ecx*4);
esi=esi-edx;
M32(esp,88)=esi;
ecx=(ebx*4);
M32(esp,892)=ecx;
ecx=ecx-edx;
M32(esp,1088)=ecx;
ecx=(eax*4);
M32(esp,64)=ecx;
ecx=(ecx+edi*4);
ecx=ecx-edx;
M32(esp,240)=ecx;
ecx=(eax*4-0x10u);
M32(esp,888)=ecx;
edi=ecx;
edi=edi-edx;
M32(esp,1084)=edi;
ecx=(eax*4-0x4u);
edi=ecx;
edi=edi-edx;
M32(esp,1076)=edi;
edi=M32(esp,212);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(esp,208);
edx=(eax*4);
edi=edi-edx;
M32(esp,212)=edi;
{u32 t=(esp+892),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,496);
esi=M32(esp,64);
eax=(esi+eax*4);
eax=eax-edx;
M32(esp,96)=eax;
{u32 t=(esp+888),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
M32(esp,1080)=ecx;
eax=ebx;
ecx=M32(esp,156);
eax=eax-ecx;
M32(esp,1356)=eax;
eax=ebx;
eax=eax-M32(esp,648);
M32(esp,1352)=eax;
eax=ebx;
eax=eax-M32(esp,208);
M32(esp,1348)=eax;
esi=M32(esp,16);
x0=v_d(esi);
x0=S_pshufd(x0,x0,0);
MV(esp,192)=x0;
x0=v_d(ebp);
x0=S_pshufd(x0,x0,0);
MV(esp,64)=x0;
x0=v_d(M32(esp,20));
x0=S_pshufd(x0,x0,0);
MV(esp,112)=x0;
edx=M32(esp,24);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,624)=x0;
eax=(edx-0x1u);
M32(esp,528)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
x0=v_d(M32(esp,348));
x0=S_pshufd(x0,x0,0);
MV(esp,368)=x0;
eax=(esi-0x1u);
M32(esp,592)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,352)=x0;
x0=v_d(M32(esp,344));
x0=S_pshufd(x0,x0,0);
MV(esp,224)=x0;
eax=M8(esp,800);
M32(esp,128)=eax;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_pshuflw(x0,x0,224);
eax=M32(esp,736);
eax=eax*M32(esp,744);
eax=eax+M32(esp,668);
eax=eax+M32(esp,652);
M32(esp,736)=eax;
esi=M32(esp,460);
edx=(esi+ebx);
edx=edx-ecx;
eax=M32(esp,340);
ecx=(eax+edx*2);
M32(esp,1196)=ecx;
{u32 t=(esp+1092),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,448);
edx=(ebx+ecx);
edx=edx-M32(esp,648);
ecx=M32(esp,452);
edx=(ecx+edx*4);
M32(esp,1192)=edx;
{u32 t=(esp+1088),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+M32(esp,496);
ebx=ebx-M32(esp,208);
edx=M32(esp,56);
ebx=(edx+ebx*4);
M32(esp,1188)=ebx;
{u32 t=(esp+892),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,220);
esi=esi+ebx;
esi=esi-M32(esp,156);
ebx=M32(esp,240);
ebx=(ebx+ecx-0x10u);
M32(esp,1184)=ebx;
{u32 t=(esp+1084),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,96);
ebx=(ebx+edx-0x10u);
M32(esp,1180)=ebx;
{u32 t=(esp+888),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(eax+esi*2-0x8u);
M32(esp,1176)=ebx;
esi=(eax+esi*2-0x2u);
M32(esp,1172)=esi;
ebx=M32(esp,160);
esi=(ebx+eax-0x8u);
M32(esp,1168)=esi;
eax=(ebx+eax-0x2u);
M32(esp,1164)=eax;
eax=M32(esp,448);
esi=M32(esp,220);
eax=eax+esi;
eax=eax-M32(esp,648);
eax=(ecx+eax*4-0x4u);
M32(esp,1160)=eax;
{u32 t=(esp+1076),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,496);
eax=eax+esi;
eax=eax-M32(esp,208);
esi=M32(esp,672);
eax=(edx+eax*4-0x4u);
M32(esp,1156)=eax;
{u32 t=(esp+1080),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,492)=0x0u;
MV(esp,512)=x0;
x0=S_pshufd(x0,x0,0);
MV(esp,1104)=x0;
x1=v_d(M32(0x3990c84u,0));
goto L4b3f0e;
L4b3e50:;
ebx=M32(esp,492);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(esp,736);
eax=eax+M32(esp,744);
M32(esp,736)=eax;
ecx=M32(esp,216);
{u32 t=(esp+1196),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1092),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,88);
{u32 t=(esp+1192),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1088),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esp,212);
{u32 t=(esp+1188),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+892),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1176),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1168),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1184),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1084),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1180),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+888),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1172),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1164),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1160),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1076),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1156),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1080),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,492)=ebx;
{u32 a=ebx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4b80eb;}
L4b3f0e:;
{u32 a=M32(esp,676),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4b3e50;}
L4b3f1c:;
ecx=M32(esp,492);
edx=ecx;
edx=edx*M32(esp,444);
M32(esp,660)=edx;
ebx=ecx;
ebx=ebx*M32(esp,1072);
ecx=ecx*M32(esp,1068);
eax=ecx;
eax=eax-M32(esp,156);
M32(esp,1096)=eax;
eax=ebx;
eax=eax-M32(esp,648);
M32(esp,656)=eax;
eax=edx;
eax=eax-M32(esp,208);
M32(esp,748)=eax;
eax=M32(esp,740);
edx=M32(esp,492);
eax=eax+edx;
eax=eax*M32(esp,744);
eax=eax+M32(esp,668);
M32(esp,896)=eax;
ecx=ecx+M32(esp,1356);
M32(esp,900)=ecx;
ebx=ebx+M32(esp,1352);
M32(esp,92)=ebx;
eax=M32(esp,660);
eax=eax+M32(esp,1348);
M32(esp,660)=eax;
eax=0;
ecx=M32(esp,1080);
M32(esp,924)=ecx;
ecx=M32(esp,1156);
M32(esp,920)=ecx;
ecx=M32(esp,1076);
M32(esp,916)=ecx;
ecx=M32(esp,1160);
M32(esp,508)=ecx;
ecx=M32(esp,1164);
M32(esp,504)=ecx;
ecx=M32(esp,1172);
M32(esp,548)=ecx;
ecx=M32(esp,888);
M32(esp,684)=ecx;
ecx=M32(esp,1180);
M32(esp,556)=ecx;
ecx=M32(esp,1084);
M32(esp,1328)=ecx;
ecx=M32(esp,1184);
M32(esp,1312)=ecx;
ecx=M32(esp,1168);
M32(esp,680)=ecx;
ecx=M32(esp,1176);
M32(esp,1472)=ecx;
ecx=M32(esp,892);
M32(esp,720)=ecx;
ecx=M32(esp,1188);
M32(esp,992)=ecx;
ecx=M32(esp,1088);
M32(esp,944)=ecx;
ecx=M32(esp,1192);
M32(esp,704)=ecx;
ecx=M32(esp,1092);
M32(esp,864)=ecx;
ecx=M32(esp,1196);
M32(esp,848)=ecx;
ecx=M32(esp,736);
M32(esp,800)=ecx;
ecx=esi;
goto L4b41b1;
L4b40e0:;
ecx=ecx+M32(esp,896);
eax=M32(esp,652);
MV(eax+ecx,0)=x0;
L4b40f3:;
eax=M32(esp,1440);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,1100);
ecx=ecx+0xfffffff0u;
{u32 t=(esp+800),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+848),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+864),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+704),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+944),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+992),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+720),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1472),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+680),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1312),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+1328),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+556),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+684),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+548),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+504),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+508),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+916),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+920),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+924),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,676);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,672);
if((fa==fb)){goto L4b3e50;}
L4b41b1:;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x10u;
M32(esp,1100)=ecx;
if(((i32)fa<(i32)fb)){edx=ecx;}
M32(esp,976)=edx;
M32(esp,1440)=eax;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=esi;
edx=edx-ecx;
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
if(((i32)fa>=(i32)fb)){edx=eax;}
eax=(ecx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4b4eb0;}
L4b41f0:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,24);
edi=M32(esp,16);
if(((i32)fa<=(i32)fb)){goto L4b40f3;}
L4b4200:;
M32(esp,160)=0x0u;
esi=0x0u;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L4b7858;}
L4b4219:;
eax=M32(esp,976);
eax=eax&0xfffffffcu;
M32(esp,928)=eax;
M32(esp,768)=edx;
eax=edx;
eax=eax&0xfffffffcu;
M32(esp,240)=eax;
ebx=0;
ebp=0;
edi=M32(esp,8);
goto L4b426f;
L4b4250:;
eax=M32(esp,800);
M32(eax+ebp,0)=x0[0];
ebp=ebp+0x4u;
ebx=ebx+0xfffffffcu;
{u32 a=M32(esp,928),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4b7830;}
L4b426f:;
eax=M32(esp,684);
x0=MV(eax+ebx*4,0);
x0=S_shufps(x0,x0,27);
x4=S_cvttps2dq(x4,x0);
x4=S_packusdw(x4,x4);
x5=S_pmovzxwd(x5,x4);
x2=MV(esp,192);
x2=S_pcmpgtd(x2,x5);
x0=x2;
x1=S_pcmpeqd(x1,x1);
x0=S_pxor(x0,x1);
x3=MV(esp,64);
x3=S_pcmpgtd(x3,x5);
x3=S_por(x3,x0);
MV(esp,464)=x3;
eax=M32(esp,556);
x0=MV(eax+ebx*4,0);
x0=S_shufps(x0,x0,27);
x3=S_cvttps2dq(x3,x0);
x3=S_packusdw(x3,x3);
x1=S_pmovzxwd(x1,x3);
x7=MV(esp,624);
x7=S_pcmpgtd(x7,x1);
x6=MV(esp,576);
x0=x7;
x6=S_blendvps(x6,x1,x0);
MV(esp,784)=x6;
x0=MV(esp,112);
x0=S_pcmpgtd(x0,x1);
x1=S_pcmpeqd(x1,x1);
x7=S_pxor(x7,x1);
x7=S_por(x7,x0);
MV(esp,608)=x7;
x0=MV(esp,352);
x1=x0;
x6=x0;
x0=x2;
x1=S_blendvps(x1,x5,x0);
MV(esp,288)=x1;
x0=S_pcmpeqd(x0,x0);
x4=S_psubw(x4,x0);
x1=S_pmovzxwd(x1,x4);
x7=MV(esp,192);
x0=x7;
x0=S_pcmpgtd(x0,x1);
x2=x6;
x2=S_blendvps(x2,x1,x0);
MV(esp,320)=x2;
x2=MV(esp,64);
x2=S_pcmpgtd(x2,x1);
x1=S_pcmpeqd(x1,x1);
x0=S_pxor(x0,x1);
x2=S_por(x2,x0);
MV(esp,832)=x2;
x3=S_psubw(x3,x1);
x2=S_pmovzxwd(x2,x3);
x4=MV(esp,624);
x0=x4;
x0=S_pcmpgtd(x0,x2);
MV(esp,272)=x0;
x1=MV(esp,576);
x3=x1;
x3=S_blendvps(x3,x2,x0);
MV(esp,688)=x3;
x0=MV(esp,112);
x0=S_pcmpgtd(x0,x2);
MV(esp,400)=x0;
eax=M32(esp,992);
x0=MV(eax+ebp*4,0);
x3=S_cvttps2dq(x3,x0);
x3=S_packusdw(x3,x3);
x2=S_pmovzxwd(x2,x3);
x0=x4;
x0=S_pcmpgtd(x0,x2);
MV(esp,560)=x0;
x4=x1;
x4=S_blendvps(x4,x2,x0);
MV(esp,176)=x4;
eax=M32(esp,720);
x0=MV(eax+ebp*4,0);
x4=S_cvttps2dq(x4,x0);
x4=S_packusdw(x4,x4);
x5=S_pmovzxwd(x5,x4);
x6=x7;
x0=x7;
x0=S_pcmpgtd(x0,x5);
x7=MV(esp,352);
x1=x7;
x1=S_blendvps(x1,x5,x0);
MV(esp,32)=x1;
x1=MV(esp,64);
x1=S_pcmpgtd(x1,x5);
x5=S_pcmpeqd(x5,x5);
x0=S_pxor(x0,x5);
x1=S_por(x1,x0);
MV(esp,304)=x1;
x5=MV(esp,112);
x0=x5;
x0=S_pcmpgtd(x0,x2);
MV(esp,416)=x0;
x0=S_pcmpeqd(x0,x0);
x4=S_psubw(x4,x0);
x2=S_pmovzxwd(x2,x4);
x6=S_pcmpgtd(x6,x2);
MV(esp,1040)=x6;
x0=x6;
x7=S_blendvps(x7,x2,x0);
MV(esp,96)=x7;
x4=MV(esp,64);
x6=x4;
x6=S_pcmpgtd(x6,x2);
x0=S_pcmpeqd(x0,x0);
x3=S_psubw(x3,x0);
x3=S_pmovzxwd(x3,x3);
MV(esp,816)=x3;
x0=MV(esp,624);
x0=S_pcmpgtd(x0,x3);
MV(esp,384)=x0;
x2=MV(esp,576);
x2=S_blendvps(x2,x3,x0);
MV(esp,256)=x2;
x3=MV(esp,784);
x3=S_pmaxsd(x3,x5);
x2=MV(esp,288);
x2=S_pmaxsd(x2,x4);
MV(esp,288)=x2;
x0=MV(esp,368);
x3=S_pmulld(x3,x0);
x0=MV(esp,224);
x3=S_psubd(x3,x0);
x5=x3;
x0=x3;
x0=S_paddd(x0,x2);
eax=x0[0];
ecx=x0[1];
edx=x0[2];
esi=x0[3];
x0=MV(esp,464);
x1=MV(esp,608);
x0=S_por(x0,x1);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
eax=M8(edi+eax,0);
x2=v_d(eax);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(edi+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(edi+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(edi+esi,0);(V)t;});
x7=MV(esp,512);
x2=S_pblendvb(x2,x7,x0);
MV(esp,784)=x2;
x2=MV(esp,320);
x2=S_pmaxsd(x2,x4);
MV(esp,320)=x2;
x0=x3;
x0=S_paddd(x0,x2);
eax=x0[1];
ecx=x0[2];
edx=x0[3];
esi=x0[0];
x2=MV(esp,832);
x0=x1;
x0=S_por(x0,x2);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
esi=M8(edi+esi,0);
x1=v_d(esi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+edx,0);(V)t;});
x0=S_psllw(x0,0x7ull);
x1=S_pblendvb(x1,x7,x0);
MV(esp,752)=x1;
x4=MV(esp,1040);
x3=S_pcmpeqd(x3,x3);
x4=S_pxor(x4,x3);
x6=S_por(x6,x4);
MV(esp,608)=x6;
x1=MV(esp,112);
x5=MV(esp,688);
x5=S_pmaxsd(x5,x1);
x0=MV(esp,368);
x5=S_pmulld(x5,x0);
x0=MV(esp,224);
x5=S_psubd(x5,x0);
x0=MV(esp,288);
x0=S_paddd(x0,x5);
eax=x0[0];
ecx=x0[1];
edx=x0[2];
esi=x0[3];
x4=MV(esp,272);
x4=S_pxor(x4,x3);
x0=MV(esp,464);
x6=MV(esp,400);
x0=S_por(x0,x6);
x0=S_por(x0,x4);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
eax=M8(edi+eax,0);
x3=v_d(eax);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(edi+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(edi+edx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(edi+esi,0);(V)t;});
x3=S_pblendvb(x3,x7,x0);
MV(esp,288)=x3;
x0=x1;
x1=MV(esp,816);
x0=S_pcmpgtd(x0,x1);
MV(esp,464)=x0;
x4=S_por(x4,x6);
x4=S_por(x4,x2);
x0=x5;
x1=MV(esp,320);
x0=S_paddd(x0,x1);
eax=x0[1];
ecx=x0[2];
edx=x0[0];
esi=x0[3];
x4=S_packssdw(x4,x4);
x4=S_packsswb(x4,x4);
x4=S_psllw(x4,0x7ull);
edx=M8(edi+edx,0);
x1=v_d(edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+esi,0);(V)t;});
x0=x4;
x1=S_pblendvb(x1,x7,x0);
MV(esp,272)=x1;
eax=M32(esp,1472);
x0=v_q(M64(eax+ebx*2,0));
x0=S_pshuflw(x0,x0,27);
x1=S_pmovsxwd(x1,x0);
x0=MV(esp,624);
x0=S_pcmpgtd(x0,x1);
MV(esp,320)=x0;
x5=MV(esp,576);
x5=S_blendvps(x5,x1,x0);
eax=M32(esp,680);
x0=v_q(M64(eax+ebx*2,0));
x0=S_pshuflw(x0,x0,27);
x3=S_pmovsxwd(x3,x0);
x4=MV(esp,192);
x4=S_pcmpgtd(x4,x3);
x6=MV(esp,352);
x0=x4;
x6=S_blendvps(x6,x3,x0);
x2=MV(esp,64);
x7=x2;
x7=S_pcmpgtd(x7,x3);
x0=MV(esp,112);
x3=x0;
x3=S_pcmpgtd(x3,x1);
x3=S_por(x3,x7);
x5=S_pmaxsd(x5,x0);
x1=MV(esp,368);
x5=S_pmulld(x5,x1);
x6=S_pmaxsd(x6,x2);
x7=MV(esp,224);
x6=S_psubd(x6,x7);
x6=S_paddd(x6,x5);
eax=x6[1];
ecx=x6[2];
edx=x6[0];
esi=x6[3];
edx=M8(edi+edx,0);
x5=v_d(edx);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(edi+eax,0);(V)t;});
x1=S_pcmpeqd(x1,x1);
x4=S_pxor(x4,x1);
x3=S_por(x3,x4);
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(edi+ecx,0);(V)t;});
x0=MV(esp,320);
x0=S_pxor(x0,x1);
x6=S_pcmpeqd(x6,x6);
x0=S_por(x0,x3);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(edi+esi,0);(V)t;});
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
x1=MV(esp,512);
x5=S_pblendvb(x5,x1,x0);
x4=MV(esp,560);
x4=S_pxor(x4,x6);
x3=MV(esp,112);
x6=MV(esp,176);
x6=S_pmaxsd(x6,x3);
x1=MV(esp,32);
x1=S_pmaxsd(x1,x2);
MV(esp,32)=x1;
x1=MV(esp,96);
x1=S_pmaxsd(x1,x2);
MV(esp,96)=x1;
x1=S_pcmpeqd(x1,x1);
x0=MV(esp,384);
x0=S_pxor(x0,x1);
MV(esp,384)=x0;
x0=MV(esp,256);
x0=S_pmaxsd(x0,x3);
x2=MV(esp,368);
x6=S_pmulld(x6,x2);
x6=S_psubd(x6,x7);
MV(esp,176)=x6;
x0=S_pmulld(x0,x2);
x0=S_psubd(x0,x7);
MV(esp,256)=x0;
eax=M32(esp,864);
x0=S_pmovsxwd(x0,v_q(M64(eax+ebp*2,0)));
MV(esp,560)=x0;
eax=M32(esp,944);
x0=MV(eax+ebp*4,0);
MV(esp,400)=x0;
eax=M32(esp,848);
x0=S_pmovsxwd(x0,v_q(M64(eax+ebp*2,0)));
MV(esp,320)=x0;
{u8 a=M8(esp,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L4b49a0;}
L4b498d:;
MV(esp,288)=x5;
goto L4b4aac;
L4b49a0:;
eax=M32(esp,1328);
x0=MV(eax+ebx*4,0);
eax=M32(esp,1312);
x3=MV(eax+ebx*4,0);
x5=S_pmovzxbw(x5,v_q(M64(esp,784)));
x2=MV(0x399a650u,0);
x0=S_mulps(x0,x2);
x0=S_shufps(x0,x0,27);
x6=S_cvttps2dq(x6,x0);
x6=S_packusdw(x6,x6);
x6=S_packuswb(x6,x6);
x0=S_pmovzxbw(x0,x6);
x6=S_pxor(x6,x1);
x6=S_pmovzxbw(x6,x6);
x5=S_pmullw(x5,x6);
x7=S_pmovzxbw(x7,v_q(M64(esp,752)));
x7=S_pmullw(x7,x0);
x7=S_paddw(x7,x5);
x1=MV(0x2959ef0u,0);
x7=S_paddw(x7,x1);
x5=x7;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x7);
x5=S_psrlw(x5,0x8ull);
x3=S_mulps(x3,x2);
x3=S_shufps(x3,x3,27);
x3=S_cvttps2dq(x3,x3);
x3=S_packusdw(x3,x3);
x3=S_packuswb(x3,x3);
x7=x3;
x2=S_pcmpeqd(x2,x2);
x7=S_pxor(x7,x2);
x7=S_pmovzxbw(x7,x7);
x7=S_pmullw(x7,x5);
x5=S_pmovzxbw(x5,v_q(M64(esp,288)));
x5=S_pmullw(x5,x6);
x2=S_pmovzxbw(x2,v_q(M64(esp,272)));
x2=S_pmullw(x2,x0);
x2=S_paddw(x2,x5);
x2=S_paddw(x2,x1);
x0=x2;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x2);
x2=S_pmovzxbw(x2,x3);
x0=S_psrlw(x0,0x8ull);
x2=S_pmullw(x2,x0);
x7=S_paddw(x7,x1);
x7=S_paddw(x7,x2);
x0=x7;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x7);
x0=S_psrlw(x0,0x8ull);
x0=S_packuswb(x0,x0);
MV(esp,288)=x0;
L4b4aac:;
x6=MV(esp,176);
x0=x6;
x5=MV(esp,32);
x0=S_paddd(x0,x5);
eax=x0[1];
ecx=x0[2];
edx=x0[3];
esi=x0[0];
x3=MV(esp,304);
x0=x3;
x7=MV(esp,416);
x0=S_por(x0,x7);
x0=S_por(x0,x4);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
esi=M8(edi+esi,0);
x2=v_d(esi);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(edi+eax,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(edi+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(edi+edx,0);(V)t;});
x1=MV(esp,512);
x2=S_pblendvb(x2,x1,x0);
x0=x4;
x4=x1;
MV(esp,272)=x2;
x2=MV(esp,608);
x7=S_por(x7,x2);
x7=S_por(x7,x0);
x0=MV(esp,96);
x6=S_paddd(x6,x0);
eax=x6[1];
ecx=x6[2];
edx=x6[0];
esi=x6[3];
x7=S_packssdw(x7,x7);
x7=S_packsswb(x7,x7);
x7=S_psllw(x7,0x7ull);
edx=M8(edi+edx,0);
x1=v_d(edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+esi,0);(V)t;});
x0=x7;
x1=S_pblendvb(x1,x4,x0);
MV(esp,176)=x1;
x6=MV(esp,256);
x5=S_paddd(x5,x6);
eax=x5[1];
ecx=x5[2];
edx=x5[3];
esi=x5[0];
x5=MV(esp,464);
x3=S_por(x3,x5);
x1=MV(esp,384);
x3=S_por(x3,x1);
x3=S_packssdw(x3,x3);
x3=S_packsswb(x3,x3);
x3=S_psllw(x3,0x7ull);
esi=M8(edi+esi,0);
x7=v_d(esi);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(edi+eax,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(edi+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(edi+edx,0);(V)t;});
x0=x3;
x7=S_pblendvb(x7,x4,x0);
MV(esp,32)=x7;
x2=S_por(x2,x5);
x2=S_por(x2,x1);
x2=S_packssdw(x2,x2);
x2=S_packsswb(x2,x2);
x2=S_psllw(x2,0x7ull);
x0=MV(esp,96);
x6=S_paddd(x6,x0);
eax=x6[0];
ecx=x6[1];
edx=x6[2];
esi=x6[3];
eax=M8(edi+eax,0);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+esi,0);(V)t;});
x0=x2;
x1=S_pblendvb(x1,x4,x0);
MV(esp,96)=x1;
x1=MV(esp,624);
x0=MV(esp,320);
x1=S_pcmpgtd(x1,x0);
x2=x0;
x4=MV(esp,576);
x0=x1;
x4=S_blendvps(x4,x2,x0);
x0=MV(esp,192);
x2=MV(esp,560);
x0=S_pcmpgtd(x0,x2);
x5=MV(esp,352);
x5=S_blendvps(x5,x2,x0);
x3=MV(esp,64);
x3=S_pcmpgtd(x3,x2);
x2=MV(esp,112);
x6=x2;
x7=MV(esp,320);
x6=S_pcmpgtd(x6,x7);
x6=S_por(x6,x3);
x3=S_pcmpeqd(x3,x3);
x0=S_pxor(x0,x3);
x6=S_por(x6,x0);
x0=x1;
x0=S_pxor(x0,x3);
x0=S_por(x0,x6);
x4=S_pmaxsd(x4,x2);
x1=MV(esp,368);
x4=S_pmulld(x4,x1);
x1=MV(esp,64);
x5=S_pmaxsd(x5,x1);
x1=MV(esp,224);
x5=S_psubd(x5,x1);
x5=S_paddd(x5,x4);
x0=S_packssdw(x0,x0);
x0=S_packsswb(x0,x0);
x0=S_psllw(x0,0x7ull);
eax=x5[0];
ecx=x5[1];
edx=x5[2];
esi=x5[3];
eax=M8(edi+eax,0);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+esi,0);(V)t;});
x2=MV(esp,512);
x1=S_pblendvb(x1,x2,x0);
if(((i8)fr==0)){goto L4b4e84;}
L4b4d92:;
eax=M32(esp,704);
x1=MV(eax+ebp*4,0);
x7=S_pcmpeqd(x7,x7);
x3=S_pmovzxbw(x3,v_q(M64(esp,272)));
x2=MV(0x399a650u,0);
x0=MV(esp,400);
x0=S_mulps(x0,x2);
x4=S_cvttps2dq(x4,x0);
x4=S_packusdw(x4,x4);
x4=S_packuswb(x4,x4);
x0=S_pmovzxbw(x0,x4);
x4=S_pxor(x4,x7);
x4=S_pmovzxbw(x4,x4);
x3=S_pmullw(x3,x4);
x5=S_pmovzxbw(x5,v_q(M64(esp,176)));
x5=S_pmullw(x5,x0);
x5=S_paddw(x5,x3);
x6=MV(0x2959ef0u,0);
x5=S_paddw(x5,x6);
x3=x5;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x5);
x3=S_psrlw(x3,0x8ull);
x1=S_mulps(x1,x2);
x1=S_cvttps2dq(x1,x1);
x1=S_packusdw(x1,x1);
x1=S_packuswb(x1,x1);
x5=x1;
x5=S_pxor(x5,x7);
x5=S_pmovzxbw(x5,x5);
x5=S_pmullw(x5,x3);
x3=S_pmovzxbw(x3,v_q(M64(esp,32)));
x3=S_pmullw(x3,x4);
x2=S_pmovzxbw(x2,v_q(M64(esp,96)));
x2=S_pmullw(x2,x0);
x2=S_paddw(x2,x3);
x2=S_paddw(x2,x6);
x0=x2;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x2);
x2=S_pmovzxbw(x2,x1);
x0=S_psrlw(x0,0x8ull);
x2=S_pmullw(x2,x0);
x2=S_paddw(x2,x5);
x2=S_paddw(x2,x6);
x1=x2;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x2);
x1=S_psrlw(x1,0x8ull);
x1=S_packuswb(x1,x1);
L4b4e84:;
{u8 a=M8(esp,14),b=0x1u;u8 r=a&b;(void)r;fr=r;}
x0=MV(esp,288);
if(!((i8)fr==0)){goto L4b4250;}
L4b4e98:;
x0=x1;
goto L4b4250;
L4b4eb0:;
edx=M32(esp,220);
edx=edx-ecx;
M32(esp,1392)=edx;
eax=M32(esp,748);
esi=ecx;
M32(esp,552)=ecx;
ecx=(edx+eax);
eax=M32(esp,56);
x0=MV(eax+ecx*4-0x40u,0);
x1=MV(eax+ecx*4-0x30u,0);
x2=MV(eax+ecx*4-0x20u,0);
x3=MV(eax+ecx*4-0x10u,0);
x1=S_shufps(x1,x1,27);
x0=S_shufps(x0,x0,27);
x3=S_shufps(x3,x3,27);
x2=S_shufps(x2,x2,27);
x2=S_cvttps2dq(x2,x2);
x4=S_cvttps2dq(x4,x3);
x4=S_packusdw(x4,x2);
MV(esp,240)=x4;
x3=S_cvttps2dq(x3,x0);
x0=S_cvttps2dq(x0,x1);
x0=S_packusdw(x0,x3);
MV(esp,160)=x0;
x2=S_packusdw(x2,x2);
x3=S_packusdw(x3,x3);
x5=S_pmovzxwd(x5,x0);
MV(esp,384)=x5;
x4=S_pmovzxwd(x4,x4);
x0=S_pmovzxwd(x0,x3);
x3=S_pmovzxwd(x3,x2);
x6=MV(esp,192);
x1=x6;
x1=S_pcmpgtd(x1,x4);
MV(esp,1024)=x4;
x2=x6;
x2=S_pcmpgtd(x2,x3);
x7=x3;
MV(esp,928)=x3;
x1=S_packssdw(x1,x2);
x2=x6;
x3=x6;
x2=S_pcmpgtd(x2,x5);
x3=S_pcmpgtd(x3,x0);
MV(esp,752)=x0;
x2=S_packssdw(x2,x3);
x1=S_packsswb(x1,x2);
x3=MV(esp,64);
x5=x3;
x5=S_pcmpgtd(x5,x4);
x2=x3;
x2=S_pcmpgtd(x2,x7);
x5=S_packssdw(x5,x2);
x2=x3;
x4=x3;
x3=MV(esp,384);
x2=S_pcmpgtd(x2,x3);
x3=x4;
x3=S_pcmpgtd(x3,x0);
x2=S_packssdw(x2,x3);
x5=S_packsswb(x5,x2);
x0=MV(0x3997a40u,0);
x1=S_pxor(x1,x0);
x5=S_por(x5,x1);
MV(esp,1264)=x5;
edx=M32(esp,496);
ecx=ecx+edx;
x1=MV(eax+ecx*4-0x10u,0);
x1=S_shufps(x1,x1,27);
x2=MV(eax+ecx*4-0x20u,0);
x2=S_shufps(x2,x2,27);
x2=S_cvttps2dq(x2,x2);
x0=S_cvttps2dq(x0,x1);
x0=S_packusdw(x0,x2);
x1=x0;
MV(esp,32)=x0;
x2=S_packusdw(x2,x2);
x7=S_pmovzxwd(x7,x2);
x1=S_pmovzxwd(x1,x0);
MV(esp,272)=x1;
x6=MV(esp,112);
x2=x6;
x2=S_pcmpgtd(x2,x1);
x1=x6;
x1=S_pcmpgtd(x1,x7);
MV(esp,960)=x7;
x2=S_packssdw(x2,x1);
x1=MV(eax+ecx*4-0x30u,0);
x1=S_shufps(x1,x1,27);
x3=MV(eax+ecx*4-0x40u,0);
x3=S_shufps(x3,x3,27);
x3=S_cvttps2dq(x3,x3);
x0=S_cvttps2dq(x0,x1);
x0=S_packusdw(x0,x3);
MV(esp,96)=x0;
x3=S_packusdw(x3,x3);
x5=S_pmovzxwd(x5,x3);
x4=S_pmovzxwd(x4,x0);
x0=x6;
x0=S_pcmpgtd(x0,x4);
MV(esp,768)=x4;
x6=S_pcmpgtd(x6,x5);
MV(esp,1200)=x5;
x0=S_packssdw(x0,x6);
x2=S_packsswb(x2,x0);
x6=MV(esp,624);
x1=x6;
x0=MV(esp,272);
x1=S_pcmpgtd(x1,x0);
x0=x6;
x0=S_pcmpgtd(x0,x7);
x1=S_packssdw(x1,x0);
x0=x6;
x0=S_pcmpgtd(x0,x4);
x6=S_pcmpgtd(x6,x5);
x0=S_packssdw(x0,x6);
x1=S_packsswb(x1,x0);
x1=S_pxor(x1,MV(0x3997a40u,0));
x1=S_por(x1,x2);
MV(esp,1376)=x1;
x6=S_pcmpeqd(x6,x6);
x1=MV(esp,240);
x1=S_psubw(x1,x6);
x0=S_pshufd(x0,x1,78);
x2=x1;
x1=S_pmovzxwd(x1,x0);
MV(esp,400)=x1;
x2=S_pmovzxwd(x2,x2);
x4=MV(esp,192);
x0=x4;
x0=S_pcmpgtd(x0,x2);
x7=x2;
MV(esp,1120)=x2;
x2=x4;
x2=S_pcmpgtd(x2,x1);
x0=S_packssdw(x0,x2);
x3=MV(esp,160);
x3=S_psubw(x3,x6);
x2=S_pshufd(x2,x3,78);
x5=S_pmovzxwd(x5,x2);
x3=S_pmovzxwd(x3,x3);
x2=x4;
x2=S_pcmpgtd(x2,x3);
x6=x3;
MV(esp,1232)=x3;
x4=S_pcmpgtd(x4,x5);
x3=x5;
MV(esp,1280)=x5;
x2=S_packssdw(x2,x4);
x0=S_packsswb(x0,x2);
x4=MV(esp,64);
x1=x4;
x1=S_pcmpgtd(x1,x7);
x2=x4;
x5=MV(esp,400);
x2=S_pcmpgtd(x2,x5);
x1=S_packssdw(x1,x2);
x2=x4;
x2=S_pcmpgtd(x2,x6);
x4=S_pcmpgtd(x4,x3);
x2=S_packssdw(x2,x4);
x1=S_packsswb(x1,x2);
x2=MV(0x3997a40u,0);
x0=S_pxor(x0,x2);
x1=S_por(x1,x0);
MV(esp,1248)=x1;
x4=S_pcmpeqd(x4,x4);
x1=MV(esp,32);
x1=S_psubw(x1,x4);
x0=S_pshufd(x0,x1,78);
x2=x1;
x1=S_pmovzxwd(x1,x0);
x3=S_pmovzxwd(x3,x2);
x5=MV(esp,112);
x0=x5;
x0=S_pcmpgtd(x0,x3);
MV(esp,1136)=x3;
x2=x5;
x2=S_pcmpgtd(x2,x1);
x7=x1;
MV(esp,1296)=x1;
x0=S_packssdw(x0,x2);
x1=MV(esp,96);
x1=S_psubw(x1,x4);
x2=S_pshufd(x2,x1,78);
x4=S_pmovzxwd(x4,x2);
x2=S_pmovzxwd(x2,x1);
x1=x5;
x1=S_pcmpgtd(x1,x2);
x6=x2;
MV(esp,1008)=x2;
x2=x5;
x2=S_pcmpgtd(x2,x4);
x5=x4;
MV(esp,1504)=x4;
x1=S_packssdw(x1,x2);
x0=S_packsswb(x0,x1);
x2=MV(esp,624);
x4=x2;
x4=S_pcmpgtd(x4,x3);
x1=x2;
x1=S_pcmpgtd(x1,x7);
x4=S_packssdw(x4,x1);
x1=x2;
x1=S_pcmpgtd(x1,x6);
x2=S_pcmpgtd(x2,x5);
x1=S_packssdw(x1,x2);
x4=S_packsswb(x4,x1);
x4=S_pxor(x4,MV(0x3997a40u,0));
x4=S_por(x4,x0);
MV(esp,1520)=x4;
ecx=M32(esp,660);
ecx=(esi+ecx);
x0=MV(eax+ecx*4,16);
x0=S_cvttps2dq(x0,x0);
x1=MV(eax+ecx*4,0);
x1=S_cvttps2dq(x1,x1);
x1=S_packusdw(x1,x0);
MV(esp,240)=x1;
x0=S_packusdw(x0,x0);
x7=S_pmovzxwd(x7,x0);
x0=S_pmovzxwd(x0,x1);
x4=MV(esp,192);
x1=x4;
x1=S_pcmpgtd(x1,x0);
x5=x0;
MV(esp,288)=x0;
x0=x4;
x0=S_pcmpgtd(x0,x7);
MV(esp,320)=x7;
x1=S_packssdw(x1,x0);
x0=MV(eax+ecx*4,48);
x2=S_cvttps2dq(x2,x0);
x0=MV(eax+ecx*4,32);
x0=S_cvttps2dq(x0,x0);
x0=S_packusdw(x0,x2);
MV(esp,160)=x0;
x2=S_packusdw(x2,x2);
x3=S_pmovzxwd(x3,x2);
x0=S_pmovzxwd(x0,x0);
x2=x4;
x2=S_pcmpgtd(x2,x0);
MV(esp,464)=x0;
x4=S_pcmpgtd(x4,x3);
MV(esp,688)=x3;
x2=S_packssdw(x2,x4);
x1=S_packsswb(x1,x2);
x4=MV(esp,64);
x6=x4;
x6=S_pcmpgtd(x6,x5);
x2=x4;
x2=S_pcmpgtd(x2,x7);
x6=S_packssdw(x6,x2);
x2=x4;
x2=S_pcmpgtd(x2,x0);
x4=S_pcmpgtd(x4,x3);
x2=S_packssdw(x2,x4);
x6=S_packsswb(x6,x2);
x1=S_pxor(x1,MV(0x3997a40u,0));
x6=S_por(x6,x1);
MV(esp,1424)=x6;
ecx=ecx+edx;
x1=MV(eax+ecx*4,16);
x1=S_cvttps2dq(x1,x1);
x2=MV(eax+ecx*4,0);
x0=S_cvttps2dq(x0,x2);
x0=S_packusdw(x0,x1);
MV(esp,304)=x0;
x1=S_packusdw(x1,x1);
x3=S_pmovzxwd(x3,x1);
x5=S_pmovzxwd(x5,x0);
x7=MV(esp,112);
x0=x7;
x0=S_pcmpgtd(x0,x5);
MV(esp,816)=x5;
x1=x7;
x1=S_pcmpgtd(x1,x3);
MV(esp,256)=x3;
x0=S_packssdw(x0,x1);
x1=MV(eax+ecx*4,48);
x4=S_cvttps2dq(x4,x1);
x1=MV(eax+ecx*4,32);
x2=S_cvttps2dq(x2,x1);
x2=S_packusdw(x2,x4);
MV(esp,176)=x2;
x4=S_packusdw(x4,x4);
x1=S_pmovzxwd(x1,x4);
x2=S_pmovzxwd(x2,x2);
x4=x7;
x4=S_pcmpgtd(x4,x2);
MV(esp,32)=x2;
x6=x7;
x6=S_pcmpgtd(x6,x1);
MV(esp,96)=x1;
x4=S_packssdw(x4,x6);
x0=S_packsswb(x0,x4);
MV(esp,784)=x0;
x6=MV(esp,624);
x0=x6;
x0=S_pcmpgtd(x0,x5);
x4=x6;
x4=S_pcmpgtd(x4,x3);
x0=S_packssdw(x0,x4);
x4=x6;
x4=S_pcmpgtd(x4,x2);
x6=S_pcmpgtd(x6,x1);
x4=S_packssdw(x4,x6);
x0=S_packsswb(x0,x4);
MV(esp,976)=x0;
x1=S_pcmpeqd(x1,x1);
x0=MV(esp,240);
x0=S_psubw(x0,x1);
x4=S_pshufd(x4,x0,78);
x2=S_pmovzxwd(x2,x4);
x0=S_pmovzxwd(x0,x0);
MV(esp,240)=x0;
x7=MV(esp,192);
x4=x7;
x4=S_pcmpgtd(x4,x0);
x6=x7;
x6=S_pcmpgtd(x6,x2);
MV(esp,608)=x2;
x4=S_packssdw(x4,x6);
x0=MV(esp,160);
x0=S_psubw(x0,x1);
x6=S_pshufd(x6,x0,78);
x1=S_pmovzxwd(x1,x6);
x3=S_pmovzxwd(x3,x0);
x0=x7;
x0=S_pcmpgtd(x0,x3);
x5=x3;
MV(esp,832)=x3;
x6=x7;
x6=S_pcmpgtd(x6,x1);
MV(esp,160)=x1;
x0=S_packssdw(x0,x6);
x4=S_packsswb(x4,x0);
x6=MV(esp,64);
x3=x6;
x0=MV(esp,240);
x3=S_pcmpgtd(x3,x0);
x0=x6;
x0=S_pcmpgtd(x0,x2);
x3=S_packssdw(x3,x0);
x0=x6;
x0=S_pcmpgtd(x0,x5);
x6=S_pcmpgtd(x6,x1);
x0=S_packssdw(x0,x6);
x3=S_packsswb(x3,x0);
x4=S_pxor(x4,MV(0x3997a40u,0));
x3=S_por(x3,x4);
MV(esp,1408)=x3;
x4=S_pcmpeqd(x4,x4);
x1=MV(esp,304);
x1=S_psubw(x1,x4);
x0=S_pshufd(x0,x1,78);
x2=x1;
x1=S_pmovzxwd(x1,x0);
x0=S_pmovzxwd(x0,x2);
x3=MV(esp,112);
x2=x3;
x2=S_pcmpgtd(x2,x0);
x5=x0;
MV(esp,304)=x0;
x0=x3;
x0=S_pcmpgtd(x0,x1);
x6=x1;
MV(esp,416)=x1;
x2=S_packssdw(x2,x0);
x1=MV(esp,176);
x1=S_psubw(x1,x4);
x0=S_pshufd(x0,x1,78);
x7=S_pmovzxwd(x7,x0);
x1=S_pmovzxwd(x1,x1);
x0=x3;
x0=S_pcmpgtd(x0,x1);
x4=x1;
MV(esp,560)=x1;
x1=x3;
x1=S_pcmpgtd(x1,x7);
MV(esp,1040)=x7;
x0=S_packssdw(x0,x1);
x2=S_packsswb(x2,x0);
MV(esp,1456)=x2;
x1=MV(esp,624);
x2=x1;
x2=S_pcmpgtd(x2,x5);
x0=x1;
x0=S_pcmpgtd(x0,x6);
x2=S_packssdw(x2,x0);
MV(esp,176)=x2;
x2=x1;
x2=S_pcmpgtd(x2,x4);
x0=x1;
x0=S_pcmpgtd(x0,x7);
x2=S_packssdw(x2,x0);
MV(esp,1488)=x2;
x5=MV(esp,576);
x7=MV(esp,272);
x7=S_pminsd(x7,x5);
x7=S_pmaxsd(x7,x3);
x2=MV(esp,368);
x7=S_pmulld(x7,x2);
x3=MV(esp,352);
x6=MV(esp,1024);
x6=S_pminsd(x6,x3);
x4=MV(esp,64);
x6=S_pmaxsd(x6,x4);
MV(esp,1024)=x6;
x0=MV(esp,224);
x7=S_psubd(x7,x0);
MV(esp,272)=x7;
x1=x0;
x0=x7;
x0=S_paddd(x0,x6);
ecx=x0[0];
M32(esp,912)=x0[1];
M32(esp,908)=x0[2];
edi=x0[3];
x0=MV(esp,960);
x0=S_pminsd(x0,x5);
x6=MV(esp,112);
x0=S_pmaxsd(x0,x6);
x7=x2;
x0=S_pmulld(x0,x2);
x2=MV(esp,928);
x2=S_pminsd(x2,x3);
x2=S_pmaxsd(x2,x4);
MV(esp,928)=x2;
x0=S_psubd(x0,x1);
MV(esp,960)=x0;
x0=S_paddd(x0,x2);
ebx=x0[0];
ebp=x0[1];
edx=x0[2];
M32(esp,664)=x0[3];
x0=MV(esp,768);
x0=S_pminsd(x0,x5);
x0=S_pmaxsd(x0,x6);
x0=S_pmulld(x0,x7);
x2=MV(esp,384);
x2=S_pminsd(x2,x3);
x2=S_pmaxsd(x2,x4);
MV(esp,384)=x2;
x3=x1;
x0=S_psubd(x0,x1);
MV(esp,768)=x0;
x0=S_paddd(x0,x2);
eax=x0[0];
M32(esp,904)=x0[1];
M32(esp,500)=x0[2];
M32(esp,456)=x0[3];
x2=MV(esp,1200);
x2=S_pminsd(x2,x5);
x2=S_pmaxsd(x2,x6);
x2=S_pmulld(x2,x7);
x1=MV(esp,752);
x5=MV(esp,352);
x1=S_pminsd(x1,x5);
x1=S_pmaxsd(x1,x4);
MV(esp,752)=x1;
x7=x4;
x2=S_psubd(x2,x3);
x0=x2;
x0=S_paddd(x0,x1);
M32(esp,1360)=x0[0];
M32(esp,544)=x0[1];
M32(esp,1216)=x0[2];
M32(esp,1200)=x0[3];
esi=M32(esp,8);
ecx=M8(esi+ecx,0);
x1=v_d(ecx);
ecx=M32(esp,8);
esi=M32(esp,912);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+esi,0);(V)t;});
ecx=M32(esp,8);
esi=M32(esp,908);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+esi,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+edi,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebx,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+ebp,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+edx,0);(V)t;});
ecx=M32(esp,8);
edx=M32(esp,664);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+edx,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,904);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(eax+ecx,0);(V)t;});
x6=MV(esp,1376);
x0=x6;
x4=MV(esp,1264);
x0=S_por(x0,x4);
x0=S_psllw(x0,0x7ull);
eax=M32(esp,8);
ecx=M32(esp,500);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,456);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1360);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,544);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1216);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1200);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(eax+ecx,0);(V)t;});
x4=MV(esp,1104);
x1=S_pblendvb(x1,x4,x0);
MV(esp,1360)=x1;
x0=MV(esp,1120);
x3=x5;
x0=S_pminsd(x0,x5);
x1=x7;
x0=S_pmaxsd(x0,x7);
MV(esp,1120)=x0;
x5=MV(esp,272);
x5=S_paddd(x5,x0);
eax=x5[0];
esi=x5[1];
edi=x5[2];
ebx=x5[3];
x0=MV(esp,400);
x0=S_pminsd(x0,x3);
x0=S_pmaxsd(x0,x7);
MV(esp,400)=x0;
x5=MV(esp,960);
x5=S_paddd(x5,x0);
ebp=x5[0];
ecx=x5[1];
M32(esp,664)=x5[2];
M32(esp,500)=x5[3];
x7=MV(esp,1232);
x0=x3;
x7=S_pminsd(x7,x3);
x7=S_pmaxsd(x7,x1);
x3=MV(esp,768);
x3=S_paddd(x3,x7);
M32(esp,544)=x3[0];
M32(esp,456)=x3[1];
M32(esp,1216)=x3[2];
M32(esp,1200)=x3[3];
x3=MV(esp,1280);
x3=S_pminsd(x3,x0);
x3=S_pmaxsd(x3,x1);
MV(esp,1280)=x3;
x2=S_paddd(x2,x3);
M32(esp,1232)=x2[0];
M32(esp,960)=x2[1];
M32(esp,768)=x2[2];
M32(esp,272)=x2[3];
edx=M32(esp,8);
eax=M8(edx+eax,0);
x2=v_d(eax);
eax=M32(esp,8);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(eax+esi,0);(V)t;});
eax=M32(esp,8);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(eax+edi,0);(V)t;});
eax=M32(esp,8);
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(eax+ebx,0);(V)t;});
eax=M32(esp,8);
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(eax+ebp,0);(V)t;});
eax=M32(esp,8);
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,664);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,500);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,544);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,456);
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(eax+ecx,0);(V)t;});
x1=MV(esp,1248);
x6=S_por(x6,x1);
x6=S_psllw(x6,0x7ull);
eax=M32(esp,8);
ecx=M32(esp,1216);
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1200);
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1232);
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,960);
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,768);
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,272);
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(eax+ecx,0);(V)t;});
x0=x6;
x2=S_pblendvb(x2,x4,x0);
MV(esp,1216)=x2;
x3=MV(esp,1136);
x1=MV(esp,576);
x3=S_pminsd(x3,x1);
x5=MV(esp,112);
x3=S_pmaxsd(x3,x5);
x2=MV(esp,368);
x3=S_pmulld(x3,x2);
MV(esp,1136)=x3;
x0=MV(esp,1024);
x4=MV(esp,224);
x0=S_psubd(x0,x4);
x0=S_paddd(x0,x3);
eax=x0[0];
ecx=x0[1];
edx=x0[2];
esi=x0[3];
x6=MV(esp,1296);
x3=x1;
x6=S_pminsd(x6,x1);
x6=S_pmaxsd(x6,x5);
x1=x2;
x6=S_pmulld(x6,x2);
MV(esp,1296)=x6;
x0=MV(esp,928);
x0=S_psubd(x0,x4);
x2=x4;
x0=S_paddd(x0,x6);
edi=x0[0];
ebx=x0[1];
M32(esp,1232)=x0[2];
M32(esp,1376)=x0[3];
x4=MV(esp,1008);
x4=S_pminsd(x4,x3);
x4=S_pmaxsd(x4,x5);
x4=S_pmulld(x4,x1);
MV(esp,1008)=x4;
x0=MV(esp,384);
x6=x2;
x0=S_psubd(x0,x2);
x0=S_paddd(x0,x4);
M32(esp,1200)=x0[0];
M32(esp,1024)=x0[1];
M32(esp,960)=x0[2];
M32(esp,928)=x0[3];
x2=MV(esp,1504);
x2=S_pminsd(x2,x3);
x2=S_pmaxsd(x2,x5);
x2=S_pmulld(x2,x1);
x0=MV(esp,752);
x0=S_psubd(x0,x6);
x0=S_paddd(x0,x2);
M32(esp,768)=x0[0];
M32(esp,752)=x0[1];
M32(esp,272)=x0[2];
M32(esp,384)=x0[3];
ebp=M32(esp,8);
eax=M8(ebp+eax,0);
x3=v_d(eax);
eax=M32(esp,8);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(eax+edx,0);(V)t;});
eax=M32(esp,8);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(eax+esi,0);(V)t;});
eax=M32(esp,8);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(eax+edi,0);(V)t;});
eax=M32(esp,8);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(eax+ebx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1232);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1376);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1200);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,1024);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(eax+ecx,0);(V)t;});
x0=MV(esp,1264);
x1=MV(esp,1520);
x0=S_por(x0,x1);
x0=S_psllw(x0,0x7ull);
eax=M32(esp,8);
ecx=M32(esp,960);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,928);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,768);
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,752);
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,272);
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,384);
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(eax+ecx,0);(V)t;});
x4=MV(esp,1104);
x3=S_pblendvb(x3,x4,x0);
MV(esp,1264)=x3;
x0=MV(esp,1248);
x1=S_por(x1,x0);
x0=x1;
x5=MV(esp,1280);
x5=S_psubd(x5,x6);
x5=S_paddd(x5,x2);
x7=S_psubd(x7,x6);
x2=MV(esp,1008);
x7=S_paddd(x7,x2);
x2=MV(esp,400);
x2=S_psubd(x2,x6);
x1=MV(esp,1296);
x2=S_paddd(x2,x1);
x1=MV(esp,1120);
x1=S_psubd(x1,x6);
x3=MV(esp,1136);
x1=S_paddd(x1,x3);
eax=x1[0];
ecx=x1[1];
edx=x1[2];
esi=x1[3];
edi=x2[1];
M32(esp,768)=x2[2];
ebp=x2[0];
M32(esp,928)=x2[3];
M32(esp,752)=x7[0];
M32(esp,272)=x7[1];
M32(esp,400)=x7[2];
M32(esp,384)=x7[3];
ebx=M32(esp,8);
eax=M8(ebx+eax,0);
x1=v_d(eax);
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(eax+edx,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(eax+esi,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(eax+ebp,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(eax+edi,0);(V)t;});
eax=M32(esp,8);
ecx=M32(esp,768);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(eax+ecx,0);(V)t;});
x2=x5;
eax=x5[1];
ecx=M32(esp,8);
edx=M32(esp,928);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+edx,0);(V)t;});
ecx=x5[2];
edx=M32(esp,8);
esi=M32(esp,752);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edx+esi,0);(V)t;});
edx=x5[3];
esi=M32(esp,8);
edi=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(esi+edi,0);(V)t;});
esi=x5[0];
x0=S_psllw(x0,0x7ull);
edi=M32(esp,8);
ebx=M32(esp,400);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+ebx,0);(V)t;});
edi=M32(esp,8);
ebx=M32(esp,384);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+ebx,0);(V)t;});
edi=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+esi,0);(V)t;});
esi=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(eax+ecx,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(eax+edx,0);(V)t;});
x1=S_pblendvb(x1,x4,x0);
MV(esp,1248)=x1;
x0=MV(esp,176);
x1=MV(esp,1488);
x0=S_packsswb(x0,x1);
MV(esp,176)=x0;
eax=M32(esp,656);
ecx=M32(esp,1392);
eax=eax+ecx;
M32(esp,768)=eax;
ecx=ecx+M32(esp,1096);
edx=M32(esp,340);
x0=MV(edx+ecx*2-0x10u,0);
eax=ecx;
x4=MV(0x29490d0u,0);
x0=S_pshufb(x0,x4);
x1=S_pshufd(x1,x0,78);
x6=S_pmovsxwd(x6,x1);
x1=S_pmovsxwd(x1,x0);
MV(esp,384)=x1;
x2=MV(esp,192);
x0=x2;
x0=S_pcmpgtd(x0,x1);
x1=x2;
x1=S_pcmpgtd(x1,x6);
MV(esp,400)=x6;
x0=S_packssdw(x0,x1);
x1=MV(edx+ecx*2-0x20u,0);
x1=S_pshufb(x1,x4);
x3=S_pshufd(x3,x1,78);
x4=S_pmovsxwd(x4,x3);
x3=S_pmovsxwd(x3,x1);
x1=x2;
x1=S_pcmpgtd(x1,x3);
x7=x3;
MV(esp,928)=x3;
x3=x2;
x3=S_pcmpgtd(x3,x4);
x5=x4;
MV(esp,752)=x4;
x1=S_packssdw(x1,x3);
x0=S_packsswb(x0,x1);
x4=MV(esp,64);
x2=x4;
x3=MV(esp,384);
x2=S_pcmpgtd(x2,x3);
x3=x4;
x3=S_pcmpgtd(x3,x6);
x2=S_packssdw(x2,x3);
x3=x4;
x3=S_pcmpgtd(x3,x7);
x4=S_pcmpgtd(x4,x5);
x3=S_packssdw(x3,x4);
x2=S_packsswb(x2,x3);
x1=S_pcmpeqd(x1,x1);
x0=S_pxor(x0,x1);
x2=S_por(x2,x0);
eax=eax+M32(esp,460);
x0=MV(edx+eax*2-0x10u,0);
x6=MV(0x29490d0u,0);
x0=S_pshufb(x0,x6);
x3=S_pshufd(x3,x0,78);
x5=S_pmovsxwd(x5,x3);
MV(esp,272)=x5;
x4=S_pmovsxwd(x4,x0);
x0=MV(esp,112);
x1=x0;
x1=S_pcmpgtd(x1,x4);
x3=x0;
x7=x0;
x3=S_pcmpgtd(x3,x5);
x1=S_packssdw(x1,x3);
x3=MV(edx+eax*2-0x20u,0);
x3=S_pshufb(x3,x6);
x6=S_pshufd(x6,x3,78);
x5=S_pmovsxwd(x5,x6);
x3=S_pmovsxwd(x3,x3);
x0=S_pcmpgtd(x0,x3);
MV(esp,1008)=x3;
x6=x7;
x6=S_pcmpgtd(x6,x5);
MV(esp,1024)=x5;
x0=S_packssdw(x0,x6);
x1=S_packsswb(x1,x0);
x1=S_por(x1,x2);
x6=MV(esp,624);
x0=x6;
x0=S_pcmpgtd(x0,x4);
x2=x6;
x7=MV(esp,272);
x2=S_pcmpgtd(x2,x7);
x0=S_packssdw(x0,x2);
x2=x6;
x2=S_pcmpgtd(x2,x3);
x6=S_pcmpgtd(x6,x5);
x2=S_packssdw(x2,x6);
x3=S_pcmpeqd(x3,x3);
x0=S_packsswb(x0,x2);
x0=S_pxor(x0,x3);
x0=S_por(x0,x1);
MV(esp,960)=x0;
x3=MV(esp,576);
x4=S_pminsd(x4,x3);
x5=MV(esp,112);
x4=S_pmaxsd(x4,x5);
x2=MV(esp,368);
x4=S_pmulld(x4,x2);
x7=MV(esp,352);
x0=MV(esp,384);
x0=S_pminsd(x0,x7);
x1=MV(esp,64);
x0=S_pmaxsd(x0,x1);
x6=MV(esp,224);
x0=S_psubd(x0,x6);
x0=S_paddd(x0,x4);
MV(esp,384)=x0;
x0=MV(esp,272);
x0=S_pminsd(x0,x3);
x4=x5;
x0=S_pmaxsd(x0,x5);
x0=S_pmulld(x0,x2);
x5=x0;
x0=MV(esp,400);
x0=S_pminsd(x0,x7);
x0=S_pmaxsd(x0,x1);
x0=S_psubd(x0,x6);
x0=S_paddd(x0,x5);
MV(esp,400)=x0;
x0=MV(esp,1008);
x0=S_pminsd(x0,x3);
x0=S_pmaxsd(x0,x4);
x0=S_pmulld(x0,x2);
x5=x0;
x0=MV(esp,928);
x0=S_pminsd(x0,x7);
x0=S_pmaxsd(x0,x1);
x0=S_psubd(x0,x6);
x0=S_paddd(x0,x5);
x5=x0;
x0=MV(esp,1024);
x0=S_pminsd(x0,x3);
x0=S_pmaxsd(x0,x4);
x0=S_pmulld(x0,x2);
x2=MV(esp,752);
x2=S_pminsd(x2,x7);
x2=S_pmaxsd(x2,x1);
x2=S_psubd(x2,x6);
x2=S_paddd(x2,x0);
x1=MV(esp,384);
eax=x1[0];
edx=x1[1];
esi=x1[2];
edi=x1[3];
x7=MV(esp,464);
x1=MV(esp,400);
ebx=x1[1];
M32(esp,1024)=x1[2];
ecx=x1[0];
M32(esp,928)=x1[3];
M32(esp,752)=x5[0];
M32(esp,272)=x5[1];
M32(esp,400)=x5[2];
M32(esp,384)=x5[3];
ebp=M32(esp,8);
eax=M8(ebp+eax,0);
x1=v_d(eax);
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(eax+edx,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(eax+esi,0);(V)t;});
eax=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(eax+edi,0);(V)t;});
edi=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(edi+ebx,0);(V)t;});
ebx=M32(esp,768);
eax=M32(esp,1024);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,928);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,752);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edi+eax,0);(V)t;});
eax=x2[1];
ecx=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(edi+ecx,0);(V)t;});
ecx=x2[2];
edx=M32(esp,400);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+edx,0);(V)t;});
edx=x2[3];
esi=M32(esp,384);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+esi,0);(V)t;});
esi=x2[0];
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+esi,0);(V)t;});
x0=MV(esp,960);
x0=S_psllw(x0,0x7ull);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(edi+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(edi+edx,0);(V)t;});
x2=MV(esp,1104);
x1=S_pblendvb(x1,x2,x0);
MV(esp,384)=x1;
x1=MV(0x3997a40u,0);
x0=MV(esp,976);
x0=S_xorps(x0,x1);
MV(esp,976)=x0;
x6=MV(esp,816);
x0=x3;
x6=S_pminsd(x6,x3);
x1=MV(esp,256);
x1=S_pminsd(x1,x3);
x5=MV(esp,32);
x5=S_pminsd(x5,x3);
x3=MV(esp,96);
x3=S_pminsd(x3,x0);
x0=x4;
x6=S_pmaxsd(x6,x4);
x1=S_pmaxsd(x1,x4);
x5=S_pmaxsd(x5,x4);
x2=x5;
x3=S_pmaxsd(x3,x4);
x5=x4;
x0=MV(esp,368);
x2=S_pmulld(x2,x0);
MV(esp,32)=x2;
x6=S_pmulld(x6,x0);
x3=S_pmulld(x3,x0);
MV(esp,96)=x3;
x1=S_pmulld(x1,x0);
MV(esp,256)=x1;
x3=MV(esp,352);
x2=MV(esp,288);
x2=S_pminsd(x2,x3);
x1=MV(esp,320);
x1=S_pminsd(x1,x3);
x7=S_pminsd(x7,x3);
x4=MV(esp,688);
x4=S_pminsd(x4,x3);
x0=MV(esp,64);
x2=S_pmaxsd(x2,x0);
MV(esp,288)=x2;
x1=S_pmaxsd(x1,x0);
MV(esp,320)=x1;
x1=x7;
x1=S_pmaxsd(x1,x0);
MV(esp,464)=x1;
x4=S_pmaxsd(x4,x0);
MV(esp,688)=x4;
x1=MV(esp,240);
x1=S_pminsd(x1,x3);
x2=MV(esp,608);
x2=S_pminsd(x2,x3);
x4=x3;
x3=MV(esp,832);
x3=S_pminsd(x3,x4);
x7=MV(esp,160);
x7=S_pminsd(x7,x4);
MV(esp,160)=x7;
x1=S_pmaxsd(x1,x0);
MV(esp,240)=x1;
x2=S_pmaxsd(x2,x0);
MV(esp,608)=x2;
x3=S_pmaxsd(x3,x0);
MV(esp,832)=x3;
x1=MV(esp,160);
x1=S_pmaxsd(x1,x0);
MV(esp,160)=x1;
eax=M32(esp,92);
ecx=M32(esp,552);
edi=(ecx+eax);
x0=MV(esp,176);
x0=S_xorps(x0,MV(0x3997a40u,0));
MV(esp,176)=x0;
x0=MV(esp,304);
x4=MV(esp,576);
x0=S_pminsd(x0,x4);
x1=MV(esp,416);
x1=S_pminsd(x1,x4);
x2=MV(esp,560);
x2=S_pminsd(x2,x4);
x3=MV(esp,1040);
x3=S_pminsd(x3,x4);
x0=S_pmaxsd(x0,x5);
x1=S_pmaxsd(x1,x5);
x2=S_pmaxsd(x2,x5);
x3=S_pmaxsd(x3,x5);
x4=MV(esp,368);
x1=S_pmulld(x1,x4);
MV(esp,416)=x1;
x3=S_pmulld(x3,x4);
MV(esp,1040)=x3;
x0=S_pmulld(x0,x4);
MV(esp,304)=x0;
x2=S_pmulld(x2,x4);
MV(esp,560)=x2;
eax=M32(esp,900);
ecx=(ecx+eax);
eax=M32(esp,340);
x0=MV(eax+ecx*2,0);
MV(esp,928)=x0;
x0=MV(eax+ecx*2,16);
ebp=eax;
MV(esp,752)=x0;
ecx=ecx+M32(esp,460);
x0=MV(esp,224);
x6=S_psubd(x6,x0);
MV(esp,816)=x6;
x1=MV(esp,32);
x1=S_psubd(x1,x0);
MV(esp,32)=x1;
x1=MV(esp,256);
x1=S_psubd(x1,x0);
MV(esp,256)=x1;
x1=MV(esp,96);
x1=S_psubd(x1,x0);
MV(esp,96)=x1;
esi=M32(esp,448);
edx=(ebx+esi);
eax=M32(esp,452);
x0=MV(eax+edi*4,0);
x1=MV(eax+edi*4,16);
x2=MV(eax+edi*4,32);
x3=MV(eax+edi*4,48);
edi=edi+esi;
x4=MV(ebp+ecx*2,0);
MV(esp,272)=x4;
x4=MV(ebp+ecx*2,16);
MV(esp,400)=x4;
{u8 a=M8(esp,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esp,1008)=edi;
MV(esp,1296)=x0;
MV(esp,1280)=x1;
MV(esp,1136)=x2;
MV(esp,1120)=x3;
if(((i8)fr==0)){goto L4b6af2;}
L4b6857:;
x0=MV(eax+ebx*4-0x40u,0);
x1=MV(eax+ebx*4-0x30u,0);
x2=MV(eax+ebx*4-0x20u,0);
x3=MV(eax+ebx*4-0x10u,0);
x0=S_shufps(x0,x0,27);
x1=S_shufps(x1,x1,27);
x2=S_shufps(x2,x2,27);
x3=S_shufps(x3,x3,27);
x5=MV(0x399a650u,0);
x1=S_mulps(x1,x5);
x0=S_mulps(x0,x5);
x0=S_cvttps2dq(x0,x0);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x0);
x7=MV(esp,1360);
x0=S_pshufd(x0,x7,78);
x0=S_pmovzxbw(x0,x0);
x3=S_mulps(x3,x5);
x2=S_mulps(x2,x5);
x2=S_cvttps2dq(x2,x2);
x4=S_cvttps2dq(x4,x3);
x4=S_packssdw(x4,x2);
x4=S_packuswb(x4,x1);
x1=S_packuswb(x1,x1);
x5=S_pmovzxbw(x5,x4);
MV(esp,960)=x5;
x2=S_pcmpeqd(x2,x2);
x4=S_pxor(x4,x2);
x2=S_pshufd(x2,x4,78);
x2=S_pmovzxbw(x2,x2);
MV(esp,384)=x2;
x0=S_pmullw(x0,x2);
x3=MV(esp,1216);
x2=S_pshufd(x2,x3,78);
x6=S_pmovzxbw(x6,x2);
x1=S_pmovzxbw(x1,x1);
MV(esp,768)=x1;
x6=S_pmullw(x6,x1);
x6=S_paddw(x6,x0);
x0=S_pmovzxbw(x0,x7);
x1=S_pmovzxbw(x1,x4);
MV(esp,1024)=x1;
x0=S_pmullw(x0,x1);
x1=S_pmovzxbw(x1,x3);
x1=S_pmullw(x1,x5);
x1=S_paddw(x1,x0);
x2=MV(0x2958880u,0);
x6=S_paddw(x6,x2);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x1=S_paddw(x1,x2);
x7=x1;
x7=S_psrlw(x7,0x8ull);
x7=S_paddw(x7,x1);
x1=MV(eax+edx*4-0x40u,0);
x1=S_shufps(x1,x1,27);
x4=MV(eax+edx*4-0x30u,0);
x4=S_shufps(x4,x4,27);
x2=MV(0x399a650u,0);
x4=S_mulps(x4,x2);
x1=S_mulps(x1,x2);
x1=S_cvttps2dq(x1,x1);
x4=S_cvttps2dq(x4,x4);
x4=S_packssdw(x4,x1);
x1=MV(eax+edx*4-0x20u,0);
x1=S_shufps(x1,x1,27);
x6=MV(eax+edx*4-0x10u,0);
x6=S_shufps(x6,x6,27);
x6=S_mulps(x6,x2);
x1=S_mulps(x1,x2);
x2=S_cvttps2dq(x2,x1);
x1=S_cvttps2dq(x1,x6);
x1=S_packssdw(x1,x2);
x7=S_psrlw(x7,0x8ull);
x1=S_packuswb(x1,x4);
x6=x1;
x2=S_pcmpeqd(x2,x2);
x6=S_pxor(x6,x2);
x2=S_pmovzxbw(x2,x6);
x2=S_pmullw(x2,x7);
x0=S_psrlw(x0,0x8ull);
x6=S_pshufd(x6,x6,78);
x3=S_pmovzxbw(x3,x6);
x3=S_pmullw(x3,x0);
MV(esp,1392)=x3;
x3=MV(esp,1264);
x0=S_pshufd(x0,x3,78);
x0=S_pmovzxbw(x0,x0);
x5=MV(esp,384);
x0=S_pmullw(x0,x5);
x3=S_pmovzxbw(x3,x3);
x5=MV(esp,1024);
x3=S_pmullw(x3,x5);
x6=MV(esp,1248);
x5=S_pshufd(x5,x6,78);
x5=S_pmovzxbw(x5,x5);
x7=MV(esp,768);
x5=S_pmullw(x5,x7);
x5=S_paddw(x5,x0);
x0=S_pmovzxbw(x0,x6);
x6=MV(esp,960);
x0=S_pmullw(x0,x6);
x0=S_paddw(x0,x3);
x3=MV(0x2958880u,0);
x5=S_paddw(x5,x3);
x0=S_paddw(x0,x3);
x6=x3;
x3=x5;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x5);
x5=x0;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x0);
x0=S_pmovzxbw(x0,x1);
x5=S_psrlw(x5,0x8ull);
x0=S_pmullw(x0,x5);
x0=S_paddw(x0,x2);
x4=S_packuswb(x4,x4);
x3=S_psrlw(x3,0x8ull);
x1=S_pmovzxbw(x1,x4);
x1=S_pmullw(x1,x3);
x2=MV(esp,1392);
x1=S_paddw(x1,x2);
x1=S_paddw(x1,x6);
x0=S_paddw(x0,x6);
x2=x1;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x1);
x1=x0;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x0);
x1=S_psrlw(x1,0x8ull);
x2=S_psrlw(x2,0x8ull);
x1=S_packuswb(x1,x2);
MV(esp,384)=x1;
L4b6af2:;
x1=MV(esp,784);
x0=MV(esp,976);
x1=S_por(x1,x0);
x2=x1;
MV(esp,784)=x1;
x4=MV(esp,816);
x0=x4;
x1=MV(esp,288);
x0=S_paddd(x0,x1);
ecx=x0[1];
edx=x0[2];
esi=x0[0];
ebx=x0[3];
x3=MV(esp,256);
x0=x3;
x1=MV(esp,320);
x0=S_paddd(x0,x1);
ebp=x0[1];
M32(esp,768)=x0[2];
eax=x0[0];
M32(esp,976)=x0[3];
x7=MV(esp,32);
x0=x7;
x1=MV(esp,464);
x0=S_paddd(x0,x1);
edi=M32(esp,8);
esi=M8(edi+esi,0);
x1=v_d(esi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+ecx,0);(V)t;});
M32(esp,960)=x0[1];
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+edx,0);(V)t;});
M32(esp,1024)=x0[2];
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+ebx,0);(V)t;});
esi=x0[3];
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(edi+eax,0);(V)t;});
eax=x0[0];
x6=MV(esp,96);
x0=x6;
x5=MV(esp,688);
x0=S_paddd(x0,x5);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(edi+ebp,0);(V)t;});
ecx=x0[1];
ebx=M32(esp,768);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(edi+ebx,0);(V)t;});
ebx=x0[2];
ebp=M32(esp,976);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(edi+ebp,0);(V)t;});
ebp=x0[3];
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edi+eax,0);(V)t;});
eax=x0[0];
x0=x2;
x2=MV(esp,1424);
x0=S_por(x0,x2);
edx=M32(esp,960);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(edi+edx,0);(V)t;});
edx=M32(esp,1024);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(edi+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(edi+ebp,0);(V)t;});
x0=S_psllw(x0,0x7ull);
x2=MV(esp,1104);
x1=S_pblendvb(x1,x2,x0);
MV(esp,768)=x1;
x0=MV(esp,240);
x4=S_paddd(x4,x0);
eax=x4[1];
ecx=x4[2];
edx=x4[0];
esi=x4[3];
x0=MV(esp,608);
x3=S_paddd(x3,x0);
ebx=x3[1];
M32(esp,816)=x3[2];
ebp=x3[0];
M32(esp,256)=x3[3];
x2=MV(esp,832);
x7=S_paddd(x7,x2);
edx=M8(edi+edx,0);
x1=v_d(edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+eax,0);(V)t;});
eax=x7[1];
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ecx,0);(V)t;});
ecx=x7[2];
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+esi,0);(V)t;});
edx=x7[3];
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(edi+ebp,0);(V)t;});
esi=x7[0];
x4=MV(esp,160);
x6=S_paddd(x6,x4);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(edi+ebx,0);(V)t;});
M32(esp,96)=x6[1];
ebx=M32(esp,816);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(edi+ebx,0);(V)t;});
ebx=x6[2];
ebp=M32(esp,256);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(edi+ebp,0);(V)t;});
ebp=x6[3];
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edi+esi,0);(V)t;});
esi=x6[0];
x0=MV(esp,784);
x3=MV(esp,1408);
x0=S_por(x0,x3);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(edi+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+edx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+esi,0);(V)t;});
eax=M32(esp,96);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(edi+eax,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(edi+ebx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(edi+ebp,0);(V)t;});
x0=S_psllw(x0,0x7ull);
x6=MV(esp,1104);
x1=S_pblendvb(x1,x6,x0);
MV(esp,960)=x1;
x1=MV(esp,1456);
x0=MV(esp,176);
x1=S_por(x1,x0);
x7=MV(esp,224);
x0=MV(esp,288);
x0=S_psubd(x0,x7);
x3=MV(esp,304);
x0=S_paddd(x0,x3);
eax=x0[1];
esi=x0[2];
ecx=x0[3];
ebx=x0[0];
x0=MV(esp,320);
x0=S_psubd(x0,x7);
x3=MV(esp,416);
x0=S_paddd(x0,x3);
ebp=x0[0];
edx=x0[1];
M32(esp,816)=x0[2];
M32(esp,784)=x0[3];
x0=MV(esp,464);
x0=S_psubd(x0,x7);
x3=MV(esp,560);
x0=S_paddd(x0,x3);
M32(esp,464)=x0[1];
M32(esp,288)=x0[2];
M32(esp,976)=x0[0];
M32(esp,320)=x0[3];
x5=S_psubd(x5,x7);
x3=MV(esp,1040);
x5=S_paddd(x5,x3);
M32(esp,176)=x5[0];
M32(esp,256)=x5[1];
M32(esp,32)=x5[2];
M32(esp,96)=x5[3];
ebx=M8(edi+ebx,0);
x5=v_d(ebx);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(edi+eax,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(edi+esi,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(edi+ecx,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(edi+ebp,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(edi+edx,0);(V)t;});
eax=M32(esp,816);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,784);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,976);
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)M8(edi+eax,0);(V)t;});
x0=MV(esp,1424);
x0=S_por(x0,x1);
x0=S_psllw(x0,0x7ull);
eax=M32(esp,464);
x5=({v16u8 t=(v16u8)x5;t[9]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,288);
x5=({v16u8 t=(v16u8)x5;t[10]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,320);
x5=({v16u8 t=(v16u8)x5;t[11]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,176);
x5=({v16u8 t=(v16u8)x5;t[12]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,256);
x5=({v16u8 t=(v16u8)x5;t[13]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,32);
x5=({v16u8 t=(v16u8)x5;t[14]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,96);
x5=({v16u8 t=(v16u8)x5;t[15]=(u8)M8(edi+eax,0);(V)t;});
x5=S_pblendvb(x5,x6,x0);
MV(esp,688)=x5;
x0=MV(esp,1408);
x1=S_por(x1,x0);
x4=S_psubd(x4,x7);
x4=S_paddd(x4,x3);
x2=S_psubd(x2,x7);
x0=MV(esp,560);
x2=S_paddd(x2,x0);
x3=MV(esp,608);
x3=S_psubd(x3,x7);
x0=MV(esp,416);
x3=S_paddd(x3,x0);
x0=MV(esp,240);
x0=S_psubd(x0,x7);
x5=MV(esp,304);
x0=S_paddd(x0,x5);
eax=x0[0];
ecx=x0[1];
edx=x0[2];
esi=x0[3];
ebx=x3[1];
M32(esp,176)=x3[2];
ebp=x3[0];
M32(esp,256)=x3[3];
M32(esp,32)=x2[0];
M32(esp,96)=x2[1];
M32(esp,240)=x2[2];
M32(esp,160)=x2[3];
eax=M8(edi+eax,0);
x3=v_d(eax);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(edi+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(edi+edx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(edi+esi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(edi+ebp,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(edi+ebx,0);(V)t;});
eax=x4[1];
ecx=M32(esp,176);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(edi+ecx,0);(V)t;});
ecx=x4[2];
edx=M32(esp,256);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(edi+edx,0);(V)t;});
edx=x4[3];
esi=x4[0];
ebx=M32(esp,32);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(edi+ebx,0);(V)t;});
x1=S_psllw(x1,0x7ull);
ebx=M32(esp,96);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(edi+ebx,0);(V)t;});
ebx=M32(esp,240);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(edi+ebx,0);(V)t;});
ebx=M32(esp,160);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(edi+ebx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(edi+esi,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(edi+eax,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(edi+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(edi+edx,0);(V)t;});
x0=x1;
x3=S_pblendvb(x3,x6,x0);
MV(esp,560)=x3;
x1=MV(esp,928);
x0=S_pshufd(x0,x1,78);
x3=S_pmovsxwd(x3,x0);
x1=S_pmovsxwd(x1,x1);
MV(esp,160)=x1;
x2=MV(esp,192);
x0=x2;
x0=S_pcmpgtd(x0,x1);
x1=x2;
x1=S_pcmpgtd(x1,x3);
x6=x3;
MV(esp,288)=x3;
x0=S_packssdw(x0,x1);
x4=MV(esp,752);
x1=S_pshufd(x1,x4,78);
x3=S_pmovsxwd(x3,x1);
x4=S_pmovsxwd(x4,x4);
x1=x2;
x1=S_pcmpgtd(x1,x4);
x5=x4;
MV(esp,320)=x4;
x2=S_pcmpgtd(x2,x3);
MV(esp,176)=x3;
x1=S_packssdw(x1,x2);
x0=S_packsswb(x0,x1);
x4=MV(esp,64);
x1=x4;
x2=MV(esp,160);
x1=S_pcmpgtd(x1,x2);
x2=x4;
x2=S_pcmpgtd(x2,x6);
x1=S_packssdw(x1,x2);
x2=x4;
x2=S_pcmpgtd(x2,x5);
x6=x4;
x6=S_pcmpgtd(x6,x3);
x2=S_packssdw(x2,x6);
x1=S_packsswb(x1,x2);
x2=S_pcmpeqd(x2,x2);
x0=S_pxor(x0,x2);
x1=S_por(x1,x0);
x2=MV(esp,272);
x0=S_pshufd(x0,x2,78);
x0=S_pmovsxwd(x0,x0);
MV(esp,96)=x0;
x4=S_pmovsxwd(x4,x2);
x5=MV(esp,112);
x3=x5;
x3=S_pcmpgtd(x3,x4);
x2=x5;
x2=S_pcmpgtd(x2,x0);
x3=S_packssdw(x3,x2);
x0=MV(esp,400);
x2=S_pshufd(x2,x0,78);
x2=S_pmovsxwd(x2,x2);
x6=S_pmovsxwd(x6,x0);
MV(esp,240)=x6;
x0=x5;
x0=S_pcmpgtd(x0,x6);
x6=x5;
x7=x5;
x6=S_pcmpgtd(x6,x2);
MV(esp,464)=x2;
x0=S_packssdw(x0,x6);
x3=S_packsswb(x3,x0);
x3=S_por(x3,x1);
MV(esp,32)=x3;
x6=MV(esp,624);
x5=x6;
x5=S_pcmpgtd(x5,x4);
x0=x6;
x1=MV(esp,96);
x0=S_pcmpgtd(x0,x1);
x5=S_packssdw(x5,x0);
x3=x6;
x0=MV(esp,240);
x3=S_pcmpgtd(x3,x0);
x0=x6;
x0=S_pcmpgtd(x0,x2);
x3=S_packssdw(x3,x0);
MV(esp,256)=x3;
x0=MV(esp,576);
x4=S_pminsd(x4,x0);
x2=x7;
x4=S_pmaxsd(x4,x7);
x7=MV(esp,368);
x4=S_pmulld(x4,x7);
x6=MV(esp,352);
x3=MV(esp,160);
x3=S_pminsd(x3,x6);
x1=MV(esp,64);
x3=S_pmaxsd(x3,x1);
x0=MV(esp,224);
x3=S_psubd(x3,x0);
x3=S_paddd(x3,x4);
MV(esp,160)=x3;
x3=MV(esp,96);
x4=MV(esp,576);
x3=S_pminsd(x3,x4);
x3=S_pmaxsd(x3,x2);
x3=S_pmulld(x3,x7);
x2=x3;
x3=MV(esp,288);
x3=S_pminsd(x3,x6);
x3=S_pmaxsd(x3,x1);
x3=S_psubd(x3,x0);
x3=S_paddd(x3,x2);
x2=MV(esp,240);
x2=S_pminsd(x2,x4);
x4=MV(esp,112);
x2=S_pmaxsd(x2,x4);
x2=S_pmulld(x2,x7);
x4=MV(esp,320);
x4=S_pminsd(x4,x6);
x4=S_pmaxsd(x4,x1);
x4=S_psubd(x4,x0);
x4=S_paddd(x4,x2);
x2=MV(esp,464);
x1=MV(esp,576);
x2=S_pminsd(x2,x1);
x1=MV(esp,112);
x2=S_pmaxsd(x2,x1);
x2=S_pmulld(x2,x7);
x1=x2;
x2=MV(esp,176);
x2=S_pminsd(x2,x6);
x6=MV(esp,64);
x2=S_pmaxsd(x2,x6);
x2=S_psubd(x2,x0);
x2=S_paddd(x2,x1);
x0=MV(esp,160);
eax=x0[1];
ecx=x0[2];
edx=x0[3];
esi=x0[0];
ebx=x3[0];
ebp=x3[1];
M32(esp,304)=x3[2];
M32(esp,464)=x3[3];
M32(esp,288)=x4[1];
M32(esp,176)=x4[2];
M32(esp,416)=x4[0];
M32(esp,96)=x4[3];
esi=M8(edi+esi,0);
M32(esp,320)=x2[1];
M32(esp,240)=x2[2];
M32(esp,608)=x2[0];
M32(esp,160)=x2[3];
x2=v_d(esi);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(edi+eax,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(edi+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(edi+edx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(edi+ebx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(edi+ebp,0);(V)t;});
eax=M32(esp,304);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,464);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,416);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,288);
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,176);
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,96);
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,608);
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,320);
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(edi+eax,0);(V)t;});
eax=M32(esp,240);
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(edi+eax,0);(V)t;});
x0=MV(esp,256);
x5=S_packsswb(x5,x0);
eax=M32(esp,160);
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(edi+eax,0);(V)t;});
x0=S_pcmpeqd(x0,x0);
x5=S_pxor(x5,x0);
x0=MV(esp,32);
x5=S_por(x5,x0);
x5=S_psllw(x5,0x7ull);
x0=x5;
x1=MV(esp,1104);
x2=S_pblendvb(x2,x1,x0);
if(((i8)fr==0)){goto L4b77fe;}
L4b757f:;
x5=MV(0x399a650u,0);
x1=MV(esp,1136);
x1=S_mulps(x1,x5);
x0=MV(esp,1120);
x0=S_mulps(x0,x5);
x0=S_cvttps2dq(x0,x0);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x0);
x7=MV(esp,768);
x0=S_pshufd(x0,x7,78);
x0=S_pmovzxbw(x0,x0);
x4=MV(esp,1296);
x4=S_mulps(x4,x5);
x2=MV(esp,1280);
x2=S_mulps(x2,x5);
x2=S_cvttps2dq(x2,x2);
x4=S_cvttps2dq(x4,x4);
x4=S_packssdw(x4,x2);
x4=S_packuswb(x4,x1);
x1=S_packuswb(x1,x1);
x3=S_pmovzxbw(x3,x4);
MV(esp,96)=x3;
x2=S_pcmpeqd(x2,x2);
x4=S_pxor(x4,x2);
x2=S_pshufd(x2,x4,78);
x2=S_pmovzxbw(x2,x2);
MV(esp,160)=x2;
x0=S_pmullw(x0,x2);
x5=MV(esp,960);
x2=S_pshufd(x2,x5,78);
x6=S_pmovzxbw(x6,x2);
x1=S_pmovzxbw(x1,x1);
MV(esp,240)=x1;
x6=S_pmullw(x6,x1);
x6=S_paddw(x6,x0);
x0=S_pmovzxbw(x0,x7);
x1=S_pmovzxbw(x1,x4);
MV(esp,32)=x1;
x0=S_pmullw(x0,x1);
x1=S_pmovzxbw(x1,x5);
x1=S_pmullw(x1,x3);
x1=S_paddw(x1,x0);
x2=MV(0x2958880u,0);
x6=S_paddw(x6,x2);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x1=S_paddw(x1,x2);
x3=x1;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x1);
eax=M32(esp,452);
ecx=M32(esp,1008);
x1=MV(eax+ecx*4,32);
x2=MV(0x399a650u,0);
x1=S_mulps(x1,x2);
x4=MV(eax+ecx*4,48);
x4=S_mulps(x4,x2);
x6=S_cvttps2dq(x6,x4);
x4=S_cvttps2dq(x4,x1);
x4=S_packssdw(x4,x6);
x1=MV(eax+ecx*4,0);
x1=S_mulps(x1,x2);
x6=MV(eax+ecx*4,16);
x6=S_mulps(x6,x2);
x2=S_cvttps2dq(x2,x6);
x6=S_cvttps2dq(x6,x1);
x6=S_packssdw(x6,x2);
x3=S_psrlw(x3,0x8ull);
x6=S_packuswb(x6,x4);
x2=x6;
x1=S_pcmpeqd(x1,x1);
x2=S_pxor(x2,x1);
x1=S_pmovzxbw(x1,x2);
x1=S_pmullw(x1,x3);
x0=S_psrlw(x0,0x8ull);
x2=S_pshufd(x2,x2,78);
x2=S_pmovzxbw(x2,x2);
x2=S_pmullw(x2,x0);
MV(esp,256)=x2;
x2=MV(esp,688);
x0=S_pshufd(x0,x2,78);
x0=S_pmovzxbw(x0,x0);
x3=MV(esp,160);
x0=S_pmullw(x0,x3);
x2=S_pmovzxbw(x2,x2);
x3=MV(esp,32);
x2=S_pmullw(x2,x3);
x7=MV(esp,560);
x5=S_pshufd(x5,x7,78);
x5=S_pmovzxbw(x5,x5);
x3=MV(esp,240);
x5=S_pmullw(x5,x3);
x5=S_paddw(x5,x0);
x0=S_pmovzxbw(x0,x7);
x3=MV(esp,96);
x0=S_pmullw(x0,x3);
x0=S_paddw(x0,x2);
x2=MV(0x2958880u,0);
x5=S_paddw(x5,x2);
x0=S_paddw(x0,x2);
x7=x2;
x2=x5;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x5);
x3=x0;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x0);
x0=S_pmovzxbw(x0,x6);
x3=S_psrlw(x3,0x8ull);
x0=S_pmullw(x0,x3);
x0=S_paddw(x0,x1);
x4=S_packuswb(x4,x4);
x2=S_psrlw(x2,0x8ull);
x1=S_pmovzxbw(x1,x4);
x1=S_pmullw(x1,x2);
x2=MV(esp,256);
x1=S_paddw(x1,x2);
x1=S_paddw(x1,x7);
x0=S_paddw(x0,x7);
x3=x1;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x1);
x2=x0;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x0);
x2=S_psrlw(x2,0x8ull);
x3=S_psrlw(x3,0x8ull);
x2=S_packuswb(x2,x3);
L4b77fe:;
ebp=M32(esp,60);
x1=v_d(M32(0x3990c84u,0));
ecx=M32(esp,552);
x0=MV(esp,384);
{u8 a=M8(esp,14),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L4b40e0;}
L4b7825:;
x0=x2;
goto L4b40e0;
L4b7830:;
esi=M32(esp,240);
{u32 a=M32(esp,768),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,60);
edi=M32(esp,16);
ebx=M32(esp,24);
x1=v_d(M32(0x3990c84u,0));
if((fa==fb)){goto L4b40f3;}
L4b7858:;
eax=(esi+esi);
ecx=M32(esp,548);
ecx=ecx-eax;
M32(esp,272)=ecx;
ecx=M32(esp,504);
ecx=ecx-eax;
M32(esp,688)=ecx;
eax=(esi*4);
ecx=M32(esp,508);
ecx=ecx-eax;
M32(esp,832)=ecx;
ecx=M32(esp,916);
ecx=ecx-eax;
M32(esp,784)=ecx;
ecx=M32(esp,920);
ecx=ecx-eax;
M32(esp,816)=ecx;
ecx=M32(esp,924);
ecx=ecx-eax;
M32(esp,1040)=ecx;
goto L4b7b53;
L4b78d0:;
ebp=M32(esp,348);
edi=edi*ebp;
edx=M32(esp,344);
edi=edi-edx;
ecx=ecx*ebp;
ecx=ecx-edx;
edx=eax;
eax=(ecx+esi);
ebp=M32(esp,560);
ecx=ecx+ebp;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,8);
M32(esp,32)=ebx;
ebx=M8(edx+eax,0);
eax=edx;
edx=M32(esp,128);
if(((i32)fa>(i32)fb)){ebx=edx;}
M32(esp,96)=ebx;
M32(esp,400)=esi;
esi=M8(eax+ecx,0);
ebx=eax;
if(((i32)fa>(i32)fb)){esi=edx;}
{u8 a=M8(esp,384),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+ebp);
ecx=M8(ebx+eax,0);
if((fa!=fb)){ecx=edx;}
if((fa!=fb)){esi=edx;}
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
M32(esp,560)=esi;
esi=M32(esp,416);
{u32 a=M32(esp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=M32(esp,60),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
edi=edi+M32(esp,400);
esi=M32(esp,304);
ebp=M32(esp,20);
{u32 a=ebp,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M8(ebx+edi,0);
if(((i32)fa>(i32)fb)){ebx=edx;}
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ebx=edx;}
edi=M32(esp,96);
if(!((i8)fr==0)){edi=edx;}
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=edx;}
M32(esp,96)=edi;
edi=ebp;
{u32 a=ebp,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edx;}
eax=(u8)ebx;
edi=M32(esp,160);
esi=M32(esp,784);
x0=v_d(M32(esi+edi*4,0));
esi=edi;
x0=S_mulss(x0,x1);
ebx=S_tt(v_f(x0));
edi=(u8)ebx;
if(((i32)fa<=(i32)fb)){ecx=edx;}
edx=(u8)ecx;
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=(u8)ebx;
eax=eax*ebx;
edx=edx*edi;
eax=(edx+eax+128);
edx=(u16)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,832);
x0=v_d(M32(edx+esi*4,0));
x0=S_mulss(x0,x1);
edx=S_tt(v_f(x0));
eax=(u8)(eax>>8);
M32(esp,32)=eax;
ebp=(u8)edx;
eax=M8(esp,96);
ecx=M8(esp,560);
eax=eax*ebx;
ecx=ecx*edi;
eax=(ecx+eax+128);
eax=(u16)eax;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=(u8)(ecx>>8);
edi=M8(esp,608);
ecx=M32(esp,944);
esi=M32(esp,240);
x0=v_d(M32(ecx+esi*4,0));
ebx=esi;
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
esi=(u8)ecx;
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(u8)edx;
edx=edx*M32(esp,32);
ebp=ebp*eax;
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(u8)ecx;
edi=edi*ecx;
eax=M8(esp,288);
eax=eax*esi;
eax=(eax+edi+128);
edi=(u16)eax;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edi;
edi=(u8)(eax>>8);
eax=M32(esp,704);
x0=v_d(M32(eax+ebx*4,0));
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
ebx=eax;
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=(u8)ebx;
ebx=ebx*edi;
edx=(ebp+edx+128);
edi=M8(esp,320);
edi=edi*ecx;
ecx=M8(esp,176);
ecx=ecx*esi;
eax=(u8)eax;
ebp=(u16)edx;
ecx=(ecx+edi+128);
esi=(u16)ecx;
ecx=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+esi;
ecx=(u8)(ecx>>8);
edx=ebp;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+ebp;
ebp=M32(esp,60);
eax=eax*ecx;
ecx=(u8)(edx>>8);
eax=(eax+ebx+128);
ebx=M32(esp,24);
esi=M32(esp,240);
edi=M32(esp,16);
eax=(u16)eax;
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u8)(edx>>8);
{u8 a=M8(esp,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=M32(esp,464);
if(!((i8)fr==0)){edx=ecx;}
ecx=M32(esp,256);
if(!((i8)fr==0)){ecx=eax;}
{u8 a=M8(esp,14),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=edx;}
eax=M32(esp,800);
M8(eax+esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+160);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(esp,976),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4b40f3;}
L4b7b53:;
M32(esp,240)=esi;
eax=M32(esp,864);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
ecx=M32(esp,848);
ecx=(u32)(i32)(i16)M16(ecx+esi*2,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,528);
if(((i32)fa>(i32)fb)){edx=ecx;}
esi=M32(esp,20);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
ebx=esi;
edx=edx*M32(esp,348);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,592);
if(((i32)fa>(i32)fb)){esi=eax;}
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ebp;}
esi=esi-M32(esp,344);
esi=esi+edx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,8);
edx=M8(edx+esi,0);
esi=M32(esp,128);
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
eax=M32(esp,720);
edi=M32(esp,240);
ebx=S_tt(MF(eax+edi*4,0));
ebp=M32(esp,24);
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,992);
ecx=S_tt(MF(eax+edi*4,0));
eax=(u16)ebx;
M32(esp,32)=eax;
M32(esp,96)=ecx;
ecx=(u16)ecx;
if(((i32)fa<=(i32)fb)){edx=esi;}
M32(esp,256)=edx;
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,528);
M32(esp,288)=ecx;
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,16);
if(((i32)fa>=(i32)fb)){goto L4b7c25;}
L4b7c21:;
eax=M32(esp,20);
L4b7c25:;
edx=M32(esp,32);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,592);
if(((i32)fa>(i32)fb)){ecx=edx;}
edx=ecx;
ecx=M32(esp,60);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b7c41;}
L4b7c3f:;
edx=ecx;
L4b7c41:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=(u16)ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
{u32 a=M32(esp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa>(i32)fb)){goto L4b7c5a;}
L4b7c53:;
edi=M32(esp,592);
L4b7c5a:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b7c60;}
L4b7c5e:;
edi=ecx;
L4b7c60:;
ecx=M32(esp,96);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=(u16)ecx;
esi=ecx;
M32(esp,96)=ecx;
{u32 a=M32(esp,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L4b7c7b;}
L4b7c74:;
esi=M32(esp,528);
L4b7c7b:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)(ebx>>8));
M8(esp,176)=(u8)ebx;
ebp=M32(esp,20);
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b7c8e;}
L4b7c8c:;
esi=ebp;
L4b7c8e:;
ebx=M32(esp,348);
eax=eax*ebx;
ecx=M32(esp,344);
eax=eax-ecx;
esi=esi*ebx;
esi=esi-ecx;
ecx=ebp;
ebp=(esi+edx);
esi=esi+edi;
{u32 a=ecx,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,8);
M32(esp,320)=edx;
edx=M8(ecx+ebp,0);
ebp=M32(esp,128);
if(((i32)fa>(i32)fb)){edx=ebp;}
ebx=M8(ecx+esi,0);
if(((i32)fa>(i32)fb)){ebx=ebp;}
{u8 a=M8(esp,176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax+edi);
esi=M8(ecx+esi,0);
if((fa!=fb)){esi=ebp;}
if((fa!=fb)){ebx=ebp;}
ecx=M32(esp,24);
{u32 a=ecx,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
M32(esp,176)=ebx;
edi=M32(esp,16);
ecx=M32(esp,32);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=M32(esp,60),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
eax=eax+M32(esp,320);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|(u8)ebx)<<8);
edi=M32(esp,288);
{u32 a=M32(esp,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,8);
ecx=M8(ecx+eax,0);
if(((i32)fa>(i32)fb)){ecx=ebp;}
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=ebp;}
if(!((i8)fr==0)){edx=ebp;}
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
M32(esp,320)=edx;
ebx=M32(esp,20);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ebp;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
edx=M32(esp,160);
eax=M32(esp,688);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
if(((i32)fa<=(i32)fb)){ecx=ebp;}
M32(esp,608)=ecx;
if(((i32)fa<=(i32)fb)){esi=ebp;}
M32(esp,288)=esi;
ecx=M32(esp,272);
ecx=(u32)(i32)(i16)M16(ecx+edx*2,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,528);
if(((i32)fa>(i32)fb)){edx=ecx;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ebx;}
edx=edx*M32(esp,348);
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,592);
if(((i32)fa>(i32)fb)){esi=eax;}
edi=M32(esp,60);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
esi=esi-M32(esp,344);
esi=esi+edx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,8);
edx=M8(edx+esi,0);
if(((i32)fa>(i32)fb)){edx=ebp;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ebp;}
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
eax=M32(esp,816);
ebx=M32(esp,160);
eax=S_tt(MF(eax+ebx*4,0));
edi=M32(esp,24);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(u16)eax;
if(((i32)fa<=(i32)fb)){edx=ebp;}
M32(esp,464)=edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,1040);
ecx=S_tt(MF(ecx+ebx*4,0));
edi=M32(esp,528);
M32(esp,304)=esi;
if(((i32)fa>(i32)fb)){edi=esi;}
edx=(u16)ecx;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b7e27;}
L4b7e23:;
edi=M32(esp,20);
L4b7e27:;
{u32 a=M32(esp,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,592);
M32(esp,416)=edx;
if(((i32)fa>(i32)fb)){esi=edx;}
ebx=M32(esp,60);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b7e46;}
L4b7e44:;
esi=ebx;
L4b7e46:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=(u16)ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa>(i32)fb)){goto L4b7e5f;}
L4b7e58:;
ecx=M32(esp,592);
L4b7e5f:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b7e65;}
L4b7e63:;
ecx=ebx;
L4b7e65:;
M32(esp,560)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=(u16)eax;
ecx=ebx;
{u32 a=M32(esp,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L4b7e7f;}
L4b7e78:;
ecx=M32(esp,528);
L4b7e7f:;
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(esp,384)=(u8)edx;
eax=M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4b78d0;}
L4b7e94:;
ecx=eax;
goto L4b78d0;
L4b7e9b:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esi=M32(esp,1572);
esp-=4;M32(esp,0)=esi;
CP(0x4b7eac)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 t=M32(esp,448);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x4b7ebc)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 t=M32(esp,492);esp-=4;M32(esp,0)=t;}
goto L4b8116;
L4b7ecb:;
ecx=M32(esp,720);
eax=ecx;
{u64 r=(u64)eax*M32(esp,112);eax=(u32)r;edx=(u32)(r>>32);}
esi=M32(esp,64);
esi=esi*ecx;
esi=esi+edx;
{u32 n=1,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=eax+eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295a140u;
{u32 t=M32(esp,1588);esp-=4;M32(esp,0)=t;}
CP(0x4b7f01)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4b7fab;
L4b7f09:;
eax=M32(esp,112);
ecx=M32(esp,720);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=M32(esp,64);
esi=esi*ecx;
esi=esi+edx;
{u32 n=1,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=eax+eax;
edi=0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295a120u;
{u32 t=M32(esp,1588);esp-=4;M32(esp,0)=t;}
CP(0x4b7f41)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4b7f57;
L4b7f46:;
edi=0;
{u32 t=M32(esp,1568);esp-=4;M32(esp,0)=t;}
CP(0x4b7f54)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4b7f57:;
ebp=eax;
ecx=0;
eax=0;
goto L4b8127;
L4b7f62:;
ecx=M32(esp,720);
eax=ecx;
{u64 r=(u64)eax*M32(esp,112);eax=(u32)r;edx=(u32)(r>>32);}
ebx=ebx*ecx;
ebx=ebx+edx;
{u32 n=1,b=eax,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
eax=eax+eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295a140u;
{u32 t=M32(esp,1588);esp-=4;M32(esp,0)=t;}
CP(0x4b7f94)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4b8035;
L4b7f9c:;
{u32 t=M32(esp,1568);esp-=4;M32(esp,0)=t;}
CP(0x4b7fa8)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4b7fab:;
ebp=eax;
ecx=0;
eax=M32(esp,92);
edi=0;
goto L4b8127;
L4b7fba:;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295a160u;
{u32 t=M32(esp,1588);esp-=4;M32(esp,0)=t;}
CP(0x4b7fdf)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4b7ff3;
L4b7fe4:;
{u32 t=M32(esp,1568);esp-=4;M32(esp,0)=t;}
CP(0x4b7ff0)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4b7ff3:;
ebp=eax;
eax=M32(esp,92);
ecx=M32(esp,448);
goto L4b8127;
L4b8005:;
eax=M32(esp,28);
ecx=M32(esp,444);
ecx=ecx*eax;
ebp=ebp*eax;
M32(esp,624)=ebp;
M32(esp,32)=ecx;
goto L4aefcc;
L4b8026:;
{u32 t=M32(esp,1568);esp-=4;M32(esp,0)=t;}
CP(0x4b8032)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4b8035:;
ebp=eax;
eax=0;
edi=M32(esp,56);
ecx=0;
goto L4b8127;
L4b8044:;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295a160u;
{u32 t=M32(esp,1588);esp-=4;M32(esp,0)=t;}
CP(0x4b8069)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4b807d;
L4b806e:;
{u32 t=M32(esp,1568);esp-=4;M32(esp,0)=t;}
CP(0x4b807a)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4b807d:;
ebp=eax;
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4b8189;}
L4b8087:;
{u32 t=M32(esp,452);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4b809a)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebx=0;
eax=0;
ecx=0;
edi=M32(esp,56);
goto L4b812c;
L4b80ac:;
ecx=M32(esp,444);
eax=M32(esp,28);
ecx=ecx*eax;
M32(esp,496)=ecx;
ecx=M32(esp,1068);
ecx=ecx*eax;
M32(esp,460)=ecx;
{u32 a=M32(esp,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,60);
ecx=M32(esp,848);
if(((i32)fa>(i32)fb)){goto L4b3a95;}
L4b80eb:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esi=M32(esp,1572);
esp-=4;M32(esp,0)=esi;
CP(0x4b80fc)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 t=M32(esp,452);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x4b810c)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 t=M32(esp,340);esp-=4;M32(esp,0)=t;}
L4b8116:;
esp-=4;M32(esp,0)=esi;
CP(0x4b811c)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=0;
ecx=0;
eax=0;
ebp=0;
L4b8127:;
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L4b812c:;
esi=eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L4b814a;}
L4b8132:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4b814a;}
L4b8136:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
edi=ecx;
CP(0x4b8145)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ecx=edi;
esp=esp+0x8u;
L4b814a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)ebx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L4b8163;}
L4b8153:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4b8160)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L4b8163:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)eax,a=(u8)ebx;u8 r=a|b;ebx=(ebx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L4b817c;}
L4b816c:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,1572);esp-=4;M32(esp,0)=t;}
CP(0x4b8179)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L4b817c:;
eax=ebp;
esp=esp+0x60cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4b8189:;
ebp=0;
goto L4b817c;
}

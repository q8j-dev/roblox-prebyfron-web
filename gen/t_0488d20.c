#include "web.h"
u32 f_46c110(u32,u32);
u32 f_46c120(u32,u32);
u32 f_46dcd0(u32,u32);
u32 f_46f430(u32,u32);
u32 f_46f960(u32,u32);
u32 f_46ff00(u32,u32);
u32 f_46ff20(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_488d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 sf=0;u32 of=0;
L488d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x400u;
esp-=4;M32(esp,0)=0x488d34u;
eax=M32(esp,0);esp+=4;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48a330;}
L488d3f:;
M32(esp,264)=eax;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48a33f;}
L488d51:;
eax=M32(ecx,12);
M32(esp,80)=eax;
eax=(ecx+24);
ebx=ecx;
esi=(esp+268);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x488d6d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebx,32);
ecx=M32(eax,0);
M32(esp,28)=ecx;
edi=M32(eax,4);
ecx=M32(eax,8);
M32(esp,272)=ecx;
ecx=M32(eax,16);
M32(esp,32)=ecx;
ecx=M32(eax,20);
M32(esp,20)=ecx;
ecx=M32(eax,24);
M32(esp,72)=ecx;
ecx=M32(eax,32);
M32(esp,44)=ecx;
ecx=M32(eax,36);
M32(esp,192)=ecx;
eax=M32(eax,40);
M32(esp,336)=eax;
eax=M32(esp,268);
M32(esp,304)=eax;
eax=M32(ebx,16);
M32(esp,352)=eax;
eax=M32(ebx,28);
M32(esp,320)=eax;
ebx=M32(ebp,28);
eax=M32(ebx,12);
M32(esp,188)=eax;
eax=(ebx+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x488df1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=M32(ebx,32);
M32(esp,8)=edx;
eax=M32(edx,0);
esi=M32(edx,4);
M32(esp,88)=esi;
ecx=M32(edx,16);
x1=S_cvtsi2ss(x1,(i32)ecx);
edx=M32(edx,20);
M32(esp,92)=edx;
x3=v_d(M32(0x3990f10u,0));
x1=S_addss(x1,x3);
x7=v_q(M64(ebp,16));
x0=v_q(M64(ebp,8));
x7=S_unpcklpd(x7,x0);
x0=(V){0,0,0,0};
x2=S_cvtsi2ss(x2,(i32)eax);
x2=S_addss(x2,x3);
x1=S_insertpsr(x1,x2,16);
x4=S_cvtps2pd(x4,x1);
x1=v_d(edx);
M32(esp,136)=eax;
x1[1]=eax;
x5=MV(0x2958bb0u,0);
M32(esp,104)=ecx;
x5[0]=ecx;
x5=S_paddd(x5,x1);
x1=MV(0x3993a90u,0);
x1[1]=esi;
x1=S_paddd(x1,x5);
x2=S_cvtdq2ps(x2,x1);
x2=S_addps(x2,MV(0x2958440u,0));
x2=S_cvtps2pd(x2,x2);
x0=S_cmppd(x0,x7,1);
x3=x4;
x3=S_blendvpd(x3,x2,x0);
x3=S_divpd(x3,x7);
x2=S_blendvpd(x2,x4,x0);
x6=MV(0x2958450u,0);
x3=S_addpd(x3,x6);
x3=S_cvttpd2dq(x3,x3);
x0=MV(0x2958460u,0);
MV(esp,368)=x3;
x0=S_paddd(x0,x3);
x3=v_d(M32(esp,20));
x3[1]=edi;
x3=S_pmaxsd(x3,x0);
x2=S_divpd(x2,x7);
x2=S_addpd(x2,x6);
x6=S_cvttpd2dq(x6,x2);
eax=x6[1];
M32(esp,140)=eax;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&eax;
M32(esp,84)=ecx;
edx=M32(esp,28);
eax=(edi+edx);
M32(esp,112)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=x3[1];
M32(esp,64)=ecx;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,4)=(u8)ecx;
eax=(edi+edi);
esi=eax;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(((i32)fr<=0)){eax=edx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax-0x1u);
if(((i32)fa<=(i32)fb)){eax=esi;}
edx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
esi=(edi+edi-0x1u);
M32(esp,16)=esi;
if(((i32)fr>0)){esi=eax;}
edi=eax;
{u32 a=edi;u32 r=~a;edi=r;}
edi=(edi+edx*2);
ebx=edi;
ecx=0x0u;
if(((i32)fr>0)){ebx=ecx;}
M32(esp,24)=ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,16);}
ecx=0x0u;
if(((i32)fa>(i32)fb)){edi=ecx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
ebx=(edx-0x1u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebx;}
esi=M32(esp,64);
{u32 a=esi,b=M32(esp,112);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=edx;
ecx=M32(esp,28);
edx=(edx+ecx-0x1u);
M32(esp,12)=edx;
edx=M32(esp,12);
if(((i32)fa<(i32)fb)){edx=esi;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
M32(esp,52)=edx;
edx=ecx;
ecx=esi;
esi=M32(esp,112);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,16)=(((i32)fa<=(i32)fb)?1:0);
ecx=M32(esp,84);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,16));
M8(esp,16)=(u8)ecx;
ecx=M32(esp,24);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ecx;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,260)=ebx;
if(((i32)fa<=(i32)fb)){edi=ebx;}
ebx=M32(esp,140);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,12);
if(((i32)fa>(i32)fb)){edx=ebx;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&edx;
edx=M32(esp,28);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=ecx;}
edi=edi+edx;
{u8 a=M8(esp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,52);
ecx=esi;
if((fa!=fb)){ecx=eax;}
edx=ebx;
if((fa!=fb)){edx=edi;}
{u8 a=M8(esp,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
if((fa==fb)){edi=ebx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,56)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=edx;}
M32(esp,132)=edi;
eax=x6[0];
M32(esp,60)=eax;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&eax;
M32(esp,52)=ecx;
edx=M32(esp,32);
esi=M32(esp,20);
eax=(esi+edx);
M32(esp,16)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
ecx=x3[0];
M32(esp,24)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(esp,4)=(u8)edx;
eax=(esi+esi);
edx=esi;
esi=eax;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x1u;
if(((i32)fr<=0)){eax=edi;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax-0x1u);
if(((i32)fa<=(i32)fb)){eax=esi;}
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ebx=(edx+edx-0x1u);
M32(esp,208)=ebx;
if(((i32)fr>0)){ebx=eax;}
edi=eax;
{u32 a=edi;u32 r=~a;edi=r;}
edi=(edi+edx*2);
edx=edi;
ecx=0x0u;
if(((i32)fr>0)){edx=ecx;}
M32(esp,144)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,208);}
ecx=0x0u;
if(((i32)fa>(i32)fb)){edi=ecx;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
ecx=(esi-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
ebx=ecx;
edx=M32(esp,24);
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,32);
esi=(esi+ecx-0x1u);
M32(esp,48)=esi;
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
M32(esp,208)=esi;
esi=M32(esp,16);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=ecx,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
edx=M32(esp,144);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=edx;}
edx=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebx;}
ebx=M32(esp,60);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,48);
if(((i32)fa>(i32)fb)){edx=ebx;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&edx;
edx=M32(esp,32);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x0u;
if(((i32)fr<0)){eax=esi;}
eax=eax+edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=esi;}
edi=edi+edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
esi=M32(esp,208);
edx=esi;
if(!((i8)fr==0)){edx=eax;}
ecx=ebx;
if(!((i8)fr==0)){ecx=edi;}
{u8 a=M8(esp,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
if((fa==fb)){edi=ebx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
M32(esp,76)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ecx;}
M32(esp,128)=edi;
edx=M32(esp,44);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=M32(esp,192);
esi=(ecx+edx);
M32(esp,208)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=(ecx+edx-0x1u);
M32(esp,36)=esi;
edx=0x0u;
if(((i32)fr<=0)){edx=esi;}
M32(esp,68)=edx;
edx=(edx&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(esp,144)=(u8)edx;
eax=(ecx+ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=eax;
edx=0x1u;
if(((i32)fr<=0)){eax=edx;}
{u32 a=edi;u32 r=~a;edi=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax-0x1u);
if(((i32)fa<=(i32)fb)){esi=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+ecx-0x1u);
M32(esp,4)=eax;
edx=ecx;
if(((i32)fr>0)){eax=esi;}
edi=esi;
{u32 a=edi;u32 r=~a;edi=r;}
ecx=(edi+ecx*2);
edi=ecx;
ebx=0x0u;
if(((i32)fr>0)){edi=ebx;}
M32(esp,96)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=M32(esp,4);}
ebx=0x0u;
if(((i32)fa>(i32)fb)){ecx=ebx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
edi=(edx-0x1u);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edi;}
{u32 a=M32(esp,208),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
if(((i32)fa<(i32)fb)){eax=M32(esp,36);}
M8(esp,100)=(((i32)fa<(i32)fb)?1:0);
edx=M32(esp,44);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M8(esp,4)=(((i32)fr>0)?1:0);
ebx=(ebx&0xffffff00u)|(u8)(M8(esp,100));
{u32 t=(esp+4),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)|b);}
ebx=M32(esp,96);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=ebx;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edi;}
ebx=M32(esp,68);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){esi=edx;}
esi=esi+edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
ecx=ecx+edi;
{u8 a=M8(esp,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa!=fb)){edx=esi;}
edi=ebx;
if((fa!=fb)){edi=ecx;}
{u8 a=M8(esp,144),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
if((fa==fb)){ecx=ebx;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edi;}
edi=M32(ebp,28);
M32(esp,180)=esi;
M32(esp,168)=ecx;
esi=esi-ecx;
ecx=M32(esp,88);
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
if(((i32)fa<(i32)fb)){eax=ecx;}
edx=(ecx-0x1u);
edx=edx&0xfffffff0u;
edx=edx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ecx;}
M32(esp,256)=edx;
ecx=M32(esp,92);
edx=(ecx-0x1u);
edx=edx&0xfffffffcu;
eax=(ecx-0x4u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(esp,96)=edx;
edx=M32(ebp,24);
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4u;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,164)=eax;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,8);
eax=M32(ecx,8);
M32(esp,68)=eax;
eax=M32(ecx,24);
M32(esp,100)=eax;
eax=M32(ecx,32);
M32(esp,184)=eax;
eax=M32(ecx,36);
M32(esp,4)=eax;
eax=M32(ecx,40);
M32(esp,176)=eax;
eax=M32(esp,268);
M32(esp,108)=eax;
eax=M32(edi,16);
M32(esp,300)=eax;
eax=M32(edi,28);
M32(esp,172)=eax;
if((fa!=fb)){goto L48935a;}
L48934f:;
eax=M32(edx,0);
{u32 b=M32(edx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L48940f;}
L48935a:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
if((fa!=fb)){goto L4894d3;}
L489368:;
eax=M32(edi,0);
{u32 b=M32(edi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4894d3;}
L489373:;
eax=M32(edi,32);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
M32(edi,24)=0x10801u;
M32(edi,28)=0x3u;
edx=M32(esp,136);
M32(eax,0)=edx;
ebx=M32(esp,256);
M32(eax,4)=ebx;
M32(eax,8)=esi;
edx=M32(esp,104);
ecx=M32(esp,164);
edx=(edx+ecx-0x4u);
M32(eax,12)=0x0u;
eax=M32(edi,32);
M32(eax,16)=edx;
edx=M32(esp,96);
edx=edx-ecx;
edx=edx+0x8u;
M32(eax,20)=edx;
edx=M32(esp,40);
M32(eax,24)=ebx;
M32(eax,28)=0x0u;
eax=M32(edi,32);
x0=MV(0x2958080u,0);
MV(eax,32)=x0;
M32(edi,20)=0x0u;
M32(edi,16)=0x0u;
goto L4894d3;
L48940f:;
eax=M32(esp,56);
eax=eax-M32(esp,132);
ecx=edx;
edi=M32(edx,32);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(esi+1);
M32(esp,8)=edx;
ebx=M32(esp,76);
ebx=ebx-M32(esp,128);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ecx,4)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,24)=0x10801u;
M32(ecx,28)=0x3u;
edx=M32(esp,132);
M32(edi,0)=edx;
M32(edi,4)=eax;
edx=M32(esp,8);
M32(edi,8)=edx;
M32(edi,12)=0x0u;
edx=M32(ecx,32);
edi=M32(esp,128);
M32(edx,16)=edi;
M32(edx,20)=ebx;
M32(edx,24)=eax;
M32(edx,28)=0x0u;
edx=ecx;
eax=M32(ecx,32);
ecx=M32(esp,168);
M32(eax,32)=ecx;
ecx=M32(esp,8);
M32(eax,36)=ecx;
edi=M32(ebp,28);
M32(eax,40)=0x1u;
M32(eax,44)=0x0u;
M32(edx,20)=0x0u;
M32(edx,16)=0x0u;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
if((fa==fb)){goto L489368;}
L4894d3:;
esi=M32(ebp,24);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4894e0;}
L4894dc:;
eax=0;
goto L4894e8;
L4894e0:;
eax=M32(esi,0);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L4894e8:;
esi=M32(esp,104);
ecx=0;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x0u;
if((fa==fb)){goto L48950a;}
L4894f9:;
{u8 b=(u8)ebx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M32(esp,8)=0x0u;
if(((i8)fr==0)){goto L489526;}
L489505:;
goto L48af9d;
L48950a:;
edx=M32(edi,0);
{u32 b=M32(edi,4),a=edx;u32 r=a|b;edx=r;fr=r;}
edx=M32(esp,40);
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)ebx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M32(esp,8)=0x0u;
if(!((i8)fr==0)){goto L48af9d;}
L489526:;
MV(esp,144)=x3;
MV(esp,992)=x4;
{u32 a=M32(esp,92),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,160)=(((i32)fa<(i32)fb)?1:0);
eax=0;
{u32 a=M32(esp,304),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,8)=eax;
eax=0;
{u32 a=M32(esp,320),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,248)=eax;
eax=0;
{u32 a=M32(esp,108),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,252)=eax;
ecx=0;
{u32 a=M32(esp,172),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
eax=M32(esp,56);
{u32 a=eax,b=M32(esp,112);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
x0=v_d(ebx);
eax=edx;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
M32(esp,244)=eax;
eax=0;
edi=M32(esp,76);
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
x2=v_d(ecx);
eax=M32(esp,20);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,240)=eax;
ecx=0;
eax=M32(esp,180);
{u32 a=eax,b=M32(esp,208);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,224)=ecx;
ebx=M32(esp,192);
eax=ebx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x200u;
M32(esp,236)=eax;
eax=M32(esp,88);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x800u;
M32(esp,208)=eax;
edi=M32(esp,96);
eax=(edi+esi+4);
edi=edi+esi;
M32(esp,96)=edi;
MV(esp,592)=x5;
edx=x5[0];
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esp,160));
M8(esp,232)=(u8)eax;
edx=M32(esp,184);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
esi=M32(esp,4);
edx=edx+esi;
M32(esp,160)=edx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,228)=(u8)ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x4000u;
eax=0;
edi=M32(esp,272);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=M32(esp,336),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=0;
ecx=M32(esp,68);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)edx;(V)t;});
x3=v_d(M32(esp,248));
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x4=v_d(M32(esp,224));
eax=0;
{u32 a=M32(esp,176),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)eax;(V)t;});
x5=v_d(ebx);
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)M8(esp,252);(V)t;});
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pandn(x2,MV(0x2958490u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x3=S_pshufd(x3,x3,245);
x3=S_pandn(x3,MV(0x29584a0u,0));
x3=S_por(x3,x2);
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x2=S_pshufd(x2,x4,245);
x2=S_pandn(x2,MV(0x29584b0u,0));
x5=S_psllq(x5,0x3full);
x5=S_psrad(x5,0x1full);
x4=S_pshufd(x4,x5,245);
x4=S_pandn(x4,MV(0x29584c0u,0));
x4=S_por(x4,x2);
x4=S_por(x4,x3);
x2=S_pshufd(x2,x4,78);
x2=S_por(x2,x4);
eax=x2[0];
eax=eax|M32(esp,8);
edx=M8(esp,228);
x3=v_d(edx);
edx=M8(esp,232);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)edx;(V)t;});
eax=eax|M32(esp,244);
eax=eax|M32(esp,240);
eax=eax|M32(esp,236);
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pandn(x0,MV(0x2958470u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x3=S_pshufd(x3,x3,245);
x3=S_pand(x3,MV(0x2958480u,0));
x3=S_por(x3,x0);
eax=eax|M32(esp,208);
edx=x2[1];
eax=eax|esi;
x0=S_pshufd(x0,x3,78);
x0=S_por(x0,x3);
esi=x0[0];
esi=esi|eax;
eax=x0[1];
eax=eax|edx;
eax=eax|0x80000000u;
{u32 a=eax;if(a){edx=__builtin_ctz(a);}}
edx=edx|0x20u;
{u32 a=esi;if(a){eax=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L48a39a;}
L4897fc:;
eax=M32(esp,20);
{i64 r=(i64)(i32)eax*(i32)M32(esp,40);eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=edx;
M32(esp,192)=edx;
ebx=ecx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(esp,12)=eax;
esi=eax;
esi=esi*ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,36)=eax;
eax=ecx;
ecx=edx;
ecx=ecx+esi;
esi=edi;
esi=esi*eax;
eax=M32(esp,92);
{i64 r=(i64)(i32)eax*(i32)M32(esp,88);eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=edx;
M32(esp,48)=edx;
esi=esi+ecx;
M32(esp,56)=esi;
ecx=eax;
M32(esp,208)=eax;
esi=M32(esp,4);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,76)=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,108)=esi;
ecx=ecx*esi;
edx=edx+ecx;
edi=edi*M32(esp,4);
edi=edi+edx;
M32(esp,272)=edi;
esi=M32(esp,68);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,40);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,8)=0x0u;
ecx=0x7fffffffu;
M32(esp,168)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,164)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,336)=(cf?1:0);
eax=M32(esp,72);
{i64 r=(i64)(i32)eax*(i32)M32(esp,20);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,252)=eax;
ecx=0x7fffffffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,248)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,180)=(cf?1:0);
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x7fffffffu;
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,192),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,320)=((sf!=of)?1:0);
edx=ebx;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^ebx;
edx=edx^ebx;
M32(esp,244)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x0u;
M32(esp,240)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M8(esp,304)=(cf?1:0);
{u32 a=edi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,56),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,176)=((sf!=of)?1:0);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,88);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,236)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,232)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,172)=(cf?1:0);
eax=M32(esp,100);
{i64 r=(i64)(i32)eax*(i32)M32(esp,92);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,228)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
M32(esp,224)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,132)=eax;
{u32 a=edi,b=M32(esp,208);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,48),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,128)=((sf!=of)?1:0);
ecx=M32(esp,108);
edx=M32(esp,4);
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
eax=eax^ecx;
edx=edx^ecx;
M32(esp,4)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
M32(esp,108)=eax;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
esi=(u8)ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,272),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
ecx=M8(esp,180);
x1=v_d(ecx);
ecx=(ecx&0xffffff00u)|(u8)(((sf!=of)?1:0));
ebx=(u8)ecx;
{u32 n=9;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=M32(esp,352);
edi=edi&0x2u;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=M32(esp,300);
edx=edx&0x2u;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)eax;(V)t;});
x0=v_d(ecx);
eax=M8(esp,304);
x2=v_d(eax);
eax=M8(esp,176);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
eax=M8(esp,172);
x3=v_d(eax);
eax=M8(esp,128);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
eax=M8(esp,320);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
esi=esi|M32(esp,132);
esi=esi|ebx;
esi=esi|edi;
esi=esi|edx;
x0=S_psllq(x0,0x3full);
x4=MV(0x29579f0u,0);
x4=S_blendvpd(x4,MV(0x2958500u,0),x0);
eax=M8(esp,336);
esi=esi|eax;
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x0=S_pshufd(x0,x2,245);
x0=S_pand(x0,MV(0x29584d0u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x2=S_pshufd(x2,x3,245);
x2=S_pand(x2,MV(0x29584e0u,0));
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pand(x1,MV(0x29584f0u,0));
x1=S_por(x1,x2);
x4=S_orpd(x4,x0);
x4=S_orpd(x4,x1);
x0=S_pshufd(x0,x4,78);
x0=S_por(x0,x4);
eax=x0[1];
ecx=x0[0];
esi=esi|ecx;
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
eax=eax+0x20u;
{u32 a=esi;if(a){ecx=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L48a3c0;}
L489b44:;
MV(esp,352)=x7;
x2=MV(esp,368);
x1=x2;
x1=S_psubd(x1,x6);
x0=S_pcmpeqd(x0,x0);
MV(esp,336)=x1;
x1=S_psubd(x1,x0);
x1=S_pand(x1,MV(0x2958bc0u,0));
x1=S_paddd(x1,x6);
eax=x1[1];
MV(esp,320)=x1;
ecx=x1[0];
x1=MV(0x2958bd0u,0);
x3=x2;
x3=S_paddd(x3,x1);
edx=x3[0];
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
MV(esp,304)=x3;
ecx=x3[1];
edx=edx+0x4u;
x3=MV(0x2958be0u,0);
x3=S_pminsd(x3,x2);
x3=S_paddd(x3,x1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
MV(esp,272)=x6;
x3=S_pminsd(x3,x6);
ecx=ecx+0x10u;
x1=MV(esp,144);
x1[0]=edx;
x2=v_d(M32(esp,24));
x2[1]=ecx;
x2=S_pmaxsd(x2,x1);
MV(esp,208)=x2;
x1=x2;
MV(esp,192)=x3;
x1=S_psubd(x1,x3);
M32(esp,48)=x1[1];
M32(esp,4)=x1[0];
x1=S_pmaxsd(x1,x0);
x1=S_psubd(x1,x0);
ecx=x1[1];
esi=x1[0];
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(esp,12)=edx;
eax=(ecx*4);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,36)=edx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ebx=edx;
ecx=eax;
{u32 b=M32(esp,36),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=0xcu;
eax=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
M32(esp,36)=edx;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0x3u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,56)=edx;
eax=ecx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=M32(esp,4);
{u32 b=M32(esp,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=M32(esp,12);
eax=(eax+eax*2);
ecx=M32(esp,36);
eax=(ecx+eax*4);
M32(esp,36)=ebx;
ecx=(ebx+ebx*2);
ebx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=0x7fffffffu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esp+8),c=(ca<cb)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;cf=((u64)a<(u64)b+c);}
eax=M32(esp,48);
eax=(eax+1);
M32(esp,12)=eax;
edi=(edi+1);
if(cf){goto L48a35b;}
L489cc6:;
{u32 b=M32(esp,36),a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L48a35b;}
L489cd0:;
esi=esi+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x489cdb)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48a3fd;}
L489cea:;
edi=edi*M32(esp,12);
M32(esp,36)=edi;
eax=M32(esp,24);
ebx=M32(esp,52);
eax=eax-ebx;
M32(esp,56)=eax;
ecx=M32(esp,64);
eax=M32(esp,84);
ecx=ecx-eax;
M32(esp,76)=ecx;
ecx=M32(esp,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if(((i32)fa>=(i32)fb)){edi=ecx;}
eax=M32(esp,32);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=eax;}
eax=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(!((i32)fr<0)){edx=eax;}
ecx=M32(esp,44);
edx=edx+ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x3u;
if(((i32)fa>=(i32)fb)){edx=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=eax;}
eax=M32(esp,16);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(ebx);
if(((i32)fa>=(i32)fb)){ebx=eax;}
x1[1]=ebx;
eax=M32(esp,112);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x1[2]=edi;
if(((i32)fa>=(i32)fb)){edi=eax;}
x1[3]=edi;
edi=M32(esp,68);
edi=edi*M32(esp,28);
ebx=M32(esp,72);
eax=M32(esp,32);
ebx=ebx*eax;
ebx=ebx+ecx;
ebx=ebx+edi;
edi=M32(esp,40);
M32(esp,784)=edi;
edi=M32(esp,20);
M32(esp,788)=edi;
edi=M32(esp,28);
M32(esp,792)=edi;
M32(esp,796)=eax;
M32(esp,800)=ecx;
eax=M32(esp,72);
M32(esp,804)=eax;
eax=M32(esp,76);
M32(esp,808)=eax;
eax=M32(esp,56);
M32(esp,812)=eax;
eax=M32(esp,36);
M32(esp,816)=eax;
x0=MV(esp,192);
M32(esp,820)=x0[1];
M32(esp,824)=x0[0];
eax=M32(esp,68);
M32(esp,828)=eax;
M32(esp,832)=esi;
esi=M32(esp,84);
M32(esp,836)=ebx;
x3=MV(esp,144);
x2=S_pshufd(x2,x3,80);
x0=S_pcmpeqd(x0,x0);
x3=S_psubd(x3,x0);
MV(esp,144)=x3;
x3=S_pshufd(x3,x3,80);
x0=x1;
x0=S_pcmpgtd(x0,x2);
x1=S_blendvps(x1,x3,x0);
edi=M32(esp,48);
M32(esp,840)=edi;
M32(esp,844)=edx;
MV(esp,848)=x1;
eax=M32(esp,112);
M32(esp,864)=eax;
eax=M32(esp,16);
M32(esp,868)=eax;
M32(esp,872)=esi;
eax=M32(esp,64);
M32(esp,876)=eax;
eax=M32(esp,52);
M32(esp,880)=eax;
eax=M32(esp,24);
M32(esp,884)=eax;
eax=M32(esp,80);
M32(esp,888)=eax;
eax=M32(ebp,24);
M32(esp,892)=eax;
eax=M32(esp,8);
M32(esp,896)=eax;
M32(esp,900)=0x0u;
eax=(esp+784);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47b730u;
esp-=4;M32(esp,0)=0x0u;
CP(0x489ef8)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48b000;}
L489f03:;
M32(esp,48)=edi;
x1=MV(esp,192);
edx=x1[1];
x0=MV(esp,208);
ebx=x0[1];
ecx=x1[0];
x0=MV(esp,144);
eax=x0[1];
M32(esp,76)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=MV(esp,368);
x4=MV(esp,352);
x2=v_d(M32(0x3990f10u,0));
x0=MV(esp,592);
x6=MV(esp,272);
M32(esp,80)=edx;
M32(esp,56)=ebx;
M32(esp,52)=ecx;
if(((i32)fa>=(i32)fb)){goto L48a414;}
L489f79:;
edi=esi;
esi=edx;
esi=esi-ebx;
M32(esp,72)=esi;
eax=0x2u;
eax=eax-ecx;
esi=M32(esp,12);
eax=eax*esi;
eax=eax+edi;
edi=eax;
edi=edi-ebx;
M32(esp,44)=edi;
eax=eax-edx;
M32(esp,16)=eax;
eax=0x1u;
eax=eax-ecx;
eax=eax*esi;
esi=eax;
eax=M32(esp,84);
esi=esi+eax;
ecx=ebx;
ebx=esi;
ebx=ebx-ecx;
esi=esi-edx;
ecx=M32(esp,20);
edx=ecx;
edx=edx&0xfffffffeu;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(esp,28)=edx;
edx=M32(esp,48);
edx=(edx*8+8);
edi=M32(esp,8);
M32(esp,144)=edi;
M32(esp,24)=eax;
M32(esp,32)=edx;
M32(esp,192)=esi;
M32(esp,112)=ebx;
goto L48a01d;
L48a000:;
edx=M32(esp,24);
eax=(edx+1);
{u32 t=(esp+144),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa==fb)){goto L48a0be;}
L48a01d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L48a000;}
L48a025:;
eax=0x1u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,32);
edx=M32(esp,192);
esi=M32(esp,112);
if((fa==fb)){goto L48a084;}
L48a042:;
eax=0x1u;
ecx=M32(esp,144);

L48a050:;
edi=M32(ecx+esi*4-0x4u,0);
{u32 t=(ecx+edx*4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,44);
edi=M32(ecx+edi*4-0x4u,0);
esi=edx;
edx=ebx;
ebx=M32(esp,16);
{u32 t=(ecx+ebx*4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=edx;
edx=esi;
esi=M32(esp,112);
ecx=ecx+ebx;
edi=M32(esp,28);
edi=(edi+eax+2);
eax=eax+0x2u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a050;}
L48a084:;
ecx=M32(esp,20);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L48a000;}
L48a091:;
ecx=M32(esp,24);
ecx=ecx-M32(esp,80);
eax=eax-M32(esp,52);
eax=eax*M32(esp,12);
eax=eax+ecx;
ecx=M32(esp,72);
ecx=ecx+eax;
edi=M32(esp,8);
ecx=M32(edi+ecx*4-0x4u,0);
{u32 t=(edi+eax*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,20);
goto L48a000;
L48a0be:;
eax=M32(esp,36);
eax=eax-M32(esp,80);
M32(esp,44)=eax;
eax=M32(esp,84);
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L48a41e;}
L48a0d8:;
ebx=M32(esp,4);
ebx=ebx-M32(esp,52);
edx=(ebx+3);
edi=M32(esp,12);
edx=edx*edi;
edx=edx+eax;
ecx=edx;
esi=M32(esp,56);
ecx=ecx-esi;
M32(esp,208)=ecx;
ecx=M32(esp,80);
edx=edx-ecx;
ebx=ebx+0x2u;
ebx=ebx*edi;
ebx=ebx+eax;
edi=ebx;
edi=edi-esi;
ebx=ebx-ecx;
M32(esp,16)=ebx;
ebx=M32(esp,8);
M32(esp,144)=ebx;
esi=eax;
ecx=M32(esp,20);
M32(esp,192)=edx;
M32(esp,112)=edi;
goto L48a157;
L48a140:;
eax=(esi+1);
{u32 t=(esp+144),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto L48a1fe;}
L48a157:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L48a140;}
L48a15f:;
M32(esp,24)=esi;
eax=0x1u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,192);
edi=M32(esp,208);
esi=M32(esp,112);
if((fa==fb)){goto L48a1c2;}
L48a183:;
eax=0x1u;
ecx=M32(esp,144);

L48a190:;
ebx=M32(ecx+esi*4-0x4u,0);
esi=edi;
edi=edx;
edx=M32(esp,16);
{u32 t=(ecx+edx*4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edi;
edi=esi;
esi=M32(esp,112);
ebx=M32(ecx+edi*4-0x4u,0);
{u32 t=(ecx+edx*4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+M32(esp,32);
ebx=M32(esp,28);
ebx=(ebx+eax+2);
eax=eax+0x2u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a190;}
L48a1c2:;
ecx=M32(esp,20);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
esi=M32(esp,24);
if(((i8)fr==0)){goto L48a140;}
L48a1d3:;
ecx=M32(esp,44);
ecx=ecx+esi;
eax=eax-M32(esp,52);
eax=eax*M32(esp,12);
eax=eax+ecx;
ecx=M32(esp,72);
ecx=ecx+eax;
ebx=M32(esp,8);
ecx=M32(ebx+ecx*4-0x4u,0);
{u32 t=(ebx+eax*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,20);
goto L48a140;
L48a1fe:;
eax=M32(esp,36);
eax=eax+eax;
eax=eax-M32(esp,80);
M32(esp,24)=eax;
eax=M32(esp,84);
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L48a45d;}
L48a21a:;
ebx=M32(esp,4);
ebx=ebx+ebx;
ebx=ebx-M32(esp,52);
edx=(ebx+4);
edi=M32(esp,12);
edx=edx*edi;
edx=edx+eax;
ecx=edx;
esi=M32(esp,56);
ecx=ecx-esi;
M32(esp,112)=ecx;
ecx=M32(esp,80);
edx=edx-ecx;
M32(esp,192)=edx;
ebx=ebx+0x3u;
ebx=ebx*edi;
ebx=ebx+eax;
edi=ebx;
edi=edi-esi;
ebx=ebx-ecx;
M32(esp,4)=ebx;
eax=M32(esp,8);
M32(esp,144)=eax;
ecx=M32(esp,20);
M32(esp,16)=edi;
goto L48a291;
L48a270:;
ebx=M32(esp,84);
eax=(ebx+1);
{u32 t=(esp+144),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=eax;
eax=M32(esp,60);
if((fa==fb)){goto L48a461;}
L48a291:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L48a270;}
L48a299:;
ebx=0x1u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,32);
edx=M32(esp,192);
if((fa==fb)){goto L48a2f4;}
L48a2b2:;
ebx=0x1u;
eax=M32(esp,144);

L48a2c0:;
ecx=M32(esp,16);
ecx=M32(eax+ecx*4-0x4u,0);
edi=edx;
edx=esi;
esi=M32(esp,4);
{u32 t=(eax+esi*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=edx;
edx=edi;
edi=M32(esp,112);
ecx=M32(eax+edi*4-0x4u,0);
{u32 t=(eax+edx*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
ecx=M32(esp,28);
ecx=(ecx+ebx+2);
ebx=ebx+0x2u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a2c0;}
L48a2f4:;
ecx=M32(esp,20);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L48a270;}
L48a301:;
eax=M32(esp,84);
edx=ecx;
ecx=M32(esp,24);
eax=eax+ecx;
ebx=ebx-M32(esp,52);
ebx=ebx*M32(esp,12);
ebx=ebx+eax;
eax=M32(esp,72);
eax=eax+ebx;
ecx=M32(esp,8);
eax=M32(ecx+eax*4-0x4u,0);
{u32 t=(ecx+ebx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx;
goto L48a270;
L48a330:;
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=0x2958c00u;
goto L48a34c;
L48a33f:;
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=0x2958c20u;
L48a34c:;
esp-=4;M32(esp,0)=0x0u;
CP(0x48a353)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L48b000;
L48a35b:;
ecx=0;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if(((i32)(fa-fb)<0)){eax=ecx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(esp,8)=0x0u;
if(((i32)fr<0)){edi=ecx;}
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=0xcu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=(ecx+ecx*2);
ecx=(edx+ecx*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2958d40u;
goto L48aff6;
L48a39a:;
edx=M32(esp,264);
edx=edx+M32(eax*4+0x48b360u,0);
{u32 t=edx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L48a3c0:;
edx=M32(esp,56);
ebx=M32(esp,36);
edi=M32(esp,192);
esi=M32(esp,4);
eax=M32(esp,264);
eax=eax+M32(ecx*4+0x48b3acu,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L48a3fd:;
M32(esp,8)=0x0u;
L48a405:;
esp-=4;M32(esp,0)=0x0u;
CP(0x48a40c)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L48b000;
L48a414:;
eax=M32(esp,36);
eax=eax-edx;
M32(esp,44)=eax;
L48a41e:;
eax=M32(esp,36);
eax=eax+eax;
eax=eax-M32(esp,80);
M32(esp,24)=eax;
x3=MV(esp,368);
eax=M32(esp,60);
x4=MV(esp,352);
x2=v_d(M32(0x3990f10u,0));
x0=MV(esp,592);
x6=MV(esp,272);
goto L48a461;
L48a45d:;
eax=M32(esp,60);
L48a461:;
ecx=x3[0];
M32(esp,144)=ecx;
ecx=ecx+0x3u;
M32(esp,28)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L48a790;}
L48a47b:;
ebx=M32(esp,80);
edi=M32(esp,56);
edi=edi-ebx;
esi=(edi+1);
eax=M32(esp,60);
eax=eax-M32(esp,52);
esi=esi*eax;
eax=eax*M32(esp,12);
edx=(eax*4);
ecx=(ebx*4);
edx=edx-ecx;
M32(esp,64)=esi;
esi=esi-ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,84)=esi;
ecx=(edi*4+4);
M32(esp,32)=ecx;
esi=M32(esp,40);
edi=esi;
edi=edi&0x3u;
esi=esi&0xfffffffcu;
ecx=M32(esp,8);
edx=(edx+ecx+16);
M32(esp,72)=eax;
eax=eax-ebx;
M32(esp,4)=eax;
eax=M32(esp,48);
eax=(eax*4+4);
M32(esp,112)=eax;
M32(esp,16)=0x0u;
ecx=M32(esp,60);
goto L48a523;
L48a500:;
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+M32(esp,112);
eax=M32(esp,4);
eax=eax+M32(esp,12);
M32(esp,4)=eax;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48a5b0;}
L48a523:;
M32(esp,20)=ecx;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L48a500;}
L48a532:;
eax=M32(esp,32);
eax=eax*M32(esp,16);
eax=eax+M32(esp,84);
ecx=M32(esp,8);
ebx=M32(ecx+eax,0);
eax=0x1u;
{u32 a=M32(esp,260),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L48a586;}
L48a559:;
eax=0;

L48a560:;
ebx=ebx+M32(edx+eax*4-0xcu,0);
M32(edx+eax*4-0xcu,0)=ebx;
ebx=ebx+M32(edx+eax*4-0x8u,0);
M32(edx+eax*4-0x8u,0)=ebx;
ebx=ebx+M32(edx+eax*4-0x4u,0);
M32(edx+eax*4-0x4u,0)=ebx;
ebx=ebx+M32(edx+eax*4,0);
M32(edx+eax*4,0)=ebx;
eax=eax+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a560;}
L48a585:;
{u32 a=eax;u32 r=a+1;eax=r;}
L48a586:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48a500;}
L48a58e:;
eax=eax+M32(esp,4);
ecx=M32(esp,8);
eax=(ecx+eax*4);
ecx=0;

L48a5a0:;
ebx=ebx+M32(eax+ecx*4,0);
M32(eax+ecx*4,0)=ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a5a0;}
L48a5ab:;
goto L48a500;
L48a5b0:;
eax=M32(esp,28);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
if(((i32)fa<=(i32)fb)){goto L48a790;}
L48a5c2:;
ecx=M32(esp,44);
eax=M32(esp,64);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=eax;
eax=(ecx*4);
ecx=M32(esp,72);
eax=(eax+ecx*4);
ecx=M32(esp,8);
ebx=(ecx+eax+16);
eax=M32(esp,72);
{u32 t=(esp+44),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,4)=0x0u;
ecx=M32(esp,60);
goto L48a623;
L48a600:;
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=ebx+M32(esp,112);
eax=M32(esp,44);
eax=eax+M32(esp,12);
M32(esp,44)=eax;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
if((fa==fb)){goto L48a6a0;}
L48a623:;
M32(esp,16)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L48a600;}
L48a62b:;
eax=M32(esp,32);
eax=eax*M32(esp,4);
eax=eax+M32(esp,20);
ecx=M32(esp,8);
ecx=M32(ecx+eax,0);
edx=0x1u;
{u32 a=M32(esp,260),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L48a676;}
L48a64e:;
edx=0;
L48a650:;
ecx=ecx+M32(ebx+edx*4-0xcu,0);
M32(ebx+edx*4-0xcu,0)=ecx;
ecx=ecx+M32(ebx+edx*4-0x8u,0);
M32(ebx+edx*4-0x8u,0)=ecx;
ecx=ecx+M32(ebx+edx*4-0x4u,0);
M32(ebx+edx*4-0x4u,0)=ecx;
ecx=ecx+M32(ebx+edx*4,0);
M32(ebx+edx*4,0)=ecx;
edx=edx+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a650;}
L48a675:;
{u32 a=edx;u32 r=a+1;edx=r;}
L48a676:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48a600;}
L48a67e:;
edx=edx+M32(esp,44);
eax=M32(esp,8);
edx=(eax+edx*4);
eax=0;

L48a690:;
ecx=ecx+M32(edx+eax*4,0);
M32(edx+eax*4,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a690;}
L48a69b:;
goto L48a600;
L48a6a0:;
eax=M32(esp,28);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L48a790;}
L48a6ae:;
ebx=M32(esp,24);
eax=M32(esp,64);
eax=eax+ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
eax=(ebx*4);
ecx=M32(esp,72);
eax=(eax+ecx*4);
ecx=M32(esp,8);
ecx=(ecx+eax+16);
ebx=ebx+M32(esp,72);
M32(esp,24)=ebx;
M32(esp,4)=0x0u;
ebx=M32(esp,60);
goto L48a713;
L48a6f0:;
ebx=M32(esp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(esp+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+M32(esp,112);
eax=M32(esp,24);
eax=eax+M32(esp,12);
M32(esp,24)=eax;
{u32 a=ebx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
if((fa==fb)){goto L48a790;}
L48a713:;
M32(esp,16)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L48a6f0;}
L48a71b:;
eax=M32(esp,32);
eax=eax*M32(esp,4);
eax=eax+M32(esp,64);
edx=M32(esp,8);
ebx=M32(edx+eax,0);
eax=0x1u;
{u32 a=M32(esp,260),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L48a766;}
L48a73e:;
eax=0;
L48a740:;
ebx=ebx+M32(ecx+eax*4-0xcu,0);
M32(ecx+eax*4-0xcu,0)=ebx;
ebx=ebx+M32(ecx+eax*4-0x8u,0);
M32(ecx+eax*4-0x8u,0)=ebx;
ebx=ebx+M32(ecx+eax*4-0x4u,0);
M32(ecx+eax*4-0x4u,0)=ebx;
ebx=ebx+M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=ebx;
eax=eax+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a740;}
L48a765:;
{u32 a=eax;u32 r=a+1;eax=r;}
L48a766:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48a6f0;}
L48a76e:;
eax=eax+M32(esp,24);
edx=M32(esp,8);
eax=(edx+eax*4);
edx=0;

L48a780:;
ebx=ebx+M32(eax+edx*4,0);
M32(eax+edx*4,0)=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48a780;}
L48a78b:;
goto L48a6f0;
L48a790:;
ecx=M32(esp,96);
ecx=ecx+0x3u;
eax=x0[1];
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)ecx);
x1=S_addss(x1,x2);
eax=eax+M32(esp,256);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,x2);
x1=S_insertpsr(x1,x0,16);
x0=(V){0,0,0,0};
x0=S_cmppd(x0,x4,1);
x1=S_cvtps2pd(x1,x1);
x2=x1;
x5=MV(esp,992);
x2=S_blendvpd(x2,x5,x0);
x5=S_blendvpd(x5,x1,x0);
x1=MV(esp,304);
x1=S_pminsd(x1,x6);
x2=S_divpd(x2,x4);
x0=MV(0x2958450u,0);
x2=S_addpd(x2,x0);
x2=S_cvttpd2dq(x2,x2);
x2=S_pminsd(x2,x1);
x5=S_divpd(x5,x4);
x5=S_addpd(x5,x0);
x1=MV(esp,320);
x1=S_paddd(x1,MV(0x2958be0u,0));
x1=S_pminsd(x1,x3);
x0=S_cvttpd2dq(x0,x5);
x0=S_pmaxsd(x0,x1);
MV(esp,112)=x2;
x0=S_psubd(x0,x2);
M32(esp,28)=x0[1];
eax=x0[0];
x0=S_pmaxsd(x0,MV(0x2958bf0u,0));
x0=S_paddd(x0,MV(0x2958460u,0));
ecx=x0[0];
ebx=x0[1];
eax=eax+0x2u;
M32(esp,16)=eax;
eax=ecx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(esp,32)=edx;
eax=(ebx*4);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,4)=edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=edx;
ecx=eax;
{u32 b=M32(esp,4),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=0xcu;
eax=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
M32(esp,4)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=0x3u;
eax=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
eax=ecx;
ecx=0x3u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=M32(esp,32);
eax=(eax+eax*2);
ecx=M32(esp,4);
eax=(ecx+eax*4);
ecx=(esi+esi*2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=0x80000000u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=M32(esp,28);
eax=(eax+2);
if(!cf){goto L48afc7;}
L48a8e3:;
{u32 b=esi,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L48afc7;}
L48a8eb:;
M32(esp,64)=eax;
ebx=ebx+0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x48a8fa)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(esp,140);
if(((i32)fr==0)){goto L48a405;}
L48a910:;
x1=MV(esp,336);
ebx=x1[1];
edx=(ebx+2);
eax=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;sf=((i32)r<0);}
if(sf){edx=eax;}
M32(esp,4)=edx;
esi=ecx;
x0=MV(esp,368);
edx=x0[1];
eax=M32(esp,80);
esi=esi-eax;
M32(esp,12)=esi;
esi=edx;
esi=esi-eax;
edi=ecx;
ecx=x1[0];
ecx=ecx+0x5u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx+0x11u;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx-M32(esp,4);
x0=MV(esp,112);
eax=x0[1];
edi=edi-eax;
M32(esp,44)=eax;
edx=edx-eax;
eax=M32(esp,144);
M32(esp,396)=eax;
eax=M32(esp,60);
M32(esp,400)=eax;
M32(esp,404)=x0[0];
eax=M32(esp,52);
M32(esp,408)=eax;
eax=M32(esp,12);
M32(esp,412)=eax;
eax=M32(esp,48);
M32(esp,416)=eax;
M32(esp,140)=edi;
M32(esp,420)=edi;
eax=M32(esp,28);
M32(esp,424)=eax;
M32(esp,428)=ebx;
M32(esp,24)=esi;
M32(esp,432)=esi;
M32(esp,40)=edx;
M32(esp,436)=edx;
eax=M32(esp,4);
M32(esp,440)=eax;
eax=M32(esp,32);
M32(esp,444)=eax;
M32(esp,448)=0x0u;
eax=M32(esp,8);
M32(esp,452)=eax;
M32(esp,456)=0x0u;
eax=(esp+396);
esp-=4;M32(esp,0)=eax;
M32(esp,24)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c6f0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48aa41)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48b031;}
L48aa4c:;
esi=M32(esp,16);
esi=esi*M32(esp,64);
x0=MV(esp,112);
edi=x0[0];
eax=M32(esp,140);
eax=eax+esi;
ecx=M32(esp,144);
M32(esp,524)=ecx;
edx=M32(esp,60);
M32(esp,528)=edx;
M32(esp,112)=edi;
M32(esp,532)=edi;
edi=M32(esp,36);
M32(esp,536)=edi;
ecx=M32(esp,52);
M32(esp,540)=ecx;
ecx=M32(esp,12);
M32(esp,544)=ecx;
M32(esp,548)=eax;
eax=M32(esp,40);
eax=(esi+eax);
ecx=M32(esp,28);
M32(esp,552)=ecx;
M32(esp,556)=ebx;
ecx=M32(esp,24);
M32(esp,560)=ecx;
M32(esp,564)=eax;
eax=M32(esp,48);
M32(esp,568)=eax;
eax=M32(esp,4);
M32(esp,572)=eax;
eax=M32(esp,32);
M32(esp,576)=eax;
M32(esp,580)=0x0u;
eax=M32(esp,8);
M32(esp,584)=eax;
M32(esp,588)=0x0u;
eax=(esp+524);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c970u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48ab3b)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48b031;}
L48ab46:;
eax=M32(esp,12);
eax=(eax+edi*2);
ecx=M32(esp,24);
ecx=(ecx+edi*2);
edx=M32(esp,144);
M32(esp,460)=edx;
edx=M32(esp,60);
M32(esp,464)=edx;
edx=M32(esp,112);
M32(esp,468)=edx;
edx=M32(esp,52);
M32(esp,472)=edx;
M32(esp,476)=eax;
eax=M32(esp,48);
M32(esp,480)=eax;
eax=M32(esp,140);
eax=(eax+esi*2);
M32(esp,484)=eax;
eax=M32(esp,28);
M32(esp,488)=eax;
M32(esp,492)=ebx;
M32(esp,496)=ecx;
M32(esp,16)=esi;
eax=M32(esp,40);
eax=(eax+esi*2);
M32(esp,500)=eax;
eax=M32(esp,4);
M32(esp,504)=eax;
eax=M32(esp,32);
M32(esp,508)=eax;
M32(esp,512)=0x0u;
eax=M32(esp,8);
M32(esp,516)=eax;
M32(esp,520)=0x0u;
eax=(esp+460);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c6f0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48ac22)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48b031;}
L48ac2d:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x48ac38)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,88);
edi=M32(esp,136);
edx=M32(esp,92);
ebx=M32(esp,68);
eax=M32(esp,160);
if(((i32)(fa-fb)<0)){goto L48b004;}
L48ac63:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L48b004;}
L48ac6c:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,12)=eax;
eax=(edx+3);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,4)=eax;
eax=ebx;
eax=eax*edi;
edx=M32(esp,100);
esi=M32(esp,104);
edx=edx*esi;
edx=edx+eax;
eax=ecx;
ecx=ecx&0xfu;
eax=eax&0xfffffff0u;
eax=eax+edi;
ebx=M32(esp,44);
M32(esp,904)=ebx;
ebx=M32(esp,112);
M32(esp,908)=ebx;
ebx=M32(esp,92);
M32(esp,912)=ebx;
M32(esp,916)=edi;
M32(esp,920)=esi;
esi=M32(esp,68);
M32(esp,924)=esi;
esi=M32(esp,100);
M32(esp,928)=esi;
x0=v_q(M64(ebp,8));
M64(esp,936)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,944)=v_lo64(x0);
M32(esp,20)=edx;
M32(esp,952)=edx;
M32(esp,40)=ecx;
M32(esp,956)=ecx;
M32(esp,88)=eax;
M32(esp,960)=eax;
eax=M32(esp,12);
M32(esp,964)=eax;
ebx=M32(esp,28);
M32(esp,968)=ebx;
edi=M32(esp,32);
M32(esp,972)=edi;
M32(esp,976)=0x0u;
eax=M32(esp,188);
M32(esp,980)=eax;
eax=M32(ebp,28);
M32(esp,984)=eax;
eax=(esp+904);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47cc00u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48ad7b)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(esp,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48b031;}
L48ad8e:;
eax=ebx;
ecx=M32(esp,44);
eax=eax-ecx;
edx=ebx;
ebx=M32(esp,16);
eax=eax+ebx;
M32(esp,616)=ebx;
M32(esp,620)=ecx;
ecx=M32(esp,112);
M32(esp,624)=ecx;
ecx=M32(esp,92);
M32(esp,628)=ecx;
ecx=M32(esp,136);
M32(esp,632)=ecx;
ecx=M32(esp,104);
M32(esp,636)=ecx;
ecx=M32(esp,68);
M32(esp,640)=ecx;
ecx=M32(esp,100);
M32(esp,644)=ecx;
x0=v_q(M64(ebp,8));
M64(esp,648)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,656)=v_lo64(x0);
M32(esp,664)=eax;
eax=M32(esp,20);
M32(esp,668)=eax;
eax=M32(esp,40);
M32(esp,672)=eax;
eax=M32(esp,88);
M32(esp,676)=eax;
esi=edx;
M32(esp,680)=edx;
eax=M32(esp,12);
M32(esp,684)=eax;
M32(esp,688)=edi;
M32(esp,692)=0x0u;
eax=M32(esp,188);
M32(esp,696)=eax;
eax=M32(ebp,28);
M32(esp,700)=eax;
eax=(esp+616);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47e4c0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48ae8d)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48b031;}
L48ae98:;
ebx=ebx+ebx;
ebx=ebx-M32(esp,44);
eax=M32(esp,112);
M32(esp,704)=eax;
eax=M32(esp,92);
M32(esp,708)=eax;
eax=M32(esp,136);
M32(esp,712)=eax;
eax=M32(esp,104);
M32(esp,716)=eax;
eax=M32(esp,68);
M32(esp,720)=eax;
eax=M32(esp,100);
M32(esp,724)=eax;
x0=v_q(M64(ebp,8));
M64(esp,728)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,736)=v_lo64(x0);
M32(esp,744)=ebx;
M32(esp,748)=esi;
eax=M32(esp,20);
M32(esp,752)=eax;
eax=M32(esp,40);
M32(esp,756)=eax;
eax=M32(esp,88);
M32(esp,760)=eax;
eax=M32(esp,12);
M32(esp,764)=eax;
M32(esp,768)=edi;
M32(esp,772)=0x0u;
eax=M32(esp,188);
M32(esp,776)=eax;
eax=M32(ebp,28);
M32(esp,780)=eax;
eax=(esp+704);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47fe80u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48af7d)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48b031;}
L48af88:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x48af90)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esp,8)=0x0u;
ecx=0;
L48af9d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,8);
if(!((i8)fr==0)){goto L48afbd;}
L48afaa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48afbd;}
L48afae:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esi=ecx;
CP(0x48afb8)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ecx=esi;
esp=esp+0x8u;
L48afbd:;
eax=ecx;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L48afc7:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
edx=M32(esp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=edx;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=0xcu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=(ecx+ecx*2);
ecx=(edx+ecx*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2958d60u;
L48aff6:;
esp-=4;M32(esp,0)=0x0u;
CP(0x48affd)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L48b000:;
ecx=eax;
goto L48af9d;
L48b004:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,188);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2958c00u;
esp-=4;M32(esp,0)=0x2958d80u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48b022)g_esp=esp;eax=f_46f430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M32(esp,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48b056;}
L48b031:;
esi=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x48b03e)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
ecx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,8);
if(((i8)fr==0)){goto L48afaa;}
L48b051:;
goto L48afbd;
L48b056:;
ecx=0;
goto L48afbd;
}
u32 f_48b3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 cf=0;u32 sf=0;u32 of=0;
L48b3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x210u;
esp-=4;M32(esp,0)=0x48b404u;
eax=M32(esp,0);esp+=4;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48c675;}
L48b40f:;
M32(esp,196)=eax;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48c67e;}
L48b421:;
eax=M32(ecx,12);
M32(esp,56)=eax;
eax=(ecx+24);
edx=(esp+268);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esi=ecx;
CP(0x48b43d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=M32(esi,32);
M32(esp,44)=ecx;
eax=M32(ecx,32);
M32(esp,116)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=M32(ecx,36);
edx=eax;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,20)=edx;
edx=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
ebx=ecx;
{u32 n=30;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=(ecx+ecx);
esi=edx;
edx=edx^ebx;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx+edx;
eax=eax-M32(esp,20);
esi=esi|edi;
M32(esp,24)=esi;
M32(esp,132)=eax;
edx=(u32)((i32)eax>>31);
esi=M32(esp,268);
M32(esp,84)=esi;
{i32 d=(i32)M32(esp,24);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48b494);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esp,20);
ebx=ebx&eax;
ebx=ebx+edx;
{u32 a=edi;u32 r=~a;edi=r;}
edi=edi&ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
esi=(eax+ecx*2);
if(((i32)fa>(i32)fb)){esi=edi;}
eax=M32(esp,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=eax;}
edi=M32(esp,116);
esi=esi+edi;
edx=(ecx+edi);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,80)=ecx;
eax=(ecx+edi-0x1u);
ecx=0x0u;
M32(esp,228)=eax;
if(((i32)fr<=0)){ecx=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
M32(esp,148)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,44);
eax=M32(edx,0);
M32(esp,12)=eax;
eax=M32(edx,4);
M32(esp,24)=eax;
eax=M32(edx,8);
M32(esp,28)=eax;
eax=M32(edx,16);
M32(esp,128)=eax;
eax=M32(edx,20);
M32(esp,68)=eax;
eax=M32(edx,24);
M32(esp,164)=eax;
eax=M32(edx,40);
M32(esp,124)=eax;
M32(esp,8)=esi;
if(((i32)fr<=0)){ecx=esi;}
M32(esp,32)=ecx;
ecx=M32(ebp,24);
eax=M32(ecx,16);
M32(esp,96)=eax;
eax=M32(ecx,28);
M32(esp,136)=eax;
edi=M32(ebp,28);
eax=M32(edi,12);
M32(esp,296)=eax;
eax=(edi+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esp+276);
esp-=4;M32(esp,0)=eax;
CP(0x48b569)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_q(M64(ebp,16));
esp=esp+0xcu;
eax=M32(edi,32);
ecx=M32(eax,0);
M32(esp,204)=ecx;
edx=M32(eax,16);
ecx=M32(eax,20);
x0=(V){0,0,0,0};
{double a=v_g(x4),b=v_g(x0);da=a;db=b;}
M32(esp,180)=ecx;
ecx=(ecx+edx-0x1u);
M32(esp,224)=ecx;
x1=S_cvtsi2ss(x1,(i32)ecx);
ecx=M32(eax,4);
esi=M32(eax,8);
ebx=M32(eax,24);
M32(esp,260)=ebx;
ebx=M32(eax,32);
M32(esp,244)=ebx;
ebx=M32(eax,36);
eax=M32(eax,40);
M32(esp,64)=eax;
x6=v_d(M32(0x3990f10u,0));
x1=S_addss(x1,x6);
x1=S_cvtss2sd(x1,x1);
M32(esp,200)=edx;
x2=S_cvtsi2ss(x2,(i32)edx);
x2=S_addss(x2,x6);
x7=S_cvtss2sd(x7,x2);
x2=x1;
edx=M32(esp,268);
eax=M32(edi,16);
M32(esp,156)=eax;
eax=M32(edi,28);
if((da>db)){goto L48b606;}
L48b602:;
x2=x7;
L48b606:;
M32(esp,60)=eax;
M32(esp,152)=edx;
M32(esp,52)=ebx;
M32(esp,88)=esi;
x2=S_divsd(x2,x4);
x5=v_q(M64(0x39902e0u,0));
x2=S_addsd(x2,x5);
eax=S_tt(v_g(x2));
M32(esp,208)=eax;
x2=(V){0,0,0,0};
x2=S_cmpsd(x2,x4,1);
x3=x2;
x3=S_andpd(x3,x7);
x2=S_andnpd(x2,x1);
x2=S_orpd(x2,x3);
x2=S_divsd(x2,x4);
x2=S_addsd(x2,x5);
eax=S_tt(v_g(x2));
M32(esp,140)=eax;
x3=v_q(M64(ebp,8));
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
eax=M32(esp,204);
M32(esp,176)=ecx;
ecx=(eax+ecx-0x1u);
M32(esp,220)=ecx;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)ecx);
x2=(V){0,0,0,0};
x2=S_cvtsi2ss(x2,(i32)eax);
x1=S_addss(x1,x6);
x1=S_cvtss2sd(x1,x1);
x2=S_addss(x2,x6);
x4=S_cvtss2sd(x4,x2);
x2=x1;
if((da>db)){goto L48b6aa;}
L48b6a6:;
x2=x4;
L48b6aa:;
x2=S_divsd(x2,x3);
x2=S_addsd(x2,x5);
eax=S_tt(v_g(x2));
x0=S_cmpsd(x0,x3,1);
x2=x0;
x2=S_andpd(x2,x4);
x0=S_andnpd(x0,x1);
x0=S_orpd(x0,x2);
x0=S_divsd(x0,x3);
x0=S_addsd(x0,x5);
M32(esp,256)=eax;
eax=eax+0x2u;
ebx=M32(esp,24);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
esi=eax;
M32(esp,144)=eax;
eax=M32(esp,208);
eax=eax+0x2u;
ecx=M32(esp,68);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,232)=eax;
eax=S_tt(v_g(x0));
M32(esp,252)=eax;
edx=eax;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&eax;
M32(esp,72)=edx;
eax=M32(esp,12);
ecx=(ebx+eax);
M32(esp,108)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,40)=(u8)eax;
esi=(ebx+ebx);
ecx=esi;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
M32(esp,112)=esi;
if(((i32)fr>0)){edx=esi;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx-0x1u);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edx=(ebx+ebx-0x1u);
M32(esp,104)=edx;
if(((i32)fr>0)){edx=eax;}
esi=eax;
{u32 a=esi;u32 r=~a;esi=r;}
esi=(esi+ebx*2);
ecx=esi;
edi=0x0u;
if(((i32)fr>0)){ecx=edi;}
edi=0;
M32(esp,44)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,104);}
if(((i32)fa>(i32)fb)){esi=edi;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
edx=(ebx-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
ecx=M32(esp,144);
{u32 a=ecx,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,12);
ebx=(ebx+edi-0x1u);
M32(esp,104)=ebx;
if(((i32)fa<(i32)fb)){ebx=ecx;}
edi=ebx;
ebx=ecx;
ecx=M32(esp,12);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
M32(esp,48)=edi;
edi=M32(esp,108);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,16)=(((i32)fa<=(i32)fb)?1:0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=ecx;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,16));
M8(esp,16)=(u8)ecx;
ecx=M32(esp,44);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,44)=edx;
if(((i32)fa<=(i32)fb)){esi=edx;}
ecx=edi;
edi=M32(esp,252);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,104);
if(((i32)fa>(i32)fb)){ecx=edi;}
edi=ecx;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&ecx;
ecx=ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=ecx;}
esi=esi+ebx;
{u8 a=M8(esp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,48);
ecx=edx;
if((fa!=fb)){ecx=eax;}
ebx=edi;
if((fa!=fb)){ebx=esi;}
{u8 a=M8(esp,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
if((fa==fb)){esi=edi;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,100)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ebx;}
M32(esp,120)=esi;
eax=M32(esp,140);
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&eax;
M32(esp,40)=esi;
ecx=M32(esp,128);
edx=M32(esp,68);
eax=(edx+ecx);
M32(esp,168)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=ecx,b=M32(esp,232);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,48)=(u8)ecx;
esi=(edx+edx);
eax=esi;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
M32(esp,236)=esi;
if(((i32)fr>0)){ecx=esi;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx-0x1u);
if(((i32)fa<=(i32)fb)){ecx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+edx-0x1u);
M32(esp,16)=esi;
if(((i32)fr>0)){esi=ecx;}
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
ebx=(eax+edx*2);
eax=ebx;
edi=0x0u;
if(((i32)fr>0)){eax=edi;}
edi=0;
M32(esp,76)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=M32(esp,16);}
if(((i32)fa>(i32)fb)){ebx=edi;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
eax=(edx-0x1u);
M32(esp,264)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
esi=M32(esp,232);
edi=M32(esp,168);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,128);
eax=M32(esp,68);
eax=(eax+edx-0x1u);
M32(esp,240)=eax;
eax=M32(esp,240);
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
M32(esp,16)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(eax>>8));
M8(esp,36)=(u8)eax;
eax=M32(esp,76);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
eax=M32(esp,264);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
eax=M32(esp,140);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,240);
if(((i32)fa>(i32)fb)){edi=eax;}
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=0x0u;
if(((i32)fr<0)){ecx=esi;}
ecx=ecx+edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ebx=esi;}
ebx=ebx+edx;
{u8 a=M8(esp,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,16);
edx=esi;
if((fa!=fb)){edx=ecx;}
edi=eax;
if((fa!=fb)){edi=ebx;}
{u8 a=M8(esp,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
if((fa==fb)){ebx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,48)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edi;}
M32(esp,16)=ebx;
{u32 a=M32(esp,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,32);
if(((i32)fa>(i32)fb)){ebx=M32(esp,8);}
ecx=M32(esp,176);
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
if(((i32)fa<(i32)fb)){eax=ecx;}
edx=(ecx-0x1u);
edx=edx&0xfffffff0u;
edx=edx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ecx;}
ecx=M32(esp,180);
edi=(ecx-0x1u);
edi=edi&0xfffffffcu;
eax=(ecx-0x4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4u;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,36)=eax;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48ba15;}
L48ba0a:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L48baeb;}
L48ba15:;
eax=M32(ebp,28);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48bbb8;}
L48ba22:;
eax=M32(ebp,28);
eax=M32(eax,0);
esi=M32(ebp,28);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(ebp,28);
if(!((i32)fr==0)){goto L48bbb8;}
L48ba36:;
eax=M32(ebp,28);
eax=M32(eax,32);
ecx=M32(esp,200);
esi=M32(esp,36);
ecx=(ecx+esi-0x4u);
esi=M32(ebp,28);
M32(esi,4)=0x0u;
esi=M32(ebp,28);
M32(esi,0)=0x0u;
esi=M32(ebp,28);
M32(esi,12)=0x0u;
esi=M32(ebp,28);
M32(esi,8)=0x0u;
esi=M32(ebp,28);
M32(esi,24)=0x10801u;
esi=M32(ebp,28);
M32(esi,28)=0x3u;
esi=M32(esp,204);
M32(eax,0)=esi;
M32(eax,4)=edx;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
eax=M32(ebp,28);
eax=M32(eax,32);
M32(eax,16)=ecx;
ecx=edi;
ecx=ecx-M32(esp,36);
ecx=ecx+0x8u;
M32(eax,20)=ecx;
ecx=M32(ebp,24);
M32(eax,24)=edx;
M32(eax,28)=0x0u;
eax=M32(ebp,28);
eax=M32(eax,32);
x0=MV(0x3993c90u,0);
MV(eax,32)=x0;
eax=M32(ebp,28);
M32(eax,20)=0x0u;
M32(eax,16)=0x0u;
goto L48bbb8;
L48baeb:;
eax=M32(esp,100);
eax=eax-M32(esp,120);
ecx=M32(ebp,24);
ecx=M32(ecx,32);
M32(esp,32)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,48);
ecx=ecx-M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,8)=ecx;
ecx=M32(ebp,24);
M32(ecx,4)=0x0u;
ecx=M32(ebp,24);
M32(ecx,0)=0x0u;
ecx=M32(ebp,24);
M32(ecx,12)=0x0u;
ecx=M32(ebp,24);
M32(ecx,8)=0x0u;
ecx=M32(ebp,24);
M32(ecx,24)=0x10801u;
ecx=M32(ebp,24);
M32(ecx,28)=0x3u;
ecx=M32(esp,32);
esi=M32(esp,120);
M32(ecx,0)=esi;
M32(ecx,4)=eax;
M32(ecx,8)=0x1u;
M32(ecx,12)=0x0u;
ecx=M32(ebp,24);
ecx=M32(ecx,32);
esi=M32(esp,16);
M32(ecx,16)=esi;
esi=M32(esp,8);
M32(ecx,20)=esi;
M32(ecx,24)=eax;
M32(ecx,28)=0x0u;
ecx=M32(ebp,24);
eax=M32(ecx,32);
M32(eax,32)=ebx;
M32(eax,36)=0x1u;
M32(eax,40)=0x1u;
M32(eax,44)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
eax=M32(ebp,28);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48ba22;}
L48bbb8:;
M32(esp,32)=ebx;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48bbc6;}
L48bbc2:;
ebx=0;
goto L48bbd1;
L48bbc6:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(ebp,28);
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L48bbd1:;
M32(esp,8)=0x0u;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x0u;
esi=eax;
eax=M32(esp,84);
if((fa==fb)){goto L48bbf8;}
L48bbea:;
{u8 b=(u8)ecx,a=(u8)ebx;u8 r=a|b;ebx=(ebx&0xffffff00u)|(u8)(r);fr=r;}
ebx=0x0u;
if(((i8)fr==0)){goto L48bc11;}
L48bbf3:;
goto L48d62e;
L48bbf8:;
eax=M32(esi,0);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)ecx,a=(u8)ebx;u8 r=a|b;ebx=(ebx&0xffffff00u)|(u8)(r);fr=r;}
ebx=0x0u;
if(!((i8)fr==0)){goto L48d62e;}
L48bc11:;
M32(esp,284)=edx;
MV(esp,480)=x7;
MV(esp,496)=x4;
edx=M32(esp,180);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,160)=(((i32)fa<(i32)fb)?1:0);
ecx=0;
{u32 a=eax,b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,8)=ecx;
eax=0;
{u32 a=M32(esp,136),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,216)=eax;
eax=0;
{u32 a=M32(esp,152),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,188)=eax;
eax=0;
{u32 a=M32(esp,60),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,212)=eax;
ecx=0;
eax=M32(esp,100);
{u32 a=eax,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
esi=ecx;
eax=M32(esp,24);
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
M32(esp,76)=eax;
ecx=0;
eax=M32(esp,48);
{u32 a=eax,b=M32(esp,168);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,92)=ecx;
eax=M32(esp,68);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,192)=eax;
ebx=0;
eax=M32(esp,148);
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
eax=M32(esp,80);
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x200u;
M32(esp,148)=eax;
eax=M32(esp,176);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x800u;
M32(esp,184)=eax;
ecx=M32(esp,200);
eax=(edi+ecx+4);
edi=edi+ecx;
M32(esp,280)=edi;
ecx=ecx+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esp,160));
eax=(u8)eax;
x0=v_d(eax);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)esi;(V)t;});
x2=v_d(ebx);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(esp,92);(V)t;});
x3=v_d(M32(esp,212));
ecx=M32(esp,244);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
esi=M32(esp,52);
edx=esi;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(esp,276)=edx;
ecx=(ecx&0xffffff00u)|(u8)(((((i32)fr==0)||((i32)fr<0)!=((i32)((fa^fr)&(fb^fr))<0))?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,160)=(u8)ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x4000u;
ecx=0;
eax=M32(esp,28);
{u32 a=M32(esp,80),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=M32(esp,124),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=edx,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x4=v_d(M32(esp,216));
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)ecx;(V)t;});
ecx=0;
{u32 a=M32(esp,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=v_d(ecx);
x5=v_d(ebx);
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)M8(esp,188);(V)t;});
eax=M8(esp,160);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x6=MV(0x2958f30u,0);
x6=S_blendvpd(x6,MV(0x2958f20u,0),x0);
x1=S_psllq(x1,0x3full);
x7=MV(0x2958f60u,0);
x0=x1;
x7=S_blendvpd(x7,MV(0x2958f50u,0),x0);
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x0=S_pshufd(x0,x3,245);
x0=S_pandn(x0,MV(0x2958490u,0));
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x1=S_pshufd(x1,x4,245);
x1=S_pandn(x1,MV(0x29584a0u,0));
x5=S_psllq(x5,0x3full);
x5=S_psrad(x5,0x1full);
x3=S_pshufd(x3,x5,245);
x3=S_pandn(x3,MV(0x29584c0u,0));
x1=S_por(x1,x0);
x3=S_por(x3,x7);
x3=S_por(x3,x1);
x0=S_pshufd(x0,x3,78);
x0=S_por(x0,x3);
eax=x0[0];
eax=eax|M32(esp,8);
eax=eax|M32(esp,76);
eax=eax|M32(esp,192);
eax=eax|M32(esp,148);
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x1=S_pshufd(x1,x2,245);
x1=S_pandn(x1,MV(0x2958f40u,0));
x1=S_por(x1,x6);
eax=eax|M32(esp,184);
eax=eax|esi;
ecx=x0[1];
x0=S_pshufd(x0,x1,78);
x0=S_por(x0,x1);
esi=x0[0];
esi=esi|eax;
eax=x0[1];
eax=eax|ecx;
eax=eax|0x80000000u;
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
eax=eax|0x20u;
{u32 a=esi;if(a){ecx=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
eax=M32(esp,204);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,272)=eax;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L48c6cd;}
L48bee7:;
eax=M32(esp,68);
{i64 r=(i64)(i32)eax*(i32)M32(esp,24);eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=edx;
M32(esp,84)=edx;
ebx=M32(esp,88);
ecx=ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,136)=ecx;
M32(esp,8)=eax;
esi=eax;
esi=esi*ecx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,16)=eax;
ecx=edx;
ecx=ecx+esi;
edi=edi*ebx;
esi=edi;
edi=ebx;
eax=M32(esp,180);
{i64 r=(i64)(i32)eax*(i32)M32(esp,176);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,48)=edx;
esi=esi+ecx;
M32(esp,36)=esi;
ecx=eax;
M32(esp,80)=eax;
esi=M32(esp,52);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,76)=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,60)=esi;
ecx=ecx*esi;
edx=edx+ecx;
esi=M32(esp,52);
ebx=ebx*esi;
ebx=ebx+edx;
M32(esp,100)=ebx;
ebx=edi;
eax=edi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,24);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^eax;
ecx=ecx^eax;
M32(esp,32)=0x0u;
eax=0x7fffffffu;
M32(esp,224)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,220)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,28)=(cf?1:0);
eax=M32(esp,164);
{i64 r=(i64)(i32)eax*(i32)M32(esp,68);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,192)=eax;
ecx=0x7fffffffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,188)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,64)=(cf?1:0);
{u32 a=ecx,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x7fffffffu;
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,84),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,124)=((sf!=of)?1:0);
edx=M32(esp,136);
eax=edx;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^edx;
eax=eax^edx;
M32(esp,184)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,216)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,136)=(cf?1:0);
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,36),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,152)=((sf!=of)?1:0);
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)M32(esp,176);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,160)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,212)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,148)=(cf?1:0);
eax=M32(esp,260);
{i64 r=(i64)(i32)eax*(i32)M32(esp,180);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,92)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,172)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,120)=eax;
{u32 a=edi,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,48),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,228)=((sf!=of)?1:0);
ecx=M32(esp,60);
edx=esi;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
eax=eax^ecx;
edx=edx^ecx;
M32(esp,52)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
M32(esp,60)=eax;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
esi=(u8)ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,100),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
ecx=M8(esp,64);
x1=v_d(ecx);
ecx=(ecx&0xffffff00u)|(u8)(((sf!=of)?1:0));
ecx=(u8)ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(esp,96);
edi=edi&0x2u;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=M32(esp,156);
edx=edx&0x2u;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=0;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,296),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)eax;(V)t;});
x0=v_d(ebx);
eax=M8(esp,136);
x2=v_d(eax);
eax=M8(esp,152);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
eax=M8(esp,148);
x3=v_d(eax);
eax=M8(esp,228);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
eax=M8(esp,124);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
esi=esi|M32(esp,120);
esi=esi|ecx;
esi=esi|edi;
esi=esi|edx;
x0=S_psllq(x0,0x3full);
x4=MV(0x29579f0u,0);
x4=S_blendvpd(x4,MV(0x2958500u,0),x0);
eax=M8(esp,28);
esi=esi|eax;
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x0=S_pshufd(x0,x2,245);
x0=S_pand(x0,MV(0x29584d0u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x2=S_pshufd(x2,x3,245);
x2=S_pand(x2,MV(0x29584e0u,0));
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pand(x1,MV(0x29584f0u,0));
x1=S_por(x1,x2);
x4=S_orpd(x4,x0);
x4=S_orpd(x4,x1);
x0=S_pshufd(x0,x4,78);
x0=S_por(x0,x4);
eax=x0[1];
ecx=x0[0];
esi=esi|ecx;
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
eax=eax+0x20u;
{u32 a=esi;if(a){ecx=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L48c6f0;}
L48c223:;
eax=M32(esp,208);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x2u;
if(((i32)fa<(i32)fb)){edi=eax;}
edi=edi+0xfffffffeu;
ecx=M32(esp,140);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=ecx;}
edx=eax;
edx=edx-ecx;
M32(esp,324)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx&0xfffffffcu;
edx=edx+ecx;
esi=(eax-0x2u);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,308)=esi;
M32(esp,316)=edx;
if(((i32)fa>(i32)fb)){esi=edx;}
esi=esi+0x4u;
eax=M32(esp,232);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(esp,256);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xeu;
if(((i32)fa<(i32)fb)){ebx=eax;}
ebx=ebx+0xfffffff2u;
ecx=M32(esp,252);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=ecx;}
edx=eax;
edx=edx-ecx;
M32(esp,320)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx&0xfffffff0u;
edx=edx+ecx;
eax=eax+0xfffffff2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,312)=eax;
ecx=eax;
M32(esp,172)=edx;
if(((i32)fa>(i32)fb)){ecx=edx;}
ecx=ecx+0x10u;
eax=M32(esp,144);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(esp,304)=ecx;
eax=ecx;
M32(esp,64)=ebx;
eax=eax-ebx;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
M32(esp,92)=eax;
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(esp,60)=edi;
esi=esi-edi;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xffffffffu;
if(((i32)fa>(i32)fb)){ebx=esi;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(ecx*4+4);
M32(esp,52)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
M32(esp,8)=eax;
eax=M32(esp,52);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 t=(esp+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx*ebx;
ecx=ecx+edx;
edx=0x7fffffffu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esp+32),c=(ca<cb)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;cf=((u64)a<(u64)b+c);}
if(cf){goto L48c694;}
L48c33f:;
{u32 b=0x7u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr==0)){goto L48c694;}
L48c348:;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x48c353)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
ecx=eax;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,88);
if(((i32)fr==0)){goto L48c72a;}
L48c368:;
eax=M32(esp,128);
ecx=M32(esp,40);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if(((i32)fa>=(i32)fb)){edx=ecx;}
eax=M32(esp,232);
esi=(eax+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if(((i32)fa<(i32)fb)){ecx=esi;}
M32(esp,96)=ecx;
ecx=M32(esp,168);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,300)=esi;
if(((i32)fa<(i32)fb)){edx=esi;}
M32(esp,156)=edx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,248)=edx;
ecx=edi;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(edi+edi);
eax=ebx;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
ecx=ecx&M32(esp,20);
esi=ebx;
esi=esi|edx;
eax=M32(esp,132);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48c3da);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx+edx;
edx=M32(esp,248);
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx&ecx;
ecx=edx;
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=M32(esp,96);
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_q(M64(ebp,16));
x4=v_q(M64(0x39902e0u,0));
x5=v_d(M32(0x3990f10u,0));
x6=MV(esp,496);
x7=MV(esp,480);
M32(esp,16)=ebx;
M32(esp,248)=edx;
M32(esp,292)=ecx;
if(((i32)fa>=(i32)fb)){goto L48c73f;}
L48c434:;
esi=M32(esp,116);
eax=(edi+esi);
M32(esp,20)=eax;
eax=(ebx+ecx);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
edx=(edi-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
eax=eax+esi;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edi=(edi+esi-0x1u);
if(((i32)fr>0)){edi=ecx;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edi=eax;}
ecx=M32(esp,68);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,36)=edx;
ebx=ecx;
{u32 n=30;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=M32(esp,236);
ecx=edx;
ecx=ecx^ebx;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx+ecx;
M32(esp,100)=ebx;
edx=edx|M32(esp,36);
M32(esp,132)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=eax;}
ecx=M32(esp,24);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(esp,112);
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,52)=ecx;
eax=M32(esp,40);
eax=eax-M32(esp,60);
ebx=M32(esp,92);
ecx=(ebx+1);
eax=eax*ecx;
{u32 t=(esp+36);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
ecx=M32(esp,112);
ecx=ecx|edx;
M32(esp,8)=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
M32(esp,32)=edx;
edi=edi-esi;
M32(esp,76)=edi;
eax=eax+M32(esp,72);
eax=eax-M32(esp,64);
ecx=M32(esp,28);
eax=(ecx+eax*4);
M32(esp,48)=eax;
edi=M32(esp,12);
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,84)=eax;
eax=M32(esp,144);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,80)=eax;
eax=(ebx*4+4);
M32(esp,124)=eax;
eax=M32(esp,40);
goto L48c547;
L48c530:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,124);
{u32 t=(esp+48),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48c74f;}
L48c547:;
{u32 a=eax,b=M32(esp,168);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,240);
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esp,40)=eax;
eax=eax-M32(esp,128);
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,132);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48c56b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esp,80);
{u32 a=M32(esp,72),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L48c530;}
L48c57c:;
esi=esi&M32(esp,100);
esi=esi+edx;
esi=esi&M32(esp,36);
edx=M32(esp,128);
edi=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
eax=esi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,236);
{u32 a=M32(esp,68),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
ecx=M32(esp,264);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edx;
ecx=M32(esp,40);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
{u32 a=M32(esp,168),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
edi=edi-edx;
edi=edi*M32(esp,164);
edi=edi+M32(esp,76);
M32(esp,20)=edi;
esi=M32(esp,48);
ebx=M32(esp,72);
goto L48c631;
L48c5f0:;
eax=eax+edi;
ecx=M32(esp,108);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,104);
if(((i32)fa<(i32)fb)){edx=ebx;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx-edi;
edx=edx*M32(esp,88);
edx=edx+M32(esp,20);
eax=M32(esp,56);
eax=M8(eax+edx,0);
M32(esi,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
{u32 a=M32(esp,80),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48c530;}
L48c631:;
eax=M32(esp,84);
eax=eax+ebx;
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48c63f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,52);
edi=edi+edx;
edi=edi&M32(esp,32);
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,112);
{u32 a=M32(esp,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edi;}
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L48c666;}
L48c662:;
eax=M32(esp,44);
L48c666:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,12);
if(!((i32)fr<0)){goto L48c5f0;}
L48c66e:;
eax=0;
goto L48c5f0;
L48c675:;
ebx=0;
esp-=4;M32(esp,0)=0x2958f80u;
goto L48c685;
L48c67e:;
ebx=0;
esp-=4;M32(esp,0)=0x2958fa0u;
L48c685:;
esp-=4;M32(esp,0)=0x0u;
CP(0x48c68c)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L48c736;
L48c694:;
ecx=M32(esp,92);
eax=(ecx+1);
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ebx;}
ecx=(esi+1);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=ebx;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29590c0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48c6c8)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L48c736;
L48c6cd:;
eax=M32(esp,196);
eax=eax+M32(ecx*4+0x48d99cu,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L48c6f0:;
edx=M32(esp,36);
ebx=M32(esp,16);
edi=M32(esp,84);
esi=M32(esp,52);
eax=M32(esp,196);
eax=eax+M32(ecx*4+0x48d9e8u,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L48c72a:;
ebx=0;
esp-=4;M32(esp,0)=0x0u;
CP(0x48c733)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L48c736:;
M32(esp,8)=eax;
goto L48d62e;
L48c73f:;
eax=M32(esp,144);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,80)=eax;
edi=M32(esp,12);
L48c74f:;
edx=M32(esp,96);
eax=M32(esp,72);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if(((i32)fa>=(i32)fb)){esi=edi;}
eax=M32(esp,108);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=esi;
if(((i32)fa>=(i32)fb)){ebx=eax;}
eax=M32(esp,144);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,80);
if(((i32)fa<(i32)fb)){ebx=ecx;}
M32(esp,36)=ebx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
M32(esp,40)=esi;
eax=M32(esp,164);
eax=eax*M32(esp,128);
M32(esp,288)=eax;
{u32 a=edx,b=M32(esp,156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L48ccf8;}
L48c7a9:;
ebx=M32(esp,88);
edi=M32(esp,116);
ecx=(ebx+edi);
eax=M32(esp,16);
edx=M32(esp,292);
edx=edx+eax;
eax=M32(esp,248);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
eax=(ebx-0x1u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=esi;}
edx=edx+edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ebx+edi-0x1u);
if(((i32)fr>0)){eax=esi;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){eax=edx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=edx;}
edx=ebx;
edx=edx*M32(esp,12);
ecx=M32(esp,288);
ecx=ecx+edi;
ecx=ecx+edx;
M32(esp,20)=ecx;
edx=eax;
edi=eax;
edx=edx-ecx;
M32(esp,228)=edx;
edx=M32(esp,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,32)=ecx;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=M32(esp,112);
eax=esi;
eax=eax^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+eax;
M32(esp,52)=edx;
esi=esi|ecx;
M32(esp,8)=esi;
edx=M32(esp,36);
eax=M32(esp,40);
edx=edx-eax;
M32(esp,192)=edx;
ecx=eax;
eax=(edx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,188)=eax;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(esp,84)=((fa>fb)?1:0);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,196)=((fa==fb)?1:0);
eax=ecx;
eax=eax-M32(esp,12);
ecx=(eax+4);
ecx=ecx*ebx;
ecx=ecx+edi;
esi=M32(esp,96);
esi=esi-M32(esp,128);
esi=esi*M32(esp,164);
ecx=ecx+esi;
M32(esp,132)=ecx;
esi=esi+edi;
ecx=edi;
eax=eax*ebx;
ebx=eax;
ebx=ebx+esi;
esi=M32(esp,164);
edi=M32(esp,96);
edi=edi*esi;
edi=edi+ecx;
edi=edi-M32(esp,20);
eax=M32(esp,96);
eax=eax-M32(esp,60);
ecx=M32(esp,92);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,224)=ecx;
eax=eax*ecx;
ecx=M32(esp,40);
ecx=(ecx*4);
ecx=(ecx+eax*4);
M32(esp,120)=ecx;
ecx=M32(esp,64);
edx=(ecx*4);
{u32 t=(esp+120),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(eax*4);
ecx=ecx-edx;
M32(esp,152)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,196));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(esp,84));
M8(esp,196)=(u8)ecx;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
ecx=M32(esp,192);
ecx=ecx&0xfffffffcu;
M32(esp,184)=ecx;
ecx=M32(esp,72);
ecx=ecx+eax;
ecx=ecx-M32(esp,64);
edx=M32(esp,28);
ecx=(edx+ecx*4);
M32(esp,124)=ecx;
ecx=M32(esp,12);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,84)=ecx;
{u32 t=(esp+120),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,132);
ecx=ecx-M32(esp,116);
ecx=ecx+M32(esp,56);
M32(esp,132)=ecx;
ebx=ebx-M32(esp,116);
ebx=ebx+M32(esp,56);
ecx=M32(esp,188);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,216)=ecx;
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,212)=ecx;
edi=edi+M32(esp,56);
M32(esp,148)=edi;
{u32 t=(esp+152),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+M32(esp,36);
eax=eax-M32(esp,64);
eax=(edx+eax*4);
M32(esp,136)=eax;
ecx=M32(esp,96);
eax=M32(esp,40);
edx=M32(esp,184);
eax=(eax+edx);
M32(esp,160)=eax;
eax=M32(esp,92);
eax=(eax*4+4);
M32(esp,220)=eax;
eax=M32(esp,144);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=eax;
eax=M32(esp,124);
goto L48ca3c;
L48c9f0:;
ecx=M32(esp,96);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,124);
edx=M32(esp,220);
eax=eax+edx;
{u32 t=(esp+120),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,164);
{u32 t=(esp+132),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,100);
ebx=ebx+esi;
{u32 t=(esp+148),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+152),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+136),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=M32(esp,156);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48ccf8;}
L48ca3c:;
M32(esp,100)=ebx;
M32(esp,96)=ecx;
ecx=ecx*esi;
ecx=ecx+M32(esp,228);
M32(esp,20)=ecx;
M32(esp,124)=eax;
esi=eax;
eax=M32(esp,72);
ecx=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,108);
if(((i32)fa<(i32)fb)){goto L48cc1b;}
L48ca6c:;

L48ca70:;
edi=M32(esp,36);
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L48cbc2;}
L48ca7e:;
eax=M32(esp,96);
eax=eax-M32(esp,60);
eax=eax*M32(esp,224);
eax=eax-M32(esp,64);
ecx=M32(esp,40);
{u8 a=M8(esp,196),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48cb4d;}
L48caa4:;
M32(esp,76)=eax;
{u32 a=M32(esp,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48ccdf;}
L48cab6:;
edx=0;
esi=M32(esp,212);
ecx=0;
eax=M32(esp,120);


L48cad0:;
edi=M32(esp,100);
x0=S_pmovzxbd(x0,v_d(M32(edi+edx*4,0)));
MV(eax+ecx*4,0)=x0;
edi=M32(esp,132);
x0=S_pmovzxbd(x0,v_d(M32(edi+edx*4,0)));
MV(eax+ecx*4,16)=x0;
ecx=ecx+0x8u;
edx=edx+M32(esp,16);
{u32 b=0x2u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L48cad0;}
L48cafe:;
{u8 a=M8(esp,216),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edi=M32(esp,36);
if(((i8)fr==0)){goto L48cb32;}
L48cb0c:;
ecx=ecx+M32(esp,40);
edx=ecx;
edx=edx*M32(esp,88);
edx=edx+M32(esp,20);
esi=M32(esp,56);
x0=S_pmovzxbd(x0,v_d(M32(esi+edx,0)));
ecx=ecx+M32(esp,76);
edx=M32(esp,28);
MV(edx+ecx*4,0)=x0;
L48cb32:;
ecx=M32(esp,160);
eax=M32(esp,184);
{u32 a=M32(esp,192),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,76);
if((fa==fb)){goto L48cbc2;}
L48cb4d:;
edx=edi;
edx=edx-ecx;
esi=(ecx+1);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L48cb75;}
L48cb59:;
eax=eax+ecx;
ecx=ecx*M32(esp,88);
ecx=ecx+M32(esp,20);
edx=M32(esp,56);
ecx=M8(edx+ecx,0);
edx=M32(esp,28);
M32(edx+eax*4,0)=ecx;
ecx=esi;
L48cb75:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,152);
if((fa==fb)){goto L48cbc2;}
L48cb84:;
esi=M32(esp,88);
edx=esi;
edx=edx*ecx;
M32(esp,76)=edx;
edx=(ecx+1);
edx=edx*esi;
esi=M32(esp,148);

L48cba0:;
edi=M32(esp,76);
edi=M8(esi+edi,0);
M32(eax+ecx*4,0)=edi;
edi=M8(esi+edx,0);
M32(eax+ecx*4,4)=edi;
edi=M32(esp,36);
ecx=ecx+0x2u;
esi=esi+M32(esp,16);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48cba0;}
L48cbc2:;
{u32 a=edi,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,12);
if(((i32)fa>=(i32)fb)){goto L48c9f0;}
L48cbd0:;
ecx=M32(esp,136);
esi=M32(esp,36);
goto L48cc90;
L48cbe0:;
eax=eax+edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,104);
if(((i32)fa<(i32)fb)){edx=ecx;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx*M32(esp,88);
edx=edx+M32(esp,20);
eax=M32(esp,56);
eax=M8(eax+edx,0);
M32(esi,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x4u;
{u32 a=M32(esp,40),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48ca70;}
L48cc1b:;
eax=M32(esp,84);
eax=eax+ecx;
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48cc29);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,52);
edi=edi+edx;
edi=edi&M32(esp,32);
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,112);
{u32 a=M32(esp,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edi;}
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L48cc50;}
L48cc4c:;
eax=M32(esp,44);
L48cc50:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,12);
if(!((i32)fr<0)){goto L48cbe0;}
L48cc58:;
eax=0;
goto L48cbe0;
L48cc60:;
edi=M32(esp,12);
edx=edx+edi;
ebx=M32(esp,108);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
edx=edx*M32(esp,88);
edx=edx+M32(esp,20);
eax=M32(esp,56);
eax=M8(eax+edx,0);
M32(ecx,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
{u32 a=M32(esp,48),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48c9f0;}
L48cc90:;
eax=M32(esp,84);
eax=eax+esi;
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48cc9e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,52);
edi=edi+edx;
edi=edi&M32(esp,32);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,104);
if(((i32)fa>(i32)fb)){eax=esi;}
edx=M32(esp,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,112);
{u32 a=M32(esp,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
{u32 a=M32(esp,44),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L48ccd7;}
L48ccd3:;
edx=M32(esp,44);
L48ccd7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L48cc60;}
L48ccdb:;
edx=0;
goto L48cc60;
L48ccdf:;
ecx=0;
{u8 a=M8(esp,216),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edi=M32(esp,36);
if(!((i8)fr==0)){goto L48cb0c;}
L48ccf3:;
goto L48cb32;
L48ccf8:;
ebx=M32(esp,156);
{u32 a=ebx,b=M32(esp,300);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if(((i32)fa>=(i32)fb)){goto L48cf85;}
L48cd10:;
eax=eax+M32(esp,292);
edx=M32(esp,88);
esi=M32(esp,116);
ecx=(edx+esi);
M32(esp,20)=ecx;
ecx=M32(esp,248);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(edx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
eax=eax+esi;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx+esi-0x1u);
edx=0x0u;
if(((i32)fa>(i32)fb)){ecx=edx;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
edx=M32(esp,68);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
M32(esp,16)=esi;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=M32(esp,236);
esi=esi^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+esi;
M32(esp,76)=edx;
edx=M32(esp,236);
edx=edx|M32(esp,16);
M32(esp,100)=edx;
{u32 a=M32(esp,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(esp,24);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,32)=edx;
esi=eax;
{u32 n=30;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=M32(esp,112);
eax=edx;
eax=eax^esi;
{u32 a=esi;u32 r=~a;esi=r;}
esi=esi+eax;
M32(esp,52)=esi;
eax=M32(esp,288);
eax=eax+M32(esp,116);
ecx=ecx-eax;
M32(esp,36)=ecx;
eax=ebx;
eax=eax-M32(esp,60);
esi=M32(esp,92);
ecx=(esi+1);
eax=eax*ecx;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
ecx=edx;
edx=M32(esp,32);
ecx=ecx|edx;
M32(esp,8)=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
M32(esp,32)=edx;
eax=eax+M32(esp,72);
eax=eax-M32(esp,64);
ecx=M32(esp,28);
eax=(ecx+eax*4);
M32(esp,48)=eax;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(esp,84)=edi;
eax=M32(esp,144);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
eax=(esi*4+4);
M32(esp,132)=eax;
goto L48ce52;
L48ce30:;
ecx=M32(esp,156);
ebx=(ecx+1);
edx=M32(esp,132);
{u32 t=(esp+48),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=M32(esp,232);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48cf85;}
L48ce52:;
{u32 a=M32(esp,168),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,240);
if(((i32)fa>(i32)fb)){ecx=ebx;}
M32(esp,156)=ebx;
eax=ebx;
eax=eax-M32(esp,128);
ebx=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax-ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,100);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48ce7b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esp,80);
{u32 a=M32(esp,72),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L48ce30;}
L48ce8d:;
ebx=ebx&M32(esp,76);
ebx=ebx+edx;
ebx=ebx&M32(esp,16);
eax=M32(esp,128);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
esi=ebx;
{u32 a=esi;u32 r=~a;esi=r;}
esi=esi+M32(esp,236);
{u32 a=M32(esp,68),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ebx;}
edx=M32(esp,264);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){esi=edx;}
esi=esi+eax;
eax=M32(esp,156);
{u32 a=M32(esp,168),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ecx;}
esi=esi*M32(esp,164);
esi=esi+M32(esp,36);
M32(esp,20)=esi;
ecx=M32(esp,48);
ebx=M32(esp,72);
goto L48cf41;
L48cf00:;
eax=eax+edi;
esi=M32(esp,108);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,104);
if(((i32)fa<(i32)fb)){edx=ebx;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx-edi;
edx=edx*M32(esp,88);
edx=edx+M32(esp,20);
eax=M32(esp,56);
eax=M8(eax+edx,0);
M32(ecx,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x4u;
{u32 a=M32(esp,40),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48ce30;}
L48cf41:;
eax=M32(esp,84);
eax=eax+ebx;
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48cf4f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,52);
edi=edi+edx;
edi=edi&M32(esp,32);
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,112);
{u32 a=M32(esp,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edi;}
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L48cf76;}
L48cf72:;
eax=M32(esp,44);
L48cf76:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,12);
if(!((i32)fr<0)){goto L48cf00;}
L48cf7e:;
eax=0;
goto L48cf00;
L48cf85:;
eax=M32(esp,80);
{u32 a=M32(esp,72),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,68);
if(((i32)fa>=(i32)fb)){goto L48d0d6;}
L48cf97:;
ecx=M32(esp,64);
edi=M32(esp,304);
ecx=ecx-edi;
M32(esp,32)=ecx;
eax=M32(esp,92);
esi=(eax+1);
ecx=0x2u;
ecx=ecx-M32(esp,60);
ecx=ecx*esi;
ebx=M32(esp,72);
ecx=ecx+ebx;
eax=ecx;
eax=eax-edi;
M32(esp,12)=eax;
eax=0x1u;
eax=eax-M32(esp,60);
M32(esp,52)=esi;
eax=eax*esi;
eax=eax+ebx;
ebx=eax;
ebx=ebx-edi;
esi=M32(esp,64);
ecx=ecx-esi;
M32(esp,44)=ecx;
eax=eax-esi;
ecx=edx;
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=M32(esp,92);
esi=(esi*8+8);
M32(esp,112)=esi;
esi=M32(esp,28);
M32(esp,104)=esi;
M32(esp,108)=eax;
M32(esp,20)=ebx;
M32(esp,56)=ecx;
goto L48d041;
L48d020:;
esi=M32(esp,72);
edx=(esi+1);
{u32 t=(esp+104),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,144);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,72)=edx;
edx=M32(esp,68);
if((fa==fb)){goto L48d0d6;}
L48d041:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L48d020;}
L48d049:;
edx=0x1u;
{u32 a=M32(esp,68),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,108);
eax=M32(esp,20);
if((fa==fb)){goto L48d0a2;}
L48d061:;
edx=0x1u;
esi=M32(esp,104);

L48d070:;
edi=M32(esi+eax*4-0x4u,0);
{u32 t=(esi+ebx*4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,12);
edi=M32(esi+edi*4-0x4u,0);
ecx=eax;
eax=ebx;
ebx=M32(esp,44);
{u32 t=(esi+ebx*4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=eax;
eax=ecx;
ecx=M32(esp,56);
esi=esi+M32(esp,112);
edi=(ecx+edx+2);
edx=edx+0x2u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48d070;}
L48d0a2:;
{u8 a=M8(esp,68),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L48d020;}
L48d0ad:;
esi=M32(esp,72);
esi=esi-M32(esp,64);
edx=edx-M32(esp,60);
edx=edx*M32(esp,52);
edx=edx+esi;
esi=M32(esp,32);
esi=esi+edx;
edi=M32(esp,28);
esi=M32(edi+esi*4-0x4u,0);
{u32 t=(edi+edx*4),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L48d020;
L48d0d6:;
eax=M32(esp,208);
eax=eax+0x3u;
M32(esp,104)=eax;
{u32 a=eax,b=M32(esp,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L48d210;}
L48d0f1:;
eax=M32(esp,92);
ecx=(eax+1);
eax=M32(esp,140);
eax=eax-M32(esp,60);
M32(esp,108)=ecx;
eax=eax*ecx;
edx=eax;
ecx=M32(esp,64);
edx=edx-ecx;
edi=M32(esp,24);
esi=edi;
esi=esi&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx*4);
eax=eax-ecx;
edi=edi&0xfffffffcu;
ecx=M32(esp,28);
ebx=(eax+ecx+16);
M32(esp,44)=edx;
eax=(edx*4);
M32(esp,20)=eax;
eax=M32(esp,92);
eax=(eax*4+4);
M32(esp,12)=eax;
eax=M32(esp,24);
eax=(eax-0x1u);
M32(esp,32)=eax;
M32(esp,56)=0x0u;
ecx=M32(esp,140);
goto L48d193;
L48d170:;
ecx=M32(esp,112);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=ebx+M32(esp,12);
eax=M32(esp,44);
eax=eax+M32(esp,108);
M32(esp,44)=eax;
{u32 a=ecx,b=M32(esp,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48d210;}
L48d193:;
M32(esp,112)=ecx;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L48d170;}
L48d19e:;
eax=M32(esp,12);
eax=eax*M32(esp,56);
eax=eax+M32(esp,20);
ecx=M32(esp,28);
edx=M32(ecx+eax,0);
eax=0x1u;
{u32 a=M32(esp,32),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L48d1e6;}
L48d1be:;
eax=0;
L48d1c0:;
edx=edx+M32(ebx+eax*4-0xcu,0);
M32(ebx+eax*4-0xcu,0)=edx;
edx=edx+M32(ebx+eax*4-0x8u,0);
M32(ebx+eax*4-0x8u,0)=edx;
edx=edx+M32(ebx+eax*4-0x4u,0);
M32(ebx+eax*4-0x4u,0)=edx;
edx=edx+M32(ebx+eax*4,0);
M32(ebx+eax*4,0)=edx;
eax=eax+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48d1c0;}
L48d1e5:;
{u32 a=eax;u32 r=a+1;eax=r;}
L48d1e6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48d170;}
L48d1ee:;
eax=eax+M32(esp,44);
ecx=M32(esp,28);
eax=(ecx+eax*4);
ecx=0;

L48d200:;
edx=edx+M32(eax+ecx*4,0);
M32(eax+ecx*4,0)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48d200;}
L48d20b:;
goto L48d170;
L48d210:;
eax=M32(esp,140);
ecx=M32(esp,308);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(esp,280);
eax=eax+0x3u;
x0=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
x1=S_addss(x1,x5);
x1=S_cvtss2sd(x1,x1);
x2=x7;
if((da>db)){goto L48d24b;}
L48d247:;
x2=x1;
L48d24b:;
x2=S_divsd(x2,x3);
x2=S_addsd(x2,x4);
esi=S_tt(v_g(x2));
x2=(V){0,0,0,0};
x2=S_cmpsd(x2,x3,1);
x1=S_andpd(x1,x2);
x2=S_andnpd(x2,x7);
x2=S_orpd(x2,x1);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
edi=M32(esp,316);
edi=edi+0x2u;
eax=M32(esp,208);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
x2=S_divsd(x2,x3);
x2=S_addsd(x2,x4);
eax=S_tt(v_g(x2));
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(esp,252);
ecx=M32(esp,312);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(esp,272);
eax=eax+M32(esp,284);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
x3=v_q(M64(ebp,8));
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
x1=S_addss(x1,x5);
x1=S_cvtss2sd(x1,x1);
x2=x6;
if((da>db)){goto L48d2db;}
L48d2d7:;
x2=x1;
L48d2db:;
x2=S_divsd(x2,x3);
x2=S_addsd(x2,x4);
ebx=S_tt(v_g(x2));
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ecx;}
edx=M32(esp,172);
edx=edx+0xeu;
eax=M32(esp,256);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
x0=S_cmpsd(x0,x3,1);
x1=S_andpd(x1,x0);
x0=S_andnpd(x0,x6);
x0=S_orpd(x0,x1);
x0=S_divsd(x0,x3);
x0=S_addsd(x0,x4);
eax=S_tt(v_g(x0));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
M32(esp,12)=ebx;
edx=edx-ebx;
{u32 a=edx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffffffeu;
ecx=0xfffffffeu;
M32(esp,172)=edx;
if(((i32)fa>(i32)fb)){ecx=edx;}
M32(esp,44)=esi;
edi=edi-esi;
{u32 a=edi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
edi=edi+0x2u;
eax=(ecx*4+8);
M32(esp,24)=eax;
ecx=ecx+0x2u;
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
esi=edx;
ebx=eax;
eax=M32(esp,24);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=ecx*edi;
ecx=ecx+edx;
edx=0x80000000u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=ecx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L48d654;}
L48d38b:;
edx=0x7u;
{u32 b=edx,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L48d654;}
L48d398:;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d3a3)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48d69f;}
L48d3b2:;
eax=M32(esp,320);
edx=(eax+2);
ecx=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;sf=((i32)r<0);}
if(sf){edx=ecx;}
M32(esp,56)=edx;
ecx=M32(esp,252);
esi=ecx;
edi=M32(esp,64);
esi=esi-edi;
edx=M32(esp,256);
ebx=edx;
ebx=ebx-edi;
edi=M32(esp,208);
M32(esp,328)=edi;
edi=M32(esp,140);
M32(esp,332)=edi;
edi=M32(esp,44);
M32(esp,336)=edi;
edi=M32(esp,60);
M32(esp,340)=edi;
M32(esp,344)=esi;
esi=M32(esp,92);
M32(esp,348)=esi;
esi=M32(esp,12);
ecx=ecx-esi;
M32(esp,352)=ecx;
eax=eax+0x11u;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(esp,56);
eax=eax-edi;
ecx=M32(esp,172);
M32(esp,356)=ecx;
M32(esp,360)=eax;
M32(esp,364)=ebx;
edx=edx-esi;
M32(esp,368)=edx;
M32(esp,372)=edi;
ecx=M32(esp,324);
ecx=ecx+0x5u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(esp,24);
M32(esp,376)=eax;
M32(esp,380)=0x0u;
esi=M32(esp,28);
M32(esp,384)=esi;
M32(esp,388)=0x0u;
eax=(esp+328);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c6f0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d4bb)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48d69b;}
L48d4c6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d4ce)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,244),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,276);
if(((i32)(fa-fb)<0)){goto L48d66e;}
L48d4e6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L48d66e;}
L48d4ef:;
eax=M32(esp,88);
ebx=M32(esp,204);
eax=eax*ebx;
ecx=M32(esp,260);
ecx=ecx*M32(esp,200);
ecx=ecx+eax;
eax=M32(esp,12);
M32(esp,392)=eax;
eax=M32(esp,44);
M32(esp,396)=eax;
eax=M32(esp,176);
edi=eax;
edx=eax;
eax=eax&0xfffffff0u;
eax=eax+ebx;
esi=M32(esp,180);
M32(esp,400)=esi;
M32(esp,404)=ebx;
esi=M32(esp,200);
M32(esp,408)=esi;
esi=M32(esp,88);
M32(esp,412)=esi;
esi=M32(esp,260);
M32(esp,416)=esi;
x0=v_q(M64(ebp,8));
M64(esp,424)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,432)=v_lo64(x0);
M32(esp,440)=ecx;
edx=edx&0xfu;
M32(esp,444)=edx;
M32(esp,448)=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(esp,452)=edi;
eax=M32(esp,172);
M32(esp,456)=eax;
esi=M32(esp,24);
M32(esp,460)=esi;
M32(esp,464)=0x0u;
eax=M32(esp,296);
M32(esp,468)=eax;
eax=M32(ebp,28);
M32(esp,472)=eax;
eax=M32(esp,180);
eax=eax+0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(esp+392);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47cc00u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d60e)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L48d6b6;}
L48d619:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d621)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebx=0;
M32(esp,8)=0x0u;
L48d62e:;
esi=M32(esp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L48d64a;}
L48d63b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48d64a;}
L48d63f:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d647)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L48d64a:;
eax=esi;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L48d654:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29590e0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d669)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L48d6a9;
L48d66e:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,248);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2958f80u;
esp-=4;M32(esp,0)=0x2959100u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d68c)g_esp=esp;eax=f_46f430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M32(esp,28)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48d6e1;}
L48d69b:;
esi=eax;
goto L48d6c0;
L48d69f:;
esp-=4;M32(esp,0)=0x0u;
CP(0x48d6a6)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L48d6a9:;
M32(esp,8)=eax;
ebx=M32(esp,28);
goto L48d62e;
L48d6b6:;
esi=eax;
M32(esp,28)=0x0u;
L48d6c0:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x48d6cb)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
ebx=M32(esp,28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L48d63b;}
L48d6dc:;
goto L48d64a;
L48d6e1:;
esi=0;
goto L48d64a;
}
u32 f_48da20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 cf=0;u32 sf=0;u32 of=0;
L48da20:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x218u;
esp-=4;M32(esp,0)=0x48da2fu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,572),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48ee11;}
L48da3e:;
M32(esp,192)=eax;
esi=M32(esp,568);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48ee18;}
L48da54:;
eax=M32(esi,12);
M32(esp,156)=eax;
eax=(esi+24);
ecx=(esp+188);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x48da71)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(esi,32);
M32(esp,0)=eax;
edx=M32(eax,32);
M32(esp,108)=edx;
ecx=M32(eax,36);
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebp=ecx;
{u32 n=30;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
edx=(ecx+ecx);
edi=edx;
edx=edx^ebp;
{u32 a=ebp;u32 r=~a;ebp=r;}
ebp=ebp+edx;
eax=eax-esi;
edi=edi|ebx;
M32(esp,32)=edi;
M32(esp,168)=eax;
edx=(u32)((i32)eax>>31);
edi=M32(esp,188);
M32(esp,144)=edi;
{i32 d=(i32)M32(esp,32);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48dac6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,164)=esi;
ebp=ebp&esi;
ebp=ebp+edx;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx&ebp;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
esi=(eax+ecx*2);
if(((i32)fa>(i32)fb)){esi=ebx;}
eax=M32(esp,44);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=eax;}
edi=M32(esp,108);
esi=esi+edi;
edx=(ecx+edi);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,116)=ecx;
eax=(ecx+edi-0x1u);
ecx=0x0u;
M32(esp,216)=eax;
if(((i32)fr<=0)){ecx=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
M32(esp,228)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,0);
edi=M32(edx,0);
ebp=M32(edx,4);
eax=M32(edx,8);
M32(esp,112)=eax;
eax=M32(edx,16);
M32(esp,92)=eax;
eax=M32(edx,20);
M32(esp,44)=eax;
eax=M32(edx,24);
M32(esp,100)=eax;
eax=M32(edx,40);
M32(esp,140)=eax;
M32(esp,124)=esi;
if(((i32)fr<=0)){ecx=esi;}
M32(esp,88)=ecx;
ecx=M32(esp,568);
eax=M32(ecx,16);
M32(esp,236)=eax;
eax=M32(ecx,28);
M32(esp,136)=eax;
esi=M32(esp,572);
eax=M32(esi,12);
M32(esp,152)=eax;
eax=(esi+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
CP(0x48db9d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(esp,572));
esp=esp+0xcu;
M32(esp,96)=edi;
ecx=(ebp+edi);
M32(esp,68)=ecx;
{u32 a=edi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp+edi-0x1u);
M32(esp,128)=ecx;
ebx=0xffff8000u;
if(((i32)fa<(i32)fb)){ebx=ecx;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,40)=(u8)ecx;
eax=(ebp+ebp);
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(((i32)fr<=0)){eax=edx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax-0x1u);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp+ebp-0x1u);
M32(esp,0)=ecx;
if(((i32)fr>0)){ecx=eax;}
edx=eax;
{u32 a=edx;u32 r=~a;edx=r;}
edx=(edx+ebp*2);
edi=edx;
esi=0x0u;
if(((i32)fr>0)){edi=esi;}
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,0);}
esi=0x0u;
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,72)=ebp;
esi=(ebp-0x1u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=esi;}
M32(esp,8)=eax;
{u32 a=M32(esp,68),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x7fffu;
if(((i32)fa<(i32)fb)){eax=M32(esp,128);}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ebp=M32(esp,96);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebp;}
M32(esp,52)=eax;
{u32 a=ebp,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,84)=(u8)eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=edi;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
M32(esp,0)=edx;
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ebp;}
M32(esp,16)=ebx;
edi=M32(esp,572);
eax=M32(edi,32);
edx=M32(eax,4);
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x10u;
if(((i32)fa<(i32)fb)){ecx=edx;}
esi=(edx-0x1u);
esi=esi&0xfffffff0u;
esi=esi+ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=edx;
if(((i32)fa<=(i32)fb)){esi=edx;}
ecx=M32(eax,0);
edx=M32(eax,8);
M32(esp,48)=edx;
edx=M32(eax,16);
M32(esp,56)=edx;
edx=M32(eax,20);
M32(esp,32)=edx;
edx=M32(eax,24);
M32(esp,80)=edx;
edx=M32(eax,32);
M32(esp,160)=edx;
edx=M32(eax,36);
M32(esp,104)=edx;
eax=M32(eax,40);
M32(esp,132)=eax;
x0=(V){0,0,0,0};
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
M32(esp,224)=esi;
eax=(ecx+esi-0x1u);
M32(esp,212)=eax;
x2=S_cvtsi2ss(x2,(i32)eax);
M32(esp,120)=ecx;
x1=S_cvtsi2ss(x1,(i32)ecx);
x3=x2;
eax=M32(esp,188);
M32(esp,204)=eax;
ecx=edi;
eax=M32(edi,16);
M32(esp,232)=eax;
eax=M32(edi,28);
M32(esp,200)=eax;
if((da>db)){goto L48dd36;}
L48dd33:;
x3=x1;
L48dd36:;
x3=S_divss(x3,x5);
ebx=S_tt(v_f(x3));
x3=(V){0,0,0,0};
x3=S_cmpss(x3,x5,1);
x4=x3;
x4=S_andnps(x4,x2);
x3=S_andps(x3,x1);
x3=S_orps(x3,x4);
x3=S_divss(x3,x5);
eax=S_tt(v_f(x3));
ebp=M32(esp,128);
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
esi=M32(esp,96);
edx=(esi-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)ecx)<<8);
M8(esp,36)=(u8)(ecx>>8);
ecx=(ebx+2);
edi=M32(esp,68);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edi;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
M32(esp,4)=ecx;
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)(ecx>>8));
M8(esp,60)=(u8)ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebp;
if(((i32)fa>(i32)fb)){ecx=eax;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,28)=(u8)(edx>>8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=esi;}
M32(esp,76)=ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,24)=(u8)(edx>>8);
eax=eax+0x2u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M32(esp,20)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
edi=M32(esp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){edi=edx;}
edi=edi+esi;
eax=M32(esp,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edx;}
eax=eax+esi;
{u8 a=M8(esp,84),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,52);
edx=ebp;
if((fa!=fb)){edx=edi;}
esi=M32(esp,16);
M32(esp,0)=esi;
ebx=M32(esp,0);
if((fa!=fb)){ebx=eax;}
M32(esp,0)=ebx;
{u8 a=M8(esp,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebp=edi;}
if((fa!=fb)){esi=eax;}
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=edx;}
M32(esp,52)=ebp;
edx=M32(esp,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
M32(esp,16)=esi;
{u8 a=M8(esp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,76);
edx=ebx;
if((fa!=fb)){edx=edi;}
esi=ecx;
if((fa!=fb)){esi=eax;}
{u8 a=M8(esp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=edi;}
if((fa!=fb)){ecx=eax;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
{u8 a=M8(esp,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,4);
if((fa!=fb)){edx=edi;}
ebp=M32(esp,20);
if((fa!=fb)){ebp=eax;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ebx;}
{u8 a=M8(esp,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=M32(esp,4);}
if((fa==fb)){eax=M32(esp,20);}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
M32(esp,8)=edi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=esi;}
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=ebp;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(esp,60)=ecx;
edi=M32(esp,92);
ebx=M32(esp,44);
ecx=(ebx+edi);
M32(esp,40)=ecx;
{u32 a=edi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebx+edi-0x1u);
M32(esp,84)=edx;
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,28)=(u8)ecx;
eax=(ebx+ebx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(((i32)fr>0)){ecx=eax;}
{u32 a=eax;u32 r=~a;eax=r;}
esi=(ecx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edx=(ebx+ebx-0x1u);
M32(esp,4)=edx;
if(((i32)fr>0)){edx=esi;}
ecx=esi;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=(ecx+ebx*2);
ebp=ecx;
eax=0x0u;
if(((i32)fr>0)){ebp=eax;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=M32(esp,4);}
eax=0x0u;
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
eax=(ebx-0x1u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
M32(esp,4)=esi;
{u32 a=M32(esp,40),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x7fffu;
if(((i32)fa<(i32)fb)){edx=M32(esp,84);}
esi=edx;
edx=(edx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
M32(esp,20)=esi;
{u32 a=edi,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,76)=(u8)(edx>>8);
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=ebp;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
M32(esp,24)=ecx;
eax=M32(esp,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
M32(esp,0)=eax;
edx=M32(esp,32);
ecx=(edx-0x1u);
ecx=ecx&0xfffffffcu;
eax=(edx-0x4u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x4u;
if(((i32)fa<(i32)fb)){esi=edx;}
x7=v_d(M32(esp,564));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
eax=M32(esp,56);
M32(esp,148)=ecx;
ecx=(ecx+eax+3);
M32(esp,208)=ecx;
x1=S_cvtsi2ss(x1,(i32)ecx);
M32(esp,220)=esi;
eax=(eax+esi-0x4u);
M32(esp,196)=eax;
x2=S_cvtsi2ss(x2,(i32)eax);
x3=x1;
if((da>db)){goto L48dfdc;}
L48dfd9:;
x3=x2;
L48dfdc:;
x3=S_divss(x3,x7);
ebp=S_tt(v_f(x3));
x0=S_cmpss(x0,x7,1);
x2=S_andps(x2,x0);
x0=S_andnps(x0,x1);
x0=S_orps(x0,x2);
x0=S_divss(x0,x7);
ebx=S_tt(v_f(x0));
ecx=M32(esp,84);
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
edi=M32(esp,92);
esi=(edi-0x1u);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(esp,15)=(u8)edx;
eax=(ebp+2);
edx=M32(esp,40);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
M32(esp,36)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
M8(esp,184)=(u8)(eax>>8);
{u32 a=edi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ecx;
if(((i32)fa>(i32)fb)){esi=ebx;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(eax>>8));
M8(esp,180)=(u8)eax;
{u32 a=edx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=ecx;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=edi;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,176)=(u8)eax;
ebx=ebx+0x2u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edx;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
M32(esp,172)=esi;
eax=M32(esp,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){eax=edx;}
eax=eax+edi;
ecx=M32(esp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=ecx;}
edx=edx+edi;
{u8 a=M8(esp,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,20);
esi=ecx;
if((fa!=fb)){esi=eax;}
edi=M32(esp,0);
M32(esp,4)=edi;
edi=M32(esp,4);
if((fa!=fb)){edi=edx;}
M32(esp,4)=edi;
{u8 a=M8(esp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
edi=M32(esp,0);
if((fa!=fb)){edi=edx;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
esi=M32(esp,172);
M32(esp,20)=ecx;
ecx=M32(esp,4);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ecx;}
M32(esp,0)=edi;
{u8 a=M8(esp,176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebp;
if((fa!=fb)){ecx=eax;}
edi=esi;
if((fa!=fb)){edi=edx;}
M32(esp,28)=edi;
{u8 a=M8(esp,180),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebp=eax;}
if((fa!=fb)){esi=edx;}
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=ecx;}
{u8 a=M8(esp,184),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa!=fb)){ecx=eax;}
edi=ebx;
if((fa!=fb)){edi=edx;}
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=ebp;}
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,36);}
if((fa==fb)){edx=ebx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,4)=eax;
eax=M32(esp,0);
ecx=M32(esp,28);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=edi;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=edx;}
ebx=M32(esp,556);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(esp,60);
if(((i32)fr==0)){ecx=M32(esp,16);}
M32(esp,36)=ecx;
ecx=esi;
if(((i32)fr==0)){ecx=eax;}
M32(esp,28)=ecx;
{u32 a=M32(esp,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,88);
if(((i32)fa>(i32)fb)){ebp=M32(esp,124);}
edi=M32(esp,568);
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48e1a3;}
L48e198:;
ecx=M32(edi,0);
{u32 b=M32(edi,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L48e259;}
L48e1a3:;
M32(esp,88)=ebp;
esi=M32(esp,572);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L48e317;}
L48e1b8:;
eax=M32(esi,0);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L48e317;}
L48e1c3:;
eax=M32(esp,148);
eax=eax-M32(esp,220);
ecx=M32(esi,32);
eax=eax+0x8u;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,24)=0x10801u;
M32(esi,28)=0x3u;
edx=M32(esp,120);
M32(ecx,0)=edx;
ebx=M32(esp,224);
M32(ecx,4)=ebx;
M32(ecx,8)=0x1u;
M32(ecx,12)=0x0u;
ecx=M32(esi,32);
edx=M32(esp,196);
M32(ecx,16)=edx;
M32(ecx,20)=eax;
M32(ecx,24)=ebx;
M32(ecx,28)=0x0u;
eax=M32(esi,32);
x0=MV(0x3993c90u,0);
MV(eax,32)=x0;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
goto L48e317;
L48e259:;
ecx=M32(esp,20);
ecx=ecx-eax;
edx=M32(esp,4);
edx=edx-esi;
eax=M32(esp,52);
eax=eax-M32(esp,16);
esi=M32(esp,8);
esi=esi-M32(esp,60);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=ecx;}
if(((i32)fr==0)){esi=eax;}
eax=M32(edi,32);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
M32(edi,24)=0x10801u;
M32(edi,28)=0x3u;
ecx=M32(esp,36);
M32(eax,0)=ecx;
M32(eax,4)=esi;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
eax=M32(edi,32);
ecx=M32(esp,28);
M32(eax,16)=ecx;
M32(eax,20)=edx;
M32(eax,24)=esi;
M32(eax,28)=0x0u;
eax=M32(edi,32);
M32(eax,32)=ebp;
M32(eax,36)=0x1u;
M32(eax,40)=0x1u;
M32(eax,44)=0x0u;
M32(edi,20)=0x0u;
M32(edi,16)=0x0u;
M32(esp,88)=ebp;
esi=M32(esp,572);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48e1b8;}
L48e317:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,44);
if((fa==fb)){goto L48e325;}
L48e321:;
ecx=0;
goto L48e32d;
L48e325:;
eax=M32(edi,0);
{u32 b=M32(edi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L48e32d:;
ebp=M32(esp,72);
eax=0;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x0u;
if((fa==fb)){goto L48e347;}
L48e33e:;
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L48e357;}
L48e342:;
goto L48ee06;
L48e347:;
edx=M32(esi,0);
{u32 b=M32(esi,4),a=edx;u32 r=a|b;edx=r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L48ee06;}
L48e357:;
esi=ebp;
ebp=M32(esp,148);
ebp=ebp+M32(esp,56);
edx=M32(esp,32);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,24)=(((i32)fa<(i32)fb)?1:0);
eax=0;
{u32 a=M32(esp,144),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,16)=eax;
eax=0;
{u32 a=M32(esp,136),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,124)=eax;
eax=0;
{u32 a=M32(esp,204),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,60)=eax;
eax=0;
{u32 a=M32(esp,200),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,0)=eax;
eax=M32(esp,36);
{u32 a=M32(esp,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,556),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,8);
if((fa==fb)){edi=M32(esp,52);}
ecx=ebx;
ebx=M32(esp,4);
if((fa==fb)){ebx=M32(esp,20);}
M32(esp,8)=edi;
{u32 a=edi,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>=(i32)fb)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
M8(esp,52)=(u8)(eax>>8);
{u32 n=26;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffffe0u;
M32(esp,20)=esi;
eax=M32(esp,28);
{u32 a=M32(esp,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
M32(esp,4)=ebx;
{u32 a=ebx,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>=(i32)fb)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
M8(esp,68)=(u8)(eax>>8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,40)=eax;
eax=0;
esi=M32(esp,228);
{u32 a=M32(esp,88),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ebx=M32(esp,116);
edi=ebx;
{u32 n=22;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x200u;
esi=M32(esp,64);
{u32 n=20;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x800u;
ebp=ebp+0x4u;
ecx=M32(esp,56);
ecx=ecx+edx;
M32(esp,76)=ecx;
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,24));
ecx=(u8)ecx;
x0=v_d(ecx);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
x2=v_d(M32(esp,0));
ebp=M32(esp,160);
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
edx=M32(esp,104);
ecx=edx;
{u32 b=ebp,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(esp,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(((((i32)fr==0)||((i32)fr<0)!=((i32)((fa^fr)&(fb^fr))<0))?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,24)=(u8)ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x4000u;
ecx=0;
ebp=M32(esp,112);
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,140),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=ebp,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)ebx;(V)t;});
x3=v_d(M32(esp,124));
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)ecx;(V)t;});
ecx=0;
{u32 a=M32(esp,132),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=v_d(ecx);
x4=v_d(eax);
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(esp,60);(V)t;});
eax=M8(esp,24);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x5=MV(0x2957970u,0);
x5=S_blendvpd(x5,MV(0x2958f20u,0),x0);
x1=S_psllq(x1,0x3full);
x6=MV(0x2958f60u,0);
x0=x1;
x6=S_blendvpd(x6,MV(0x2958f50u,0),x0);
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x0=S_pshufd(x0,x2,245);
x0=S_pandn(x0,MV(0x2958490u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x1=S_pshufd(x1,x3,245);
x1=S_pandn(x1,MV(0x29584a0u,0));
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x2=S_pshufd(x2,x4,245);
x2=S_pandn(x2,MV(0x29584c0u,0));
x1=S_por(x1,x0);
x2=S_por(x2,x6);
x2=S_por(x2,x1);
x0=S_pshufd(x0,x2,78);
x0=S_por(x0,x2);
eax=x0[0];
eax=eax|M32(esp,16);
ecx=M8(esp,52);
x1=v_d(ecx);
ecx=M8(esp,68);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)ecx;(V)t;});
eax=eax|M32(esp,20);
eax=eax|M32(esp,40);
eax=eax|edi;
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pand(x1,MV(0x2958470u,0));
x5=S_orpd(x5,x1);
eax=eax|esi;
ecx=x0[1];
eax=eax|edx;
x0=S_pshufd(x0,x5,78);
x0=S_por(x0,x5);
edx=x0[0];
edx=edx|eax;
eax=x0[1];
eax=eax|ecx;
eax=eax|0x80000000u;
{u32 a=eax;if(a){ecx=__builtin_ctz(a);}}
ecx=ecx|0x20u;
{u32 a=edx;if(a){eax=__builtin_ctz(a);}}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L48ee2c;}
L48e603:;
eax=M32(esp,44);
{i64 r=(i64)(i32)eax*(i32)M32(esp,72);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,16)=edx;
edi=M32(esp,48);
ebp=edi;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,8)=eax;
esi=eax;
esi=esi*ebp;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,20)=eax;
ecx=edx;
ecx=ecx+esi;
ebx=ebx*edi;
esi=ebx;
eax=M32(esp,32);
{i64 r=(i64)(i32)eax*(i32)M32(esp,64);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,52)=edx;
esi=esi+ecx;
M32(esp,68)=esi;
ecx=eax;
M32(esp,4)=eax;
edi=M32(esp,104);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,88)=eax;
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
M32(esp,24)=eax;
ecx=ecx*eax;
edx=edx+ecx;
ebx=ebx*edi;
ebx=ebx+edx;
M32(esp,40)=ebx;
esi=M32(esp,48);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,72);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^eax;
ecx=ecx^eax;
edi=0;
ebx=0x7fffffffu;
M32(esp,184)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,180)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,128)=(cf?1:0);
eax=M32(esp,100);
{i64 r=(i64)(i32)eax*(i32)M32(esp,44);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,176)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,172)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,36)=(cf?1:0);
{u32 a=ebx,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,16),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,84)=((sf!=of)?1:0);
edx=ebp;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebp;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebp,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^ebp;
edx=edx^ebp;
M32(esp,148)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x0u;
M32(esp,116)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M8(esp,60)=(cf?1:0);
{u32 a=ebx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,68),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,124)=((sf!=of)?1:0);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,64);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,144)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,112)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,76)=(cf?1:0);
eax=M32(esp,80);
{i64 r=(i64)(i32)eax*(i32)M32(esp,32);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,140)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,136)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
{u32 a=ebx,b=M32(esp,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,52),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,15)=((sf!=of)?1:0);
eax=M32(esp,24);
edx=M32(esp,104);
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^eax;
edx=edx^eax;
M32(esp,104)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,132)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
esi=(u8)eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,40),a=edi;u32 r=(u32)(a-b-c);edi=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
eax=(eax&0xffffff00u)|(u8)(((sf!=of)?1:0));
eax=(u8)eax;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
ebp=M32(esp,236);
ebp=ebp&0x2u;
{u32 n=9;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
edx=M32(esp,232);
edx=edx&0x2u;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=0;
{u32 a=M32(esp,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=M32(esp,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edi=M32(esp,160);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi|eax;
eax=M8(esp,36);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)ecx;(V)t;});
eax=M8(esp,60);
x2=v_d(eax);
eax=M8(esp,124);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
eax=M8(esp,76);
x3=v_d(eax);
eax=M8(esp,15);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=v_d(ebx);
eax=M8(esp,84);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
esi=esi|M32(esp,28);
esi=esi|M32(esp,24);
esi=esi|ebp;
esi=esi|edx;
eax=M8(esp,128);
esi=esi|eax;
x0=S_psllq(x0,0x3full);
x4=MV(0x29579f0u,0);
x4=S_blendvpd(x4,MV(0x2958500u,0),x0);
{u32 n=14;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edi;
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x0=S_pshufd(x0,x2,245);
x0=S_pand(x0,MV(0x29584d0u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x2=S_pshufd(x2,x3,245);
x2=S_pand(x2,MV(0x29584e0u,0));
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pand(x1,MV(0x29584f0u,0));
x1=S_por(x1,x2);
x4=S_orpd(x4,x0);
x4=S_orpd(x4,x1);
x0=S_pshufd(x0,x4,78);
x0=S_por(x0,x4);
eax=x0[1];
ecx=x0[0];
esi=esi|ecx;
{u32 a=eax;if(a){ecx=__builtin_ctz(a);}}
ecx=ecx+0x20u;
{u32 a=esi;if(a){eax=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_d(M32(esp,560));
if((fa<=fb)){goto L48ee61;}
L48e929:;
eax=M32(esp,556);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L48eacf;}
L48e939:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,64);
eax=M32(esp,48);
ecx=M32(esp,32);
edx=esi;
if(!((i32)fr==0)){goto L48ec6b;}
L48e94f:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,8)=edx;
edx=(ecx+3);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebp=eax;
{u32 n=30;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
edi=(eax+eax);
M32(esp,4)=edi;
ecx=eax;
eax=edi;
eax=eax^ebp;
{u32 a=ebp;u32 r=~a;ebp=r;}
ebp=ebp+eax;
ebp=ebp&M32(esp,164);
edi=edi|ebx;
eax=M32(esp,168);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48e98b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp+edx;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx&ebp;
eax=ecx;
ebp=M32(esp,120);
eax=eax*ebp;
edx=M32(esp,80);
ecx=M32(esp,56);
edx=edx*ecx;
edx=edx+eax;
eax=M32(esp,72);
M32(esp,240)=eax;
eax=M32(esp,44);
M32(esp,244)=eax;
eax=M32(esp,96);
M32(esp,248)=eax;
eax=M32(esp,92);
M32(esp,252)=eax;
eax=esi;
eax=eax&0xfu;
esi=esi&0xfffffff0u;
esi=esi+ebp;
edi=M32(esp,108);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(esp,256)=edi;
edi=M32(esp,100);
M32(esp,260)=edi;
edi=M32(esp,32);
M32(esp,264)=edi;
M32(esp,268)=ebp;
M32(esp,272)=ecx;
ecx=M32(esp,48);
M32(esp,276)=ecx;
ecx=M32(esp,80);
M32(esp,280)=ecx;
M32(esp,284)=x0[0];
M32(esp,288)=x7[0];
M32(esp,292)=ebx;
M8(esp,296)=(((i32)fr>0)?1:0);
M32(esp,300)=edx;
M32(esp,304)=eax;
M32(esp,308)=esi;
eax=M32(esp,8);
M32(esp,312)=eax;
eax=M32(esp,4);
M32(esp,316)=eax;
eax=M32(esp,156);
M32(esp,320)=eax;
eax=M32(esp,568);
M32(esp,324)=eax;
eax=M32(esp,152);
M32(esp,328)=eax;
eax=M32(esp,572);
M32(esp,332)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x48f1e0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x48eac4)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x22cu;
goto L48ee0c;
L48eacf:;
eax=M32(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,8)=eax;
eax=M32(esp,32);
eax=eax+0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,0)=eax;
esi=M32(esp,48);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ebp=esi;
{u32 n=30;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
edi=(esi+esi);
M32(esp,4)=edi;
eax=edi;
eax=eax^ebp;
{u32 a=ebp;u32 r=~a;ebp=r;}
ebp=ebp+eax;
ebp=ebp&M32(esp,164);
edi=edi|ecx;
eax=M32(esp,168);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48eb15);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp+edx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&ebp;
M32(esp,16)=ecx;
eax=esi;
ebx=M32(esp,120);
eax=eax*ebx;
edx=M32(esp,80);
edx=edx*M32(esp,56);
edx=edx+eax;
eax=esi;
ebp=M32(esp,96);
eax=eax*ebp;
edi=M32(esp,100);
ecx=M32(esp,92);
edi=edi*ecx;
edi=edi+eax;
eax=M32(esp,72);
M32(esp,336)=eax;
eax=M32(esp,44);
M32(esp,340)=eax;
M32(esp,344)=ebp;
M32(esp,348)=ecx;
ecx=M32(esp,64);
eax=ecx;
eax=eax&0xfu;
ecx=ecx&0xfffffff0u;
ecx=ecx+ebx;
ebp=M32(esp,108);
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
M32(esp,352)=ebp;
ebp=M32(esp,100);
M32(esp,356)=ebp;
ebp=M32(esp,32);
M32(esp,360)=ebp;
M32(esp,364)=ebx;
ebx=M32(esp,56);
M32(esp,368)=ebx;
M32(esp,372)=esi;
esi=M32(esp,80);
M32(esp,376)=esi;
M32(esp,380)=x0[0];
M32(esp,384)=x7[0];
esi=M32(esp,16);
M32(esp,388)=esi;
M8(esp,392)=(((i32)fr>0)?1:0);
M32(esp,396)=edi;
M32(esp,400)=edx;
M32(esp,404)=eax;
M32(esp,408)=ecx;
eax=M32(esp,8);
M32(esp,412)=eax;
eax=M32(esp,4);
M32(esp,416)=eax;
eax=M32(esp,156);
M32(esp,420)=eax;
eax=M32(esp,568);
M32(esp,424)=eax;
eax=M32(esp,152);
M32(esp,428)=eax;
eax=M32(esp,572);
M32(esp,432)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4907f0u;
goto L48edfc;
L48ec6b:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,8)=edx;
edx=(ecx+3);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebp=eax;
{u32 n=30;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
edi=(eax+eax);
M32(esp,4)=edi;
eax=edi;
eax=eax^ebp;
{u32 a=ebp;u32 r=~a;ebp=r;}
ebp=ebp+eax;
ebp=ebp&M32(esp,164);
edi=edi|ebx;
eax=M32(esp,168);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48eca5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp+edx;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx&ebp;
M32(esp,16)=ebx;
edi=M32(esp,48);
eax=edi;
ebx=M32(esp,120);
eax=eax*ebx;
edx=M32(esp,80);
edx=edx*M32(esp,56);
edx=edx+eax;
eax=edi;
ebp=M32(esp,96);
eax=eax*ebp;
ecx=esi;
edi=M32(esp,100);
esi=M32(esp,92);
edi=edi*esi;
edi=edi+eax;
eax=M32(esp,72);
M32(esp,436)=eax;
eax=M32(esp,44);
M32(esp,440)=eax;
M32(esp,444)=ebp;
M32(esp,448)=esi;
eax=ecx;
eax=eax&0xfu;
ecx=ecx&0xfffffff0u;
ecx=ecx+ebx;
ebp=M32(esp,108);
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
M32(esp,452)=ebp;
esi=M32(esp,100);
M32(esp,456)=esi;
esi=M32(esp,32);
M32(esp,460)=esi;
M32(esp,464)=ebx;
esi=M32(esp,56);
M32(esp,468)=esi;
esi=M32(esp,48);
M32(esp,472)=esi;
esi=M32(esp,80);
M32(esp,476)=esi;
M32(esp,480)=x0[0];
M32(esp,484)=x7[0];
esi=M32(esp,16);
M32(esp,488)=esi;
M8(esp,492)=(((i32)fr>0)?1:0);
M32(esp,496)=edi;
M32(esp,500)=edx;
M32(esp,504)=eax;
M32(esp,508)=ecx;
eax=M32(esp,8);
M32(esp,512)=eax;
eax=M32(esp,4);
M32(esp,516)=eax;
eax=M32(esp,156);
M32(esp,520)=eax;
eax=M32(esp,568);
M32(esp,524)=eax;
eax=M32(esp,152);
M32(esp,528)=eax;
eax=M32(esp,572);
M32(esp,532)=eax;
eax=(esp+436);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4907f0u;
L48edfc:;
esp-=4;M32(esp,0)=0x0u;
CP(0x48ee03)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L48ee06:;
esp=esp+0x218u;
L48ee0c:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L48ee11:;
esp-=4;M32(esp,0)=0x29592a0u;
goto L48ee1d;
L48ee18:;
esp-=4;M32(esp,0)=0x29592c0u;
L48ee1d:;
esp-=4;M32(esp,0)=0x0u;
CP(0x48ee24)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x220u;
goto L48ee0c;
L48ee2c:;
ebx=M32(esp,76);
edi=M32(esp,0);
esi=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,192);
ecx=ecx+M32(eax*4+0x48f158u,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L48ee61:;
edi=M32(esp,68);
ebp=M32(esp,20);
ebx=M32(esp,16);
esi=M32(esp,0);
edx=M32(esp,104);
ecx=M32(esp,192);
ecx=ecx+M32(eax*4+0x48f1a4u,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_48f1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L48f1e0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x32cu;
eax=M32(esp,840);
ecx=M32(eax,16);
ebp=M32(eax,36);
esi=M32(eax,52);
edi=(ebp+ecx);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(eax,76);
{u32 a=ebp,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
esi=(ebp-0x1u);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=esi;}
M32(esp,0)=ecx;
edx=edx+ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ebx=(ebp+ecx-0x1u);
if(((i32)fr>0)){ebx=esi;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
{u8 a=M8(eax,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa!=fb)){ebx=edx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,836);
if(((i32)fr<=0)){ebx=edx;}
edx=M32(eax,24);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx+0xfffffffcu;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
edi=edx;
eax=M32(eax,8);
M32(esp,36)=eax;
edx=ebp;
edx=edx*eax;
eax=M32(ecx,12);
M32(esp,96)=eax;
esi=M32(ecx,20);
M32(esp,160)=esi;
esi=esi*eax;
esi=esi+edx;
esi=esi+M32(esp,0);
ebx=ebx-esi;
M32(esp,164)=ebx;
edi=edi+M32(ecx,32);
M32(esp,116)=edi;
edx=M32(ecx,4);
esi=ecx;
ecx=edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,156)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,88)=edi;
M32(esp,92)=edx;
ebx=edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(edx+edx);
ecx=eax;
ecx=ecx^ebx;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx+ecx;
M32(esp,152)=ebx;
M32(esp,148)=eax;
eax=eax|edi;
M32(esp,144)=eax;
edx=M32(esi,0);
eax=edx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,104)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
eax=edx;
{u32 n=30;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(edx+edx);
ecx=esi;
ecx=ecx^eax;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+ecx;
edi=esi;
edi=edi|ebx;
ecx=M32(esp,840);
ecx=M32(ecx,64);
M32(esp,40)=ecx;
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa>fb)?1:0));
{u32 a=ebp,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)(((fa==fb)?1:0))<<8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&(u8)ecx)<<8);
M8(esp,31)=(u8)(ecx>>8);
ecx=M32(esp,840);
x1=v_d(M32(ecx,44));
x2=x1;
x2=S_shufps(x2,x1,0);
ecx=M32(esp,36);
x0=v_d(ecx);
x3=S_pshufd(x3,x0,0);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,592)=x0;
x4=x0;
x4=S_pslld(x4,0x1ull);
x6=x4;
x6=S_psrad(x6,0x1full);
x0=x6;
x0=S_pxor(x0,x4);
x5=S_pcmpeqd(x5,x5);
x6=S_pxor(x6,x5);
x6=S_paddd(x6,x0);
M32(esp,352)=esi;
x0=v_d(esi);
x7=(V){0,0,0,0};
x0=S_pcmpeqd(x0,x7);
x7=S_pshufd(x7,x0,0);
x7=S_pslld(x7,0x1full);
x7=S_psrad(x7,0x1full);
x0=x7;
x5=x4;
x0=S_por(x0,x4);
MV(esp,720)=x0;
x0=S_pcmpeqd(x0,x0);
x7=S_pxor(x7,x0);
{u32 t=(esp+88);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
esi=ecx;
ecx=(ecx+edx);
M32(esp,172)=ecx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,544)=x0;
ecx=(edx+edx-0x1u);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,704)=x0;
x0=v_d(M32(esp,104));
x0=S_pshufd(x0,x0,0);
MV(esp,528)=x0;
M32(esp,364)=edx;
ecx=(esi+edx-0x1u);
M32(esp,340)=ecx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,608)=x0;
x0=v_d(ebp);
x0=S_pshufd(x0,x0,0);
MV(esp,688)=x0;
{u32 a=ebx;u32 r=~a;ebx=r;}
ecx=M32(esp,40);
ecx=ecx&0xfffffff0u;
M32(esp,112)=ecx;
esi=M32(esp,840);
ecx=M32(esi,68);
M32(esp,324)=ecx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
M32(esp,348)=edi;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
MV(esp,656)=x0;
M32(esp,356)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,640)=x0;
M32(esp,360)=ebx;
x0=v_d(ebx);
x0=S_pshufd(x0,x0,0);
eax=M32(esi,28);
M32(esp,332)=eax;
eax=eax*ebp;
ecx=M32(esi,40);
M32(esp,120)=ecx;
ecx=ecx*M32(esp,116);
eax=eax+ecx;
edx=M32(esi,60);
edi=esi;
eax=eax-edx;
esi=M32(esi,88);
eax=eax+esi;
M32(esp,140)=eax;
eax=ebp;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,368)=eax;
M32(esp,320)=edx;
ecx=ecx-edx;
M32(esp,344)=esi;
ecx=ecx+esi;
M32(esp,124)=ecx;
eax=M32(edi,72);
M32(esp,136)=eax;
eax=M32(edi,80);
M32(esp,108)=eax;
ecx=M32(esp,96);
edx=M32(esp,92);
eax=(ecx+edx);
M32(esp,132)=eax;
eax=(ecx+edx-0x1u);
M32(esp,128)=eax;
ecx=0;
x4=v_d(M32(edi,48));
M32(esp,328)=x4[0];
M32(esp,44)=ebp;
MV(esp,560)=x1;
MV(esp,512)=x2;
MV(esp,0)=x3;
MV(esp,672)=x5;
MV(esp,752)=x6;
MV(esp,736)=x7;
MV(esp,624)=x0;
goto L48f590;
L48f570:;
ecx=M32(esp,336);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,120);
{u32 t=(esp+140),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+124),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4907e3;}
L48f590:;
eax=M32(esp,116);
M32(esp,336)=ecx;
eax=eax+ecx;
M32(esp,100)=eax;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,v_d(M32(esp,328)));
x0=S_roundss(x0,x0,12);
eax=S_tt(v_f(x0));
eax=(u32)(i32)(i16)eax;
M32(esp,168)=eax;
{u32 a=M32(esp,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=x3;
x3=MV(0x3995230u,0);
if(((i32)fa<=(i32)fb)){goto L48feb3;}
L48f5dd:;
edi=M32(esp,168);
eax=edi;
ebx=M32(esp,96);
eax=eax-ebx;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,144);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f5f4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,152);
ecx=ecx+edx;
ecx=ecx&M32(esp,88);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,148);
{u32 a=M32(esp,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esp,156);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+ebx;
edx=M32(esp,132);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,128);
if(((i32)fa>(i32)fb)){ecx=edi;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=ebx;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
ecx=ecx*M32(esp,160);
ecx=ecx+M32(esp,164);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,768)=x0;
eax=M32(esp,332);
ecx=M32(esp,140);
M32(esp,304)=ecx;
ecx=M32(esp,136);
M32(esp,372)=ecx;

L48f6a0:;
x4=MV(esp,512);
M32(esp,400)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,MV(0x3995350u,0));
x2=x0;
x2=S_paddd(x2,x3);
x3=x0;
x3=S_paddd(x3,MV(0x3995090u,0));
x0=S_paddd(x0,MV(0x3994d50u,0));
x0=S_cvtdq2ps(x0,x0);
x2=S_cvtdq2ps(x2,x2);
x1=S_cvtdq2ps(x1,x1);
x1=S_divps(x1,x4);
x2=S_divps(x2,x4);
x3=S_cvtdq2ps(x3,x3);
x3=S_divps(x3,x4);
x0=S_divps(x0,x4);
x0=S_roundps(x0,x0,0);
x3=S_roundps(x3,x3,0);
x2=S_roundps(x2,x2,0);
x1=S_roundps(x1,x1,0);
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x0);
x3=S_cvttps2dq(x3,x3);
x3=S_packssdw(x3,x3);
x2=S_cvttps2dq(x2,x2);
x2=S_packssdw(x2,x2);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x1);
x4=S_pmovsxwd(x4,x1);
MV(esp,192)=x4;
x1=S_pmovsxwd(x1,x2);
MV(esp,176)=x1;
x5=S_pmovsxwd(x5,x3);
MV(esp,48)=x5;
x0=S_pmovsxwd(x0,x0);
MV(esp,64)=x0;
x0=S_psubd(x0,x6);
x2=x4;
x2=S_psubd(x2,x6);
x3=x2;
x3=S_psrad(x3,0x1full);
MV(esp,384)=x3;
x2=S_psubd(x2,x3);
eax=x2[1];
x3=MV(esp,0);
x1=S_psubd(x1,x3);
edi=x2[0];
ebp=x2[2];
M32(esp,288)=x2[3];
x2=x1;
x2=S_psrad(x2,0x1full);
MV(esp,784)=x2;
x1=S_psubd(x1,x2);
M32(esp,272)=x1[1];
M32(esp,256)=x1[2];
M32(esp,240)=x1[0];
M32(esp,224)=x1[3];
x1=x5;
x2=MV(esp,0);
x1=S_psubd(x1,x2);
x6=x1;
x6=S_psrad(x6,0x1full);
x2=x0;
x2=S_psrad(x2,0x1full);
x0=S_psubd(x0,x2);
x1=S_psubd(x1,x6);
M32(esp,208)=x1[1];
M32(esp,448)=x1[2];
M32(esp,32)=x1[3];
M32(esp,416)=x0[1];
M32(esp,432)=x1[0];
M32(esp,380)=x0[0];
M32(esp,376)=x0[2];
ecx=x0[3];
x0=MV(esp,720);
esi=x0[1];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f86b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,496)=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
ebx=x0[0];
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f87b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,480)=edx;
eax=ebp;
edx=(u32)((i32)eax>>31);
ebp=x0[2];
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f88d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,464)=edx;
eax=M32(esp,288);
edx=(u32)((i32)eax>>31);
edi=x0[3];
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f8a4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,288)=edx;
eax=M32(esp,272);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f8b5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,272)=edx;
eax=M32(esp,240);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f8c6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,240)=edx;
eax=M32(esp,256);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f8d7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,256)=edx;
eax=M32(esp,224);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f8e8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,224)=edx;
eax=M32(esp,208);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f8f9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,208)=edx;
eax=M32(esp,432);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f90a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,432)=edx;
eax=M32(esp,448);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f91b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,448)=edx;
eax=M32(esp,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f929);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,32)=edx;
eax=M32(esp,416);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f937);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
eax=M32(esp,380);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f943);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=esi;
eax=M32(esp,376);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f957);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48f962);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x7=MV(esp,752);
x2=S_pand(x2,x7);
x2=S_paddd(x2,x0);
x5=MV(esp,736);
x2=S_pand(x2,x5);
x4=MV(esp,592);
x0=x4;
x0=S_pcmpgtd(x0,x2);
x1=MV(esp,704);
x3=x1;
x3=S_psubd(x3,x2);
x3=S_blendvps(x3,x2,x0);
MV(esp,416)=x3;
x0=v_d(M32(esp,432));
x0[1]=M32(esp,208);
x0[2]=M32(esp,448);
x0[3]=M32(esp,32);
x6=S_pand(x6,x7);
x6=S_paddd(x6,x0);
x6=S_pand(x6,x5);
x0=x4;
x0=S_pcmpgtd(x0,x6);
x2=x1;
x2=S_psubd(x2,x6);
x2=S_blendvps(x2,x6,x0);
MV(esp,208)=x2;
x0=v_d(M32(esp,240));
x0[1]=M32(esp,272);
x0[2]=M32(esp,256);
x0[3]=M32(esp,224);
x2=MV(esp,784);
x2=S_pand(x2,x7);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x5);
x0=x4;
x0=S_pcmpgtd(x0,x2);
x6=x1;
x6=S_psubd(x6,x2);
x6=S_blendvps(x6,x2,x0);
x0=v_d(M32(esp,480));
x0[1]=M32(esp,496);
x0[2]=M32(esp,464);
x0[3]=M32(esp,288);
x2=MV(esp,384);
x2=S_pand(x2,x7);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x5);
x4=S_pcmpgtd(x4,x2);
x3=x1;
x3=S_psubd(x3,x2);
x0=x4;
x3=S_blendvps(x3,x2,x0);
x4=MV(esp,544);
x0=x4;
x5=MV(esp,64);
x0=S_pcmpgtd(x0,x5);
x7=x4;
x1=MV(esp,48);
x7=S_pcmpgtd(x7,x1);
x0=S_packssdw(x0,x7);
x1=x4;
x2=MV(esp,176);
x1=S_pcmpgtd(x1,x2);
x7=x4;
x4=MV(esp,192);
x7=S_pcmpgtd(x7,x4);
x1=S_packssdw(x1,x7);
x7=MV(esp,0);
x7=S_pcmpgtd(x7,x5);
x5=MV(esp,0);
x4=MV(esp,48);
x5=S_pcmpgtd(x5,x4);
x7=S_packssdw(x7,x5);
x5=MV(esp,0);
x5=S_pcmpgtd(x5,x2);
x4=MV(esp,0);
x2=MV(esp,192);
x4=S_pcmpgtd(x4,x2);
x5=S_packssdw(x5,x4);
x0=S_packsswb(x0,x1);
x7=S_packsswb(x7,x5);
x0=S_pxor(x0,MV(0x3997a40u,0));
x7=S_por(x7,x0);
x0=MV(esp,528);
x1=MV(esp,416);
x1=S_pminsd(x1,x0);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x2=x1;
x4=MV(esp,608);
x1=MV(esp,64);
x1=S_pminsd(x1,x4);
x0=MV(esp,0);
x1=S_pmaxsd(x1,x0);
x0=MV(esp,0);
x2=S_paddd(x2,x0);
x0=S_pmovzxbd(x0,x7);
x0=S_pslld(x0,0x1full);
x1=S_blendvps(x1,x2,x0);
MV(esp,64)=x1;
x0=MV(esp,528);
x2=MV(esp,208);
x2=S_pminsd(x2,x0);
x5=MV(esp,48);
x5=S_pminsd(x5,x4);
x0=MV(esp,0);
x5=S_pmaxsd(x5,x0);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x0=S_pshufd(x0,x7,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x1=MV(esp,0);
x2=S_paddd(x2,x1);
x5=S_blendvps(x5,x2,x0);
MV(esp,48)=x5;
x2=MV(esp,528);
x6=S_pminsd(x6,x2);
x0=(V){0,0,0,0};
x6=S_pmaxsd(x6,x0);
x5=MV(esp,176);
x5=S_pminsd(x5,x4);
x0=MV(esp,0);
x5=S_pmaxsd(x5,x0);
x0=S_pshufd(x0,x7,78);
x1=MV(esp,0);
x6=S_paddd(x6,x1);
x1=(V){0,0,0,0};
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x6,x0);
x3=S_pminsd(x3,x2);
x6=MV(esp,192);
x6=S_pminsd(x6,x4);
x3=S_pmaxsd(x3,x1);
x1=MV(esp,688);
x0=MV(esp,0);
x6=S_pmaxsd(x6,x0);
x4=x6;
x0=S_pshufd(x0,x7,231);
x6=MV(esp,0);
x0=S_pmovzxbd(x0,x0);
x3=S_paddd(x3,x6);
x0=S_pslld(x0,0x1full);
x4=S_blendvps(x4,x3,x0);
x3=MV(0x3995230u,0);
x2=MV(esp,64);
x2=S_pmulld(x2,x1);
x0=MV(esp,768);
x2=S_paddd(x2,x0);
ebx=x2[0];
ecx=x2[1];
edx=x2[2];
esi=x2[3];
x7=MV(esp,48);
x7=S_pmulld(x7,x1);
x7=S_paddd(x7,x0);
edi=x7[1];
eax=M32(esp,108);
ebx=M8(eax+ebx,0);
M8(esp,272)=(u8)ebx;
ebx=x7[2];
ecx=M8(eax+ecx,0);
M8(esp,256)=(u8)ecx;
ebp=x7[0];
ecx=x7[3];
x5=S_pmulld(x5,x1);
x5=S_paddd(x5,x0);
edx=M8(eax+edx,0);
M8(esp,224)=(u8)edx;
edx=M8(eax+ebp,0);
M8(esp,464)=(u8)edx;
edx=M8(eax+esi,0);
M8(esp,240)=(u8)edx;
edx=M8(eax+edi,0);
M8(esp,480)=(u8)edx;
edx=M8(eax+ebx,0);
M8(esp,288)=(u8)edx;
esi=x5[0];
ecx=M8(eax+ecx,0);
M8(esp,384)=(u8)ecx;
ecx=M8(eax+esi,0);
M8(esp,176)=(u8)ecx;
esi=x5[1];
ecx=M8(eax+esi,0);
M8(esp,192)=(u8)ecx;
ebx=x5[2];
edi=x5[3];
x4=S_pmulld(x4,x1);
x4=S_paddd(x4,x0);
ebp=x4[1];
esi=x4[2];
edx=x4[3];
ecx=x4[0];
ebx=M8(eax+ebx,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax+ecx,0))<<8);
ecx=M8(eax+edi,0);
M8(esp,496)=(u8)ecx;
ecx=M8(eax+ebp,0);
M8(esp,64)=(u8)ecx;
ebp=M32(esp,44);
ecx=M8(eax+esi,0);
M8(esp,48)=(u8)ecx;
edx=M8(eax+edx,0);
eax=M32(esp,304);
ecx=M8(esp,272);
M8(eax,0)=(u8)ecx;
ecx=M8(esp,256);
M8(eax+ebp,0)=(u8)ecx;
ecx=(eax+ebp);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,224))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,240))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,464))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,480))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,288))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,384))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,176))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,192))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
M8(ebp+ecx,0)=(u8)ebx;
esi=M32(esp,368);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,496))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
M8(ebp+ecx,0)=(u8)(ebx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,64))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,48))<<8);
M8(ebp+ecx,0)=(u8)(edx>>8);
ecx=ecx+ebp;
M8(ebp+ecx,0)=(u8)edx;
eax=eax+esi;
M32(esp,304)=eax;
eax=M32(esp,400);
eax=eax+0x10u;
{u32 t=(esp+372);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L48f6a0;}
L48feb3:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=MV(esp,560);
x2=MV(esp,512);
x3=x6;
x4=MV(0x3995350u,0);
if(((i32)fa<=(i32)fb)){goto L48f570;}
L48feda:;
ebx=M32(esp,168);
eax=ebx;
esi=M32(esp,96);
eax=eax-esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,144);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48fef1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,152);
ecx=ecx+edx;
ecx=ecx&M32(esp,88);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,148);
{u32 a=M32(esp,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esp,156);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
eax=eax+esi;
edx=M32(esp,132);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,128);
if(((i32)fa>(i32)fb)){edi=ebx;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
edi=edi*M32(esp,160);
edi=edi+M32(esp,164);
M32(esp,32)=edi;
{u8 a=M8(esp,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L490705;}
L48ff6c:;
edx=M32(esp,100);
edx=edx*M32(esp,120);
edx=edx-M32(esp,320);
x0=v_d(M32(esp,32));
x0=S_pshufd(x0,x0,0);
MV(esp,432)=x0;
ecx=M32(esp,112);
M32(esp,416)=ecx;
x1=MV(0x3994d50u,0);
x0=MV(0x3995090u,0);
x7=x4;
x4=x0;
x6=MV(0x3995230u,0);
MV(esp,192)=x7;
M32(esp,100)=edx;

L48ffd0:;
x0=x4;
MV(esp,496)=x4;
MV(esp,288)=x1;
x4=MV(esp,576);
x1=S_paddd(x1,x4);
MV(esp,480)=x1;
x1=S_cvtdq2ps(x1,x1);
x0=S_paddd(x0,x4);
x5=x4;
x0=S_cvtdq2ps(x0,x0);
x0=S_divps(x0,x2);
x1=S_divps(x1,x2);
x1=S_roundps(x1,x1,12);
x0=S_roundps(x0,x0,12);
x0=S_cvttps2dq(x0,x0);
x1=S_cvttps2dq(x1,x1);
x0=S_packssdw(x0,x0);
x1=S_packssdw(x1,x1);
x2=S_pmovsxwd(x2,x1);
MV(esp,272)=x2;
x1=S_pmovsxwd(x1,x0);
MV(esp,176)=x1;
x1=S_psubd(x1,x3);
x3=x2;
x0=MV(esp,0);
x3=S_psubd(x3,x0);
x2=x3;
x2=S_psrad(x2,0x1full);
x7=x1;
x7=S_psrad(x7,0x1full);
x3=S_psubd(x3,x2);
x4=MV(esp,656);
ebx=x4[1];
eax=x3[1];
x1=S_psubd(x1,x7);
edx=(u32)((i32)eax>>31);
ecx=x3[0];
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49008d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
edi=x4[0];
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490098);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,64)=edi;
x0=v_d(edx);
eax=x3[2];
x0[1]=esi;
ecx=x4[2];
M32(esp,304)=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4900bc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=x3[3];
x0[2]=edx;
ecx=x4[3];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4900d1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ecx;
M32(esp,400)=ecx;
eax=x1[1];
x0[3]=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4900e9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=edx;
eax=x1[0];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4900f2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=x1[2];
x3=v_d(edx);
esi=x1[3];
x1=x6;
MV(esp,464)=x6;
x1=S_paddd(x1,x5);
x1=S_cvtdq2ps(x1,x1);
x4=MV(esp,512);
x1=S_divps(x1,x4);
x1=S_roundps(x1,x1,12);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x1);
x1=S_pmovsxwd(x1,x1);
MV(esp,48)=x1;
x3[1]=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,304);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490143);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
x3[2]=ecx;
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490155);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x6=MV(esp,640);
x2=S_pand(x2,x6);
x3[3]=edx;
x2=S_paddd(x2,x0);
x7=S_pand(x7,x6);
x4=MV(esp,624);
x2=S_pand(x2,x4);
x5=MV(esp,592);
x0=x5;
x7=S_paddd(x7,x3);
x0=S_pcmpgtd(x0,x2);
x1=x2;
x3=S_pcmpeqd(x3,x3);
x1=S_pxor(x1,x3);
x3=MV(esp,672);
x1=S_paddd(x1,x3);
x7=S_pand(x7,x4);
x1=S_blendvps(x1,x2,x0);
MV(esp,240)=x1;
x0=x5;
x0=S_pcmpgtd(x0,x7);
x1=x7;
x2=S_pcmpeqd(x2,x2);
x1=S_pxor(x1,x2);
x2=S_pcmpeqd(x2,x2);
x1=S_paddd(x1,x3);
x1=S_blendvps(x1,x7,x0);
MV(esp,256)=x1;
x0=MV(esp,48);
x1=MV(esp,0);
x0=S_psubd(x0,x1);
x1=x0;
x1=S_psrad(x1,0x1full);
x0=S_psubd(x0,x1);
eax=x0[1];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49020a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=edx;
eax=x0[0];
edx=(u32)((i32)eax>>31);
esi=x0[2];
edi=x0[3];
{i32 d=(i32)M32(esp,64);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49021f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=ecx;
eax=esi;
edx=(u32)((i32)eax>>31);
ebp=M32(esp,304);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490237);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,400);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490242);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x1=S_pand(x1,x6);
x1=S_paddd(x1,x0);
x1=S_pand(x1,x4);
x0=x5;
x0=S_pcmpgtd(x0,x1);
x7=x1;
x7=S_pxor(x7,x2);
x7=S_paddd(x7,x3);
x7=S_blendvps(x7,x1,x0);
MV(esp,224)=x7;
x0=MV(esp,192);
x1=MV(esp,576);
x0=S_paddd(x0,x1);
x0=S_cvtdq2ps(x0,x0);
x1=MV(esp,512);
x0=S_divps(x0,x1);
x0=S_roundps(x0,x0,12);
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x0);
x0=S_pmovsxwd(x0,x0);
MV(esp,384)=x0;
x1=MV(esp,0);
x0=S_psubd(x0,x1);
x2=x0;
x2=S_psrad(x2,0x1full);
x0=S_psubd(x0,x2);
eax=x0[1];
ecx=x0[2];
esi=x0[3];
edi=x0[0];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4902e9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,64);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4902f0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=ebx;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490301);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,400);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49030c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x2=S_pand(x2,x6);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x4);
x0=x5;
x0=S_pcmpgtd(x0,x2);
x1=x2;
x4=S_pcmpeqd(x4,x4);
x1=S_pxor(x1,x4);
x1=S_paddd(x1,x3);
x1=S_blendvps(x1,x2,x0);
x2=MV(esp,544);
x0=x2;
x7=x2;
x2=MV(esp,272);
x0=S_pcmpgtd(x0,x2);
MV(esp,448)=x0;
x6=MV(esp,608);
x3=x6;
x3=S_blendvps(x3,x2,x0);
x5=x2;
x0=x7;
x2=MV(esp,176);
x0=S_pcmpgtd(x0,x2);
MV(esp,208)=x0;
x4=x6;
x4=S_blendvps(x4,x2,x0);
x2=MV(esp,0);
x2=S_pcmpgtd(x2,x5);
x5=x7;
x0=MV(esp,48);
x5=S_pcmpgtd(x5,x0);
MV(esp,400)=x5;
MV(esp,64)=x6;
x0=x5;
x5=MV(esp,48);
x7=MV(esp,64);
x7=S_blendvps(x7,x5,x0);
MV(esp,64)=x7;
x0=MV(esp,544);
x5=MV(esp,384);
x0=S_pcmpgtd(x0,x5);
MV(esp,304)=x0;
x6=S_blendvps(x6,x5,x0);
x0=MV(esp,448);
x5=S_pcmpeqd(x5,x5);
x0=S_pxor(x0,x5);
x2=S_por(x2,x0);
x7=MV(esp,528);
x0=MV(esp,240);
x0=S_pminsd(x0,x7);
x5=(V){0,0,0,0};
x0=S_pmaxsd(x0,x5);
x5=x0;
x0=MV(esp,0);
x5=S_paddd(x5,x0);
x0=MV(esp,0);
x3=S_pmaxsd(x3,x0);
x0=x2;
x3=S_blendvps(x3,x5,x0);
x0=MV(esp,0);
x2=MV(esp,176);
x0=S_pcmpgtd(x0,x2);
x2=MV(esp,208);
x5=S_pcmpeqd(x5,x5);
x2=S_pxor(x2,x5);
x0=S_por(x0,x2);
x5=MV(esp,256);
x5=S_pminsd(x5,x7);
x2=(V){0,0,0,0};
x5=S_pmaxsd(x5,x2);
x2=MV(esp,0);
x5=S_paddd(x5,x2);
x2=MV(esp,0);
x4=S_pmaxsd(x4,x2);
x4=S_blendvps(x4,x5,x0);
x0=MV(esp,0);
x2=MV(esp,48);
x0=S_pcmpgtd(x0,x2);
x2=MV(esp,400);
x5=S_pcmpeqd(x5,x5);
x2=S_pxor(x2,x5);
x0=S_por(x0,x2);
x5=MV(esp,224);
x5=S_pminsd(x5,x7);
x2=(V){0,0,0,0};
x5=S_pmaxsd(x5,x2);
x2=MV(esp,0);
x5=S_paddd(x5,x2);
x7=x5;
x2=MV(esp,0);
x5=MV(esp,64);
x5=S_pmaxsd(x5,x2);
x5=S_blendvps(x5,x7,x0);
x0=MV(esp,0);
x2=MV(esp,384);
x0=S_pcmpgtd(x0,x2);
x2=MV(esp,304);
x7=S_pcmpeqd(x7,x7);
x2=S_pxor(x2,x7);
x0=S_por(x0,x2);
x2=MV(esp,512);
x7=MV(esp,528);
x1=S_pminsd(x1,x7);
x7=(V){0,0,0,0};
x1=S_pmaxsd(x1,x7);
x7=MV(esp,0);
x1=S_paddd(x1,x7);
x7=MV(esp,0);
x6=S_pmaxsd(x6,x7);
x6=S_blendvps(x6,x1,x0);
x1=MV(esp,432);
x3=S_paddd(x3,x1);
ecx=x3[1];
M32(esp,48)=x3[2];
edx=x3[0];
esi=x3[3];
x3=MV(esp,0);
x4=S_paddd(x4,x1);
edi=x4[0];
eax=M32(esp,108);
edx=M8(eax+edx,0);
ebx=x4[1];
x0=MV(esp,480);
ebp=x0[0];
x0=v_d(edx);
edx=x4[2];
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(eax+ecx,0);(V)t;});
M32(esp,64)=x4[3];
x4=x5;
x4=S_paddd(x4,x1);
ecx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x4[0];
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(eax+esi,0);(V)t;});
esi=x4[1];
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(eax+edi,0);(V)t;});
M32(esp,48)=x4[2];
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(eax+ebx,0);(V)t;});
M32(esp,176)=x4[3];
x6=S_paddd(x6,x1);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(eax+edx,0);(V)t;});
edi=x6[0];
edx=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(eax+edx,0);(V)t;});
edx=x6[1];
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x6[2];
x0=({v16u8 t=(v16u8)x0;t[9]=(u8)M8(eax+esi,0);(V)t;});
esi=x6[3];
ebx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[10]=(u8)M8(eax+ebx,0);(V)t;});
ebx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[11]=(u8)M8(eax+ebx,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[12]=(u8)M8(eax+edi,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[13]=(u8)M8(eax+edx,0);(V)t;});
edx=M32(esp,100);
x0=({v16u8 t=(v16u8)x0;t[14]=(u8)M8(eax+ecx,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[15]=(u8)M8(eax+esi,0);(V)t;});
ebp=ebp*M32(esp,44);
ebp=ebp+edx;
ecx=M32(esp,344);
MV(ecx+ebp,0)=x0;
x0=MV(0x39953a0u,0);
x1=MV(esp,288);
x1=S_paddd(x1,x0);
x4=MV(esp,496);
x4=S_paddd(x4,x0);
x6=MV(esp,464);
x6=S_paddd(x6,x0);
x5=MV(esp,192);
x5=S_paddd(x5,x0);
MV(esp,192)=x5;
{u32 t=(esp+416);u32 b=0xfffffff0u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L48ffd0;}
L4906e9:;
eax=M32(esp,112);
ecx=eax;
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,44);
x1=MV(esp,560);
if((fa==fb)){goto L48f570;}
L490705:;
esi=M32(esp,40);
esi=esi-ecx;
ecx=ecx+M32(esp,324);
edi=ebp;
edi=edi*ecx;
edi=edi+M32(esp,124);
goto L490750;
L490720:;
{u32 a=ebx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=M32(esp,172),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx*ebp;
edx=edx+M32(esp,32);
eax=M32(esp,108);
eax=M8(eax+edx,0);
M8(edi,0)=(u8)eax;
edi=edi+ebp;
ecx=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(((i32)fr==0)){goto L48f570;}
L490750:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
x0=S_divss(x0,x1);
x0=S_roundss(x0,x0,12);
eax=S_tt(v_f(x0));
ebx=(u32)(i32)(i16)(u16)eax;
eax=ebx;
eax=eax-M32(esp,36);
ebp=eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
eax=eax-ebp;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,348);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490776);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp&M32(esp,356);
ebp=ebp+edx;
ebp=ebp&M32(esp,360);
eax=ebp;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,352);
{u32 a=M32(esp,364),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ebp;}
{u32 a=M32(esp,104),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L4907ac;}
L4907a8:;
eax=M32(esp,104);
L4907ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L4907b2;}
L4907b0:;
eax=0;
L4907b2:;
M32(esp,48)=ecx;
edx=ebx;
{u32 a=M32(esp,172),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,44);
if(((i32)fa>(i32)fb)){goto L4907cc;}
L4907c5:;
edx=M32(esp,340);
L4907cc:;
ecx=M32(esp,36);
eax=eax+ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L490720;}
L4907da:;
edx=M32(esp,36);
goto L490720;
L4907e3:;
eax=0;
esp=esp+0x32cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

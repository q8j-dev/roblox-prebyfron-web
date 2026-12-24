#include "web.h"
u32 f_46c110(u32,u32);
u32 f_46c120(u32,u32);
u32 f_46dcd0(u32,u32);
u32 f_46f430(u32,u32);
u32 f_46f960(u32,u32);
u32 f_46ff00(u32,u32);
u32 f_46ff20(u32,u32);
u32 f_47baa7(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_478d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 sf=0;u32 of=0;
L478d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x410u;
esp-=4;M32(esp,0)=0x478d54u;
eax=M32(esp,0);esp+=4;
ebx=M32(ebp,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47a3db;}
L478d60:;
M32(esp,260)=eax;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47a3e2;}
L478d72:;
eax=M32(edi,12);
M32(esp,176)=eax;
eax=(edi+24);
esi=(esp+264);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x478d8f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(edi,32);
ecx=M32(eax,0);
M32(esp,20)=ecx;
ecx=M32(eax,4);
M32(esp,84)=ecx;
ecx=M32(eax,8);
M32(esp,128)=ecx;
ecx=M32(eax,16);
M32(esp,40)=ecx;
ecx=M32(eax,20);
M32(esp,32)=ecx;
ecx=M32(eax,24);
M32(esp,80)=ecx;
ecx=M32(eax,32);
M32(esp,16)=ecx;
ecx=M32(eax,36);
M32(esp,24)=ecx;
eax=M32(eax,40);
M32(esp,104)=eax;
eax=M32(esp,264);
M32(esp,136)=eax;
eax=M32(edi,16);
M32(esp,168)=eax;
eax=M32(edi,28);
M32(esp,76)=eax;
eax=M32(ebx,12);
M32(esp,204)=eax;
eax=(ebx+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x478e0b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_q(M64(ebp,8));
x6=v_q(M64(ebp,16));
esp=esp+0xcu;
eax=M32(ebx,32);
ecx=M32(eax,0);
edx=M32(eax,16);
esi=M32(eax,20);
M32(esp,132)=esi;
esi=(esi+edx-0x1u);
M32(esp,252)=esi;
x2=S_cvtsi2ss(x2,(i32)esi);
esi=M32(eax,4);
ebx=M32(eax,8);
M32(esp,100)=ebx;
edi=M32(eax,24);
M32(esp,200)=edi;
edi=M32(eax,32);
M32(esp,220)=edi;
edi=M32(eax,36);
eax=M32(eax,40);
M32(esp,164)=eax;
x3=S_cvtsi2ss(x3,(i32)edx);
x1=x6;
x1=S_unpcklpd(x1,x7);
x0=(V){0,0,0,0};
x0=S_cmppd(x0,x1,1);
M32(esp,172)=esi;
eax=(ecx+esi-0x1u);
M32(esp,248)=eax;
x4=S_cvtsi2ss(x4,(i32)eax);
x2=S_insertpsr(x2,x4,16);
x4=MV(0x2958440u,0);
x2=S_addps(x2,x4);
x2=S_cvtps2pd(x2,x2);
x5=S_cvtsi2ss(x5,(i32)ecx);
x3=S_insertpsr(x3,x5,16);
x3=S_addps(x3,x4);
x5=S_cvtps2pd(x5,x3);
x3=x5;
esi=M32(esp,264);
ebx=M32(ebp,28);
eax=M32(ebx,16);
M32(esp,192)=eax;
eax=M32(ebx,28);
M32(esp,216)=eax;
eax=x0[0];
M32(esp,268)=eax;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L478ee7;}
L478ee3:;
x3=x2;
L478ee7:;
M32(esp,156)=esi;
M32(esp,12)=edi;
M32(esp,140)=edx;
M32(esp,160)=ecx;
x3=S_divsd(x3,x6);
x4=v_q(M64(0x39902e0u,0));
x3=S_addsd(x3,x4);
eax=S_tt(v_g(x3));
M32(esp,68)=eax;
x3=x5;
x3=S_blendvpd(x3,x2,x0);
x3=S_divpd(x3,x1);
x3=S_addpd(x3,MV(0x2958450u,0));
x1=S_cvttpd2dq(x1,x3);
eax=((v16u8)x0)[8];
x3=x5;
x3=S_unpckhpd(x3,x5);
x0=x3;
M32(esp,272)=eax;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L478f56;}
L478f4e:;
x2=S_unpckhpd(x2,x2);
x0=x2;
L478f56:;
x0=S_divsd(x0,x7);
x0=S_addsd(x0,x4);
eax=S_tt(v_g(x0));
M32(esp,144)=eax;
x0=MV(0x2958460u,0);
x6=v_d(M32(esp,32));
edi=M32(esp,84);
x6[1]=edi;
x0=S_paddd(x0,x1);
x6=S_pmaxsd(x6,x0);
edx=x6[1];
M32(esp,152)=edx;
esi=M32(esp,20);
ecx=(edi+esi);
M32(esp,36)=ecx;
ebx=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&eax;
M32(esp,108)=ebx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,112)=(u8)ecx;
eax=(edi+edi);
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x1u;
if(((i32)fr<=0)){eax=esi;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax-0x1u);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=(edi+edi-0x1u);
M32(esp,28)=edx;
if(((i32)fr>0)){edx=eax;}
esi=eax;
{u32 a=esi;u32 r=~a;esi=r;}
esi=(esi+edi*2);
ebx=esi;
ecx=0x0u;
if(((i32)fr>0)){ebx=ecx;}
ecx=0;
M32(esp,180)=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,28);}
if(((i32)fa>(i32)fb)){esi=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
ebx=(edi-0x1u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebx;}
edx=M32(esp,152);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,20);
edi=(edi+ecx-0x1u);
M32(esp,48)=edi;
edi=M32(esp,48);
if(((i32)fa<(i32)fb)){edi=edx;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
M32(esp,28)=edi;
edi=ecx;
{u32 a=M32(esp,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=edi,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M32(esp,180);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,180)=ebx;
if(((i32)fa<=(i32)fb)){esi=ebx;}
ebx=M32(esp,144);
{u32 a=M32(esp,36),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,48);
if(((i32)fa>(i32)fb)){ecx=ebx;}
ebx=ecx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&ecx;
ecx=edi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=ecx;}
esi=esi+edi;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
edx=M32(esp,28);
ecx=edx;
if(!((i8)fr==0)){ecx=eax;}
edi=ebx;
if(!((i8)fr==0)){edi=esi;}
{u8 a=M8(esp,112),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
if((fa==fb)){esi=ebx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,96)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edi;}
M32(esp,188)=esi;
eax=M32(esp,68);
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&eax;
M32(esp,148)=ecx;
edx=M32(esp,40);
ebx=M32(esp,32);
eax=(ebx+edx);
M32(esp,72)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
eax=x6[0];
M32(esp,28)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,112)=(u8)eax;
ecx=(ebx+ebx);
esi=ecx;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(((i32)fr<=0)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx-0x1u);
if(((i32)fa<=(i32)fb)){eax=esi;}
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edi=(ebx+ebx-0x1u);
ecx=ebx;
esi=edi;
if(((i32)fr>0)){esi=eax;}
ebx=eax;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=(ebx+ecx*2);
ecx=ebx;
edx=0x0u;
if(((i32)fr>0)){ecx=edx;}
M32(esp,64)=ecx;
edx=M32(esp,32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
ecx=0x0u;
if(((i32)fa>(i32)fb)){ebx=ecx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
ecx=(edx-0x1u);
M32(esp,52)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
esi=M32(esp,72);
ecx=M32(esp,28);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,40);
edx=(edx+edi-0x1u);
M32(esp,60)=edx;
if(((i32)fa<(i32)fb)){edx=ecx;}
edi=M32(esp,40);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
M32(esp,44)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
{u32 a=edi,b=M32(esp,148);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(esp,56)=(u8)edx;
edx=M32(esp,64);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edx;}
edx=M32(esp,52);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edx;}
esi=M32(esp,68);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,60);
if(((i32)fa>(i32)fb)){edx=esi;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){eax=edx;}
eax=eax+edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ebx=edx;}
ebx=ebx+edi;
{u8 a=M8(esp,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,44);
edx=ecx;
if((fa!=fb)){edx=eax;}
edi=esi;
if((fa!=fb)){edi=ebx;}
{u8 a=M8(esp,112),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
if((fa==fb)){ebx=esi;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
M32(esp,92)=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edi;}
M32(esp,184)=ebx;
ecx=M32(esp,16);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=M32(esp,24);
esi=(edx+ecx);
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(edx+ecx-0x1u);
M32(esp,56)=edi;
esi=0x0u;
if(((i32)fr<=0)){esi=edi;}
M32(esp,52)=esi;
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fr<=0)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
M8(esp,64)=(u8)(eax>>8);
eax=(edx+edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=eax;
edi=0x1u;
if(((i32)fr<=0)){eax=edi;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax-0x1u);
if(((i32)fa<=(i32)fb)){eax=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+edx-0x1u);
M32(esp,88)=esi;
if(((i32)fr>0)){esi=eax;}
edi=eax;
{u32 a=edi;u32 r=~a;edi=r;}
edi=(edi+edx*2);
M32(esp,112)=edi;
ebx=0x0u;
ecx=M32(esp,112);
if(((i32)fr>0)){ecx=ebx;}
M32(esp,112)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,88);}
ebx=0x0u;
if(((i32)fa>(i32)fb)){edi=ebx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
ebx=(edx-0x1u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebx;}
{u32 a=M32(esp,44),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x3u;
if(((i32)fa<(i32)fb)){esi=M32(esp,56);}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ecx=M32(esp,16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fr>0)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,88)=(u8)(edx>>8);
edx=M32(esp,112);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=edx;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebx;}
ebx=M32(esp,52);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){eax=edx;}
eax=eax+ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=edx;}
edi=edi+ecx;
{u8 a=M8(esp,88),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
if((fa!=fb)){edx=eax;}
ecx=ebx;
if((fa!=fb)){ecx=edi;}
{u8 a=M8(esp,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
if((fa==fb)){edi=ebx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ecx;}
M32(esp,112)=eax;
ecx=eax;
M32(esp,64)=edi;
ecx=ecx-edi;
eax=M32(esp,172);
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x10u;
if(((i32)fa<(i32)fb)){edx=eax;}
esi=(eax-0x1u);
esi=esi&0xfffffff0u;
esi=esi+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
M32(esp,256)=esi;
esi=M32(esp,132);
ebx=(esi-0x1u);
ebx=ebx&0xfffffffcu;
edx=(esi-0x4u);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edx;}
M32(esp,196)=ebx;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x4u;
if(((i32)fa<(i32)fb)){edx=esi;}
M32(esp,52)=edx;
ebx=M32(ebp,24);
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L479384;}
L479379:;
edx=M32(ebx,0);
{u32 b=M32(ebx,4),a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L479442;}
L479384:;
esi=M32(ebp,28);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,24);
if((fa!=fb)){goto L47950b;}
L479395:;
edx=M32(esi,0);
{u32 b=M32(esi,4),a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L47950b;}
L4793a0:;
edx=M32(esi,32);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,24)=0x10801u;
M32(esi,28)=0x3u;
edi=M32(esp,160);
M32(edx,0)=edi;
edi=M32(esp,24);
ebx=M32(esp,256);
M32(edx,4)=ebx;
M32(edx,8)=ecx;
ecx=M32(esp,140);
eax=M32(esp,52);
ecx=(ecx+eax-0x4u);
M32(edx,12)=0x0u;
edx=M32(esi,32);
M32(edx,16)=ecx;
ecx=M32(esp,196);
ecx=ecx-eax;
ecx=ecx+0x8u;
M32(edx,20)=ecx;
M32(edx,24)=ebx;
ebx=M32(ebp,24);
M32(edx,28)=0x0u;
ecx=M32(esi,32);
x0=MV(0x2957d00u,0);
MV(ecx,32)=x0;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
goto L47950b;
L479442:;
edx=M32(esp,96);
edx=edx-M32(esp,188);
esi=M32(ebx,32);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(ecx+1);
ebx=M32(esp,92);
ebx=ebx-M32(esp,184);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(ebp,24);
M32(edi,4)=0x0u;
edi=M32(ebp,24);
M32(edi,0)=0x0u;
edi=M32(ebp,24);
M32(edi,12)=0x0u;
edi=M32(ebp,24);
M32(edi,8)=0x0u;
edi=M32(ebp,24);
M32(edi,24)=0x10801u;
edi=M32(ebp,24);
M32(edi,28)=0x3u;
edi=M32(esp,188);
M32(esi,0)=edi;
M32(esi,4)=edx;
M32(esi,8)=eax;
M32(esi,12)=0x0u;
esi=M32(ebp,24);
esi=M32(esi,32);
edi=M32(esp,184);
M32(esi,16)=edi;
M32(esi,20)=ebx;
ebx=M32(ebp,24);
M32(esi,24)=edx;
M32(esi,28)=0x0u;
edx=M32(ebx,32);
esi=M32(esp,64);
M32(edx,32)=esi;
M32(edx,36)=eax;
M32(edx,40)=0x1u;
M32(edx,44)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,16)=0x0u;
esi=M32(ebp,28);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,24);
if((fa==fb)){goto L479395;}
L47950b:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L479515;}
L479511:;
ecx=0;
goto L47951d;
L479515:;
ecx=M32(ebx,0);
{u32 b=M32(ebx,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L47951d:;
edx=M32(esp,76);
eax=0;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x0u;
if((fa==fb)){goto L47953c;}
L47952e:;
{u8 b=(u8)ebx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
ecx=0x0u;
if(((i8)fr==0)){goto L479555;}
L479537:;
goto L47b327;
L47953c:;
edx=M32(esi,0);
{u32 b=M32(esi,4),a=edx;u32 r=a|b;edx=r;fr=r;}
edx=M32(esp,76);
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)ebx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
ecx=0x0u;
if(!((i8)fr==0)){goto L47b327;}
L479555:;
MV(esp,992)=x5;
MV(esp,1008)=x3;
ebx=M32(esp,132);
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,212)=(((i32)fa<(i32)fb)?1:0);
eax=0;
{u32 a=M32(esp,136),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,88)=eax;
eax=0;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,244)=eax;
eax=0;
{u32 a=M32(esp,156),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,208)=eax;
eax=0;
{u32 a=M32(esp,216),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=eax;
ecx=0;
edx=M32(esp,96);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
x0=v_d(ecx);
eax=M32(esp,84);
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
M32(esp,240)=eax;
ecx=0;
edx=M32(esp,92);
{u32 a=edx,b=M32(esp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)ecx;(V)t;});
x2=v_d(esi);
eax=M32(esp,32);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,236)=eax;
ecx=0;
eax=M32(esp,112);
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,224)=ecx;
eax=edi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x200u;
ecx=M32(esp,172);
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x800u;
M32(esp,44)=ecx;
edx=M32(esp,140);
esi=M32(esp,196);
ecx=(esi+edx+4);
esi=esi+edx;
M32(esp,196)=esi;
edx=edx+ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,212));
M8(esp,232)=(u8)ecx;
edx=M32(esp,220);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
esi=M32(esp,12);
edx=edx+esi;
M32(esp,212)=edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
M8(esp,228)=(u8)edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x4000u;
ecx=0;
edx=edi;
edi=M32(esp,128);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=M32(esp,104),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=0;
{u32 a=edi,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)edx;(V)t;});
x3=v_d(M32(esp,244));
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)ecx;(V)t;});
x4=v_d(M32(esp,224));
ecx=0;
{u32 a=M32(esp,164),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)ecx;(V)t;});
x5=v_d(ebx);
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)M8(esp,208);(V)t;});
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
ecx=x2[0];
ecx=ecx|M32(esp,88);
edx=M8(esp,228);
x3=v_d(edx);
edx=M8(esp,232);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)edx;(V)t;});
ecx=ecx|M32(esp,240);
ecx=ecx|M32(esp,236);
ecx=ecx|eax;
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pandn(x0,MV(0x2958470u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x3=S_pshufd(x3,x3,245);
x3=S_pand(x3,MV(0x2958480u,0));
x3=S_por(x3,x0);
ecx=ecx|M32(esp,44);
ecx=ecx|esi;
edx=x2[1];
x0=S_pshufd(x0,x3,78);
x0=S_por(x0,x3);
esi=x0[0];
esi=esi|ecx;
ecx=x0[1];
ecx=ecx|edx;
ecx=ecx|0x80000000u;
{u32 a=ecx;if(a){edx=__builtin_ctz(a);}}
edx=edx|0x20u;
{u32 a=esi;if(a){ecx=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edx;}
edx=M32(esp,160);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,208)=edx;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L47a436;}
L479826:;
eax=M32(esp,32);
{i64 r=(i64)(i32)eax*(i32)M32(esp,84);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,48)=edx;
edi=M32(esp,100);
edx=edi;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,92)=edx;
M32(esp,112)=eax;
esi=eax;
esi=esi*edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,60)=eax;
ecx=edx;
ecx=ecx+esi;
esi=ebx;
esi=esi*edi;
ebx=edi;
eax=M32(esp,132);
{i64 r=(i64)(i32)eax*(i32)M32(esp,172);eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=edx;
M32(esp,76)=edx;
esi=esi+ecx;
M32(esp,56)=esi;
ecx=eax;
M32(esp,44)=eax;
esi=M32(esp,12);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,64)=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,136)=esi;
ecx=ecx*esi;
edx=edx+ecx;
edi=edi*M32(esp,12);
edi=edi+edx;
M32(esp,52)=edi;
eax=ebx;
esi=ebx;
{i64 r=(i64)(i32)eax*(i32)M32(esp,84);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,24)=0x0u;
ecx=0x7fffffffu;
M32(esp,188)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,184)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,88)=(cf?1:0);
eax=M32(esp,80);
{i64 r=(i64)(i32)eax*(i32)M32(esp,32);eax=(u32)r;edx=(u32)((u64)r>>32);}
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
M8(esp,128)=(cf?1:0);
{u32 a=ecx,b=M32(esp,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x7fffffffu;
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,48),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,96)=((sf!=of)?1:0);
ebx=M32(esp,92);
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
M8(esp,92)=(cf?1:0);
{u32 a=edi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,56),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,104)=((sf!=of)?1:0);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,172);eax=(u32)r;edx=(u32)((u64)r>>32);}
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
M8(esp,164)=(cf?1:0);
eax=M32(esp,200);
{i64 r=(i64)(i32)eax*(i32)M32(esp,132);eax=(u32)r;edx=(u32)((u64)r>>32);}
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
M32(esp,156)=eax;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,76),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,216)=((sf!=of)?1:0);
ecx=M32(esp,136);
edx=M32(esp,12);
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
eax=eax^ecx;
edx=edx^ecx;
M32(esp,12)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
M32(esp,136)=eax;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
esi=(u8)ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=edi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,52),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
ecx=M8(esp,128);
x2=v_d(ecx);
ecx=(ecx&0xffffff00u)|(u8)(((sf!=of)?1:0));
ebx=(u8)ecx;
{u32 n=9;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=M32(esp,168);
edi=edi&0x2u;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=M32(esp,192);
edx=edx&0x2u;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
{u32 a=M32(esp,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,204),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
x0=v_d(ecx);
eax=M8(esp,92);
x3=v_d(eax);
eax=M8(esp,104);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
eax=M8(esp,164);
x4=v_d(eax);
eax=M8(esp,216);
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)eax;(V)t;});
eax=M8(esp,96);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
esi=esi|M32(esp,156);
esi=esi|ebx;
esi=esi|edi;
esi=esi|edx;
x0=S_psllq(x0,0x3full);
x5=MV(0x29579f0u,0);
x5=S_blendvpd(x5,MV(0x2958500u,0),x0);
eax=M8(esp,88);
esi=esi|eax;
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x0=S_pshufd(x0,x3,245);
x0=S_pand(x0,MV(0x29584d0u,0));
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x3=S_pshufd(x3,x4,245);
x3=S_pand(x3,MV(0x29584e0u,0));
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pand(x2,MV(0x29584f0u,0));
x2=S_por(x2,x3);
x5=S_orpd(x5,x0);
x5=S_orpd(x5,x2);
x0=S_pshufd(x0,x5,78);
x0=S_por(x0,x5);
eax=x0[1];
ecx=x0[0];
esi=esi|ecx;
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
eax=eax+0x20u;
{u32 a=esi;if(a){ecx=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L47a460;}
L479b69:;
MV(esp,112)=x6;
esi=x1[0];
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x2u;
if(((i32)fa<(i32)fb)){edx=esi;}
edx=edx+0xfffffffeu;
eax=M32(esp,68);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
ecx=esi;
ecx=ecx-eax;
M32(esp,88)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx&0xfffffffcu;
ecx=ecx+eax;
M32(esp,64)=esi;
eax=(esi-0x2u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,164)=eax;
M32(esp,192)=ecx;
if(((i32)fa>(i32)fb)){eax=ecx;}
eax=eax+0x4u;
ecx=M32(esp,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
esi=x1[1];
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xeu;
if(((i32)fa<(i32)fb)){ebx=esi;}
ebx=ebx+0xfffffff2u;
edi=M32(esp,144);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=edi;}
ecx=esi;
ecx=ecx-edi;
M32(esp,168)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx&0xfffffff0u;
ecx=ecx+edi;
M32(esp,92)=esi;
esi=esi+0xfffffff2u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,136)=esi;
edi=esi;
M32(esp,60)=ecx;
if(((i32)fa>(i32)fb)){edi=ecx;}
edi=edi+0x10u;
ecx=M32(esp,152);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=ecx;}
M32(esp,96)=edi;
esi=edi;
M32(esp,44)=ebx;
esi=esi-ebx;
M32(esp,56)=esi;
ecx=eax;
M32(esp,128)=eax;
edi=eax;
eax=edx;
M32(esp,48)=edx;
edi=edi-edx;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffffffffu;
if(((i32)fa>(i32)fb)){eax=esi;}
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xffffffffu;
if(((i32)fa>(i32)fb)){ebx=edi;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=(eax+1);
M32(esp,12)=ecx;
eax=(eax*4+4);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,76)=edx;
eax=ecx;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
esi=edx;
ecx=eax;
{u32 b=M32(esp,76),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=M32(esp,12);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=4,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=0x7fffffffu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esp+24),c=(ca<cb)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;cf=((u64)a<(u64)b+c);}
edx=M32(esp,56);
edx=(edx+1);
M32(esp,24)=edx;
M32(esp,12)=edi;
ebx=(edi+1);
if(cf){goto L47a3f8;}
L479ca7:;
{u32 n=30,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=esi;
{u32 n=30;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|esi;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L47a3f8;}
L479cba:;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x479cc5)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47a49a;}
L479cd4:;
ebx=ebx*M32(esp,24);
M32(esp,52)=ebx;
ecx=M32(esp,28);
eax=M32(esp,148);
ecx=ecx-eax;
M32(esp,76)=ecx;
ecx=M32(esp,152);
edi=M32(esp,108);
ecx=ecx-edi;
M32(esp,104)=ecx;
ecx=M32(esp,20);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=ecx;}
ecx=M32(esp,40);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if(((i32)fa>=(i32)fb)){ebx=ecx;}
eax=M32(esp,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(!((i32)fr<0)){edx=eax;}
eax=M32(esp,16);
edx=edx+eax;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x4u;
if(((i32)fa>=(i32)fb)){edx=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=ecx;}
eax=M32(esp,72);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(ebx);
if(((i32)fa>=(i32)fb)){ebx=eax;}
x1[1]=ebx;
eax=M32(esp,36);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x1[2]=edi;
if(((i32)fa>=(i32)fb)){edi=eax;}
x1[3]=edi;
edi=M32(esp,100);
edi=edi*M32(esp,20);
ebx=M32(esp,80);
ecx=M32(esp,40);
ebx=ebx*ecx;
ebx=ebx+M32(esp,16);
ebx=ebx+edi;
edi=M32(esp,84);
M32(esp,784)=edi;
edi=M32(esp,32);
M32(esp,788)=edi;
edi=M32(esp,20);
M32(esp,792)=edi;
M32(esp,796)=ecx;
eax=M32(esp,16);
M32(esp,800)=eax;
eax=M32(esp,80);
M32(esp,804)=eax;
eax=M32(esp,104);
M32(esp,808)=eax;
eax=M32(esp,76);
M32(esp,812)=eax;
eax=M32(esp,52);
M32(esp,816)=eax;
edi=M32(esp,44);
M32(esp,820)=edi;
edi=M32(esp,48);
M32(esp,824)=edi;
eax=M32(esp,100);
M32(esp,828)=eax;
M32(esp,832)=esi;
edi=M32(esp,108);
M32(esp,836)=ebx;
x3=MV(esp,112);
x2=S_pshufd(x2,x3,80);
x0=S_pcmpeqd(x0,x0);
x3=S_psubd(x3,x0);
MV(esp,112)=x3;
x3=S_pshufd(x3,x3,80);
x0=x1;
x0=S_pcmpgtd(x0,x2);
x1=S_blendvps(x1,x3,x0);
esi=M32(esp,56);
M32(esp,840)=esi;
M32(esp,844)=edx;
MV(esp,848)=x1;
eax=M32(esp,36);
M32(esp,864)=eax;
eax=M32(esp,72);
M32(esp,868)=eax;
M32(esp,872)=edi;
eax=M32(esp,152);
M32(esp,876)=eax;
eax=M32(esp,148);
M32(esp,880)=eax;
eax=M32(esp,28);
M32(esp,884)=eax;
eax=M32(esp,176);
M32(esp,888)=eax;
eax=M32(ebp,24);
M32(esp,892)=eax;
eax=M32(esp,12);
M32(esp,896)=eax;
M32(esp,900)=0x0u;
eax=(esp+784);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47b730u;
esp-=4;M32(esp,0)=0x0u;
CP(0x479eec)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47a4ab;}
L479ef7:;
x0=MV(esp,112);
eax=x0[1];
M32(esp,104)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_q(M64(ebp,16));
x4=v_q(M64(ebp,8));
x5=v_q(M64(0x39902e0u,0));
if(((i32)fa>=(i32)fb)){goto L47a4b4;}
L479f20:;
ecx=M32(esp,44);
eax=ecx;
ebx=M32(esp,96);
eax=eax-ebx;
M32(esp,148)=eax;
esi=0x2u;
eax=M32(esp,48);
esi=esi-eax;
edx=M32(esp,24);
esi=esi*edx;
esi=esi+edi;
edi=esi;
edi=edi-ebx;
M32(esp,16)=edi;
esi=esi-ecx;
M32(esp,20)=esi;
esi=0x1u;
esi=esi-eax;
esi=esi*edx;
edx=esi;
edi=M32(esp,108);
edx=edx+edi;
eax=edx;
eax=eax-ebx;
M32(esp,28)=eax;
edx=edx-ecx;
eax=M32(esp,32);
eax=eax&0xfffffffeu;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=M32(esp,56);
ecx=(ecx*8+8);
esi=M32(esp,12);
M32(esp,80)=esi;
M32(esp,72)=edi;
M32(esp,36)=ecx;
M32(esp,40)=eax;
M32(esp,112)=edx;
ecx=M32(esp,40);
edx=M32(esp,36);
goto L479fd1;
L479fb0:;
eax=M32(esp,72);
esi=(eax+1);
{u32 t=(esp+80),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,152);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,72)=esi;
edi=M32(esp,48);
if((fa==fb)){goto L47a04f;}
L479fd1:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L479fb0;}
L479fd8:;
esi=0x1u;
{u32 a=M32(esp,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47a01c;}
L479fe4:;
esi=0x1u;
edi=M32(esp,80);

L479ff0:;
ebx=M32(esp,28);
ebx=M32(edi+ebx*4-0x4u,0);
eax=M32(esp,112);
{u32 t=(edi+eax*4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
ebx=M32(edi+eax*4-0x4u,0);
eax=M32(esp,20);
{u32 t=(edi+eax*4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+edx;
ebx=(ecx+esi+2);
esi=esi+0x2u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L479ff0;}
L47a01c:;
{u8 a=M8(esp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L479fb0;}
L47a023:;
edi=M32(esp,72);
edi=edi-M32(esp,44);
esi=esi-M32(esp,48);
esi=esi*M32(esp,24);
esi=esi+edi;
edi=M32(esp,148);
edi=edi+esi;
ebx=M32(esp,12);
edi=M32(ebx+edi*4-0x4u,0);
{u32 t=(ebx+esi*4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L479fb0;
L47a04f:;
eax=M32(esp,52);
eax=eax-M32(esp,44);
M32(esp,176)=eax;
esi=M32(esp,108);
{u32 a=esi,b=M32(esp,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L47a4c3;}
L47a06c:;
edi=edi+edi;
eax=M32(esp,128);
eax=eax-edi;
edx=(eax+3);
edi=M32(esp,24);
edx=edx*edi;
edx=edx+esi;
ebx=edx;
ebx=ebx-M32(esp,96);
ecx=M32(esp,44);
edx=edx-ecx;
eax=eax+0x2u;
eax=eax*edi;
eax=eax+esi;
edi=eax;
edi=edi-M32(esp,96);
eax=eax-ecx;
M32(esp,20)=eax;
eax=M32(esp,12);
M32(esp,72)=eax;
ecx=esi;
M32(esp,80)=edx;
M32(esp,16)=ebx;
M32(esp,112)=edi;
goto L47a0d7;
L47a0c0:;
eax=(ecx+1);
{u32 t=(esp+72),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=M32(esp,152);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L47a16c;}
L47a0d7:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L47a0c0;}
L47a0df:;
M32(esp,28)=ecx;
esi=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,36);
edx=M32(esp,80);
if((fa==fb)){goto L47a134;}
L47a0f5:;
esi=0x1u;
edi=M32(esp,72);

L47a100:;
eax=M32(esp,112);
eax=M32(edi+eax*4-0x4u,0);
ebx=edx;
edx=ecx;
ecx=M32(esp,20);
{u32 t=(edi+ecx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx;
edx=ebx;
ebx=M32(esp,16);
eax=M32(edi+ebx*4-0x4u,0);
{u32 t=(edi+edx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+ecx;
eax=M32(esp,40);
eax=(eax+esi+2);
esi=esi+0x2u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a100;}
L47a134:;
{u8 a=M8(esp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(esp,28);
if(((i8)fr==0)){goto L47a0c0;}
L47a13f:;
eax=M32(esp,176);
eax=eax+ecx;
esi=esi-M32(esp,48);
esi=esi*M32(esp,24);
esi=esi+eax;
eax=M32(esp,148);
eax=eax+esi;
edi=M32(esp,12);
eax=M32(edi+eax*4-0x4u,0);
{u32 t=(edi+esi*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L47a0c0;
L47a16c:;
eax=M32(esp,52);
eax=eax+eax;
eax=eax-M32(esp,44);
M32(esp,76)=eax;
edi=M32(esp,108);
{u32 a=edi,b=M32(esp,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L47a4d1;}
L47a188:;
eax=M32(esp,128);
esi=(eax+eax);
eax=M32(esp,48);
eax=(eax+eax*2);
esi=esi-eax;
ebx=(esi+4);
ebx=ebx*M32(esp,24);
ebx=ebx+edi;
eax=ebx;
edx=M32(esp,96);
eax=eax-edx;
M32(esp,16)=eax;
ebx=ebx-M32(esp,44);
esi=esi+0x3u;
esi=esi*M32(esp,24);
esi=esi+edi;
eax=esi;
eax=eax-edx;
edx=eax;
esi=esi-M32(esp,44);
M32(esp,20)=esi;
eax=M32(esp,12);
M32(esp,72)=eax;
M32(esp,28)=edi;
M32(esp,80)=ebx;
M32(esp,112)=edx;
goto L47a20d;
L47a1f0:;
ecx=M32(esp,28);
eax=(ecx+1);
{u32 t=(esp+72),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=M32(esp,152);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
if((fa==fb)){goto L47a297;}
L47a20d:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L47a1f0;}
L47a215:;
esi=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
ecx=M32(esp,80);
if((fa==fb)){goto L47a262;}
L47a227:;
esi=0x1u;
edi=M32(esp,72);
L47a230:;
eax=M32(esp,112);
eax=M32(edi+eax*4-0x4u,0);
ebx=ecx;
ecx=edx;
edx=M32(esp,20);
{u32 t=(edi+edx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=ecx;
ecx=ebx;
ebx=M32(esp,16);
eax=M32(edi+ebx*4-0x4u,0);
{u32 t=(edi+ecx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+M32(esp,36);
eax=(edx+esi+2);
esi=esi+0x2u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a230;}
L47a262:;
{u8 a=M8(esp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L47a1f0;}
L47a269:;
eax=M32(esp,76);
ecx=M32(esp,28);
eax=eax+ecx;
esi=esi-M32(esp,48);
esi=esi*M32(esp,24);
esi=esi+eax;
eax=M32(esp,148);
eax=eax+esi;
edi=M32(esp,12);
eax=M32(edi+eax*4-0x4u,0);
{u32 t=(edi+esi*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L47a1f0;
L47a297:;
eax=M32(esp,52);
eax=(eax+eax*2);
M32(esp,156)=eax;
eax=eax-M32(esp,44);
M32(esp,80)=eax;
esi=M32(esp,108);
{u32 a=esi,b=M32(esp,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L47a4f9;}
L47a2bb:;
eax=M32(esp,128);
edi=(eax+eax*2);
eax=M32(esp,48);
eax=(eax*4);
edi=edi-eax;
ebx=(edi+5);
ebx=ebx*M32(esp,24);
ebx=ebx+esi;
eax=ebx;
edx=M32(esp,96);
eax=eax-edx;
M32(esp,16)=eax;
ebx=ebx-M32(esp,44);
edi=edi+0x4u;
edi=edi*M32(esp,24);
edi=edi+esi;
eax=edi;
eax=eax-edx;
edx=eax;
edi=edi-M32(esp,44);
M32(esp,20)=edi;
eax=M32(esp,12);
M32(esp,28)=eax;
M32(esp,72)=ebx;
M32(esp,112)=edx;
goto L47a33b;
L47a320:;
esi=M32(esp,108);
eax=(esi+1);
{u32 t=(esp+28),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,152);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto L47a4f9;}
L47a33b:;
M32(esp,108)=esi;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L47a320;}
L47a34b:;
esi=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
ecx=M32(esp,72);
if((fa==fb)){goto L47a3a2;}
L47a361:;
esi=0x1u;
edi=M32(esp,28);

L47a370:;
eax=M32(esp,112);
eax=M32(edi+eax*4-0x4u,0);
ebx=ecx;
ecx=edx;
edx=M32(esp,20);
{u32 t=(edi+edx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=ecx;
ecx=ebx;
ebx=M32(esp,16);
eax=M32(edi+ebx*4-0x4u,0);
{u32 t=(edi+ecx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+M32(esp,36);
eax=(edx+esi+2);
esi=esi+0x2u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a370;}
L47a3a2:;
{u8 a=M8(esp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L47a320;}
L47a3ad:;
eax=M32(esp,108);
edi=M32(esp,80);
eax=eax+edi;
esi=esi-M32(esp,48);
esi=esi*M32(esp,24);
esi=esi+eax;
eax=M32(esp,148);
eax=eax+esi;
edi=M32(esp,12);
eax=M32(edi+eax*4-0x4u,0);
{u32 t=(edi+esi*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L47a320;
L47a3db:;
esp-=4;M32(esp,0)=0x2958560u;
goto L47a3e7;
L47a3e2:;
esp-=4;M32(esp,0)=0x2958580u;
L47a3e7:;
esp-=4;M32(esp,0)=0x0u;
CP(0x47a3ee)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
esp=esp+0x8u;
goto L47b327;
L47a3f8:;
ecx=0;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,24);
if(((i32)(fa-fb)<0)){eax=ecx;}
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){ebx=ecx;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=4,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29586a0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47a42c)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
esp=esp+0x18u;
goto L47b327;
L47a436:;
eax=M32(esp,112);
edx=M32(esp,260);
edx=edx+M32(ecx*4+0x47b6a4u,0);
{u32 t=edx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L47a460:;
edx=M32(esp,56);
ebx=M32(esp,60);
edi=M32(esp,48);
esi=M32(esp,12);
eax=M32(esp,260);
eax=eax+M32(ecx*4+0x47b6f0u,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L47a49a:;
esp-=4;M32(esp,0)=0x0u;
CP(0x47a4a1)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
esp=esp+0x4u;
goto L47b327;
L47a4ab:;
ecx=M32(esp,12);
goto L47b327;
L47a4b4:;
eax=M32(esp,52);
eax=eax-M32(esp,44);
M32(esp,176)=eax;
L47a4c3:;
eax=M32(esp,52);
eax=eax+eax;
eax=eax-M32(esp,44);
M32(esp,76)=eax;
L47a4d1:;
eax=M32(esp,52);
eax=(eax+eax*2);
M32(esp,156)=eax;
eax=eax-M32(esp,44);
M32(esp,80)=eax;
x3=v_q(M64(ebp,16));
x4=v_q(M64(ebp,8));
x5=v_q(M64(0x39902e0u,0));
L47a4f9:;
eax=M32(esp,64);
eax=eax+0x3u;
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,84);
if(((i32)fa<=(i32)fb)){goto L47a900;}
L47a512:;
edx=M32(esp,68);
ecx=edx;
ecx=ecx-M32(esp,48);
ecx=ecx*M32(esp,24);
edi=ecx;
eax=M32(esp,44);
edi=edi-eax;
ebx=esi;
ebx=ebx&0x3u;
M32(esp,32)=ecx;
ecx=(ecx*4);
eax=(eax*4);
ecx=ecx-eax;
eax=esi;
eax=eax&0xfffffffcu;
esi=M32(esp,12);
esi=(ecx+esi+16);
M32(esp,20)=edi;
ecx=(edi*4);
M32(esp,28)=ecx;
ecx=M32(esp,56);
ecx=(ecx*4+4);
M32(esp,36)=ecx;
M32(esp,16)=0x0u;
goto L47a5a3;
L47a580:;
edx=M32(esp,112);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=esi+M32(esp,36);
ecx=M32(esp,20);
ecx=ecx+M32(esp,24);
M32(esp,20)=ecx;
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47a630;}
L47a5a3:;
M32(esp,112)=edx;
{u32 a=M32(esp,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47a580;}
L47a5b2:;
ecx=M32(esp,36);
ecx=ecx*M32(esp,16);
ecx=ecx+M32(esp,28);
edx=M32(esp,12);
edi=M32(edx+ecx,0);
edx=0x1u;
{u32 a=M32(esp,180),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L47a606;}
L47a5d9:;
edx=0;

L47a5e0:;
edi=edi+M32(esi+edx*4-0xcu,0);
M32(esi+edx*4-0xcu,0)=edi;
edi=edi+M32(esi+edx*4-0x8u,0);
M32(esi+edx*4-0x8u,0)=edi;
edi=edi+M32(esi+edx*4-0x4u,0);
M32(esi+edx*4-0x4u,0)=edi;
edi=edi+M32(esi+edx*4,0);
M32(esi+edx*4,0)=edi;
edx=edx+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a5e0;}
L47a605:;
{u32 a=edx;u32 r=a+1;edx=r;}
L47a606:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47a580;}
L47a60e:;
edx=edx+M32(esp,20);
ecx=M32(esp,12);
edx=(ecx+edx*4);
ecx=0;

L47a620:;
edi=edi+M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a620;}
L47a62b:;
goto L47a580;
L47a630:;
ecx=M32(esp,40);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,84);
if(((i32)fa<=(i32)fb)){goto L47a900;}
L47a642:;
ecx=M32(esp,176);
edx=M32(esp,32);
edi=(edx+ecx);
M32(esp,20)=edi;
edi=(edi*4);
M32(esp,28)=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=(ecx+edx*4);
edx=M32(esp,12);
edx=(edx+ecx+16);
M32(esp,16)=0x0u;
edi=M32(esp,68);
goto L47a6a3;
L47a680:;
edi=M32(esp,112);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+M32(esp,36);
ecx=M32(esp,20);
ecx=ecx+M32(esp,24);
M32(esp,20)=ecx;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,84);
if((fa==fb)){goto L47a720;}
L47a6a3:;
M32(esp,112)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L47a680;}
L47a6ab:;
ecx=M32(esp,36);
ecx=ecx*M32(esp,16);
ecx=ecx+M32(esp,28);
esi=M32(esp,12);
edi=M32(esi+ecx,0);
esi=0x1u;
{u32 a=M32(esp,180),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L47a6f6;}
L47a6ce:;
esi=0;
L47a6d0:;
edi=edi+M32(edx+esi*4-0xcu,0);
M32(edx+esi*4-0xcu,0)=edi;
edi=edi+M32(edx+esi*4-0x8u,0);
M32(edx+esi*4-0x8u,0)=edi;
edi=edi+M32(edx+esi*4-0x4u,0);
M32(edx+esi*4-0x4u,0)=edi;
edi=edi+M32(edx+esi*4,0);
M32(edx+esi*4,0)=edi;
esi=esi+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a6d0;}
L47a6f5:;
{u32 a=esi;u32 r=a+1;esi=r;}
L47a6f6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47a680;}
L47a6fe:;
esi=esi+M32(esp,20);
ecx=M32(esp,12);
esi=(ecx+esi*4);
ecx=0;

L47a710:;
edi=edi+M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a710;}
L47a71b:;
goto L47a680;
L47a720:;
ecx=M32(esp,40);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47a900;}
L47a72e:;
ecx=M32(esp,76);
edx=M32(esp,32);
edi=(edx+ecx);
M32(esp,20)=edi;
edi=(edi*4);
M32(esp,28)=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=(ecx+edx*4);
edx=M32(esp,12);
edx=(edx+ecx+16);
M32(esp,16)=0x0u;
edi=M32(esp,68);
goto L47a793;
L47a770:;
edi=M32(esp,112);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+M32(esp,36);
ecx=M32(esp,20);
ecx=ecx+M32(esp,24);
M32(esp,20)=ecx;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,84);
if((fa==fb)){goto L47a810;}
L47a793:;
M32(esp,112)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L47a770;}
L47a79b:;
ecx=M32(esp,36);
ecx=ecx*M32(esp,16);
ecx=ecx+M32(esp,28);
esi=M32(esp,12);
esi=M32(esi+ecx,0);
edi=0x1u;
{u32 a=M32(esp,180),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L47a7e6;}
L47a7be:;
edi=0;
L47a7c0:;
esi=esi+M32(edx+edi*4-0xcu,0);
M32(edx+edi*4-0xcu,0)=esi;
esi=esi+M32(edx+edi*4-0x8u,0);
M32(edx+edi*4-0x8u,0)=esi;
esi=esi+M32(edx+edi*4-0x4u,0);
M32(edx+edi*4-0x4u,0)=esi;
esi=esi+M32(edx+edi*4,0);
M32(edx+edi*4,0)=esi;
edi=edi+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a7c0;}
L47a7e5:;
{u32 a=edi;u32 r=a+1;edi=r;}
L47a7e6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47a770;}
L47a7ee:;
edi=edi+M32(esp,20);
ecx=M32(esp,12);
edi=(ecx+edi*4);
ecx=0;

L47a800:;
esi=esi+M32(edi+ecx*4,0);
M32(edi+ecx*4,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a800;}
L47a80b:;
goto L47a770;
L47a810:;
ecx=M32(esp,40);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47a900;}
L47a81e:;
ecx=M32(esp,80);
edx=M32(esp,32);
edi=(edx+ecx);
M32(esp,20)=edi;
edi=(edi*4);
M32(esp,28)=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=(ecx+edx*4);
edx=M32(esp,12);
edx=(edx+ecx+16);
M32(esp,16)=0x0u;
edi=M32(esp,68);
goto L47a883;
L47a860:;
edi=M32(esp,112);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+M32(esp,36);
ecx=M32(esp,20);
ecx=ecx+M32(esp,24);
M32(esp,20)=ecx;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,84);
if((fa==fb)){goto L47a900;}
L47a883:;
M32(esp,112)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L47a860;}
L47a88b:;
ecx=M32(esp,36);
ecx=ecx*M32(esp,16);
ecx=ecx+M32(esp,28);
esi=M32(esp,12);
esi=M32(esi+ecx,0);
edi=0x1u;
{u32 a=M32(esp,180),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L47a8d6;}
L47a8ae:;
edi=0;
L47a8b0:;
esi=esi+M32(edx+edi*4-0xcu,0);
M32(edx+edi*4-0xcu,0)=esi;
esi=esi+M32(edx+edi*4-0x8u,0);
M32(edx+edi*4-0x8u,0)=esi;
esi=esi+M32(edx+edi*4-0x4u,0);
M32(edx+edi*4-0x4u,0)=esi;
esi=esi+M32(edx+edi*4,0);
M32(edx+edi*4,0)=esi;
edi=edi+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a8b0;}
L47a8d5:;
{u32 a=edi;u32 r=a+1;edi=r;}
L47a8d6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47a860;}
L47a8de:;
edi=edi+M32(esp,20);
ecx=M32(esp,12);
edi=(ecx+edi*4);
ecx=0;

L47a8f0:;
esi=esi+M32(edi+ecx*4,0);
M32(edi+ecx*4,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47a8f0;}
L47a8fb:;
goto L47a860;
L47a900:;
eax=M32(esp,68);
edi=M32(esp,164);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
eax=M32(esp,196);
eax=eax+0x3u;
x1=S_cvtsi2ss(x1,(i32)eax);
x0=v_d(M32(0x3990f10u,0));
x1=S_addss(x1,x0);
x1=S_cvtss2sd(x1,x1);
x2=MV(esp,992);
{u8 a=M8(esp,268),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L47a945;}
L47a941:;
x2=x1;
L47a945:;
x2=S_divsd(x2,x3);
x2=S_addsd(x2,x5);
ebx=S_tt(v_g(x2));
ecx=M32(esp,60);
eax=M32(esp,64);
edx=M32(esp,192);
esi=M32(esp,136);
if(!((i8)fr==0)){goto L47a972;}
L47a969:;
x1=MV(esp,992);
L47a972:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edi;}
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
x1=S_divsd(x1,x3);
x1=S_addsd(x1,x5);
eax=S_tt(v_g(x1));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(esp,144);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
eax=M32(esp,208);
eax=eax+M32(esp,256);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x2=MV(esp,1008);
x1=x2;
{u8 a=M8(esp,272),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L47a9d7;}
L47a9d3:;
x1=x0;
L47a9d7:;
x1=S_divsd(x1,x4);
x1=S_addsd(x1,x5);
edi=S_tt(v_g(x1));
eax=M32(esp,92);
if(!((i8)fr==0)){goto L47a9ed;}
L47a9e9:;
x0=x2;
L47a9ed:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=esi;}
ecx=ecx+0xeu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
x0=S_divsd(x0,x4);
x0=S_addsd(x0,x5);
eax=S_tt(v_g(x0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esp,20)=edi;
ecx=ecx-edi;
M32(esp,36)=ebx;
edx=edx-ebx;
M32(esp,192)=edx;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=ecx;
esi=0xfffffffeu;
eax=0xfffffffeu;
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=edx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=edx;}
ebx=(eax+2);
esi=esi+0x2u;
eax=(eax*4+8);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,40)=edx;
eax=ebx;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
ecx=eax;
{u32 b=M32(esp,40),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=ebx;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=4,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=0x80000000u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
edx=M32(esp,60);
ebx=(edx+2);
edx=M32(esp,192);
esi=(edx+2);
if(!cf){goto L47b34b;}
L47aa89:;
{u32 n=30,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edi;
{u32 n=30;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edi;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L47b34b;}
L47aa9c:;
M32(esp,24)=ebx;
M32(esp,28)=esi;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x47aaaf)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,168);
if(((i32)fr==0)){goto L47b3d0;}
L47aac5:;
edx=(esi+2);
eax=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;sf=((i32)r<0);}
if(sf){edx=eax;}
ecx=M32(esp,144);
ebx=ecx;
eax=M32(esp,44);
ebx=ebx-eax;
edi=M32(esp,92);
edi=edi-eax;
M32(esp,16)=edi;
edi=M32(esp,88);
edi=edi+0x5u;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi+0x11u;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-edx;
eax=M32(esp,20);
ecx=ecx-eax;
{u32 t=(esp+92),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,64);
M32(esp,276)=eax;
eax=M32(esp,68);
M32(esp,280)=eax;
eax=M32(esp,36);
M32(esp,284)=eax;
eax=M32(esp,48);
M32(esp,288)=eax;
M32(esp,32)=ebx;
M32(esp,292)=ebx;
eax=M32(esp,56);
M32(esp,296)=eax;
M32(esp,144)=ecx;
M32(esp,300)=ecx;
eax=M32(esp,60);
M32(esp,304)=eax;
M32(esp,168)=esi;
M32(esp,308)=esi;
eax=M32(esp,16);
M32(esp,312)=eax;
esi=M32(esp,92);
M32(esp,316)=esi;
M32(esp,112)=edx;
M32(esp,320)=edx;
eax=M32(esp,40);
M32(esp,324)=eax;
M32(esp,328)=0x0u;
eax=M32(esp,12);
M32(esp,332)=eax;
M32(esp,336)=0x0u;
eax=(esp+276);
esp-=4;M32(esp,0)=eax;
M32(esp,92)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c6f0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47abd6)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47abe1:;
edi=M32(esp,28);
edi=edi*M32(esp,24);
eax=M32(esp,144);
eax=eax+edi;
ecx=M32(esp,64);
M32(esp,468)=ecx;
ecx=M32(esp,68);
M32(esp,472)=ecx;
ecx=M32(esp,36);
M32(esp,476)=ecx;
ecx=M32(esp,52);
M32(esp,480)=ecx;
ecx=M32(esp,48);
M32(esp,484)=ecx;
ecx=M32(esp,32);
M32(esp,488)=ecx;
M32(esp,492)=eax;
eax=(edi+esi);
ecx=M32(esp,60);
M32(esp,496)=ecx;
ebx=M32(esp,168);
M32(esp,500)=ebx;
ecx=M32(esp,16);
M32(esp,504)=ecx;
M32(esp,508)=eax;
eax=M32(esp,56);
M32(esp,512)=eax;
eax=M32(esp,112);
M32(esp,516)=eax;
eax=M32(esp,40);
M32(esp,520)=eax;
M32(esp,524)=0x0u;
eax=M32(esp,12);
M32(esp,528)=eax;
M32(esp,532)=0x0u;
eax=(esp+468);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c970u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47acc6)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47acd1:;
eax=M32(esp,32);
edx=M32(esp,52);
eax=(eax+edx*2);
ecx=M32(esp,64);
M32(esp,340)=ecx;
ecx=M32(esp,68);
M32(esp,344)=ecx;
ecx=M32(esp,36);
M32(esp,348)=ecx;
ecx=M32(esp,48);
M32(esp,352)=ecx;
M32(esp,356)=eax;
eax=M32(esp,144);
eax=(eax+edi*2);
ecx=M32(esp,56);
M32(esp,360)=ecx;
M32(esp,364)=eax;
eax=M32(esp,16);
eax=(eax+edx*2);
ecx=M32(esp,60);
M32(esp,368)=ecx;
M32(esp,372)=ebx;
M32(esp,376)=eax;
eax=(esi+edi*2);
M32(esp,380)=eax;
eax=M32(esp,112);
M32(esp,384)=eax;
eax=M32(esp,40);
M32(esp,388)=eax;
M32(esp,392)=0x0u;
eax=M32(esp,12);
M32(esp,396)=eax;
M32(esp,400)=0x0u;
eax=(esp+340);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c6f0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47ada6)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47adb1:;
eax=M32(esp,156);
edx=M32(esp,32);
edx=edx+eax;
ecx=M32(esp,16);
ecx=ecx+eax;
eax=M32(esp,64);
M32(esp,404)=eax;
eax=M32(esp,68);
M32(esp,408)=eax;
eax=M32(esp,36);
M32(esp,412)=eax;
eax=M32(esp,48);
M32(esp,416)=eax;
M32(esp,420)=edx;
eax=M32(esp,56);
M32(esp,424)=eax;
M32(esp,28)=edi;
edi=(edi+edi*2);
eax=M32(esp,144);
eax=eax+edi;
M32(esp,428)=eax;
ebx=M32(esp,60);
M32(esp,432)=ebx;
eax=M32(esp,168);
M32(esp,436)=eax;
M32(esp,440)=ecx;
esi=esi+edi;
M32(esp,444)=esi;
eax=M32(esp,112);
M32(esp,448)=eax;
eax=M32(esp,40);
M32(esp,452)=eax;
M32(esp,456)=0x0u;
eax=M32(esp,12);
M32(esp,460)=eax;
M32(esp,464)=0x0u;
eax=(esp+404);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47c6f0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47ae93)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47ae9e:;
M32(esp,84)=edi;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x47aead)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,220),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,172);
esi=M32(esp,100);
eax=M32(esp,212);
if(((i32)(fa-fb)<0)){goto L47b380;}
L47aed0:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L47b380;}
L47aed9:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,112)=eax;
eax=M32(esp,132);
eax=eax+0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,16)=eax;
edx=esi;
ecx=M32(esp,160);
edx=edx*ecx;
eax=edi;
esi=M32(esp,200);
edi=esi;
edi=edi*M32(esp,140);
edi=edi+edx;
edx=eax;
edx=edx&0xfu;
eax=eax&0xfffffff0u;
eax=eax+ecx;
ebx=M32(esp,20);
M32(esp,904)=ebx;
ebx=M32(esp,36);
M32(esp,908)=ebx;
ebx=M32(esp,132);
M32(esp,912)=ebx;
M32(esp,916)=ecx;
ecx=M32(esp,140);
M32(esp,920)=ecx;
ecx=M32(esp,100);
M32(esp,924)=ecx;
M32(esp,928)=esi;
x0=v_q(M64(ebp,8));
M64(esp,936)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,944)=v_lo64(x0);
M32(esp,32)=edi;
M32(esp,952)=edi;
edi=eax;
M32(esp,24)=edx;
M32(esp,956)=edx;
M32(esp,960)=eax;
eax=M32(esp,112);
M32(esp,964)=eax;
eax=M32(esp,60);
M32(esp,968)=eax;
ebx=M32(esp,40);
M32(esp,972)=ebx;
M32(esp,976)=0x0u;
eax=M32(esp,204);
M32(esp,980)=eax;
esi=M32(ebp,28);
M32(esp,984)=esi;
eax=(esp+904);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47cc00u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b002)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(esp,12)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47b015:;
edx=M32(esp,60);
eax=edx;
ecx=M32(esp,20);
eax=eax-ecx;
esi=M32(esp,28);
eax=eax+esi;
M32(esp,536)=esi;
M32(esp,540)=ecx;
ecx=M32(esp,36);
M32(esp,544)=ecx;
ecx=M32(esp,132);
M32(esp,548)=ecx;
ecx=M32(esp,160);
M32(esp,552)=ecx;
ecx=M32(esp,140);
M32(esp,556)=ecx;
ecx=M32(esp,100);
M32(esp,560)=ecx;
ecx=M32(esp,200);
M32(esp,564)=ecx;
x0=v_q(M64(ebp,8));
M64(esp,568)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,576)=v_lo64(x0);
M32(esp,584)=eax;
eax=M32(esp,32);
M32(esp,588)=eax;
eax=M32(esp,24);
M32(esp,592)=eax;
M32(esp,596)=edi;
M32(esp,600)=edx;
eax=M32(esp,112);
M32(esp,604)=eax;
M32(esp,608)=ebx;
M32(esp,612)=0x0u;
eax=M32(esp,204);
M32(esp,616)=eax;
eax=M32(ebp,28);
M32(esp,620)=eax;
eax=(esp+536);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47e4c0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b119)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47b124:;
esi=esi+esi;
esi=esi-M32(esp,20);
eax=M32(esp,36);
M32(esp,624)=eax;
eax=M32(esp,132);
M32(esp,628)=eax;
eax=M32(esp,160);
M32(esp,632)=eax;
eax=M32(esp,140);
M32(esp,636)=eax;
eax=M32(esp,100);
M32(esp,640)=eax;
eax=M32(esp,200);
M32(esp,644)=eax;
x0=v_q(M64(ebp,8));
M64(esp,648)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,656)=v_lo64(x0);
M32(esp,664)=esi;
eax=M32(esp,60);
M32(esp,668)=eax;
eax=M32(esp,32);
M32(esp,672)=eax;
eax=M32(esp,24);
M32(esp,676)=eax;
M32(esp,680)=edi;
eax=M32(esp,112);
M32(esp,684)=eax;
M32(esp,688)=ebx;
M32(esp,692)=0x0u;
eax=M32(esp,204);
M32(esp,696)=eax;
eax=M32(ebp,28);
M32(esp,700)=eax;
eax=(esp+624);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47fe80u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b212)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47b21d:;
eax=M32(esp,84);
eax=eax-M32(esp,20);
ecx=M32(esp,36);
M32(esp,704)=ecx;
ecx=M32(esp,132);
M32(esp,708)=ecx;
ecx=M32(esp,160);
M32(esp,712)=ecx;
ecx=M32(esp,140);
M32(esp,716)=ecx;
ecx=M32(esp,100);
M32(esp,720)=ecx;
ecx=M32(esp,200);
M32(esp,724)=ecx;
x0=v_q(M64(ebp,8));
M64(esp,728)=v_lo64(x0);
x0=v_q(M64(ebp,16));
M64(esp,736)=v_lo64(x0);
M32(esp,744)=eax;
eax=M32(esp,60);
M32(esp,748)=eax;
eax=M32(esp,32);
M32(esp,752)=eax;
eax=M32(esp,24);
M32(esp,756)=eax;
M32(esp,760)=edi;
eax=M32(esp,112);
M32(esp,764)=eax;
M32(esp,768)=ebx;
M32(esp,772)=0x0u;
eax=M32(esp,204);
M32(esp,776)=eax;
eax=M32(ebp,28);
M32(esp,780)=eax;
eax=(esp+704);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x481770u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b30d)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47b3ad;}
L47b318:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b320)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=0;
eax=0;
L47b327:;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L47b341;}
L47b332:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47b341;}
L47b336:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b33e)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L47b341:;
eax=esi;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L47b34b:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ebx=ecx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=esi;}
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=4,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29586c0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b377)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ecx=M32(esp,12);
goto L47b327;
L47b380:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,224);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2958560u;
esp-=4;M32(esp,0)=0x29586e0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b39e)g_esp=esp;eax=f_46f430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M32(esp,12)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47b3e3;}
L47b3ad:;
esi=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x47b3ba)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
ecx=M32(esp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L47b332;}
L47b3cb:;
goto L47b341;
L47b3d0:;
esp-=4;M32(esp,0)=0x0u;
CP(0x47b3d7)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(esp,12);
goto L47b327;
L47b3e3:;
esi=0;
goto L47b341;
}
u32 f_47b730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L47b730:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0xccu;
eax=M32(esp,232);
ebx=M32(esp,228);
ecx=M32(eax,0);
M32(esp,64)=ecx;
ecx=M32(eax,4);
M32(esp,116)=ecx;
edi=M32(eax,8);
ecx=M32(eax,12);
M32(esp,120)=ecx;
ecx=M32(eax,16);
M32(esp,0)=ecx;
ecx=M32(eax,20);
M32(esp,140)=ecx;
ecx=M32(eax,24);
M32(esp,112)=ecx;
esi=M32(eax,28);
ecx=M32(eax,32);
M32(esp,68)=ecx;
ecx=M32(eax,36);
M32(esp,96)=ecx;
ecx=M32(eax,40);
M32(esp,136)=ecx;
ecx=M32(eax,44);
ebp=M32(eax,52);
edx=M32(eax,56);
M32(esp,124)=edx;
edx=M32(eax,80);
M32(esp,48)=edx;
edx=M32(eax,84);
M32(esp,36)=edx;
edx=M32(eax,88);
M32(esp,80)=edx;
edx=M32(eax,96);
M32(esp,4)=edx;
edx=M32(eax,104);
M32(esp,100)=edx;
edx=M32(eax,112);
M32(esp,104)=edx;
{u32 a=M32(eax,48),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=ecx;
M32(esp,144)=ebp;
if(((i32)fa<=(i32)fb)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_47baa7(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L47b7dc:;
M32(esp,12)=esi;
esi=(ecx+ecx);
edx=M32(esp,0);
ebp=(ecx+edx);
eax=(ecx+edx-0x1u);
M32(esp,32)=ebp;
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ebx;}
M32(esp,24)=eax;
eax=ebx;
eax=eax-edx;
ebp=eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
eax=eax-ebp;
M32(esp,8)=esi;
esi=esi|ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47b811);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L47c6d7;}
L47b81e:;
eax=M32(esp,16);
{u32 n=30;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,8);
esi=esi^eax;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+esi;
eax=eax&ebp;
edx=edx+eax;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx&edx;
edx=M32(esp,24);
ebp=M32(esp,0);
{u32 a=edx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ebp;}
eax=M32(esp,116);
esi=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,20)=ecx;
esi=eax;
{u32 n=30;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(eax+eax);
eax=ecx;
eax=eax^esi;
{u32 a=esi;u32 r=~a;esi=r;}
esi=esi+eax;
M32(esp,84)=esi;
eax=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,8);
M32(esp,76)=ecx;
ecx=ecx|M32(esp,20);
M32(esp,56)=ecx;
ecx=M32(esp,16);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ebx;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
eax=eax+ebp;
ecx=M32(esp,228);
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
edx=edx-M32(esp,144);
M32(esp,24)=edx;
eax=M32(esp,64);
ecx=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ecx=eax;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebp=(eax+eax);
eax=ebp;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,32)=ecx;
esi=M32(esp,68);
esi=esi*M32(esp,228);
eax=M32(esp,4);
eax=eax-M32(esp,136);
edx=M32(esp,124);
ecx=(edx+1);
ecx=ecx*eax;
esi=esi+M32(esp,80);
ecx=ecx+esi;
ecx=ecx-M32(esp,96);
eax=M32(esp,104);
eax=(eax+ecx*4);
M32(esp,40)=eax;
eax=M32(esp,4);
ecx=M32(esp,12);
eax=(ecx+eax+1);
M32(esp,132)=eax;
{u32 t=(esp+20);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
M32(esp,44)=ebp;
ebp=ebp|ebx;
M32(esp,92)=ebp;
{u32 a=ebx;u32 r=~a;ebx=r;}
M32(esp,8)=ebx;
eax=(edx*4+4);
M32(esp,72)=eax;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,88)=eax;
eax=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,52)=eax;
eax=M32(esp,48);
eax=(eax-0x1u);
M32(esp,28)=eax;
eax=M32(esp,112);
eax=(eax+1);
M32(esp,108)=eax;
eax=M32(esp,4);
M32(esp,200)=edi;
edi=M32(esp,200);
goto L47b99a;
L47b980:;
eax=M32(esp,4);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,72);
{u32 t=(esp+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,132);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c6d7;}
L47b99a:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,52);
if(((i32)fa<(i32)fb)){esi=eax;}
M32(esp,4)=eax;
eax=eax-M32(esp,120);
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,56);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47b9b5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(esp,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L47b980;}
L47b9c4:;
ecx=ecx&M32(esp,84);
ecx=ecx+edx;
ecx=ecx&M32(esp,20);
edx=M32(esp,120);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,76);
{u32 a=M32(esp,116),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esp,60);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edx;
ecx=M32(esp,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
{u32 a=M32(esp,36),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
esi=esi*M32(esp,140);
esi=esi+M32(esp,24);
M32(esp,12)=esi;
ebx=M32(esp,40);
ebp=M32(esp,108);
ecx=M32(esp,80);
goto L47ba68;
L47ba30:;
eax=eax+edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,28);
if(((i32)fa<(i32)fb)){edx=ecx;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx*M32(esp,16);
edx=edx+M32(esp,12);
eax=M32(esp,100);
eax=M8(eax+edx,0);
M32(ebx,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L47b980;}
L47ba68:;
eax=M32(esp,88);
eax=eax+ecx;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,92);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47ba76);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,32);
esi=esi+edx;
esi=esi&M32(esp,8);
eax=esi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,44);
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
{u32 a=M32(esp,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L47ba9b;}
L47ba98:;
eax=M32(esp,0);
L47ba9b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,48);
if(!((i32)fr<0)){goto L47ba30;}
L47baa3:;
eax=0;
goto L47ba30;
L47c6d7:;
eax=0;
esp=esp+0xccu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_47baa7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L47baa7:;
edx=M32(esp,0);
{u32 a=M32(eax,60),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47bd18;}
L47bab3:;
esi=M32(eax,64);
ecx=M32(eax,68);
M32(esp,76)=ecx;
ecx=M32(eax,72);
M32(esp,28)=ecx;
ecx=M32(eax,76);
M32(esp,20)=ecx;
ecx=M32(eax,92);
M32(esp,40)=ecx;
eax=M32(eax,100);
M32(esp,172)=eax;
eax=M32(esp,68);
eax=eax*ebx;
M32(esp,68)=eax;
eax=ebx;
eax=eax-ebp;
M32(esp,132)=eax;
{u32 a=M32(esp,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=esi;
if(((i32)fa>=(i32)fb)){goto L47bfd7;}
L47bb00:;
eax=M32(esp,116);
ecx=(eax+eax);
edx=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,72)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
edx=eax;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=ecx;
eax=eax|ebx;
M32(esp,128)=eax;
M32(esp,84)=ecx;
eax=ecx;
eax=eax^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+eax;
M32(esp,108)=edx;
eax=M32(esp,64);
ecx=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
ecx=eax;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(eax+eax);
eax=edx;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,32)=ecx;
eax=M32(esp,4);
eax=eax-M32(esp,136);
ecx=M32(esp,124);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*eax;
eax=M32(esp,80);
esi=M32(esp,68);
eax=eax+esi;
ecx=ecx+eax;
{u32 a=ebx;u32 r=~a;ebx=r;}
M32(esp,52)=ebx;
M32(esp,44)=edx;
edx=edx|ebp;
M32(esp,92)=edx;
{u32 a=ebp;u32 r=~a;ebp=r;}
M32(esp,8)=ebp;
ecx=ecx-M32(esp,96);
eax=M32(esp,104);
eax=(eax+ecx*4);
M32(esp,60)=eax;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,88)=eax;
eax=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,152)=eax;
eax=M32(esp,48);
eax=(eax-0x1u);
M32(esp,24)=eax;
eax=M32(esp,112);
eax=(eax+1);
M32(esp,148)=eax;
eax=M32(esp,4);
ecx=M32(esp,124);
ecx=(ecx*4+4);
M32(esp,156)=ecx;
goto L47bbfc;
L47bbe0:;
eax=M32(esp,4);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,156);
{u32 t=(esp+60),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,56);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47bfd7;}
L47bbfc:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,152);
if(((i32)fa<(i32)fb)){ebx=eax;}
M32(esp,4)=eax;
eax=eax-M32(esp,120);
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,128);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47bc1a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(esp,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L47bbe0;}
L47bc2c:;
esi=esi&M32(esp,108);
esi=esi+edx;
esi=esi&M32(esp,52);
ecx=M32(esp,120);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
eax=esi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,84);
{u32 a=M32(esp,116),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
edx=M32(esp,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){eax=edx;}
eax=eax+ecx;
edx=M32(esp,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
{u32 a=M32(esp,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
ebx=ebx*M32(esp,140);
ebx=ebx+M32(esp,132);
M32(esp,12)=ebx;
ebp=M32(esp,60);
esi=M32(esp,148);
ebx=M32(esp,80);
goto L47bcdd;
L47bca0:;
eax=eax+edi;
edx=M32(esp,48);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,24);
if(((i32)fa<(i32)fb)){ecx=ebx;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
ecx=ecx*M32(esp,16);
ecx=ecx+M32(esp,12);
eax=M32(esp,100);
eax=M8(eax+ecx,0);
M32(ebp,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebp=ebp+0x4u;
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(((i32)fr==0)){goto L47bbe0;}
L47bcdd:;
eax=M32(esp,88);
eax=eax+ebx;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,92);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47bceb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,32);
ecx=ecx+edx;
ecx=ecx&M32(esp,8);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,44);
{u32 a=M32(esp,64),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=M32(esp,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L47bd10;}
L47bd0d:;
eax=M32(esp,0);
L47bd10:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L47bca0;}
L47bd14:;
eax=0;
goto L47bca0;
L47bd18:;
eax=(ecx+ecx);
M32(esp,8)=eax;
ebp=edx;
eax=(ecx+edx);
M32(esp,32)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
eax=(ecx+ebp-0x1u);
if(((i32)fa>(i32)fb)){eax=ebx;}
M32(esp,44)=eax;
eax=ebx;
eax=eax-ebp;
ecx=esi;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
eax=eax-esi;
ebx=M32(esp,8);
ebx=ebx|ebp;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47bd50);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L47c6d7;}
L47bd5e:;
eax=M32(esp,16);
{u32 n=30;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(esp,8);
ebx=ebx^eax;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+ebx;
eax=eax&esi;
edx=edx+eax;
{u32 a=ebp;u32 r=~a;ebp=r;}
ebp=ebp&edx;
eax=M32(esp,0);
ebx=M32(esp,44);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=M32(esp,116);
edx=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,24)=ecx;
edx=eax;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(eax+eax);
eax=esi;
eax=eax^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+eax;
M32(esp,60)=edx;
edx=ebp;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,8);
M32(esp,84)=esi;
esi=esi|ecx;
M32(esp,56)=esi;
eax=M32(esp,16);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ebp;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=eax;}
edx=edx+M32(esp,0);
eax=M32(esp,228);
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ebx;}
edx=edx-M32(esp,144);
M32(esp,76)=edx;
eax=M32(esp,64);
ecx=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
ecx=eax;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(eax+eax);
eax=ebx;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,32)=ecx;
esi=M32(esp,68);
esi=esi*M32(esp,228);
eax=M32(esp,4);
eax=eax-M32(esp,136);
edx=M32(esp,124);
ecx=(edx+1);
ecx=ecx*eax;
esi=esi+M32(esp,80);
ecx=ecx+esi;
ecx=ecx-M32(esp,96);
eax=M32(esp,104);
eax=(eax+ecx*4);
M32(esp,40)=eax;
eax=M32(esp,4);
ecx=M32(esp,12);
eax=(ecx+eax+1);
M32(esp,132)=eax;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
M32(esp,44)=ebx;
ebx=ebx|ebp;
M32(esp,92)=ebx;
{u32 a=ebp;u32 r=~a;ebp=r;}
M32(esp,8)=ebp;
eax=(edx*4+4);
M32(esp,72)=eax;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,88)=eax;
eax=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,52)=eax;
eax=M32(esp,48);
eax=(eax-0x1u);
M32(esp,28)=eax;
eax=M32(esp,112);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,108)=eax;
eax=M32(esp,4);
goto L47beca;
L47beb0:;
eax=M32(esp,4);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,72);
{u32 t=(esp+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,132);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c6d7;}
L47beca:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,52);
if(((i32)fa<(i32)fb)){esi=eax;}
M32(esp,4)=eax;
eax=eax-M32(esp,120);
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,56);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47bee5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(esp,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L47beb0;}
L47bef4:;
ecx=ecx&M32(esp,60);
ecx=ecx+edx;
ecx=ecx&M32(esp,24);
edx=M32(esp,120);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,84);
{u32 a=M32(esp,116),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edx;
ecx=M32(esp,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
{u32 a=M32(esp,36),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
esi=esi*M32(esp,140);
esi=esi+M32(esp,76);
M32(esp,12)=esi;
ecx=M32(esp,40);
esi=M32(esp,108);
ebx=M32(esp,80);
goto L47bf9c;
L47bf60:;
eax=eax+edi;
ebp=M32(esp,48);
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,28);
if(((i32)fa<(i32)fb)){edx=ebx;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx*M32(esp,16);
edx=edx+M32(esp,12);
eax=M32(esp,100);
eax=M8(eax+edx,0);
M32(ecx,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x4u;
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(((i32)fr==0)){goto L47beb0;}
L47bf9c:;
eax=M32(esp,88);
eax=eax+ebx;
ebp=eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
eax=eax-ebp;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,92);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47bfaa);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp&M32(esp,32);
ebp=ebp+edx;
ebp=ebp&M32(esp,8);
eax=ebp;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,44);
{u32 a=M32(esp,64),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ebp;}
{u32 a=M32(esp,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L47bfcf;}
L47bfcc:;
eax=M32(esp,0);
L47bfcf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L47bf60;}
L47bfd3:;
eax=0;
goto L47bf60;
L47bfd7:;
{u32 a=esi,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,140);
if(((i32)fa>=(i32)fb)){goto L47c4d4;}
L47bfe8:;
eax=M32(esp,68);
eax=eax-M32(esp,96);
M32(esp,156)=eax;
eax=M32(esp,64);
edx=(eax+eax);
ebx=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=ebx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
M32(esp,12)=ebp;
ebx=eax;
{u32 n=30;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=edx;
eax=eax^ebx;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx+eax;
M32(esp,32)=ebx;
M32(esp,8)=edx;
edx=edx|ebp;
M32(esp,44)=edx;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(esp,20);
edx=M32(esp,28);
ebx=ebx-edx;
M32(esp,168)=ebx;
ebp=edx;
eax=(ebx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,164)=eax;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(esp,0)=((fa>fb)?1:0);
edx=M32(esp,16);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=edx;
M8(esp,148)=((fa==fb)?1:0);
edx=esi;
edx=edx*ecx;
eax=ebp;
ebp=ebp*ebx;
ebx=M32(esp,228);
ebp=ebp+ebx;
ebx=ebx+edx;
M32(esp,128)=ebx;
ebp=ebp+edx;
ebx=(eax+4);
ebx=ebx*M32(esp,16);
eax=M32(esp,128);
ebx=ebx+eax;
edx=M32(esp,144);
ebx=ebx-edx;
ebp=ebp-edx;
eax=eax-edx;
M32(esp,128)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,148));
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(esp,0));
M8(esp,148)=(u8)eax;
{u32 t=(esp+12);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
eax=M32(esp,168);
eax=eax&0xfffffffcu;
M32(esp,160)=eax;
eax=esi;
eax=eax-M32(esp,136);
edx=M32(esp,124);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,144)=edx;
eax=eax*edx;
edx=M32(esp,80);
esi=M32(esp,68);
edx=edx+esi;
edx=edx+eax;
edx=edx-M32(esp,96);
esi=M32(esp,104);
edx=(esi+edx*4);
M32(esp,52)=edx;
edx=edi;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(esp,92)=edx;
edx=M32(esp,68);
esi=M32(esp,28);
edx=edx+esi;
edx=edx+eax;
edx=edx-M32(esp,96);
esi=M32(esp,104);
edx=(esi+edx*4);
M32(esp,152)=edx;
edx=M32(esp,100);
ebx=ebx+edx;
M32(esp,84)=ebx;
ebp=ebp+edx;
M32(esp,60)=ebp;
ebp=M32(esp,52);
ebx=M32(esp,164);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esp,188)=ebx;
ebx=ebx&0xfffffffeu;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(esp,180)=ebx;
{u32 t=(esp+128),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,68);
edx=M32(esp,20);
edx=edx+ebx;
edx=edx+eax;
eax=eax+ebx;
eax=eax-M32(esp,96);
ebx=(esi+eax*4);
edx=edx-M32(esp,96);
eax=(esi+edx*4);
M32(esp,108)=eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,88)=eax;
eax=M32(esp,28);
edx=M32(esp,160);
eax=(eax+edx);
M32(esp,184)=eax;
eax=M32(esp,124);
eax=(eax*4+4);
M32(esp,196)=eax;
edx=M32(esp,56);
esi=M32(esp,16);
eax=(esi*8);
M32(esp,176)=eax;
eax=(esi+esi);
M32(esp,4)=eax;
goto L47c213;
L47c1d0:;
edx=M32(esp,56);
{u32 a=edx;u32 r=a+1;edx=r;}
ebp=M32(esp,52);
eax=M32(esp,196);
ebp=ebp+eax;
{u32 t=(esp+152),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,140);
{u32 t=(esp+84),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+60),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+128),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,72);
ebx=ebx+eax;
{u32 t=(esp+108),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c4d4;}
L47c213:;
M32(esp,72)=ebx;
M32(esp,56)=edx;
eax=edx;
eax=eax*ecx;
eax=eax+M32(esp,132);
M32(esp,0)=eax;
M32(esp,52)=ebp;
eax=M32(esp,80);
esi=eax;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,24);
if(((i32)fa<(i32)fb)){goto L47c3ff;}
L47c242:;


L47c250:;
eax=M32(esp,20);
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47c39e;}
L47c25e:;
eax=M32(esp,56);
eax=eax-M32(esp,136);
eax=eax*M32(esp,144);
eax=eax+M32(esp,156);
edx=M32(esp,28);
{u8 a=M8(esp,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c334;}
L47c28a:;
{u32 a=M32(esp,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,192)=eax;
if((fa==fb)){goto L47c4b8;}
L47c29f:;
esi=0;
ebp=M32(esp,180);
edx=0;
eax=M32(esp,152);
ecx=M32(esp,176);

L47c2c0:;
ebx=M32(esp,60);
x0=S_pmovzxbd(x0,v_d(M32(ebx+esi,0)));
MV(eax+edx*4,0)=x0;
ebx=M32(esp,84);
x0=S_pmovzxbd(x0,v_d(M32(ebx+esi,0)));
MV(eax+edx*4,16)=x0;
edx=edx+0x8u;
esi=esi+ecx;
{u32 b=0x2u,a=ebp;u32 r=a+b;ebp=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L47c2c0;}
L47c2e9:;
{u8 a=M8(esp,188),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,192);
if(((i8)fr==0)){goto L47c31d;}
L47c2fa:;
edx=edx+M32(esp,28);
ecx=edx;
ecx=ecx*M32(esp,16);
ecx=ecx+M32(esp,0);
esi=M32(esp,100);
x0=S_pmovzxbd(x0,v_d(M32(esi+ecx,0)));
edx=edx+eax;
ecx=M32(esp,104);
MV(ecx+edx*4,0)=x0;
L47c31d:;
edx=M32(esp,184);
ecx=M32(esp,160);
{u32 a=M32(esp,168),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c39e;}
L47c334:;
ebx=M32(esp,20);
ecx=ebx;
ecx=ecx-edx;
esi=(edx+1);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L47c35f;}
L47c344:;
eax=eax+edx;
edx=edx*M32(esp,16);
edx=edx+M32(esp,0);
ecx=M32(esp,100);
ecx=M8(ecx+edx,0);
edx=M32(esp,104);
M32(edx+eax*4,0)=ecx;
edx=esi;
L47c35f:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,72);
if((fa==fb)){goto L47c39e;}
L47c367:;
ecx=M32(esp,16);
eax=ecx;
eax=eax*edx;
esi=(edx+1);
esi=esi*ecx;
ebp=M32(esp,128);

L47c380:;
ecx=M8(ebp+eax,0);
M32(ebx+edx*4,0)=ecx;
ecx=M8(ebp+esi,0);
M32(ebx+edx*4,4)=ecx;
edx=edx+0x2u;
ebp=ebp+M32(esp,4);
{u32 a=M32(esp,20),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47c380;}
L47c39e:;
eax=M32(esp,20);
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,48);
if(((i32)fa>=(i32)fb)){goto L47c1d0;}
L47c3b0:;
esi=M32(esp,108);
ebp=M32(esp,20);
goto L47c469;
L47c3c0:;
eax=eax+edi;
edx=M32(esp,48);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,88);
if(((i32)fa<(i32)fb)){ecx=esi;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
ecx=ecx*M32(esp,16);
ecx=ecx+M32(esp,0);
eax=M32(esp,100);
eax=M8(eax+ecx,0);
M32(ebp,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ebp=ebp+0x4u;
{u32 a=M32(esp,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c250;}
L47c3ff:;
eax=M32(esp,92);
eax=eax+esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,44);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47c40d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,32);
ecx=ecx+edx;
ecx=ecx&M32(esp,12);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,8);
{u32 a=M32(esp,64),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L47c430;}
L47c42e:;
eax=ebx;
L47c430:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L47c3c0;}
L47c438:;
eax=0;
goto L47c3c0;
L47c440:;
edx=edx+edi;
ebx=M32(esp,48);
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
edx=edx*ecx;
edx=edx+M32(esp,0);
eax=M32(esp,100);
eax=M8(eax+edx,0);
M32(esi,0)=eax;
{u32 a=ebp;u32 r=a+1;ebp=r;}
esi=esi+0x4u;
{u32 a=M32(esp,40),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c1d0;}
L47c469:;
eax=M32(esp,92);
eax=eax+ebp;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,44);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47c477);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,32);
ecx=ecx+edx;
ecx=ecx&M32(esp,12);
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,88);
if(((i32)fa>(i32)fb)){eax=ebp;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,8);
{u32 a=M32(esp,64),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
ecx=M32(esp,24);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L47c4ac;}
L47c4aa:;
edx=ecx;
L47c4ac:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(esp,16);
if(!((i32)fr<0)){goto L47c440;}
L47c4b4:;
edx=0;
goto L47c440;
L47c4b8:;
edx=0;
{u8 a=M8(esp,188),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,192);
if(!((i8)fr==0)){goto L47c2fa;}
L47c4cf:;
goto L47c31d;
L47c4d4:;
eax=M32(esp,172);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,76);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L47c6d7;}
L47c4e8:;
eax=M32(esp,116);
ecx=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(esp,24)=ebx;
ecx=eax;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(eax+eax);
eax=edx;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,4)=ecx;
M32(esp,60)=edx;
edx=edx|ebx;
M32(esp,84)=edx;
eax=M32(esp,64);
ecx=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
ecx=eax;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(eax+eax);
eax=ebx;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,32)=ecx;
eax=esi;
eax=eax-M32(esp,136);
edx=M32(esp,124);
ecx=(edx+1);
ecx=ecx*eax;
eax=M32(esp,68);
eax=eax+M32(esp,80);
ecx=ecx+eax;
ecx=ecx-M32(esp,96);
eax=M32(esp,104);
eax=(eax+ecx*4);
M32(esp,40)=eax;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
M32(esp,44)=ebx;
ebx=ebx|ebp;
M32(esp,92)=ebx;
{u32 a=ebp;u32 r=~a;ebp=r;}
M32(esp,8)=ebp;
eax=(edx*4+4);
M32(esp,56)=eax;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,88)=eax;
eax=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,72)=eax;
eax=M32(esp,48);
eax=(eax-0x1u);
M32(esp,28)=eax;
eax=M32(esp,112);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
goto L47c5cc;
L47c5b0:;
ecx=M32(esp,76);
esi=(ecx+1);
edx=M32(esp,56);
{u32 t=(esp+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=M32(esp,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47c6d7;}
L47c5cc:;
{u32 a=M32(esp,36),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,72);
if(((i32)fa>(i32)fb)){ecx=esi;}
M32(esp,76)=esi;
eax=esi;
eax=eax-M32(esp,120);
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,84);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47c5e9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(esp,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L47c5b0;}
L47c5f8:;
esi=esi&M32(esp,4);
esi=esi+edx;
esi=esi&M32(esp,24);
eax=M32(esp,120);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
ebx=esi;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx+M32(esp,60);
{u32 a=M32(esp,116),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=esi;}
edx=M32(esp,20);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){ebx=edx;}
ebx=ebx+eax;
eax=M32(esp,76);
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=ecx;}
ebx=ebx*M32(esp,140);
ebx=ebx+M32(esp,132);
M32(esp,12)=ebx;
ecx=M32(esp,40);
ebp=M32(esp,52);
esi=M32(esp,80);
goto L47c69c;
L47c660:;
eax=eax+edi;
ebx=M32(esp,48);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,28);
if(((i32)fa<(i32)fb)){edx=esi;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx*M32(esp,16);
edx=edx+M32(esp,12);
eax=M32(esp,100);
eax=M8(eax+edx,0);
M32(ecx,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L47c5b0;}
L47c69c:;
eax=M32(esp,88);
eax=eax+esi;
ebx=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax-ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,92);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x47c6aa);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx&M32(esp,32);
ebx=ebx+edx;
ebx=ebx&M32(esp,8);
eax=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,44);
{u32 a=M32(esp,64),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ebx;}
{u32 a=M32(esp,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L47c6cf;}
L47c6cc:;
eax=M32(esp,0);
L47c6cf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L47c660;}
L47c6d3:;
eax=0;
goto L47c660;
L47c6d7:;
eax=0;
esp=esp+0xccu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_47c6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L47c6f0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x30u;
edx=M32(esp,72);
eax=M32(esp,76);
edi=M32(eax,0);
ecx=M32(eax,16);
esi=M32(eax,20);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,4);
edi=edi+0xfffffffeu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=edx;}
edx=edi;
edx=edx-M32(eax,12);
ebx=(esi+1);
M32(esp,40)=edx;
M32(esp,36)=ebx;
edx=edx*ebx;
ebx=(ecx+edx);
M32(esp,0)=ebx;
ecx=ecx+esi;
ecx=ecx+edx;
edi=edi-M32(eax,8);
edx=M32(eax,28);
ebx=(edx+2);
M32(esp,44)=edi;
M32(esp,32)=ebx;
edi=edi*ebx;
edi=edi+M32(eax,24);
ebx=M32(eax,32);
M32(esp,28)=ebx;
ebx=M32(eax,36);
M32(esp,24)=ebx;
ebx=M32(eax,40);
M32(esp,20)=ebx;
ebx=M32(eax,44);
M32(esp,4)=ebx;
ebp=M32(eax,48);
ebx=M32(eax,56);
M32(esp,16)=ebp;
ebp=(ebp+edi*4);
eax=(edx*4+8);
M32(esp,12)=eax;
eax=M32(esp,0);
edi=(ebx+eax*4);
ecx=(ebx+ecx*4+4);
M32(esp,0)=esi;
eax=(esi*4+4);
M32(esp,8)=eax;
esi=0;

L47c7a0:;
{u32 a=M32(esp,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47c870;}
L47c7ab:;
eax=0x30u;
edx=M32(esp,4);


L47c7c0:;
x1=MV(edi+eax-0x20u,0);
x2=MV(edi+eax-0x10u,0);
x3=MV(edi+eax,0);
x4=MV(ecx+eax-0x30u,0);
x5=MV(ecx+eax-0x2cu,0);
x0=MV(ecx+eax-0x1cu,0);
x0=S_paddd(x0,x1);
x1=MV(ecx+eax-0xcu,0);
x1=S_paddd(x1,x2);
x2=MV(ecx+eax,4);
x2=S_paddd(x2,x3);
x3=MV(edi+eax-0x30u,0);
x3=S_paddd(x3,x5);
x5=MV(edi+eax-0x2cu,0);
x3=S_psubd(x3,x5);
x3=S_psubd(x3,x4);
x4=MV(edi+eax-0x1cu,0);
x0=S_psubd(x0,x4);
x4=MV(edi+eax-0xcu,0);
x1=S_psubd(x1,x4);
x4=MV(edi+eax,4);
x2=S_psubd(x2,x4);
x4=MV(ecx+eax-0x20u,0);
x0=S_psubd(x0,x4);
x4=MV(ecx+eax-0x10u,0);
x1=S_psubd(x1,x4);
x4=MV(ecx+eax,0);
x2=S_psubd(x2,x4);
MV(ebp+eax-0x30u,0)=x3;
MV(ebp+eax-0x20u,0)=x0;
MV(ebp+eax-0x10u,0)=x1;
MV(ebp+eax,0)=x2;
eax=eax+0x40u;
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L47c7c0;}
L47c870:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47c949;}
L47c87b:;
eax=M32(esp,40);
eax=eax+esi;
eax=eax*M32(esp,36);
eax=eax+M32(esp,24);
edx=M32(esp,0);
edx=edx+eax;
x1=MV(ebx+eax*4-0x28u,0);
x2=MV(ebx+eax*4-0x18u,0);
x3=MV(ebx+eax*4-0x8u,0);
x4=MV(ebx+edx*4-0x30u,0);
x0=MV(ebx+edx*4-0x20u,0);
x0=S_paddd(x0,x1);
x1=MV(ebx+edx*4-0x10u,0);
x1=S_paddd(x1,x2);
x2=MV(ebx+edx*4,0);
x2=S_paddd(x2,x3);
x3=MV(ebx+eax*4-0x38u,0);
x3=S_paddd(x3,x4);
x4=MV(ebx+eax*4-0x34u,0);
x5=MV(ebx+eax*4-0x24u,0);
x6=MV(ebx+eax*4-0x14u,0);
x7=MV(ebx+eax*4-0x4u,0);
x3=S_psubd(x3,x4);
x4=MV(ebx+edx*4-0x34u,0);
x3=S_psubd(x3,x4);
x0=S_psubd(x0,x5);
x1=S_psubd(x1,x6);
x2=S_psubd(x2,x7);
x4=MV(ebx+edx*4-0x24u,0);
x0=S_psubd(x0,x4);
x4=MV(ebx+edx*4-0x14u,0);
x5=MV(ebx+edx*4-0x4u,0);
eax=M32(esp,44);
eax=eax+esi;
eax=eax*M32(esp,32);
eax=eax+M32(esp,20);
x1=S_psubd(x1,x4);
x2=S_psubd(x2,x5);
edx=M32(esp,16);
MV(edx+eax*4-0x38u,0)=x3;
MV(edx+eax*4-0x28u,0)=x0;
MV(edx+eax*4-0x18u,0)=x1;
MV(edx+eax*4-0x8u,0)=x2;
L47c949:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebp=ebp+M32(esp,12);
eax=M32(esp,8);
edi=edi+eax;
ecx=ecx+eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47c7a0;}
L47c95f:;
eax=0;
esp=esp+0x30u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_47c970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L47c970:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x34u;
ecx=M32(esp,76);
edi=M32(esp,80);
ebp=M32(edi,0);
eax=M32(edi,12);
M32(esp,4)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,4);
ebp=ebp+0xfffffffeu;
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=ecx;}
esi=ebp;
esi=esi-M32(edi,16);
ecx=M32(edi,44);
ebx=(ecx+1);
edx=M32(edi,20);
edx=edx+eax;
M32(esp,44)=esi;
M32(esp,40)=ebx;
esi=esi*ebx;
eax=(edx+esi);
M32(esp,0)=eax;
edx=edx+ecx;
edx=edx+esi;
ebp=ebp-M32(edi,8);
esi=M32(edi,28);
ebx=(esi+2);
M32(esp,48)=ebp;
M32(esp,36)=ebx;
ebp=ebp*ebx;
ebp=ebp+M32(edi,24);
ebx=M32(edi,32);
M32(esp,32)=ebx;
ebx=M32(edi,36);
M32(esp,28)=ebx;
ebx=M32(edi,40);
M32(esp,24)=ebx;
ebx=M32(edi,48);
M32(esp,8)=ebx;
eax=M32(edi,52);
ebx=M32(edi,60);
M32(esp,20)=eax;
ebp=(eax+ebp*4);
eax=(esi*4+8);
M32(esp,16)=eax;
eax=M32(esp,0);
eax=(ebx+eax*4);
esi=M32(esp,4);
esi=(ecx+esi);
M32(esp,0)=esi;
ecx=(ecx*4+4);
M32(esp,12)=ecx;
edi=(ebx+edx*4+4);
esi=0;

L47ca30:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47cb00;}
L47ca3b:;
ecx=0x30u;
edx=M32(esp,8);


L47ca50:;
x1=MV(eax+ecx-0x20u,0);
x2=MV(eax+ecx-0x10u,0);
x3=MV(eax+ecx,0);
x4=MV(edi+ecx-0x30u,0);
x5=MV(edi+ecx-0x2cu,0);
x0=MV(edi+ecx-0x1cu,0);
x0=S_paddd(x0,x1);
x1=MV(edi+ecx-0xcu,0);
x1=S_paddd(x1,x2);
x2=MV(edi+ecx,4);
x2=S_paddd(x2,x3);
x3=MV(eax+ecx-0x30u,0);
x3=S_paddd(x3,x5);
x5=MV(eax+ecx-0x2cu,0);
x3=S_psubd(x3,x5);
x3=S_psubd(x3,x4);
x4=MV(eax+ecx-0x1cu,0);
x0=S_psubd(x0,x4);
x4=MV(eax+ecx-0xcu,0);
x1=S_psubd(x1,x4);
x4=MV(eax+ecx,4);
x2=S_psubd(x2,x4);
x4=MV(edi+ecx-0x20u,0);
x0=S_psubd(x0,x4);
x4=MV(edi+ecx-0x10u,0);
x1=S_psubd(x1,x4);
x4=MV(edi+ecx,0);
x2=S_psubd(x2,x4);
MV(ebp+ecx-0x30u,0)=x3;
MV(ebp+ecx-0x20u,0)=x0;
MV(ebp+ecx-0x10u,0)=x1;
MV(ebp+ecx,0)=x2;
ecx=ecx+0x40u;
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L47ca50;}
L47cb00:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L47cbdd;}
L47cb0b:;
ecx=M32(esp,44);
ecx=ecx+esi;
ecx=ecx*M32(esp,40);
ecx=ecx+M32(esp,28);
edx=M32(esp,0);
edx=edx+ecx;
ecx=ecx+M32(esp,4);
x1=MV(ebx+ecx*4-0x28u,0);
x2=MV(ebx+ecx*4-0x18u,0);
x3=MV(ebx+ecx*4-0x8u,0);
x4=MV(ebx+edx*4-0x30u,0);
x0=MV(ebx+edx*4-0x20u,0);
x0=S_paddd(x0,x1);
x1=MV(ebx+edx*4-0x10u,0);
x1=S_paddd(x1,x2);
x2=MV(ebx+edx*4,0);
x2=S_paddd(x2,x3);
x3=MV(ebx+ecx*4-0x38u,0);
x3=S_paddd(x3,x4);
x4=MV(ebx+ecx*4-0x34u,0);
x5=MV(ebx+ecx*4-0x24u,0);
x6=MV(ebx+ecx*4-0x14u,0);
x7=MV(ebx+ecx*4-0x4u,0);
x3=S_psubd(x3,x4);
x4=MV(ebx+edx*4-0x34u,0);
x3=S_psubd(x3,x4);
x0=S_psubd(x0,x5);
x1=S_psubd(x1,x6);
x2=S_psubd(x2,x7);
x4=MV(ebx+edx*4-0x24u,0);
x0=S_psubd(x0,x4);
x4=MV(ebx+edx*4-0x14u,0);
x5=MV(ebx+edx*4-0x4u,0);
ecx=M32(esp,48);
ecx=ecx+esi;
ecx=ecx*M32(esp,36);
ecx=ecx+M32(esp,24);
x1=S_psubd(x1,x4);
x2=S_psubd(x2,x5);
edx=M32(esp,20);
MV(edx+ecx*4-0x38u,0)=x3;
MV(edx+ecx*4-0x28u,0)=x0;
MV(edx+ecx*4-0x18u,0)=x1;
MV(edx+ecx*4-0x8u,0)=x2;
L47cbdd:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebp=ebp+M32(esp,16);
ecx=M32(esp,12);
eax=eax+ecx;
edi=edi+ecx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47ca30;}
L47cbf3:;
eax=0;
esp=esp+0x34u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_47cc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L47cc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x390u;
ecx=M32(ebp,12);
eax=M32(ebp,16);
edx=M32(eax,8);
esi=M32(eax,12);
edi=M32(eax,20);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xfffffffcu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
edx=edx+M32(eax,16);
M32(esp,428)=esi;
esi=esi*edi;
ecx=M32(eax,24);
M32(esp,424)=ecx;
M32(esp,432)=edx;
ecx=ecx*edx;
esi=esi+ecx;
edx=M32(eax,56);
M32(esp,420)=edx;
edx=edx*edi;
edx=edx+ecx;
ecx=M32(eax,48);
esi=esi-ecx;
edx=edx-ecx;
ecx=M32(eax,76);
esi=esi+ecx;
M32(esp,152)=esi;
edx=edx+ecx;
M32(esp,148)=edx;
ecx=edi;
x2=v_q(M64(eax,32));
x0=v_q(M64(eax,40));
M64(esp,712)=v_lo64(x0);
edx=M32(eax,0);
esi=M32(eax,4);
M32(esp,140)=esi;
esi=M32(eax,52);
M32(esp,136)=esi;
esi=M32(eax,60);
M32(esp,132)=esi;
esi=M32(eax,64);
edi=M32(eax,68);
x3=S_movddup(x3,x2);
eax=esi;
M32(esp,144)=edx;
eax=eax-edx;
M32(esp,416)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,440)=eax;
x4=v_d(M32(0x3990f10u,0));
M32(esp,444)=esi;
eax=(esi+2);
M32(esp,128)=eax;
edx=0;
M32(esp,156)=ecx;
MV(esp,720)=x2;
MV(esp,256)=x3;
M32(esp,28)=edi;

L47cd10:;
eax=M32(esp,432);
M32(esp,436)=edx;
eax=eax+edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,v_q(M64(esp,712)));
M64(esp,520)=v_lo64(x0);
{u32 a=M32(esp,132),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ecx;
x2=MV(0x3994d50u,0);
x7=MV(0x399ca60u,0);
if(((i32)fa<=(i32)fb)){goto L47e25f;}
L47cd60:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
eax=eax-M32(esp,140);
eax=eax*M32(esp,128);
edx=M32(esp,416);
ecx=(eax+edx+2);
edx=(eax+edx+3);
eax=eax-M32(esp,144);
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990b00u,0)));
x1=S_addsd(x1,v_q(M64(0x2958510u,0)));
M64(esp,248)=v_lo64(x1);
fp_push(MD(esp,248));
M64(esp,248)=(u64)fp_trunc(ST(0));fp_pop();
x0=v_d(eax);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
eax=M32(esp,248);
x0=S_pshufd(x0,x0,0);
MV(esp,816)=x0;
x0=S_pshufd(x0,x1,0);
MV(esp,800)=x0;
{u32 a=eax;u32 r=~a;eax=r;}
x0=v_d(eax);
x0=S_insertpsr(x0,x0,42);
MV(esp,784)=x0;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,768)=x0;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,752)=x0;
x0=v_d(M32(esp,248));
x0=S_pshufd(x0,x0,68);
MV(esp,736)=x0;
eax=M32(esp,428);
ecx=M32(esp,152);
M32(esp,24)=ecx;
ecx=M32(esp,132);
M32(esp,448)=ecx;

L47ce70:;
M32(esp,92)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,x2);
x2=x0;
x2=S_paddd(x2,MV(0x3995090u,0));
x4=x0;
x4=S_paddd(x4,MV(0x3995230u,0));
x0=S_paddd(x0,MV(0x3995350u,0));
x3=S_cvtdq2ps(x3,x0);
x4=S_cvtdq2ps(x4,x4);
x6=S_cvtdq2ps(x6,x2);
x0=S_cvtdq2ps(x0,x1);
x0=S_addps(x0,x7);
x6=S_addps(x6,x7);
x4=S_addps(x4,x7);
MV(esp,160)=x4;
x3=S_addps(x3,x7);
MV(esp,48)=x3;
x1=S_cvtps2pd(x1,x3);
x2=S_cvtps2pd(x2,x4);
x1=S_divpd(x1,MV(esp,256));
x4=x1;
x3=x1;
x5=MV(0x2958450u,0);
x4=S_addpd(x4,x5);
MV(esp,32)=x4;
x4=S_roundpd(x4,x4,3);
x3=S_subpd(x3,x4);
MV(esp,192)=x3;
x4=S_cvtps2pd(x4,x0);
x0=S_movhlps(x0,x0);
x7=S_cvtps2pd(x7,x0);
x2=S_divpd(x2,MV(esp,256));
x0=x2;
x0=S_addpd(x0,x5);
x1=x0;
MV(esp,0)=x0;
x0=S_cvtps2pd(x0,x6);
x3=S_roundpd(x3,x1,3);
x2=S_subpd(x2,x3);
MV(esp,176)=x2;
x0=S_divpd(x0,MV(esp,256));
x1=x0;
x1=S_addpd(x1,x5);
MV(esp,208)=x1;
x3=S_roundpd(x3,x1,3);
x0=S_subpd(x0,x3);
x4=S_divpd(x4,MV(esp,256));
x1=x4;
x1=S_addpd(x1,x5);
MV(esp,96)=x1;
x3=S_roundpd(x3,x1,3);
x4=S_subpd(x4,x3);
x7=S_divpd(x7,MV(esp,256));
x1=x7;
x1=S_addpd(x1,x5);
MV(esp,224)=x1;
x3=S_roundpd(x3,x1,3);
x7=S_subpd(x7,x3);
x6=S_movhlps(x6,x6);
x6=S_cvtps2pd(x6,x6);
x6=S_divpd(x6,MV(esp,256));
x1=x6;
x1=S_addpd(x1,x5);
x2=x5;
MV(esp,112)=x1;
x3=S_roundpd(x3,x1,3);
x6=S_subpd(x6,x3);
x1=MV(esp,160);
x1=S_movhlps(x1,x1);
x5=S_cvtps2pd(x5,x1);
x5=S_divpd(x5,MV(esp,256));
x1=x5;
x1=S_addpd(x1,x2);
MV(esp,160)=x1;
x3=S_roundpd(x3,x1,3);
x5=S_subpd(x5,x3);
x1=MV(esp,48);
x1=S_movhlps(x1,x1);
x3=S_cvtps2pd(x3,x1);
x3=S_divpd(x3,MV(esp,256));
x1=x3;
x1=S_addpd(x1,x2);
MV(esp,48)=x1;
x1=S_roundpd(x1,x1,3);
x3=S_subpd(x3,x1);
x2=MV(0x2958520u,0);
x3=S_mulpd(x3,x2);
x1=MV(0x2958530u,0);
x3=S_addpd(x3,x1);
M64(esp,408)=v_lo64(x3);
M64(esp,400)=v_hi64(x3);
x3=x2;
x5=S_mulpd(x5,x2);
x5=S_addpd(x5,x1);
M64(esp,344)=v_lo64(x5);
M64(esp,336)=v_hi64(x5);
x6=S_mulpd(x6,x2);
x6=S_addpd(x6,x1);
M64(esp,360)=v_lo64(x6);
M64(esp,352)=v_hi64(x6);
x7=S_mulpd(x7,x2);
x7=S_addpd(x7,x1);
M64(esp,376)=v_lo64(x7);
M64(esp,368)=v_hi64(x7);
x4=S_mulpd(x4,x2);
x4=S_addpd(x4,x1);
M64(esp,328)=v_lo64(x4);
M64(esp,320)=v_hi64(x4);
x0=S_mulpd(x0,x2);
x0=S_addpd(x0,x1);
M64(esp,312)=v_lo64(x0);
M64(esp,304)=v_hi64(x0);
x2=MV(esp,176);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,296)=v_lo64(x2);
M64(esp,288)=v_hi64(x2);
x2=MV(esp,192);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,392)=v_lo64(x2);
M64(esp,384)=v_hi64(x2);
fp_push(MD(esp,408));
M64(esp,408)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,400));
M64(esp,400)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,344));
M64(esp,344)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,336));
M64(esp,336)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,360));
M64(esp,360)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,352));
M64(esp,352)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,376));
M64(esp,376)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,368));
M64(esp,368)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,328));
M64(esp,328)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,320));
M64(esp,320)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,312));
M64(esp,312)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,304));
x1=S_cvttpd2dq(x1,MV(esp,96));
M64(esp,304)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,296));
x0=S_cvttpd2dq(x0,MV(esp,224));
M64(esp,296)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,288));
x3=S_cvttpd2dq(x3,MV(esp,208));
M64(esp,288)=(u64)fp_trunc(ST(0));fp_pop();
x1=S_unpcklpd(x1,x0);
x4=x1;
MV(esp,96)=x1;
x0=S_cvttpd2dq(x0,MV(esp,112));
x2=MV(esp,816);
x1=x2;
fp_push(MD(esp,392));
x1=S_paddd(x1,x4);
ecx=x1[1];
M64(esp,392)=(u64)fp_trunc(ST(0));fp_pop();
x3=S_unpcklpd(x3,x0);
x0=x2;
eax=x1[2];
fp_push(MD(esp,384));
x0=S_paddd(x0,x3);
x7=x3;
MV(esp,112)=x3;
M32(esp,224)=x1[3];
M64(esp,384)=(u64)fp_trunc(ST(0));fp_pop();
esi=x1[0];
ebx=x0[1];
x3=v_d(M32(edi+esi*4,0));
M32(esp,176)=x0[2];
M32(esp,208)=x0[3];
esi=x0[0];
x4=v_d(M32(edi+esi*4,0));
x3[1]=M32(edi+ecx*4,0);
x1=S_cvttpd2dq(x1,MV(esp,0));
x0=S_cvttpd2dq(x0,MV(esp,160));
x1=S_unpcklpd(x1,x0);
MV(esp,0)=x1;
x0=x2;
x0=S_paddd(x0,x1);
ecx=x0[1];
edx=x0[2];
M32(esp,192)=x0[3];
esi=x0[0];
x1=v_d(M32(edi+esi*4,0));
x4[1]=M32(edi+ebx*4,0);
x1[1]=M32(edi+ecx*4,0);
x3[2]=M32(edi+eax*4,0);
x5=x3;
x3=S_cvttpd2dq(x3,MV(esp,32));
x0=S_cvttpd2dq(x0,MV(esp,48));
x3=S_unpcklpd(x3,x0);
MV(esp,160)=x3;
x0=x2;
x0=S_paddd(x0,x3);
ebx=x0[1];
ecx=x0[2];
M32(esp,48)=x0[3];
eax=edi;
edi=x0[0];
x0=v_d(M32(eax+edi*4,0));
esi=M32(esp,176);
x4[2]=M32(eax+esi*4,0);
x0[1]=M32(eax+ebx*4,0);
x6=x0;
x1[2]=M32(eax+edx*4,0);
x2=x1;
x3=MV(esp,800);
x0=x3;
x0=S_paddd(x0,x7);
esi=x0[1];
edx=x0[2];
M32(esp,480)=x0[3];
edi=x0[0];
x1=x6;
x1[2]=M32(eax+ecx*4,0);
x7=v_d(M32(eax+edi*4,0));
x7[1]=M32(eax+esi*4,0);
ecx=M32(esp,224);
x5[3]=M32(eax+ecx*4,0);
MV(esp,224)=x5;
x0=x3;
x0=S_paddd(x0,MV(esp,0));
ecx=x0[1];
edi=x0[2];
M32(esp,176)=x0[3];
ebx=x0[0];
x7[2]=M32(eax+edx*4,0);
x6=v_d(M32(eax+ebx*4,0));
x6[1]=M32(eax+ecx*4,0);
ecx=M32(esp,208);
x4[3]=M32(eax+ecx*4,0);
MV(esp,32)=x4;
x0=x3;
x0=S_paddd(x0,MV(esp,160));
ecx=M32(esp,192);
x2[3]=M32(eax+ecx*4,0);
MV(esp,496)=x2;
ecx=x0[1];
edx=M32(esp,48);
x1[3]=M32(eax+edx*4,0);
x4=x1;
edx=x0[2];
esi=x0[3];
ebx=x0[0];
x6[2]=M32(eax+edi*4,0);
x1=v_d(M32(eax+ebx*4,0));
x1[1]=M32(eax+ecx*4,0);
ecx=M32(esp,408);
x5=v_d(M32(esp,392));
x5[1]=M32(esp,384);
x5[2]=ecx;
edi=M32(esp,400);
x0=v_d(ecx);
x0[1]=edi;
MV(esp,192)=x0;
x1[2]=M32(eax+edx*4,0);
edx=M32(esp,344);
x2=v_d(M32(esp,296));
x2[1]=M32(esp,288);
x2[2]=edx;
ecx=M32(esp,336);
x0=v_d(edx);
x0[1]=ecx;
MV(esp,464)=x0;
x0=x3;
x0=S_paddd(x0,MV(esp,96));
x2[3]=ecx;
ecx=x0[1];
x5[3]=edi;
ebx=x0[2];
M32(esp,656)=x0[3];
edi=x0[0];
x1[3]=M32(eax+esi*4,0);
x0=MV(0x399a9d0u,0);
x4=S_pxor(x4,x0);
MV(esp,48)=x4;
x4=S_pmovzxdq(x4,x5);
MV(esp,688)=x4;
x0=x5;
x3=S_pcmpeqd(x3,x3);
x0=S_pxor(x0,x3);
x3=S_pmovzxdq(x3,v_q(M64(esp,48)));
x5=S_pmovzxdq(x5,x0);
MV(esp,640)=x5;
x3=S_pmuludq(x3,x5);
x1=S_pxor(x1,MV(0x399a9d0u,0));
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,x4);
x5=S_paddq(x5,x3);
MV(esp,208)=x5;
x3=S_pshufd(x3,MV(esp,48),250);
x0=S_pshufd(x0,x0,78);
x4=S_pmovzxdq(x4,x0);
MV(esp,624)=x4;
x1=S_pshufd(x1,x1,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,192)));
MV(esp,192)=x0;
x1=S_pmuludq(x1,x0);
x3=S_pmuludq(x3,x4);
x1=S_paddq(x1,x3);
MV(esp,672)=x1;
edx=M32(esp,176);
x6[3]=M32(eax+edx*4,0);
x3=MV(esp,496);
x5=MV(0x399a9d0u,0);
x3=S_pxor(x3,x5);
x0=S_pmovzxdq(x0,x2);
MV(esp,496)=x0;
x1=S_pcmpeqd(x1,x1);
x2=S_pxor(x2,x1);
x1=S_pmovzxdq(x1,x3);
x4=x3;
x3=S_pmovzxdq(x3,x2);
MV(esp,608)=x3;
x1=S_pmuludq(x1,x3);
x6=S_pxor(x6,x5);
x5=S_pmovzxdq(x5,x6);
x5=S_pmuludq(x5,x0);
x5=S_paddq(x5,x1);
x1=S_pshufd(x1,x4,250);
x2=S_pshufd(x2,x2,78);
x3=S_pmovzxdq(x3,x2);
MV(esp,592)=x3;
x2=S_pshufd(x2,x6,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,464)));
MV(esp,176)=x0;
x2=S_pmuludq(x2,x0);
x1=S_pmuludq(x1,x3);
x2=S_paddq(x2,x1);
MV(esp,464)=x2;
edx=M32(esp,480);
x7[3]=M32(eax+edx*4,0);
edx=M32(esp,360);
x1=v_d(M32(esp,328));
x1[1]=M32(esp,320);
x2=v_d(M32(esp,312));
x2[1]=M32(esp,304);
x2[2]=edx;
esi=M32(esp,352);
x2[3]=esi;
x4=MV(esp,32);
x6=MV(0x399a9d0u,0);
x4=S_pxor(x4,x6);
MV(esp,32)=x4;
x0=S_pmovzxdq(x0,x2);
MV(esp,480)=x0;
x3=S_pcmpeqd(x3,x3);
x2=S_pxor(x2,x3);
x3=S_pmovzxdq(x3,x4);
x4=S_pmovzxdq(x4,x2);
MV(esp,576)=x4;
x3=S_pmuludq(x3,x4);
x7=S_pxor(x7,x6);
x4=S_pmovzxdq(x4,x7);
x4=S_pmuludq(x4,x0);
x4=S_paddq(x4,x3);
x3=v_d(edx);
x3[1]=esi;
edx=M32(esp,376);
x1[2]=edx;
esi=M32(esp,368);
x1[3]=esi;
x6=S_pshufd(x6,MV(esp,32),250);
x2=S_pshufd(x2,x2,78);
x0=v_d(M32(eax+edi*4,0));
x0[1]=M32(eax+ecx*4,0);
x2=S_pmovzxdq(x2,x2);
MV(esp,32)=x2;
x7=S_pshufd(x7,x7,250);
x2=S_pmovzxdq(x2,x3);
MV(esp,880)=x2;
x7=S_pmuludq(x7,x2);
x6=S_pmuludq(x6,MV(esp,32));
x7=S_paddq(x7,x6);
MV(esp,848)=x7;
x0[2]=M32(eax+ebx*4,0);
x2=MV(0x399a9d0u,0);
x7=MV(esp,224);
x7=S_pxor(x7,x2);
x6=S_pmovzxdq(x6,x1);
MV(esp,864)=x6;
ecx=M32(esp,656);
x0[3]=M32(eax+ecx*4,0);
x3=S_pcmpeqd(x3,x3);
x1=S_pxor(x1,x3);
x0=S_pxor(x0,x2);
x3=S_pmovzxdq(x3,x7);
x2=S_pmovzxdq(x2,x1);
MV(esp,544)=x2;
x3=S_pmuludq(x3,x2);
x2=S_pmovzxdq(x2,x0);
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x3);
MV(esp,560)=x2;
x3=v_d(edx);
x3[1]=esi;
x6=S_pshufd(x6,x7,250);
x1=S_pshufd(x1,x1,78);
x2=S_pmovzxdq(x2,x1);
x1=S_pshufd(x1,x0,250);
x0=S_pmovzxdq(x0,x3);
MV(esp,656)=x0;
x6=S_pmuludq(x6,x2);
x1=S_pmuludq(x1,x0);
x1=S_paddq(x1,x6);
MV(esp,832)=x1;
x0=MV(0x2958540u,0);
x3=MV(esp,208);
x3=S_paddq(x3,x0);
x1=x0;
x0=x3;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x3);
MV(esp,208)=x0;
x5=S_paddq(x5,x1);
x0=x5;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x5);
MV(esp,224)=x0;
x4=S_paddq(x4,x1);
x0=x4;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x4);
MV(esp,48)=x0;
x1=MV(esp,768);
x0=x1;
x6=MV(esp,96);
x0=S_paddd(x0,x6);
M32(esp,88)=x0[1];
M32(esp,84)=x0[2];
M32(esp,76)=x0[0];
M32(esp,80)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,112));
M32(esp,72)=x0[1];
M32(esp,68)=x0[2];
M32(esp,460)=x0[0];
M32(esp,64)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,0));
M32(esp,528)=x0[1];
M32(esp,456)=x0[2];
ebx=x0[0];
M32(esp,452)=x0[3];
x0=x1;
x1=MV(esp,160);
x0=S_paddd(x0,x1);
edx=x0[1];
esi=x0[2];
ecx=x0[0];
edi=x0[3];
x0=v_d(M32(eax+ecx*4,0));
x0[1]=M32(eax+edx*4,0);
x0[2]=M32(eax+esi*4,0);
x0[3]=M32(eax+edi*4,0);
x4=MV(0x399a9d0u,0);
x0=S_pxor(x0,x4);
x5=S_pmovzxdq(x5,x0);
x5=S_pmuludq(x5,MV(esp,640));
x7=S_pshufd(x7,x0,250);
x7=S_pmuludq(x7,MV(esp,624));
x3=v_d(M32(eax+ebx*4,0));
ecx=M32(esp,528);
x3[1]=M32(eax+ecx*4,0);
ecx=M32(esp,456);
x3[2]=M32(eax+ecx*4,0);
ecx=M32(esp,452);
x3[3]=M32(eax+ecx*4,0);
x3=S_pxor(x3,x4);
x0=S_pmovzxdq(x0,x3);
x0=S_pmuludq(x0,MV(esp,608));
MV(esp,528)=x0;
x0=S_pshufd(x0,x3,250);
x0=S_pmuludq(x0,MV(esp,592));
MV(esp,592)=x0;
ecx=M32(esp,460);
x3=v_d(M32(eax+ecx*4,0));
ecx=M32(esp,72);
x3[1]=M32(eax+ecx*4,0);
ecx=M32(esp,68);
x3[2]=M32(eax+ecx*4,0);
ecx=M32(esp,64);
x3[3]=M32(eax+ecx*4,0);
x3=S_pxor(x3,x4);
x0=S_pmovzxdq(x0,x3);
x0=S_pmuludq(x0,MV(esp,576));
MV(esp,608)=x0;
x0=S_pshufd(x0,x3,250);
x0=S_pmuludq(x0,MV(esp,32));
MV(esp,640)=x0;
ecx=M32(esp,76);
x3=v_d(M32(eax+ecx*4,0));
ecx=M32(esp,88);
x3[1]=M32(eax+ecx*4,0);
ecx=M32(esp,84);
x3[2]=M32(eax+ecx*4,0);
ecx=M32(esp,80);
x3[3]=M32(eax+ecx*4,0);
x3=S_pxor(x3,x4);
x0=S_pmovzxdq(x0,x3);
x0=S_pmuludq(x0,MV(esp,544));
MV(esp,624)=x0;
x0=S_pshufd(x0,x3,250);
x0=S_pmuludq(x0,x2);
MV(esp,32)=x0;
x3=MV(esp,752);
x4=x6;
x4=S_paddd(x4,x3);
M32(esp,96)=x4[1];
M32(esp,544)=x4[2];
M32(esp,88)=x4[0];
M32(esp,576)=x4[3];
x4=MV(esp,112);
x4=S_paddd(x4,x3);
M32(esp,112)=x4[1];
M32(esp,84)=x4[2];
M32(esp,76)=x4[0];
M32(esp,80)=x4[3];
x4=MV(esp,0);
x4=S_paddd(x4,x3);
M32(esp,72)=x4[1];
M32(esp,68)=x4[2];
ebx=x4[0];
M32(esp,64)=x4[3];
x4=x1;
x4=S_paddd(x4,x3);
edx=x4[1];
esi=x4[2];
ecx=x4[0];
edi=x4[3];
x3=v_d(M32(eax+ecx*4,0));
x3[1]=M32(eax+edx*4,0);
x3[2]=M32(eax+esi*4,0);
esi=M32(esp,156);
x3[3]=M32(eax+edi*4,0);
x1=MV(0x399a9d0u,0);
x3=S_pxor(x3,x1);
x6=S_pmovzxdq(x6,x3);
x6=S_pmuludq(x6,MV(esp,688));
x4=MV(0x2958540u,0);
x0=MV(esp,560);
x0=S_paddq(x0,x4);
x2=x0;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x0);
MV(esp,160)=x2;
x6=S_paddq(x6,x5);
MV(esp,0)=x6;
x2=MV(esp,672);
x2=S_paddq(x2,x4);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,672)=x0;
x0=S_pshufd(x0,x3,250);
x0=S_pmuludq(x0,MV(esp,192));
x0=S_paddq(x0,x7);
MV(esp,560)=x0;
x0=v_d(M32(eax+ebx*4,0));
ebx=M32(esp,440);
edi=eax;
eax=M32(esp,72);
x0[1]=M32(edi+eax*4,0);
eax=M32(esp,68);
x0[2]=M32(edi+eax*4,0);
eax=M32(esp,64);
x0[3]=M32(edi+eax*4,0);
x0=S_pxor(x0,x1);
x5=x1;
x3=S_pmovzxdq(x3,x0);
x3=S_pmuludq(x3,MV(esp,496));
x1=MV(esp,464);
x1=S_paddq(x1,x4);
x6=x1;
x6=S_psrlq(x6,0x20ull);
x6=S_paddq(x6,x1);
MV(esp,688)=x6;
x3=S_paddq(x3,MV(esp,528));
MV(esp,464)=x3;
x1=MV(esp,848);
x1=S_paddq(x1,x4);
x2=x4;
x4=x1;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x1);
MV(esp,496)=x4;
x4=S_pshufd(x4,x0,250);
x4=S_pmuludq(x4,MV(esp,176));
x4=S_paddq(x4,MV(esp,592));
eax=M32(esp,76);
x1=v_d(M32(edi+eax*4,0));
eax=M32(esp,112);
x1[1]=M32(edi+eax*4,0);
eax=M32(esp,84);
x1[2]=M32(edi+eax*4,0);
eax=M32(esp,80);
x1[3]=M32(edi+eax*4,0);
x1=S_pxor(x1,x5);
x3=S_pmovzxdq(x3,x1);
x3=S_pmuludq(x3,MV(esp,480));
x7=MV(esp,832);
x7=S_paddq(x7,x2);
x6=x7;
x6=S_psrlq(x6,0x20ull);
x6=S_paddq(x6,x7);
MV(esp,192)=x6;
x3=S_paddq(x3,MV(esp,608));
x1=S_pshufd(x1,x1,250);
x1=S_pmuludq(x1,MV(esp,880));
eax=M32(esp,88);
x7=v_d(M32(edi+eax*4,0));
eax=M32(esp,96);
x7[1]=M32(edi+eax*4,0);
eax=M32(esp,544);
x7[2]=M32(edi+eax*4,0);
x1=S_paddq(x1,MV(esp,640));
eax=M32(esp,576);
x7[3]=M32(edi+eax*4,0);
x7=S_pxor(x7,x5);
x5=S_pmovzxdq(x5,x7);
x5=S_pmuludq(x5,MV(esp,864));
x5=S_paddq(x5,MV(esp,624));
x7=S_pshufd(x7,x7,250);
x7=S_pmuludq(x7,MV(esp,656));
x7=S_paddq(x7,MV(esp,32));
x6=MV(esp,0);
x6=S_paddq(x6,x2);
MV(esp,0)=x6;
x6=MV(esp,0);
x6=S_psrlq(x6,0x20ull);
x6=S_paddq(x6,MV(esp,0));
x0=MV(esp,560);
x0=S_paddq(x0,x2);
x2=x0;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x0);
MV(esp,0)=x2;
x0=MV(esp,464);
x2=MV(0x2958540u,0);
x0=S_paddq(x0,x2);
x2=x0;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x0);
MV(esp,96)=x2;
x2=MV(0x2958540u,0);
x4=S_paddq(x4,x2);
x0=x4;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x4);
MV(esp,32)=x0;
x3=S_paddq(x3,x2);
x4=x3;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x3);
MV(esp,112)=x4;
x1=S_paddq(x1,x2);
x0=x1;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x1);
MV(esp,480)=x0;
x5=S_paddq(x5,x2);
x4=x5;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x5);
x7=S_paddq(x7,x2);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x7);
MV(esp,176)=x0;
x0=MV(esp,208);
x0=S_psrlq(x0,0x20ull);
x5=MV(esp,784);
x0=S_pmuludq(x0,x5);
x6=S_psrlq(x6,0x20ull);
x1=x6;
x7=MV(esp,736);
x1=S_pmuludq(x1,x7);
x1=S_paddq(x1,x0);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x6=S_pmuludq(x6,x0);
x6=S_psllq(x6,0x20ull);
x6=S_paddq(x6,x1);
MV(esp,208)=x6;
x1=MV(esp,672);
x1=S_psrlq(x1,0x20ull);
x1=S_pmuludq(x1,x5);
x3=x1;
x1=MV(esp,0);
x1=S_psrlq(x1,0x20ull);
MV(esp,0)=x1;
x1=S_pmuludq(x1,x7);
x1=S_paddq(x1,x3);
x2=MV(esp,224);
x2=S_psrlq(x2,0x20ull);
x2=S_pmuludq(x2,x5);
x6=MV(esp,96);
x6=S_psrlq(x6,0x20ull);
x3=x6;
x3=S_pmuludq(x3,x7);
x3=S_paddq(x3,x2);
x6=S_pmuludq(x6,x0);
x6=S_psllq(x6,0x20ull);
x6=S_paddq(x6,x3);
MV(esp,96)=x6;
x3=MV(esp,688);
x3=S_psrlq(x3,0x20ull);
x3=S_pmuludq(x3,x5);
x2=x5;
x5=x3;
x3=MV(esp,32);
x3=S_psrlq(x3,0x20ull);
MV(esp,32)=x3;
x3=S_pmuludq(x3,x7);
x3=S_paddq(x3,x5);
x5=MV(esp,48);
x5=S_psrlq(x5,0x20ull);
x6=MV(esp,112);
x6=S_psrlq(x6,0x20ull);
x5=S_pmuludq(x5,x2);
MV(esp,48)=x5;
x5=x6;
x5=S_pmuludq(x5,x7);
x5=S_paddq(x5,MV(esp,48));
x6=S_pmuludq(x6,x0);
x6=S_psllq(x6,0x20ull);
x6=S_paddq(x6,x5);
MV(esp,112)=x6;
x5=MV(esp,0);
x5=S_pmuludq(x5,x0);
x5=S_psllq(x5,0x20ull);
x5=S_paddq(x5,x1);
MV(esp,0)=x5;
x1=MV(esp,496);
x1=S_psrlq(x1,0x20ull);
x1=S_pmuludq(x1,x2);
x6=x1;
x5=MV(esp,480);
x5=S_psrlq(x5,0x20ull);
x1=x5;
x1=S_pmuludq(x1,x7);
x1=S_paddq(x1,x6);
x6=MV(esp,32);
x6=S_pmuludq(x6,x0);
x6=S_psllq(x6,0x20ull);
x6=S_paddq(x6,x3);
MV(esp,32)=x6;
x6=MV(esp,160);
x6=S_psrlq(x6,0x20ull);
x6=S_pmuludq(x6,x2);
x4=S_psrlq(x4,0x20ull);
x3=x4;
x3=S_pmuludq(x3,x7);
x3=S_paddq(x3,x6);
x5=S_pmuludq(x5,x0);
x5=S_psllq(x5,0x20ull);
x5=S_paddq(x5,x1);
x4=S_pmuludq(x4,x0);
x4=S_psllq(x4,0x20ull);
x4=S_paddq(x4,x3);
x1=MV(esp,192);
x1=S_psrlq(x1,0x20ull);
x1=S_pmuludq(x1,x2);
x3=x1;
x1=MV(esp,176);
x1=S_psrlq(x1,0x20ull);
x0=S_pmuludq(x0,x1);
x1=S_pmuludq(x1,x7);
x1=S_paddq(x1,x3);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x1);
x2=MV(0x2958540u,0);
x1=MV(esp,208);
x1=S_paddq(x1,x2);
x6=x2;
x7=x1;
x7=S_psrlq(x7,0x20ull);
x7=S_paddq(x7,x1);
x1=MV(esp,96);
x1=S_paddq(x1,x2);
x3=x1;
x3=S_psrlq(x3,0x20ull);
x3=S_paddq(x3,x1);
x2=MV(esp,32);
x2=S_paddq(x2,x6);
x1=x2;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x2);
x6=MV(esp,112);
x6=S_paddq(x6,MV(0x2958540u,0));
x2=x6;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x6);
x6=x5;
x5=MV(0x2958540u,0);
x6=S_paddq(x6,x5);
x5=x6;
x5=S_psrlq(x5,0x20ull);
x5=S_paddq(x5,x6);
x6=MV(0x2958540u,0);
x4=S_paddq(x4,x6);
x3=S_shufps(x3,x1,221);
x1=x4;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x4);
x0=S_paddq(x0,x6);
x2=S_shufps(x2,x5,221);
x4=x0;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x0);
x1=S_shufps(x1,x4,221);
x4=MV(0x399a9d0u,0);
x2=S_xorps(x2,x4);
x1=S_xorps(x1,x4);
x6=MV(0x3996e10u,0);
x1=S_pminsd(x1,x6);
x2=S_pminsd(x2,x6);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x1=S_packusdw(x1,x2);
x2=MV(0x3994d50u,0);
x5=MV(esp,0);
x5=S_paddq(x5,MV(0x2958540u,0));
x3=S_xorps(x3,x4);
x3=S_pminsd(x3,x6);
x0=(V){0,0,0,0};
x3=S_pmaxsd(x3,x0);
x3=S_packusdw(x3,x3);
x1=S_packuswb(x1,x3);
x0=x5;
x0=S_psrlq(x0,0x20ull);
ecx=M32(esp,24);
M8(ecx,0)=((v16u8)x1)[0];
x0=S_paddq(x0,x5);
M8(ecx+esi,0)=((v16u8)x1)[1];
eax=(ecx+esi);
M8(esi+eax,0)=((v16u8)x1)[2];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[3];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[4];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[5];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[6];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[7];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[8];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[9];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[10];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x1)[11];
x7=S_shufps(x7,x0,221);
x7=S_xorps(x7,x4);
x7=S_pminsd(x7,x6);
x0=(V){0,0,0,0};
x7=S_pmaxsd(x7,x0);
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x7)[0];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x7)[4];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x7)[8];
eax=eax+esi;
M8(esi+eax,0)=((v16u8)x7)[12];
x7=MV(0x399ca60u,0);
ecx=ecx+ebx;
M32(esp,24)=ecx;
eax=M32(esp,92);
eax=eax+0x10u;
{u32 t=(esp+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L47ce70;}
L47e25f:;
{u32 a=M32(esp,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
x2=MV(esp,720);
ebx=edi;
x4=v_d(M32(0x3990f10u,0));
x5=v_q(M64(0x39902e0u,0));
x6=v_q(M64(0x3990b00u,0));
x7=v_q(M64(0x2958510u,0));
eax=0x80000000u;
if(((i32)fa<=(i32)fb)){goto L47e485;}
L47e29f:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,x5);
edx=S_tt(v_g(x0));
edx=edx-M32(esp,140);
edx=edx*M32(esp,128);
edx=edx-M32(esp,144);
M32(esp,160)=edx;
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x6);
x1=S_addsd(x1,x7);
M64(esp,280)=v_lo64(x1);
fp_push(MD(esp,280));
M64(esp,280)=(u64)fp_trunc(ST(0));fp_pop();
edx=M32(esp,280);
M32(esp,24)=edx;
{u32 a=edx;u32 r=~a;edx=r;}
M32(esp,92)=edx;
edx=M32(esp,420);
esi=M32(esp,148);
M32(esp,0)=esi;
esi=M32(esp,136);
M32(esp,224)=esi;

L47e330:;
M32(esp,32)=edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edx);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,x2);
x1=x0;
x1=S_addsd(x1,x5);
edi=S_tt(v_g(x1));
edi=edi+M32(esp,160);
x1=S_roundsd(x1,x1,11);
x0=S_subsd(x0,x1);
x0=S_mulsd(x0,x6);
x0=S_addsd(x0,x7);
M64(esp,272)=v_lo64(x0);
fp_push(MD(esp,272));
M64(esp,272)=(u64)fp_trunc(ST(0));fp_pop();
esi=M32(esp,272);
edx=M32(ebx+edi*4,0);
edx=edx^eax;
ebx=esi;
M32(esp,112)=esi;
{u32 a=ebx;u32 r=~a;ebx=r;}
eax=ebx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,96)=eax;
M32(esp,48)=edx;
eax=M32(esp,28);
ecx=M32(eax+edi*4,4);
eax=0x80000000u;
ecx=ecx^eax;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,96),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,48),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,92);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,96)=eax;
M32(esp,48)=edx;
eax=M32(esp,444);
esi=(edi+eax);
eax=M32(esp,28);
ecx=M32(eax+esi*4,8);
eax=0x80000000u;
ecx=ecx^eax;
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
ecx=edx;
eax=M32(esp,28);
esi=M32(eax+esi*4,12);
eax=0x80000000u;
esi=esi^eax;
eax=M32(esp,112);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
esi=0xffu;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(esp,156);
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,24);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,96),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,48),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^0x80000000u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
eax=0x80000000u;
esi=M32(esp,0);
M8(esi,0)=(u8)edx;
esi=esi+ecx;
M32(esp,0)=esi;
edx=M32(esp,32);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+224);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L47e330;}
L47e485:;
edx=M32(esp,436);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,424);
{u32 t=(esp+152),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+148),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ebx;
if((fa!=fb)){goto L47cd10;}
L47e4ad:;
eax=0;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_47e4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L47e4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x3b0u;
ecx=M32(ebp,12);
eax=M32(ebp,16);
esi=M32(eax,12);
edx=M32(eax,16);
edi=M32(eax,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0xfffffffcu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ecx;}
esi=esi+M32(eax,20);
M32(esp,440)=edx;
ecx=edx;
ecx=ecx*edi;
edx=M32(eax,28);
M32(esp,436)=edx;
M32(esp,444)=esi;
edx=edx*esi;
ecx=ecx+edx;
esi=M32(eax,60);
M32(esp,432)=esi;
esi=esi*edi;
esi=esi+edx;
edx=M32(eax,52);
ecx=ecx-edx;
esi=esi-edx;
edx=M32(eax,80);
ecx=(ecx+edx+1);
M32(esp,188)=ecx;
ecx=edi;
edx=(esi+edx+1);
M32(esp,184)=edx;
x2=v_q(M64(eax,32));
x0=v_q(M64(eax,40));
M64(esp,760)=v_lo64(x0);
edx=M32(eax,0);
esi=M32(eax,4);
edi=M32(eax,8);
M32(esp,180)=edi;
edi=M32(eax,48);
M32(esp,424)=edi;
edi=M32(eax,56);
M32(esp,176)=edi;
edi=M32(eax,64);
ebx=M32(eax,68);
M32(esp,172)=ebx;
eax=M32(eax,72);
M32(esp,8)=eax;
M32(esp,192)=edx;
M32(esp,428)=esi;
edx=edx-esi;
M32(esp,420)=edx;
x3=S_movddup(x3,x2);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,452)=eax;
x4=v_d(M32(0x3990f10u,0));
M32(esp,456)=edi;
eax=(edi+2);
M32(esp,168)=eax;
edx=0;
M32(esp,196)=ecx;
MV(esp,768)=x2;
MV(esp,256)=x3;


L47e5f0:;
eax=M32(esp,444);
M32(esp,448)=edx;
eax=eax+edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,v_q(M64(esp,760)));
M64(esp,520)=v_lo64(x0);
{u32 a=M32(esp,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=ecx;
edi=M32(esp,8);
x2=MV(0x3994d50u,0);
x6=MV(0x3995350u,0);
if(((i32)fa<=(i32)fb)){goto L47fc13;}
L47e645:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
eax=eax-M32(esp,180);
eax=eax*M32(esp,168);
esi=M32(esp,420);
ecx=(eax+esi);
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990b00u,0)));
x1=S_addsd(x1,v_q(M64(0x2958510u,0)));
M64(esp,200)=v_lo64(x1);
fp_push(MD(esp,200));
M64(esp,200)=(u64)fp_trunc(ST(0));fp_pop();
edx=M32(esp,200);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,864)=x0;
ecx=(eax+esi+1);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,848)=x0;
{u32 a=edx;u32 r=~a;edx=r;}
x0=v_d(edx);
x0=S_insertpsr(x0,x0,42);
MV(esp,832)=x0;
edx=M32(esp,424);
ecx=(eax+edx+2);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,816)=x0;
eax=(eax+edx+3);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,800)=x0;
x0=v_d(M32(esp,200));
x0=S_pshufd(x0,x0,68);
MV(esp,784)=x0;
eax=M32(esp,440);
ecx=M32(esp,188);
M32(esp,12)=ecx;
ecx=M32(esp,172);
M32(esp,460)=ecx;


L47e760:;
M32(esp,476)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,x2);
x2=x0;
x2=S_paddd(x2,MV(0x3995090u,0));
x4=x0;
x4=S_paddd(x4,MV(0x3995230u,0));
x0=S_paddd(x0,x6);
x5=S_cvtdq2ps(x5,x0);
x4=S_cvtdq2ps(x4,x4);
x6=S_cvtdq2ps(x6,x2);
x0=S_cvtdq2ps(x0,x1);
x1=MV(0x399ca60u,0);
x0=S_addps(x0,x1);
x6=S_addps(x6,x1);
x4=S_addps(x4,x1);
MV(esp,16)=x4;
x5=S_addps(x5,x1);
MV(esp,96)=x5;
x1=S_cvtps2pd(x1,x5);
x2=S_cvtps2pd(x2,x4);
x1=S_divpd(x1,x3);
x5=x1;
x7=x1;
x4=MV(0x2958450u,0);
x5=S_addpd(x5,x4);
MV(esp,144)=x5;
x5=S_roundpd(x5,x5,3);
x7=S_subpd(x7,x5);
MV(esp,224)=x7;
x5=S_cvtps2pd(x5,x0);
x0=S_movhlps(x0,x0);
x7=S_cvtps2pd(x7,x0);
x2=S_divpd(x2,x3);
x0=x2;
x0=S_addpd(x0,x4);
x1=x0;
MV(esp,48)=x0;
x0=S_cvtps2pd(x0,x6);
x3=S_roundpd(x3,x1,3);
x2=S_subpd(x2,x3);
MV(esp,208)=x2;
x0=S_divpd(x0,MV(esp,256));
x1=x0;
x1=S_addpd(x1,x4);
MV(esp,240)=x1;
x3=S_roundpd(x3,x1,3);
x0=S_subpd(x0,x3);
x5=S_divpd(x5,MV(esp,256));
x1=x5;
x1=S_addpd(x1,x4);
MV(esp,112)=x1;
x3=S_roundpd(x3,x1,3);
x5=S_subpd(x5,x3);
x7=S_divpd(x7,MV(esp,256));
x1=x7;
x1=S_addpd(x1,x4);
MV(esp,128)=x1;
x3=S_roundpd(x3,x1,3);
x7=S_subpd(x7,x3);
x6=S_movhlps(x6,x6);
x6=S_cvtps2pd(x6,x6);
x6=S_divpd(x6,MV(esp,256));
x1=x6;
x1=S_addpd(x1,x4);
x2=x4;
MV(esp,32)=x1;
x3=S_roundpd(x3,x1,3);
x6=S_subpd(x6,x3);
x1=MV(esp,16);
x1=S_movhlps(x1,x1);
x4=S_cvtps2pd(x4,x1);
x4=S_divpd(x4,MV(esp,256));
x1=x4;
x1=S_addpd(x1,x2);
MV(esp,16)=x1;
x3=S_roundpd(x3,x1,3);
x4=S_subpd(x4,x3);
x1=MV(esp,96);
x1=S_movhlps(x1,x1);
x3=S_cvtps2pd(x3,x1);
x3=S_divpd(x3,MV(esp,256));
x1=x3;
x1=S_addpd(x1,x2);
MV(esp,96)=x1;
x1=S_roundpd(x1,x1,3);
x3=S_subpd(x3,x1);
x2=MV(0x2958520u,0);
x3=S_mulpd(x3,x2);
x1=MV(0x2958530u,0);
x3=S_addpd(x3,x1);
M64(esp,408)=v_lo64(x3);
M64(esp,400)=v_hi64(x3);
x3=x2;
x4=S_mulpd(x4,x2);
x4=S_addpd(x4,x1);
M64(esp,344)=v_lo64(x4);
M64(esp,336)=v_hi64(x4);
x6=S_mulpd(x6,x2);
x6=S_addpd(x6,x1);
M64(esp,360)=v_lo64(x6);
M64(esp,352)=v_hi64(x6);
x7=S_mulpd(x7,x2);
x7=S_addpd(x7,x1);
M64(esp,376)=v_lo64(x7);
M64(esp,368)=v_hi64(x7);
x5=S_mulpd(x5,x2);
x5=S_addpd(x5,x1);
M64(esp,328)=v_lo64(x5);
M64(esp,320)=v_hi64(x5);
x0=S_mulpd(x0,x2);
x0=S_addpd(x0,x1);
M64(esp,312)=v_lo64(x0);
M64(esp,304)=v_hi64(x0);
x2=MV(esp,208);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,296)=v_lo64(x2);
M64(esp,288)=v_hi64(x2);
x2=MV(esp,224);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,392)=v_lo64(x2);
M64(esp,384)=v_hi64(x2);
fp_push(MD(esp,408));
M64(esp,408)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,400));
M64(esp,400)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,344));
M64(esp,344)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,336));
M64(esp,336)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,360));
M64(esp,360)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,352));
M64(esp,352)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,376));
M64(esp,376)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,368));
M64(esp,368)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,328));
M64(esp,328)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,320));
M64(esp,320)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,312));
M64(esp,312)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,304));
x1=S_cvttpd2dq(x1,MV(esp,112));
M64(esp,304)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,296));
x0=S_cvttpd2dq(x0,MV(esp,128));
M64(esp,296)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,288));
x3=S_cvttpd2dq(x3,MV(esp,240));
M64(esp,288)=(u64)fp_trunc(ST(0));fp_pop();
x1=S_unpcklpd(x1,x0);
x4=x1;
MV(esp,112)=x1;
x0=S_cvttpd2dq(x0,MV(esp,32));
x2=MV(esp,864);
x1=x2;
fp_push(MD(esp,392));
x1=S_paddd(x1,x4);
ecx=x1[1];
M64(esp,392)=(u64)fp_trunc(ST(0));fp_pop();
x3=S_unpcklpd(x3,x0);
x0=x2;
M32(esp,224)=x1[2];
fp_push(MD(esp,384));
x0=S_paddd(x0,x3);
x4=x3;
MV(esp,32)=x3;
M32(esp,128)=x1[3];
M64(esp,384)=(u64)fp_trunc(ST(0));fp_pop();
esi=x1[0];
ebx=x0[1];
x3=v_d(M32(edi+esi*4,0));
edx=x0[2];
M32(esp,240)=x0[3];
esi=x0[0];
x6=v_d(M32(edi+esi*4,0));
x3[1]=M32(edi+ecx*4,0);
x1=S_cvttpd2dq(x1,MV(esp,48));
x0=S_cvttpd2dq(x0,MV(esp,16));
x1=S_unpcklpd(x1,x0);
MV(esp,48)=x1;
x0=x2;
x0=S_paddd(x0,x1);
ecx=x0[1];
eax=x0[2];
M32(esp,16)=x0[3];
esi=x0[0];
x1=v_d(M32(edi+esi*4,0));
x6[1]=M32(edi+ebx*4,0);
x1[1]=M32(edi+ecx*4,0);
ecx=M32(esp,224);
x3[2]=M32(edi+ecx*4,0);
x5=x3;
x3=S_cvttpd2dq(x3,MV(esp,144));
x0=S_cvttpd2dq(x0,MV(esp,96));
x3=S_unpcklpd(x3,x0);
x0=x2;
x0=S_paddd(x0,x3);
x2=x3;
MV(esp,96)=x3;
ebx=x0[1];
ecx=x0[2];
M32(esp,144)=x0[3];
edi=x0[0];
esi=M32(esp,8);
x0=v_d(M32(esi+edi*4,0));
esi=M32(esp,8);
x6[2]=M32(esi+edx*4,0);
x7=x6;
edx=M32(esp,8);
x0[1]=M32(edx+ebx*4,0);
x6=x0;
edx=M32(esp,8);
x1[2]=M32(edx+eax*4,0);
x3=MV(esp,848);
x0=x3;
x0=S_paddd(x0,x4);
eax=x0[1];
edx=x0[2];
M32(esp,496)=x0[3];
edi=x0[0];
esi=M32(esp,8);
x6[2]=M32(esi+ecx*4,0);
ecx=M32(esp,8);
x4=v_d(M32(ecx+edi*4,0));
ecx=M32(esp,8);
x4[1]=M32(ecx+eax*4,0);
eax=M32(esp,8);
ecx=M32(esp,128);
x5[3]=M32(eax+ecx*4,0);
MV(esp,224)=x5;
x0=x3;
x0=S_paddd(x0,MV(esp,48));
ecx=x0[1];
edi=x0[2];
M32(esp,208)=x0[3];
eax=x0[0];
ebx=M32(esp,8);
x4[2]=M32(ebx+edx*4,0);
MV(esp,688)=x4;
edx=M32(esp,8);
x4=v_d(M32(edx+eax*4,0));
eax=M32(esp,8);
x4[1]=M32(eax+ecx*4,0);
eax=M32(esp,8);
ecx=M32(esp,240);
x7[3]=M32(eax+ecx*4,0);
MV(esp,240)=x7;
x0=x3;
x0=S_paddd(x0,x2);
eax=M32(esp,8);
ecx=M32(esp,16);
x1[3]=M32(eax+ecx*4,0);
MV(esp,16)=x1;
eax=x0[1];
ecx=M32(esp,8);
edx=M32(esp,144);
x6[3]=M32(ecx+edx*4,0);
ecx=x0[2];
edx=x0[3];
ebx=x0[0];
esi=M32(esp,8);
x4[2]=M32(esi+edi*4,0);
edi=M32(esp,8);
x1=v_d(M32(edi+ebx*4,0));
esi=M32(esp,8);
x1[1]=M32(esi+eax*4,0);
eax=M32(esp,408);
x5=v_d(M32(esp,392));
x5[1]=M32(esp,384);
x5[2]=eax;
edi=M32(esp,400);
x0=v_d(eax);
x0[1]=edi;
MV(esp,128)=x0;
eax=M32(esp,8);
x1[2]=M32(eax+ecx*4,0);
eax=M32(esp,344);
x2=v_d(M32(esp,296));
x2[1]=M32(esp,288);
x2[2]=eax;
ecx=M32(esp,336);
x0=v_d(eax);
x0[1]=ecx;
MV(esp,480)=x0;
x0=x3;
x0=S_paddd(x0,MV(esp,112));
x2[3]=ecx;
eax=x0[1];
x5[3]=edi;
ecx=x0[2];
M32(esp,672)=x0[3];
edi=x0[0];
esi=M32(esp,8);
x1[3]=M32(esi+edx*4,0);
x0=MV(0x399a9d0u,0);
x6=S_pxor(x6,x0);
x7=S_pmovzxdq(x7,x5);
MV(esp,720)=x7;
x0=x5;
x3=S_pcmpeqd(x3,x3);
x0=S_pxor(x0,x3);
x3=S_pmovzxdq(x3,x6);
x5=S_pmovzxdq(x5,x0);
MV(esp,656)=x5;
x3=S_pmuludq(x3,x5);
x1=S_pxor(x1,MV(0x399a9d0u,0));
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,x7);
x5=S_paddq(x5,x3);
MV(esp,144)=x5;
x3=S_pshufd(x3,x6,250);
x0=S_pshufd(x0,x0,78);
x5=S_pmovzxdq(x5,x0);
MV(esp,640)=x5;
x1=S_pshufd(x1,x1,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,128)));
MV(esp,128)=x0;
x1=S_pmuludq(x1,x0);
x3=S_pmuludq(x3,x5);
x1=S_paddq(x1,x3);
MV(esp,704)=x1;
edx=M32(esp,8);
esi=M32(esp,208);
x4[3]=M32(edx+esi*4,0);
x3=MV(esp,16);
x5=MV(0x399a9d0u,0);
x3=S_pxor(x3,x5);
x0=S_pmovzxdq(x0,x2);
MV(esp,736)=x0;
x1=S_pcmpeqd(x1,x1);
x2=S_pxor(x2,x1);
x1=S_pmovzxdq(x1,x3);
x7=x3;
x3=S_pmovzxdq(x3,x2);
MV(esp,624)=x3;
x1=S_pmuludq(x1,x3);
x4=S_pxor(x4,x5);
x5=S_pmovzxdq(x5,x4);
x5=S_pmuludq(x5,x0);
x5=S_paddq(x5,x1);
x1=S_pshufd(x1,x7,250);
x2=S_pshufd(x2,x2,78);
x3=S_pmovzxdq(x3,x2);
MV(esp,608)=x3;
x2=S_pshufd(x2,x4,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,480)));
MV(esp,208)=x0;
x2=S_pmuludq(x2,x0);
x1=S_pmuludq(x1,x3);
x2=S_paddq(x2,x1);
MV(esp,480)=x2;
edx=M32(esp,8);
x6=MV(esp,688);
esi=M32(esp,496);
x6[3]=M32(edx+esi*4,0);
edx=M32(esp,360);
x1=v_d(M32(esp,328));
x1[1]=M32(esp,320);
x2=v_d(M32(esp,312));
x2[1]=M32(esp,304);
x2[2]=edx;
esi=M32(esp,352);
x2[3]=esi;
x4=MV(esp,240);
x0=MV(0x399a9d0u,0);
x4=S_pxor(x4,x0);
x0=S_pmovzxdq(x0,x2);
MV(esp,496)=x0;
x3=S_pcmpeqd(x3,x3);
x2=S_pxor(x2,x3);
x3=S_pmovzxdq(x3,x4);
x7=S_pmovzxdq(x7,x2);
MV(esp,592)=x7;
x3=S_pmuludq(x3,x7);
x6=S_pxor(x6,MV(0x399a9d0u,0));
x7=S_pmovzxdq(x7,x6);
x7=S_pmuludq(x7,x0);
x7=S_paddq(x7,x3);
x3=v_d(edx);
x3[1]=esi;
edx=M32(esp,376);
x1[2]=edx;
esi=M32(esp,368);
x1[3]=esi;
x4=S_pshufd(x4,x4,250);
x2=S_pshufd(x2,x2,78);
ebx=M32(esp,8);
x0=v_d(M32(ebx+edi*4,0));
edi=M32(esp,8);
x0[1]=M32(edi+eax*4,0);
x2=S_pmovzxdq(x2,x2);
MV(esp,16)=x2;
x6=S_pshufd(x6,x6,250);
x2=S_pmovzxdq(x2,x3);
MV(esp,688)=x2;
x6=S_pmuludq(x6,x2);
x4=S_pmuludq(x4,MV(esp,16));
x6=S_paddq(x6,x4);
MV(esp,896)=x6;
eax=M32(esp,8);
x0[2]=M32(eax+ecx*4,0);
x2=MV(0x399a9d0u,0);
x4=MV(esp,224);
x4=S_pxor(x4,x2);
x6=S_pmovzxdq(x6,x1);
MV(esp,912)=x6;
eax=M32(esp,8);
ecx=M32(esp,672);
x0[3]=M32(eax+ecx*4,0);
x3=S_pcmpeqd(x3,x3);
x1=S_pxor(x1,x3);
x0=S_pxor(x0,x2);
x3=S_pmovzxdq(x3,x4);
x2=x4;
x4=S_pmovzxdq(x4,x1);
MV(esp,560)=x4;
x3=S_pmuludq(x3,x4);
x4=S_pmovzxdq(x4,x0);
x4=S_pmuludq(x4,x6);
x4=S_paddq(x4,x3);
MV(esp,576)=x4;
x3=v_d(edx);
x3[1]=esi;
x2=S_pshufd(x2,x2,250);
x1=S_pshufd(x1,x1,78);
x4=S_pmovzxdq(x4,x1);
x1=S_pshufd(x1,x0,250);
x0=S_pmovzxdq(x0,x3);
MV(esp,672)=x0;
x2=S_pmuludq(x2,x4);
x1=S_pmuludq(x1,x0);
x1=S_paddq(x1,x2);
MV(esp,880)=x1;
x0=MV(0x2958540u,0);
x2=MV(esp,144);
x2=S_paddq(x2,x0);
x1=x0;
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,224)=x0;
x5=S_paddq(x5,x1);
x0=x5;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x5);
MV(esp,240)=x0;
x7=S_paddq(x7,x1);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x7);
MV(esp,144)=x0;
x1=MV(esp,816);
x0=x1;
x2=MV(esp,112);
x0=S_paddd(x0,x2);
M32(esp,92)=x0[1];
M32(esp,88)=x0[2];
M32(esp,80)=x0[0];
M32(esp,84)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,32));
M32(esp,76)=x0[1];
M32(esp,72)=x0[2];
M32(esp,468)=x0[0];
M32(esp,472)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,48));
M32(esp,544)=x0[1];
M32(esp,464)=x0[2];
edi=x0[0];
M32(esp,528)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,96));
ecx=x0[1];
edx=x0[2];
eax=x0[0];
esi=x0[3];
ebx=M32(esp,8);
x0=v_d(M32(ebx+eax*4,0));
eax=M32(esp,8);
x0[1]=M32(eax+ecx*4,0);
eax=M32(esp,8);
x0[2]=M32(eax+edx*4,0);
eax=M32(esp,8);
x0[3]=M32(eax+esi*4,0);
x7=MV(0x399a9d0u,0);
x0=S_pxor(x0,x7);
x5=S_pmovzxdq(x5,x0);
x5=S_pmuludq(x5,MV(esp,656));
x6=S_pshufd(x6,x0,250);
x6=S_pmuludq(x6,MV(esp,640));
eax=M32(esp,8);
x0=v_d(M32(eax+edi*4,0));
eax=M32(esp,8);
ecx=M32(esp,544);
x0[1]=M32(eax+ecx*4,0);
eax=M32(esp,8);
ecx=M32(esp,464);
x0[2]=M32(eax+ecx*4,0);
eax=M32(esp,8);
ecx=M32(esp,528);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,624));
MV(esp,528)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,608));
MV(esp,544)=x0;
eax=M32(esp,8);
ecx=M32(esp,468);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(esp,8);
ecx=M32(esp,76);
x0[1]=M32(eax+ecx*4,0);
eax=M32(esp,8);
ecx=M32(esp,72);
x0[2]=M32(eax+ecx*4,0);
eax=M32(esp,8);
ecx=M32(esp,472);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,592));
MV(esp,640)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,16));
MV(esp,16)=x0;
eax=M32(esp,8);
ecx=M32(esp,80);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(esp,8);
ecx=M32(esp,92);
x0[1]=M32(eax+ecx*4,0);
eax=M32(esp,8);
ecx=M32(esp,88);
x0[2]=M32(eax+ecx*4,0);
eax=M32(esp,8);
ecx=M32(esp,84);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x3=x7;
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,560));
MV(esp,624)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,x4);
MV(esp,656)=x0;
x0=MV(esp,800);
x2=S_paddd(x2,x0);
M32(esp,112)=x2[1];
M32(esp,560)=x2[2];
M32(esp,92)=x2[0];
M32(esp,592)=x2[3];
x7=MV(esp,32);
x7=S_paddd(x7,x0);
M32(esp,32)=x7[1];
M32(esp,88)=x7[2];
M32(esp,80)=x7[0];
M32(esp,84)=x7[3];
x2=MV(esp,48);
x2=S_paddd(x2,x0);
M32(esp,48)=x2[1];
M32(esp,76)=x2[2];
edi=x2[0];
M32(esp,72)=x2[3];
x2=MV(esp,96);
x2=S_paddd(x2,x0);
ecx=x2[1];
edx=x2[2];
eax=x2[0];
esi=x2[3];
ebx=M32(esp,8);
x0=v_d(M32(ebx+eax*4,0));
ebx=M32(esp,196);
eax=M32(esp,8);
x0[1]=M32(eax+ecx*4,0);
eax=M32(esp,8);
x0[2]=M32(eax+edx*4,0);
eax=M32(esp,8);
x0[3]=M32(eax+esi*4,0);
x7=x3;
x0=S_pxor(x0,x3);
x3=S_pmovzxdq(x3,x0);
x3=S_pmuludq(x3,MV(esp,720));
x2=MV(0x2958540u,0);
x1=MV(esp,576);
x1=S_paddq(x1,x2);
x4=x1;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x1);
MV(esp,720)=x4;
x3=S_paddq(x3,x5);
MV(esp,576)=x3;
x1=MV(esp,704);
x1=S_paddq(x1,x2);
x3=x2;
x2=x1;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,608)=x2;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,128));
x0=S_paddq(x0,x6);
MV(esp,96)=x0;
eax=M32(esp,8);
x1=v_d(M32(eax+edi*4,0));
edi=M32(esp,8);
eax=M32(esp,48);
x1[1]=M32(edi+eax*4,0);
eax=M32(esp,76);
x1[2]=M32(edi+eax*4,0);
eax=M32(esp,72);
x1[3]=M32(edi+eax*4,0);
x1=S_pxor(x1,x7);
x4=x7;
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,MV(esp,736));
x2=MV(esp,480);
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,704)=x0;
x5=S_paddq(x5,MV(esp,528));
MV(esp,480)=x5;
x2=MV(esp,896);
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,736)=x0;
x2=S_pshufd(x2,x1,250);
x2=S_pmuludq(x2,MV(esp,208));
x2=S_paddq(x2,MV(esp,544));
eax=M32(esp,80);
x1=v_d(M32(edi+eax*4,0));
eax=M32(esp,32);
x1[1]=M32(edi+eax*4,0);
eax=M32(esp,88);
x1[2]=M32(edi+eax*4,0);
eax=M32(esp,84);
x1[3]=M32(edi+eax*4,0);
x1=S_pxor(x1,x7);
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,MV(esp,496));
x6=MV(esp,880);
x6=S_paddq(x6,x3);
x7=x3;
x0=x6;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x6);
MV(esp,208)=x0;
x5=S_paddq(x5,MV(esp,640));
x1=S_pshufd(x1,x1,250);
x1=S_pmuludq(x1,MV(esp,688));
eax=M32(esp,92);
x3=v_d(M32(edi+eax*4,0));
eax=M32(esp,112);
x3[1]=M32(edi+eax*4,0);
eax=M32(esp,560);
x3[2]=M32(edi+eax*4,0);
x1=S_paddq(x1,MV(esp,16));
eax=M32(esp,592);
x3[3]=M32(edi+eax*4,0);
x3=S_pxor(x3,x4);
x4=S_pmovzxdq(x4,x3);
x4=S_pmuludq(x4,MV(esp,912));
x4=S_paddq(x4,MV(esp,624));
x6=S_pshufd(x6,x3,250);
x6=S_pmuludq(x6,MV(esp,672));
x6=S_paddq(x6,MV(esp,656));
x0=MV(esp,576);
x0=S_paddq(x0,x7);
x3=x0;
x3=S_psrlq(x3,0x20ull);
x3=S_paddq(x3,x0);
MV(esp,128)=x3;
x3=x7;
x0=MV(esp,96);
x0=S_paddq(x0,x3);
x7=x0;
x7=S_psrlq(x7,0x20ull);
x7=S_paddq(x7,x0);
MV(esp,48)=x7;
x7=MV(esp,480);
x7=S_paddq(x7,x3);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x7);
MV(esp,96)=x0;
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,32)=x0;
x5=S_paddq(x5,x3);
x0=x5;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x5);
MV(esp,16)=x0;
x1=S_paddq(x1,x3);
x2=x1;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,112)=x2;
x4=S_paddq(x4,x3);
x5=x4;
x5=S_psrlq(x5,0x20ull);
x5=S_paddq(x5,x4);
x6=S_paddq(x6,x3);
x0=x6;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x6);
MV(esp,496)=x0;
x0=MV(esp,224);
x0=S_psrlq(x0,0x20ull);
x3=MV(esp,832);
x0=S_pmuludq(x0,x3);
x2=MV(esp,128);
x2=S_psrlq(x2,0x20ull);
x1=x2;
x6=MV(esp,784);
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x7=x6;
x7=S_psrlq(x7,0x20ull);
x2=S_pmuludq(x2,x7);
x2=S_psllq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,128)=x2;
x0=MV(esp,608);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x1=MV(esp,48);
x1=S_psrlq(x1,0x20ull);
MV(esp,48)=x1;
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x2=MV(esp,240);
x2=S_psrlq(x2,0x20ull);
x2=S_pmuludq(x2,x3);
x4=x2;
x0=MV(esp,96);
x0=S_psrlq(x0,0x20ull);
x2=x0;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x4);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,96)=x0;
x0=MV(esp,704);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x2=MV(esp,32);
x2=S_psrlq(x2,0x20ull);
MV(esp,32)=x2;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x0);
x0=MV(esp,144);
x0=S_psrlq(x0,0x20ull);
x4=MV(esp,16);
x4=S_psrlq(x4,0x20ull);
x0=S_pmuludq(x0,x3);
MV(esp,144)=x0;
x0=x4;
x0=S_pmuludq(x0,x6);
x0=S_paddq(x0,MV(esp,144));
x4=S_pmuludq(x4,x7);
x4=S_psllq(x4,0x20ull);
x4=S_paddq(x4,x0);
MV(esp,16)=x4;
x0=MV(esp,48);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x1);
MV(esp,48)=x0;
x0=MV(esp,736);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x1=MV(esp,112);
x1=S_psrlq(x1,0x20ull);
MV(esp,112)=x1;
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x0=MV(esp,32);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,32)=x0;
x2=MV(esp,720);
x2=S_psrlq(x2,0x20ull);
x2=S_pmuludq(x2,x3);
x4=x2;
x5=S_psrlq(x5,0x20ull);
x2=x5;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x4);
x4=MV(esp,112);
x4=S_pmuludq(x4,x7);
x4=S_psllq(x4,0x20ull);
x4=S_paddq(x4,x1);
MV(esp,112)=x4;
x5=S_pmuludq(x5,x7);
x5=S_psllq(x5,0x20ull);
x5=S_paddq(x5,x2);
x1=MV(esp,208);
x1=S_psrlq(x1,0x20ull);
x1=S_pmuludq(x1,x3);
x2=x1;
x1=MV(esp,496);
x1=S_psrlq(x1,0x20ull);
x7=S_pmuludq(x7,x1);
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x2);
x7=S_psllq(x7,0x20ull);
x7=S_paddq(x7,x1);
x2=MV(0x2958540u,0);
x0=MV(esp,128);
x0=S_paddq(x0,x2);
x6=x0;
x6=S_psrlq(x6,0x20ull);
x6=S_paddq(x6,x0);
x1=MV(esp,96);
x0=x2;
x1=S_paddq(x1,x2);
x3=x1;
x3=S_psrlq(x3,0x20ull);
x3=S_paddq(x3,x1);
x2=MV(esp,32);
x2=S_paddq(x2,x0);
x1=x2;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x2);
x4=MV(esp,16);
x4=S_paddq(x4,x0);
x2=x4;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x4);
x4=MV(esp,112);
x4=S_paddq(x4,x0);
x0=x4;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x4);
x4=MV(0x2958540u,0);
x5=S_paddq(x5,x4);
x3=S_shufps(x3,x1,221);
x1=x5;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x5);
x7=S_paddq(x7,x4);
x2=S_shufps(x2,x0,221);
x4=x7;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x7);
x1=S_shufps(x1,x4,221);
x4=MV(0x399a9d0u,0);
x2=S_xorps(x2,x4);
x1=S_xorps(x1,x4);
x7=MV(0x3996e10u,0);
x1=S_pminsd(x1,x7);
x2=S_pminsd(x2,x7);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x1=S_packusdw(x1,x2);
x2=MV(0x3994d50u,0);
x5=MV(esp,48);
x5=S_paddq(x5,MV(0x2958540u,0));
x3=S_xorps(x3,x4);
x3=S_pminsd(x3,x7);
x0=(V){0,0,0,0};
x3=S_pmaxsd(x3,x0);
x3=S_packusdw(x3,x3);
x1=S_packuswb(x1,x3);
x3=MV(esp,256);
x0=x5;
x0=S_psrlq(x0,0x20ull);
ecx=M32(esp,12);
M8(ecx,0)=((v16u8)x1)[0];
x0=S_paddq(x0,x5);
M8(ecx+ebx,0)=((v16u8)x1)[1];
eax=(ecx+ebx);
M8(ebx+eax,0)=((v16u8)x1)[2];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[3];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[4];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[5];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[6];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[7];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[8];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[9];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[10];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[11];
x6=S_shufps(x6,x0,221);
x6=S_xorps(x6,x4);
x6=S_pminsd(x6,x7);
x0=(V){0,0,0,0};
x6=S_pmaxsd(x6,x0);
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[0];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[4];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[8];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[12];
x6=MV(0x3995350u,0);
ecx=ecx+M32(esp,452);
M32(esp,12)=ecx;
eax=M32(esp,476);
eax=eax+0x10u;
{u32 t=(esp+460);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L47e760;}
L47fc13:;
{u32 a=M32(esp,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
x2=MV(esp,768);
eax=M32(esp,192);
x4=v_d(M32(0x3990f10u,0));
x5=v_q(M64(0x39902e0u,0));
x6=v_q(M64(0x3990b00u,0));
x7=v_q(M64(0x2958510u,0));
ebx=0x80000000u;
if(((i32)fa<=(i32)fb)){goto L47fe4f;}
L47fc58:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,x5);
edx=S_tt(v_g(x0));
edx=edx-M32(esp,180);
edx=edx*M32(esp,168);
edx=edx-M32(esp,428);
M32(esp,96)=edx;
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x6);
x1=S_addsd(x1,x7);
M64(esp,280)=v_lo64(x1);
fp_push(MD(esp,280));
M64(esp,280)=(u64)fp_trunc(ST(0));fp_pop();
edx=M32(esp,280);
M32(esp,16)=edx;
{u32 a=edx;u32 r=~a;edx=r;}
M32(esp,128)=edx;
edx=M32(esp,432);
esi=M32(esp,184);
M32(esp,48)=esi;
esi=M32(esp,176);
M32(esp,12)=esi;


L47fcf0:;
M32(esp,112)=edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edx);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,x2);
x1=x0;
x1=S_addsd(x1,x5);
esi=S_tt(v_g(x1));
esi=esi+M32(esp,96);
x1=S_roundsd(x1,x1,11);
x0=S_subsd(x0,x1);
esi=esi+eax;
x0=S_mulsd(x0,x6);
x0=S_addsd(x0,x7);
M64(esp,272)=v_lo64(x0);
fp_push(MD(esp,272));
M64(esp,272)=(u64)fp_trunc(ST(0));fp_pop();
edi=M32(esp,272);
eax=M32(esp,8);
edx=M32(eax+esi*4,0);
edx=edx^ebx;
ebx=edi;
{u32 a=ebx;u32 r=~a;ebx=r;}
eax=ebx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,144)=eax;
M32(esp,32)=edx;
eax=M32(esp,8);
ecx=M32(eax+esi*4,4);
eax=0x80000000u;
ecx=ecx^eax;
eax=edi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,144),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,128);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,144)=eax;
M32(esp,32)=edx;
eax=M32(esp,456);
esi=esi+eax;
eax=M32(esp,8);
ecx=M32(eax+esi*4,8);
eax=0x80000000u;
ecx=ecx^eax;
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
ecx=edx;
eax=M32(esp,8);
esi=M32(eax+esi*4,12);
eax=0x80000000u;
esi=esi^eax;
eax=edi;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
esi=0;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=0x80000000u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(esp,196);
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,16);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,144),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=M32(esp,192);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^0x80000000u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0xffu;
if(((i32)fa>=(i32)fb)){edx=edi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=esi;}
esi=M32(esp,48);
M8(esi,0)=(u8)edx;
esi=esi+ecx;
M32(esp,48)=esi;
edx=M32(esp,112);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L47fcf0;}
L47fe4f:;
edx=M32(esp,448);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,436);
{u32 t=(esp+188),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+184),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47e5f0;}
L47fe75:;
eax=0;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_47fe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L47fe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x3b0u;
ecx=M32(ebp,12);
eax=M32(ebp,16);
esi=M32(eax,4);
edx=M32(eax,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0xfffffffcu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ecx;}
edi=M32(eax,16);
esi=esi+M32(eax,12);
M32(esp,448)=edx;
ecx=edx;
ecx=ecx*edi;
edx=M32(eax,20);
M32(esp,444)=edx;
M32(esp,452)=esi;
edx=edx*esi;
ecx=ecx+edx;
esi=M32(eax,56);
M32(esp,440)=esi;
esi=esi*edi;
esi=esi+edx;
edx=M32(eax,48);
ecx=ecx-edx;
esi=esi-edx;
edx=M32(eax,72);
ecx=(ecx+edx+2);
M32(esp,196)=ecx;
ecx=edi;
edx=(esi+edx+2);
M32(esp,192)=edx;
x2=v_q(M64(eax,24));
x0=v_q(M64(eax,32));
M64(esp,760)=v_lo64(x0);
edx=M32(eax,0);
M32(esp,188)=edx;
edx=M32(eax,40);
M32(esp,184)=edx;
edx=M32(eax,44);
esi=M32(eax,52);
M32(esp,180)=esi;
esi=M32(eax,60);
M32(esp,176)=esi;
edi=M32(eax,64);
x3=S_movddup(x3,x2);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,460)=eax;
x4=v_d(M32(0x3990f10u,0));
M32(esp,200)=edx;
eax=(edx+2);
M32(esp,172)=eax;
edx=0;
M32(esp,204)=ecx;
MV(esp,768)=x2;
MV(esp,272)=x3;
M32(esp,12)=edi;

L47ff90:;
eax=M32(esp,452);
M32(esp,456)=edx;
eax=eax+edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,v_q(M64(esp,760)));
M64(esp,520)=v_lo64(x0);
{u32 a=M32(esp,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=ecx;
x2=MV(0x3994d50u,0);
x6=MV(0x3995350u,0);
if(((i32)fa<=(i32)fb)){goto L481503;}
L47ffe1:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
eax=eax-M32(esp,188);
eax=eax*M32(esp,172);
esi=M32(esp,184);
ecx=(eax+esi);
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990b00u,0)));
x1=S_addsd(x1,v_q(M64(0x2958510u,0)));
M64(esp,232)=v_lo64(x1);
fp_push(MD(esp,232));
M64(esp,232)=(u64)fp_trunc(ST(0));fp_pop();
edx=M32(esp,232);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,864)=x0;
eax=(eax+esi+1);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,848)=x0;
{u32 a=edx;u32 r=~a;edx=r;}
x0=v_d(edx);
x0=S_insertpsr(x0,x0,42);
MV(esp,832)=x0;
edx=M32(esp,200);
eax=(edx+ecx+2);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,816)=x0;
eax=(edx+ecx+3);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,800)=x0;
x0=v_d(M32(esp,232));
x0=S_pshufd(x0,x0,68);
MV(esp,784)=x0;
eax=M32(esp,448);
ecx=M32(esp,196);
M32(esp,8)=ecx;
ecx=M32(esp,176);
M32(esp,464)=ecx;


L480100:;
M32(esp,92)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,x2);
x2=x0;
x2=S_paddd(x2,MV(0x3995090u,0));
x4=x0;
x4=S_paddd(x4,MV(0x3995230u,0));
x0=S_paddd(x0,x6);
x5=S_cvtdq2ps(x5,x0);
x4=S_cvtdq2ps(x4,x4);
x6=S_cvtdq2ps(x6,x2);
x0=S_cvtdq2ps(x0,x1);
x1=MV(0x399ca60u,0);
x0=S_addps(x0,x1);
x6=S_addps(x6,x1);
x4=S_addps(x4,x1);
MV(esp,16)=x4;
x5=S_addps(x5,x1);
MV(esp,96)=x5;
x1=S_cvtps2pd(x1,x5);
x2=S_cvtps2pd(x2,x4);
x1=S_divpd(x1,x3);
x5=x1;
x7=x1;
x4=MV(0x2958450u,0);
x5=S_addpd(x5,x4);
MV(esp,144)=x5;
x5=S_roundpd(x5,x5,3);
x7=S_subpd(x7,x5);
MV(esp,208)=x7;
x5=S_cvtps2pd(x5,x0);
x0=S_movhlps(x0,x0);
x7=S_cvtps2pd(x7,x0);
x2=S_divpd(x2,x3);
x0=x2;
x0=S_addpd(x0,x4);
x1=x0;
MV(esp,48)=x0;
x0=S_cvtps2pd(x0,x6);
x3=S_roundpd(x3,x1,3);
x2=S_subpd(x2,x3);
MV(esp,240)=x2;
x0=S_divpd(x0,MV(esp,272));
x1=x0;
x1=S_addpd(x1,x4);
MV(esp,256)=x1;
x3=S_roundpd(x3,x1,3);
x0=S_subpd(x0,x3);
x5=S_divpd(x5,MV(esp,272));
x1=x5;
x1=S_addpd(x1,x4);
MV(esp,112)=x1;
x3=S_roundpd(x3,x1,3);
x5=S_subpd(x5,x3);
x7=S_divpd(x7,MV(esp,272));
x1=x7;
x1=S_addpd(x1,x4);
MV(esp,128)=x1;
x3=S_roundpd(x3,x1,3);
x7=S_subpd(x7,x3);
x6=S_movhlps(x6,x6);
x6=S_cvtps2pd(x6,x6);
x6=S_divpd(x6,MV(esp,272));
x1=x6;
x1=S_addpd(x1,x4);
x2=x4;
MV(esp,32)=x1;
x3=S_roundpd(x3,x1,3);
x6=S_subpd(x6,x3);
x1=MV(esp,16);
x1=S_movhlps(x1,x1);
x4=S_cvtps2pd(x4,x1);
x4=S_divpd(x4,MV(esp,272));
x1=x4;
x1=S_addpd(x1,x2);
MV(esp,16)=x1;
x3=S_roundpd(x3,x1,3);
x4=S_subpd(x4,x3);
x1=MV(esp,96);
x1=S_movhlps(x1,x1);
x3=S_cvtps2pd(x3,x1);
x3=S_divpd(x3,MV(esp,272));
x1=x3;
x1=S_addpd(x1,x2);
MV(esp,96)=x1;
x1=S_roundpd(x1,x1,3);
x3=S_subpd(x3,x1);
x2=MV(0x2958520u,0);
x3=S_mulpd(x3,x2);
x1=MV(0x2958530u,0);
x3=S_addpd(x3,x1);
M64(esp,432)=v_lo64(x3);
M64(esp,424)=v_hi64(x3);
x3=x2;
x4=S_mulpd(x4,x2);
x4=S_addpd(x4,x1);
M64(esp,368)=v_lo64(x4);
M64(esp,360)=v_hi64(x4);
x6=S_mulpd(x6,x2);
x6=S_addpd(x6,x1);
M64(esp,384)=v_lo64(x6);
M64(esp,376)=v_hi64(x6);
x7=S_mulpd(x7,x2);
x7=S_addpd(x7,x1);
M64(esp,400)=v_lo64(x7);
M64(esp,392)=v_hi64(x7);
x5=S_mulpd(x5,x2);
x5=S_addpd(x5,x1);
M64(esp,352)=v_lo64(x5);
M64(esp,344)=v_hi64(x5);
x0=S_mulpd(x0,x2);
x0=S_addpd(x0,x1);
M64(esp,336)=v_lo64(x0);
M64(esp,328)=v_hi64(x0);
x2=MV(esp,240);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,320)=v_lo64(x2);
M64(esp,312)=v_hi64(x2);
x2=MV(esp,208);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,416)=v_lo64(x2);
M64(esp,408)=v_hi64(x2);
fp_push(MD(esp,432));
M64(esp,432)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,424));
M64(esp,424)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,368));
M64(esp,368)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,360));
M64(esp,360)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,384));
M64(esp,384)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,376));
M64(esp,376)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,400));
M64(esp,400)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,392));
M64(esp,392)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,352));
M64(esp,352)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,344));
M64(esp,344)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,336));
M64(esp,336)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,328));
x1=S_cvttpd2dq(x1,MV(esp,112));
M64(esp,328)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,320));
x0=S_cvttpd2dq(x0,MV(esp,128));
M64(esp,320)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,312));
x3=S_cvttpd2dq(x3,MV(esp,256));
M64(esp,312)=(u64)fp_trunc(ST(0));fp_pop();
x1=S_unpcklpd(x1,x0);
x4=x1;
MV(esp,112)=x1;
x0=S_cvttpd2dq(x0,MV(esp,32));
x2=MV(esp,864);
x1=x2;
fp_push(MD(esp,416));
x1=S_paddd(x1,x4);
ecx=x1[1];
M64(esp,416)=(u64)fp_trunc(ST(0));fp_pop();
x3=S_unpcklpd(x3,x0);
x0=x2;
eax=x1[2];
fp_push(MD(esp,408));
x0=S_paddd(x0,x3);
x4=x3;
MV(esp,32)=x3;
M32(esp,128)=x1[3];
M64(esp,408)=(u64)fp_trunc(ST(0));fp_pop();
esi=x1[0];
ebx=x0[1];
x3=v_d(M32(edi+esi*4,0));
M32(esp,208)=x0[2];
M32(esp,256)=x0[3];
esi=x0[0];
x6=v_d(M32(edi+esi*4,0));
x3[1]=M32(edi+ecx*4,0);
x1=S_cvttpd2dq(x1,MV(esp,48));
x0=S_cvttpd2dq(x0,MV(esp,16));
x1=S_unpcklpd(x1,x0);
MV(esp,48)=x1;
x0=x2;
x0=S_paddd(x0,x1);
ecx=x0[1];
edx=x0[2];
M32(esp,16)=x0[3];
esi=x0[0];
x1=v_d(M32(edi+esi*4,0));
x6[1]=M32(edi+ebx*4,0);
x1[1]=M32(edi+ecx*4,0);
x3[2]=M32(edi+eax*4,0);
x5=x3;
x3=S_cvttpd2dq(x3,MV(esp,144));
x0=S_cvttpd2dq(x0,MV(esp,96));
x3=S_unpcklpd(x3,x0);
x0=x2;
x0=S_paddd(x0,x3);
x2=x3;
MV(esp,96)=x3;
ebx=x0[1];
ecx=x0[2];
M32(esp,144)=x0[3];
eax=edi;
edi=x0[0];
x0=v_d(M32(eax+edi*4,0));
esi=M32(esp,208);
x6[2]=M32(eax+esi*4,0);
x0[1]=M32(eax+ebx*4,0);
MV(esp,208)=x0;
x1[2]=M32(eax+edx*4,0);
x3=MV(esp,848);
x0=x3;
x0=S_paddd(x0,x4);
esi=x0[1];
edx=x0[2];
M32(esp,496)=x0[3];
edi=x0[0];
x7=MV(esp,208);
x7[2]=M32(eax+ecx*4,0);
x4=v_d(M32(eax+edi*4,0));
x4[1]=M32(eax+esi*4,0);
ecx=M32(esp,128);
x5[3]=M32(eax+ecx*4,0);
MV(esp,208)=x5;
x0=x3;
x0=S_paddd(x0,MV(esp,48));
ecx=x0[1];
edi=x0[2];
M32(esp,240)=x0[3];
ebx=x0[0];
x4[2]=M32(eax+edx*4,0);
MV(esp,688)=x4;
x4=v_d(M32(eax+ebx*4,0));
x4[1]=M32(eax+ecx*4,0);
ecx=M32(esp,256);
x6[3]=M32(eax+ecx*4,0);
MV(esp,256)=x6;
x0=x3;
x0=S_paddd(x0,x2);
ecx=M32(esp,16);
x1[3]=M32(eax+ecx*4,0);
MV(esp,16)=x1;
ecx=x0[1];
edx=M32(esp,144);
x7[3]=M32(eax+edx*4,0);
edx=x0[2];
esi=x0[3];
ebx=x0[0];
x4[2]=M32(eax+edi*4,0);
x1=v_d(M32(eax+ebx*4,0));
x1[1]=M32(eax+ecx*4,0);
ecx=M32(esp,432);
x5=v_d(M32(esp,416));
x5[1]=M32(esp,408);
x5[2]=ecx;
edi=M32(esp,424);
x0=v_d(ecx);
x0[1]=edi;
MV(esp,128)=x0;
x1[2]=M32(eax+edx*4,0);
edx=M32(esp,368);
x2=v_d(M32(esp,320));
x2[1]=M32(esp,312);
x2[2]=edx;
ecx=M32(esp,360);
x0=v_d(edx);
x0[1]=ecx;
MV(esp,480)=x0;
x0=x3;
x0=S_paddd(x0,MV(esp,112));
x2[3]=ecx;
ecx=x0[1];
x5[3]=edi;
ebx=x0[2];
M32(esp,672)=x0[3];
edi=x0[0];
x1[3]=M32(eax+esi*4,0);
x0=MV(0x399a9d0u,0);
x7=S_pxor(x7,x0);
x6=S_pmovzxdq(x6,x5);
MV(esp,720)=x6;
x0=x5;
x3=S_pcmpeqd(x3,x3);
x0=S_pxor(x0,x3);
x3=S_pmovzxdq(x3,x7);
x5=S_pmovzxdq(x5,x0);
MV(esp,656)=x5;
x3=S_pmuludq(x3,x5);
x1=S_pxor(x1,MV(0x399a9d0u,0));
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,x6);
x5=S_paddq(x5,x3);
MV(esp,144)=x5;
x3=S_pshufd(x3,x7,250);
x0=S_pshufd(x0,x0,78);
x5=S_pmovzxdq(x5,x0);
MV(esp,640)=x5;
x1=S_pshufd(x1,x1,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,128)));
MV(esp,128)=x0;
x1=S_pmuludq(x1,x0);
x3=S_pmuludq(x3,x5);
x1=S_paddq(x1,x3);
MV(esp,704)=x1;
edx=M32(esp,240);
x4[3]=M32(eax+edx*4,0);
x3=MV(esp,16);
x5=MV(0x399a9d0u,0);
x3=S_pxor(x3,x5);
x0=S_pmovzxdq(x0,x2);
MV(esp,736)=x0;
x1=S_pcmpeqd(x1,x1);
x2=S_pxor(x2,x1);
x1=S_pmovzxdq(x1,x3);
x6=x3;
x3=S_pmovzxdq(x3,x2);
MV(esp,624)=x3;
x1=S_pmuludq(x1,x3);
x4=S_pxor(x4,x5);
x5=S_pmovzxdq(x5,x4);
x5=S_pmuludq(x5,x0);
x5=S_paddq(x5,x1);
x1=S_pshufd(x1,x6,250);
x2=S_pshufd(x2,x2,78);
x3=S_pmovzxdq(x3,x2);
MV(esp,608)=x3;
x2=S_pshufd(x2,x4,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,480)));
MV(esp,240)=x0;
x2=S_pmuludq(x2,x0);
x1=S_pmuludq(x1,x3);
x2=S_paddq(x2,x1);
MV(esp,480)=x2;
x7=MV(esp,688);
edx=M32(esp,496);
x7[3]=M32(eax+edx*4,0);
edx=M32(esp,384);
x1=v_d(M32(esp,352));
x1[1]=M32(esp,344);
x2=v_d(M32(esp,336));
x2[1]=M32(esp,328);
x2[2]=edx;
esi=M32(esp,376);
x2[3]=esi;
x4=MV(esp,256);
x0=MV(0x399a9d0u,0);
x4=S_pxor(x4,x0);
x0=S_pmovzxdq(x0,x2);
MV(esp,496)=x0;
x3=S_pcmpeqd(x3,x3);
x2=S_pxor(x2,x3);
x3=S_pmovzxdq(x3,x4);
x6=S_pmovzxdq(x6,x2);
MV(esp,592)=x6;
x3=S_pmuludq(x3,x6);
x6=x7;
x6=S_pxor(x6,MV(0x399a9d0u,0));
x7=S_pmovzxdq(x7,x6);
x7=S_pmuludq(x7,x0);
x7=S_paddq(x7,x3);
x3=v_d(edx);
x3[1]=esi;
edx=M32(esp,400);
x1[2]=edx;
esi=M32(esp,392);
x1[3]=esi;
x4=S_pshufd(x4,x4,250);
x2=S_pshufd(x2,x2,78);
x0=v_d(M32(eax+edi*4,0));
x0[1]=M32(eax+ecx*4,0);
x2=S_pmovzxdq(x2,x2);
MV(esp,16)=x2;
x6=S_pshufd(x6,x6,250);
x2=S_pmovzxdq(x2,x3);
MV(esp,688)=x2;
x6=S_pmuludq(x6,x2);
x4=S_pmuludq(x4,MV(esp,16));
x6=S_paddq(x6,x4);
MV(esp,896)=x6;
x0[2]=M32(eax+ebx*4,0);
x2=MV(0x399a9d0u,0);
x4=MV(esp,208);
x4=S_pxor(x4,x2);
x6=S_pmovzxdq(x6,x1);
MV(esp,912)=x6;
ecx=M32(esp,672);
x0[3]=M32(eax+ecx*4,0);
x3=S_pcmpeqd(x3,x3);
x1=S_pxor(x1,x3);
x0=S_pxor(x0,x2);
x3=S_pmovzxdq(x3,x4);
x2=x4;
x4=S_pmovzxdq(x4,x1);
MV(esp,560)=x4;
x3=S_pmuludq(x3,x4);
x4=S_pmovzxdq(x4,x0);
x4=S_pmuludq(x4,x6);
x4=S_paddq(x4,x3);
MV(esp,576)=x4;
x3=v_d(edx);
x3[1]=esi;
x2=S_pshufd(x2,x2,250);
x1=S_pshufd(x1,x1,78);
x4=S_pmovzxdq(x4,x1);
x1=S_pshufd(x1,x0,250);
x0=S_pmovzxdq(x0,x3);
MV(esp,672)=x0;
x2=S_pmuludq(x2,x4);
x1=S_pmuludq(x1,x0);
x1=S_paddq(x1,x2);
MV(esp,880)=x1;
x0=MV(0x2958540u,0);
x2=MV(esp,144);
x2=S_paddq(x2,x0);
x1=x0;
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,208)=x0;
x5=S_paddq(x5,x1);
x0=x5;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x5);
MV(esp,256)=x0;
x7=S_paddq(x7,x1);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x7);
MV(esp,144)=x0;
x1=MV(esp,816);
x0=x1;
x2=MV(esp,112);
x0=S_paddd(x0,x2);
M32(esp,88)=x0[1];
M32(esp,84)=x0[2];
M32(esp,76)=x0[0];
M32(esp,80)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,32));
M32(esp,72)=x0[1];
M32(esp,68)=x0[2];
M32(esp,472)=x0[0];
M32(esp,476)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,48));
M32(esp,544)=x0[1];
M32(esp,528)=x0[2];
ebx=x0[0];
M32(esp,468)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,96));
edx=x0[1];
esi=x0[2];
ecx=x0[0];
edi=x0[3];
x0=v_d(M32(eax+ecx*4,0));
x0[1]=M32(eax+edx*4,0);
x0[2]=M32(eax+esi*4,0);
x0[3]=M32(eax+edi*4,0);
x7=MV(0x399a9d0u,0);
x0=S_pxor(x0,x7);
x5=S_pmovzxdq(x5,x0);
x5=S_pmuludq(x5,MV(esp,656));
x6=S_pshufd(x6,x0,250);
x6=S_pmuludq(x6,MV(esp,640));
x0=v_d(M32(eax+ebx*4,0));
ecx=M32(esp,544);
x0[1]=M32(eax+ecx*4,0);
ecx=M32(esp,528);
x0[2]=M32(eax+ecx*4,0);
ecx=M32(esp,468);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,624));
MV(esp,528)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,608));
MV(esp,544)=x0;
ecx=M32(esp,472);
x0=v_d(M32(eax+ecx*4,0));
ecx=M32(esp,72);
x0[1]=M32(eax+ecx*4,0);
ecx=M32(esp,68);
x0[2]=M32(eax+ecx*4,0);
ecx=M32(esp,476);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,592));
MV(esp,624)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,16));
MV(esp,656)=x0;
ecx=M32(esp,76);
x0=v_d(M32(eax+ecx*4,0));
ecx=M32(esp,88);
x0[1]=M32(eax+ecx*4,0);
ecx=M32(esp,84);
x0[2]=M32(eax+ecx*4,0);
ecx=M32(esp,80);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,560));
MV(esp,640)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,x4);
MV(esp,16)=x0;
x0=MV(esp,800);
x2=S_paddd(x2,x0);
M32(esp,112)=x2[1];
M32(esp,560)=x2[2];
M32(esp,88)=x2[0];
M32(esp,592)=x2[3];
x7=MV(esp,32);
x7=S_paddd(x7,x0);
M32(esp,32)=x7[1];
M32(esp,84)=x7[2];
M32(esp,76)=x7[0];
M32(esp,80)=x7[3];
x2=MV(esp,48);
x2=S_paddd(x2,x0);
M32(esp,48)=x2[1];
M32(esp,72)=x2[2];
ebx=x2[0];
M32(esp,68)=x2[3];
x2=MV(esp,96);
x2=S_paddd(x2,x0);
edx=x2[1];
esi=x2[2];
ecx=x2[0];
edi=x2[3];
x0=v_d(M32(eax+ecx*4,0));
x0[1]=M32(eax+edx*4,0);
x0[2]=M32(eax+esi*4,0);
x0[3]=M32(eax+edi*4,0);
x7=MV(0x399a9d0u,0);
x0=S_pxor(x0,x7);
x3=S_pmovzxdq(x3,x0);
x3=S_pmuludq(x3,MV(esp,720));
x2=MV(0x2958540u,0);
x1=MV(esp,576);
x1=S_paddq(x1,x2);
x4=x1;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x1);
MV(esp,720)=x4;
x3=S_paddq(x3,x5);
MV(esp,576)=x3;
x1=MV(esp,704);
x1=S_paddq(x1,x2);
x3=x2;
x2=x1;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,608)=x2;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,128));
x0=S_paddq(x0,x6);
MV(esp,96)=x0;
x1=v_d(M32(eax+ebx*4,0));
ebx=M32(esp,204);
edi=eax;
eax=M32(esp,48);
x1[1]=M32(edi+eax*4,0);
eax=M32(esp,72);
x1[2]=M32(edi+eax*4,0);
eax=M32(esp,68);
x1[3]=M32(edi+eax*4,0);
x1=S_pxor(x1,x7);
x4=x7;
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,MV(esp,736));
x2=MV(esp,480);
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,704)=x0;
x5=S_paddq(x5,MV(esp,528));
MV(esp,480)=x5;
x2=MV(esp,896);
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,736)=x0;
x2=S_pshufd(x2,x1,250);
x2=S_pmuludq(x2,MV(esp,240));
x2=S_paddq(x2,MV(esp,544));
eax=M32(esp,76);
x1=v_d(M32(edi+eax*4,0));
eax=M32(esp,32);
x1[1]=M32(edi+eax*4,0);
eax=M32(esp,84);
x1[2]=M32(edi+eax*4,0);
eax=M32(esp,80);
x1[3]=M32(edi+eax*4,0);
x1=S_pxor(x1,x7);
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,MV(esp,496));
x6=MV(esp,880);
x6=S_paddq(x6,x3);
x7=x3;
x0=x6;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x6);
MV(esp,240)=x0;
x5=S_paddq(x5,MV(esp,624));
x1=S_pshufd(x1,x1,250);
x1=S_pmuludq(x1,MV(esp,688));
eax=M32(esp,88);
x3=v_d(M32(edi+eax*4,0));
eax=M32(esp,112);
x3[1]=M32(edi+eax*4,0);
eax=M32(esp,560);
x3[2]=M32(edi+eax*4,0);
x1=S_paddq(x1,MV(esp,656));
eax=M32(esp,592);
x3[3]=M32(edi+eax*4,0);
x3=S_pxor(x3,x4);
x4=S_pmovzxdq(x4,x3);
x4=S_pmuludq(x4,MV(esp,912));
x4=S_paddq(x4,MV(esp,640));
x6=S_pshufd(x6,x3,250);
x6=S_pmuludq(x6,MV(esp,672));
x6=S_paddq(x6,MV(esp,16));
x0=MV(esp,576);
x0=S_paddq(x0,x7);
x3=x0;
x3=S_psrlq(x3,0x20ull);
x3=S_paddq(x3,x0);
MV(esp,128)=x3;
x3=x7;
x0=MV(esp,96);
x0=S_paddq(x0,x3);
x7=x0;
x7=S_psrlq(x7,0x20ull);
x7=S_paddq(x7,x0);
MV(esp,48)=x7;
x7=MV(esp,480);
x7=S_paddq(x7,x3);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x7);
MV(esp,96)=x0;
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,32)=x0;
x5=S_paddq(x5,x3);
x0=x5;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x5);
MV(esp,16)=x0;
x1=S_paddq(x1,x3);
x2=x1;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,112)=x2;
x4=S_paddq(x4,x3);
x5=x4;
x5=S_psrlq(x5,0x20ull);
x5=S_paddq(x5,x4);
x6=S_paddq(x6,x3);
x0=x6;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x6);
MV(esp,496)=x0;
x0=MV(esp,208);
x0=S_psrlq(x0,0x20ull);
x3=MV(esp,832);
x0=S_pmuludq(x0,x3);
x2=MV(esp,128);
x2=S_psrlq(x2,0x20ull);
x1=x2;
x6=MV(esp,784);
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x7=x6;
x7=S_psrlq(x7,0x20ull);
x2=S_pmuludq(x2,x7);
x2=S_psllq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,128)=x2;
x0=MV(esp,608);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x1=MV(esp,48);
x1=S_psrlq(x1,0x20ull);
MV(esp,48)=x1;
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x2=MV(esp,256);
x2=S_psrlq(x2,0x20ull);
x2=S_pmuludq(x2,x3);
x4=x2;
x0=MV(esp,96);
x0=S_psrlq(x0,0x20ull);
x2=x0;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x4);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,96)=x0;
x0=MV(esp,704);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x2=MV(esp,32);
x2=S_psrlq(x2,0x20ull);
MV(esp,32)=x2;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x0);
x0=MV(esp,144);
x0=S_psrlq(x0,0x20ull);
x4=MV(esp,16);
x4=S_psrlq(x4,0x20ull);
x0=S_pmuludq(x0,x3);
MV(esp,144)=x0;
x0=x4;
x0=S_pmuludq(x0,x6);
x0=S_paddq(x0,MV(esp,144));
x4=S_pmuludq(x4,x7);
x4=S_psllq(x4,0x20ull);
x4=S_paddq(x4,x0);
MV(esp,16)=x4;
x0=MV(esp,48);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x1);
MV(esp,48)=x0;
x0=MV(esp,736);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x1=MV(esp,112);
x1=S_psrlq(x1,0x20ull);
MV(esp,112)=x1;
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x0=MV(esp,32);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,32)=x0;
x2=MV(esp,720);
x2=S_psrlq(x2,0x20ull);
x2=S_pmuludq(x2,x3);
x4=x2;
x5=S_psrlq(x5,0x20ull);
x2=x5;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x4);
x4=MV(esp,112);
x4=S_pmuludq(x4,x7);
x4=S_psllq(x4,0x20ull);
x4=S_paddq(x4,x1);
MV(esp,112)=x4;
x5=S_pmuludq(x5,x7);
x5=S_psllq(x5,0x20ull);
x5=S_paddq(x5,x2);
x1=MV(esp,240);
x1=S_psrlq(x1,0x20ull);
x1=S_pmuludq(x1,x3);
x2=x1;
x1=MV(esp,496);
x1=S_psrlq(x1,0x20ull);
x7=S_pmuludq(x7,x1);
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x2);
x7=S_psllq(x7,0x20ull);
x7=S_paddq(x7,x1);
x2=MV(0x2958540u,0);
x0=MV(esp,128);
x0=S_paddq(x0,x2);
x6=x0;
x6=S_psrlq(x6,0x20ull);
x6=S_paddq(x6,x0);
x1=MV(esp,96);
x0=x2;
x1=S_paddq(x1,x2);
x3=x1;
x3=S_psrlq(x3,0x20ull);
x3=S_paddq(x3,x1);
x2=MV(esp,32);
x2=S_paddq(x2,x0);
x1=x2;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x2);
x4=MV(esp,16);
x4=S_paddq(x4,x0);
x2=x4;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x4);
x4=MV(esp,112);
x4=S_paddq(x4,x0);
x0=x4;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x4);
x4=MV(0x2958540u,0);
x5=S_paddq(x5,x4);
x3=S_shufps(x3,x1,221);
x1=x5;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x5);
x7=S_paddq(x7,x4);
x2=S_shufps(x2,x0,221);
x4=x7;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x7);
x1=S_shufps(x1,x4,221);
x4=MV(0x399a9d0u,0);
x2=S_xorps(x2,x4);
x1=S_xorps(x1,x4);
x7=MV(0x3996e10u,0);
x1=S_pminsd(x1,x7);
x2=S_pminsd(x2,x7);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x1=S_packusdw(x1,x2);
x2=MV(0x3994d50u,0);
x5=MV(esp,48);
x5=S_paddq(x5,MV(0x2958540u,0));
x3=S_xorps(x3,x4);
x3=S_pminsd(x3,x7);
x0=(V){0,0,0,0};
x3=S_pmaxsd(x3,x0);
x3=S_packusdw(x3,x3);
x1=S_packuswb(x1,x3);
x3=MV(esp,272);
x0=x5;
x0=S_psrlq(x0,0x20ull);
ecx=M32(esp,8);
M8(ecx,0)=((v16u8)x1)[0];
x0=S_paddq(x0,x5);
M8(ecx+ebx,0)=((v16u8)x1)[1];
eax=(ecx+ebx);
M8(ebx+eax,0)=((v16u8)x1)[2];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[3];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[4];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[5];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[6];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[7];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[8];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[9];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[10];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[11];
x6=S_shufps(x6,x0,221);
x6=S_xorps(x6,x4);
x6=S_pminsd(x6,x7);
x0=(V){0,0,0,0};
x6=S_pmaxsd(x6,x0);
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[0];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[4];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[8];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[12];
x6=MV(0x3995350u,0);
ecx=ecx+M32(esp,460);
M32(esp,8)=ecx;
eax=M32(esp,92);
eax=eax+0x10u;
{u32 t=(esp+464);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L480100;}
L481503:;
{u32 a=M32(esp,180),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
x2=MV(esp,768);
ebx=edi;
x4=v_d(M32(0x3990f10u,0));
x5=v_q(M64(0x39902e0u,0));
x6=v_q(M64(0x3990b00u,0));
x7=v_q(M64(0x2958510u,0));
eax=0x80000000u;
if(((i32)fa<=(i32)fb)){goto L481730;}
L481543:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,x5);
edx=S_tt(v_g(x0));
edx=edx-M32(esp,188);
edx=edx*M32(esp,172);
edx=edx+M32(esp,184);
M32(esp,16)=edx;
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x6);
x1=S_addsd(x1,x7);
M64(esp,304)=v_lo64(x1);
fp_push(MD(esp,304));
M64(esp,304)=(u64)fp_trunc(ST(0));fp_pop();
edx=M32(esp,304);
M32(esp,128)=edx;
{u32 a=edx;u32 r=~a;edx=r;}
M32(esp,8)=edx;
edx=M32(esp,440);
esi=M32(esp,192);
M32(esp,48)=esi;
esi=M32(esp,180);
M32(esp,92)=esi;

L4815d0:;
M32(esp,112)=edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edx);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,x2);
x1=x0;
x1=S_addsd(x1,x5);
edi=S_tt(v_g(x1));
edi=edi+M32(esp,16);
x1=S_roundsd(x1,x1,11);
x0=S_subsd(x0,x1);
x0=S_mulsd(x0,x6);
x0=S_addsd(x0,x7);
M64(esp,296)=v_lo64(x0);
fp_push(MD(esp,296));
M64(esp,296)=(u64)fp_trunc(ST(0));fp_pop();
esi=M32(esp,296);
edx=M32(ebx+edi*4,0);
edx=edx^eax;
ebx=esi;
M32(esp,96)=esi;
{u32 a=ebx;u32 r=~a;ebx=r;}
eax=ebx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,144)=eax;
M32(esp,32)=edx;
eax=M32(esp,12);
ecx=M32(eax+edi*4,4);
eax=0x80000000u;
ecx=ecx^eax;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,144),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,8);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,144)=eax;
M32(esp,32)=edx;
eax=M32(esp,200);
esi=(edi+eax);
eax=M32(esp,12);
ecx=M32(eax+esi*4,8);
eax=0x80000000u;
ecx=ecx^eax;
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
ecx=edx;
eax=M32(esp,12);
esi=M32(eax+esi*4,12);
eax=0x80000000u;
esi=esi^eax;
eax=M32(esp,96);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
esi=0xffu;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(esp,204);
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,128);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,144),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^0x80000000u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
eax=0x80000000u;
esi=M32(esp,48);
M8(esi,0)=(u8)edx;
esi=esi+ecx;
M32(esp,48)=esi;
edx=M32(esp,112);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+92);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L4815d0;}
L481730:;
edx=M32(esp,456);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,444);
{u32 t=(esp+196),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+192),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ebx;
if((fa!=fb)){goto L47ff90;}
L481758:;
eax=0;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

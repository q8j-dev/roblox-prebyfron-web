#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b7feb0(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b82420(u32,u32);
u32 f_1b82500(u32,u32);
u32 f_1b82ea0(u32,u32);
u32 f_1b82f30(u32,u32);
u32 f_1b83860(u32,u32);
u32 f_1b83950(u32,u32);
u32 f_1b83c90(u32,u32);
u32 f_1b85c40(u32,u32);
u32 f_1b85c80(u32,u32);
u32 f_1b85cc0(u32,u32);
u32 f_1b861a0(u32,u32);
u32 f_1b86290(u32,u32);
u32 f_1b86490(u32,u32);
u32 f_1b86680(u32,u32);
u32 f_1b869b0(u32,u32);
u32 f_1b86da0(u32,u32);
u32 f_1b88210(u32,u32);
u32 f_1b8a030(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bb35b0(u32,u32);
u32 f_1bbf3b0(u32,u32);
u32 f_1bbf620(u32,u32);
u32 f_1bbfb50(u32,u32);
u32 f_1bbff20(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1b86490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b86490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x100u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(u32)(i32)(i16)eax;
ebx=0x3e8u;
esi=M32(esi,92);
edx=M8(edi,2);
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
M32(ebp-0x8u,0)=eax;
eax=M32(esi,20);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,16);
M32(ebp-0x4u,0)=eax;
edx=M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b864fe;}
L1b864d6:;
ecx=(eax+52);
CP(0x1b864de)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
edx=ebx;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa<=fb)){edx=ecx;}
M32(eax,28)=edx;
L1b864fe:;
eax=M32(ebp-0x8u,0);
x0=v_d(M32(ebp-0xcu,0));
eax=(u32)(i32)(i16)eax;
x0=S_cvtdq2ps(x0,x0);
ecx=M8(edi,4);
ecx=(u32)(i32)(i16)(u16)ecx;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=M32(ebp,16);
x1=S_mulss(x1,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(eax,0)=x1[0];
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=M8(edi,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
M32(ebp-0x8u,0)=eax;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,16);
M32(ebp-0xcu,0)=eax;
ecx=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b86590;}
L1b86568:;
ecx=(eax+52);
CP(0x1b86570)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((fa<=fb)){ebx=ecx;}
M32(eax,28)=ebx;
goto L1b86592;
L1b86590:;
ebx=ecx;
L1b86592:;
eax=M32(ebp-0x8u,0);
x0=v_d(M32(ebp-0x4u,0));
eax=(u32)(i32)(i16)eax;
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_addsd(x0,v_q(M64(ebx*8+0x399a4e0u,0)));
ebx=M32(ebp,20);
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebx,0)=x1[0];
if((fa!=fb)){goto L1b865d8;}
L1b865d2:;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8661c;}
L1b865d8:;
ecx=M8(edi,6);
eax=0x100u;
edx=M8(edi,7);
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b865f9;}
L1b865f2:;
ecx=0x2a103f8u;
goto L1b865fe;
L1b865f9:;
ecx=(u16)edx;
ecx=ecx+edi;
L1b865fe:;
eax=M32(ebp,8);
{u32 t=M32(eax,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b8660a)g_esp=esp;eax=f_1b82ea0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(eax);
eax=M32(ebp,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
L1b8661c:;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86628;}
L1b86622:;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b86669;}
L1b86628:;
ecx=M8(edi,8);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,9);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86649;}
L1b86642:;
ecx=0x2a103f8u;
goto L1b8664e;
L1b86649:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b8664e:;
eax=M32(ebp,8);
{u32 t=M32(eax,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b8665a)g_esp=esp;eax=f_1b82f30(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(ebx,0)=x0[0];
L1b86669:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);return eax;
}
u32 f_1b86680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b86680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,16);
M32(ebx,0)=0x0u;
edx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ecx,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b866e8;}
L1b866ac:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b866d0;}
L1b866b1:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86818;}
L1b866ba:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b866c7)g_esp=esp;eax=f_1b86490(ecx,0);esp+=20;ecx=RG(ecx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);return eax;
L1b866d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b866df)g_esp=esp;eax=f_1b86290(ecx,0);esp+=20;ecx=RG(ecx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);return eax;
L1b866e8:;
eax=M32(ebp,8);
esi=0x3e8u;
ecx=M8(edi,2);
ecx=(u32)(i32)(i16)(u16)ecx;
edx=M32(eax,92);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=M8(edi,3);
M32(ebp-0x4u,0)=edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
M32(ebp,20)=eax;
eax=M32(edx,20);
M32(ebp,12)=eax;
eax=M32(edx,16);
M32(ebp,8)=eax;
edx=M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8674e;}
L1b86726:;
ecx=(eax+52);
CP(0x1b8672e)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
edx=esi;
ecx=M8(eax,19);
eax=M8(eax,18);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa<=fb)){edx=ecx;}
M32(eax,28)=edx;
L1b8674e:;
eax=M32(ebp,20);
x0=v_d(M32(ebp,12));
eax=(u32)(i32)(i16)eax;
x0=S_cvtdq2ps(x0,x0);
ecx=M8(edi,4);
ecx=(u32)(i32)(i16)(u16)ecx;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=M32(ebp,16);
x1=S_mulss(x1,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(eax,0)=x1[0];
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=M8(edi,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
M32(ebp,16)=eax;
eax=M32(ebp-0x4u,0);
edi=M32(eax,16);
ecx=M32(eax,24);
M32(ebp,8)=ecx;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b867e0;}
L1b867b8:;
ecx=(edi+52);
CP(0x1b867c0)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=ecx;}
ecx=M32(ebp,8);
M32(edi,28)=esi;
goto L1b867e2;
L1b867e0:;
esi=eax;
L1b867e2:;
eax=M32(ebp,16);
eax=(u32)(i32)(i16)eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebx,0)=x1[0];
L1b86818:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);return eax;
}
u32 f_1b86830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b86830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b86840)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8684a;}
L1b86844:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8684a:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ebx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b86947;}
L1b86860:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b86904;}
L1b86869:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b86877;}
L1b8686e:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b86877:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8689d;}
L1b8687e:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8689d;}
L1b86885:;
eax=eax-esi;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8689d;}
L1b8688c:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8689d;}
L1b86899:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8689f;
L1b8689d:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8689f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+10);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b868d4)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b868fb;}
L1b868db:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+6);
CP(0x1b868e5)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b868fb;}
L1b868e9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+8);
CP(0x1b868f3)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8686e;}
L1b868fb:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b86904:;
ebx=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8692a;}
L1b8690b:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8692a;}
L1b86912:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8692a;}
L1b86919:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8692a;}
L1b86926:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b8692c;
L1b8692a:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b8692c:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ecx=0x3910ef0u;
if(((i8)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x8u;
goto L1b86988;
L1b86947:;
ebx=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8696d;}
L1b8694e:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8696d;}
L1b86955:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8696d;}
L1b8695c:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8696d;}
L1b86969:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b8696f;
L1b8696d:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b8696f:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ecx=0x3910ef0u;
if(((i8)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x6u;
L1b86988:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b869a4)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b869b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1b869b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M8(ebx,0);
eax=M8(ebx,1);
esi=M32(esi,100);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(ebp,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b869de;}
L1b869d7:;
ecx=0x2a103f8u;
goto L1b869e7;
L1b869de:;
ecx=(eax*4+2);
ecx=ecx+ebx;
L1b869e7:;
edi=M8(ecx,0);
eax=M8(ecx,1);
edx=M8(ecx,3);
ecx=M8(ecx,2);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=0x100u;
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86a17;}
L1b86a0d:;
M32(esp,32)=0x2a103f8u;
goto L1b86a20;
L1b86a17:;
eax=(u16)edx;
eax=eax+ebx;
M32(esp,32)=eax;
L1b86a20:;
ebx=M32(ebp,20);
edx=M32(ebp,16);
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b86c0e;}
L1b86a3a:;
ecx=M32(ebp,24);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b86c0e;}
L1b86a45:;
edx=edx*ecx;
eax=(ebx+2);
edx=edx+edi;
edx=(eax+edx*2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b86a75;}
L1b86a54:;
eax=0x2a103f8u;
edx=M8(eax,1);
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
edi=(u16)edx;
edx=0x2a103f8u;
goto L1b86a8a;
L1b86a75:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
edi=(u16)ecx;
L1b86a8a:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86aaa;}
L1b86aa3:;
ebx=0x2a103f8u;
goto L1b86ab5;
L1b86aaa:;
eax=(u16)ecx;
eax=eax+ebx;
M32(esp,36)=eax;
ebx=eax;
L1b86ab5:;
eax=0;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b86c0e;}
L1b86ac0:;
ecx=M32(esi,72);
eax=ecx;
edi=M32(ebp,28);
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b86ad8;}
L1b86acf:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b86ad8)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b86ad8:;
ecx=M32(esp,32);
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b86afa)g_esp=esp;eax=f_1b86680(ecx,0);esp+=20;ecx=RG(ecx);
eax=(esp+52);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,88);
edx=(edi+edi*4);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b86b17)g_esp=esp;eax=f_1b86680(ecx,0);esp+=20;ecx=RG(ecx);
x0=v_d(M32(esp,36));
x2=(V){0,0,0,0};
eax=M32(esi,72);
esp=esp-0x8u;
x0=S_subss(x0,v_d(M32(esp,48)));
ebx=(eax+eax*4);
eax=M32(esi,96);
M32(esp,40)=eax;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto L1b86b5a;}
L1b86b3e:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(esp,48)=v_lo64(x1);
fp_push(MD(esp,48));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b86b58)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1b86b74;
L1b86b5a:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
M64(esp,48)=v_lo64(x1);
fp_push(MD(esp,48));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b86b74)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1b86b74:;
x0=v_d(M32(esp,60));
esp=esp+0x8u;
x0=S_subss(x0,v_d(M32(esp,56)));
ecx=M32(esp,32);
x2=(V){0,0,0,0};
MD(esp,40)=ST(0);fp_pop();
eax=S_tt(MD(esp,40));
esp=esp-0x8u;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ecx+ebx*4,8)=eax;
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto L1b86bbf;}
L1b86ba3:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b86bbd)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1b86bd9;
L1b86bbf:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b86bd9)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1b86bd9:;
ecx=M32(esp,40);
esp=esp+0x8u;
MD(esp,56)=ST(0);fp_pop();
eax=S_tt(MD(esp,56));
M8(ecx+ebx*4,18)=0x1u;
M32(ecx+ebx*4,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=(edi&0xffff0000u)|(u16)((u16)edi-M16(esi,72));
M16(ecx+ebx*4,16)=(u16)edi;
{u32 t=(esi+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1b86c0e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_1b86c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b86c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x100u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,100);
ecx=M8(esi,2);
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86c4f;}
L1b86c48:;
ecx=0x2a103f8u;
goto L1b86c54;
L1b86c4f:;
ecx=(u16)ecx;
ecx=ecx+esi;
L1b86c54:;
eax=M32(edi,72);
edx=(eax+eax*4);
eax=M32(edi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b86c65)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86c73;}
L1b86c6a:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b86c73:;
eax=M32(edi,72);
ecx=(eax+eax*4);
eax=M32(edi,96);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
eax=(esi+6);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+4);
CP(0x1b86c8e)g_esp=esp;eax=f_1b85cc0(ecx,0);esp+=20;edx=RG(edx);
{u32 t=(edi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b86ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b86ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x100u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=esi;
edx=M8(esi,2);
edx=edx*eax;
eax=M8(esi,3);
edi=M32(edi,100);
M32(ebp-0xcu,0)=edi;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86cd8;}
L1b86cd1:;
ecx=0x2a103f8u;
goto L1b86cdd;
L1b86cd8:;
ecx=(u16)edx;
ecx=ecx+esi;
L1b86cdd:;
eax=M32(edi,72);
edx=(eax+eax*4);
eax=M32(edi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b86cee)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b86d86;}
L1b86cfa:;
edx=M8(esi,6);
ecx=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b86d86;}
L1b86d0b:;
eax=M32(edi,72);
ebx=(esi+4);
edx=M8(ebx,0);
esi=esi+0x8u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(eax+eax*4);
eax=M32(edi,96);
edi=(eax+ecx*4);
eax=M8(ebx,1);
edx=edx+eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
edx=edx-eax;
edx=edx-ecx;
ecx=0x3fu;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b86d53);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=edi;
edx=edx*M32(ebp-0x4u,0);
ecx=ebx;
eax=(esi+edx*2);
edx=0x2a103f8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b86d75)g_esp=esp;eax=f_1b85cc0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp-0xcu,0);
{u32 t=(eax+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b86d86:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b86da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b86da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=edi;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
ebx=M32(ebx,100);
ecx=edx;
M32(ebp-0x8u,0)=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
edx=edx-eax;
edx=edx-ecx;
ecx=0x3fu;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b86df0);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(esi+2);
esi=M8(eax,0);
M32(ebp-0x1cu,0)=eax;
eax=M8(eax,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0xcu,0)=edx;
ecx=esi;
edx=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
esi=esi-eax;
esi=esi-ecx;
ecx=0x3fu;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+esi;
esi=0;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b86e33);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M8(edi,0);
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+M32(ebp-0xcu,0);
eax=(eax*2+2);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
edx=(eax+eax*4);
eax=M8(edi,1);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
edi=(eax-0x1u);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1b86ea2;}
L1b86e64:;
eax=M32(ebx,88);
eax=M32(eax+edx,0);
M32(ebp-0x14u,0)=eax;

L1b86e70:;
ebx=M32(ebp-0x4u,0);
edx=(edi+esi);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+0x2u;
eax=edx;
eax=eax*M32(ebp-0x10u,0);
ebx=ebx+eax;
eax=M8(ebx,0);
ecx=M8(ebx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b86e99;}
L1b86e94:;
edi=(edx-0x1u);
goto L1b86e9e;
L1b86e99:;
if((fa==fb)){goto L1b86ead;}
L1b86e9b:;
esi=(edx+1);
L1b86e9e:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b86e70;}
L1b86ea2:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b86ead:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b86ea2;}
L1b86eb1:;
esi=M32(ebp-0x8u,0);
ebx=ebx+0x2u;
ecx=M32(ebp,12);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,96);
eax=(eax+edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b86ed3)g_esp=esp;eax=f_1b85cc0(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esi,96);
esi=0x2a103f8u;
edi=edi+M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M8(ebp,15)=(u8)eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
edx=(ebx+eax*2);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=edx;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b86efc)g_esp=esp;eax=f_1b85cc0(ecx,0);esp+=20;edx=RG(edx);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b86f06;}
L1b86f02:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86f3c;}
L1b86f06:;
edi=M32(ebp,16);
esi=M32(ebp-0x8u,0);
ecx=(edi+1);
edx=M32(esi,72);
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b86f42;}
L1b86f1b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1b86f24)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+1);
if((fa==fb)){eax=edi;}
M32(esi,72)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b86f3c:;
esi=M32(ebp-0x8u,0);
edi=M32(ebp,16);
L1b86f42:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+1);
if((fa==fb)){eax=edi;}
edi=M32(esp,0);esp+=4;
M32(esi,72)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b86f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b86f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b86f92;}
L1b86f73:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b86f92;}
L1b86f7a:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b86f92;}
L1b86f81:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b86f92;}
L1b86f8e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b86f94;
L1b86f92:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b86f94:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(esi+2);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b86fcc)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8706d;}
L1b86fd7:;
ecx=M8(esi,0);
ebx=M32(ebp,12);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ebx=M32(ebx,8);
ecx=ecx+ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b86ffa;}
L1b86fef:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b86ff4);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8706d;}
L1b86ffa:;
ebx=ebx*ecx;
eax=(esi+2);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b87009)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8706d;}
L1b8700d:;
ebx=M32(ebp,12);
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+eax;
eax=(esi+4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=eax;
CP(0x1b87033)g_esp=esp;eax=f_1b861a0(ecx,0);esp+=24;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8706d;}
L1b87037:;
eax=M32(ebx,4);
edx=(esi+4);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=(edx+eax*2);
ecx=ecx+0x2u;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
if((ca>=cb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b8705e)g_esp=esp;eax=f_1b861a0(ecx,0);esp+=24;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8706d;}
L1b87062:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b8706d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b87080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b87080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x100u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M8(esi,2);
ecx=ecx*eax;
eax=M8(esi,3);
ebx=M32(edi,100);
M32(ebp-0x4u,0)=ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b870b5;}
L1b870ae:;
ecx=0x2a103f8u;
goto L1b870ba;
L1b870b5:;
ecx=(u16)ecx;
ecx=ecx+esi;
L1b870ba:;
eax=M32(ebx,72);
edx=(eax+eax*4);
eax=M32(ebx,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b870cb)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b87196;}
L1b870d6:;
edx=M32(ebp-0x4u,0);
ecx=M32(edi,8);
edx=M32(edx,72);
M32(edi,4)=edx;
M32(edi,40)=0x1u;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(edi,44)=eax;
eax=M32(ecx,100);
M32(ebp-0x4u,0)=eax;
eax=M32(eax,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8710e;}
L1b870ff:;
ecx=(eax+eax*4);
eax=M32(ebp-0x4u,0);
eax=M32(eax,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b87110;
L1b8710e:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b87110:;
ecx=(edi+4);
M8(edi,24)=(u8)eax;
CP(0x1b8711b)g_esp=esp;eax=f_1b83860(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b87196;}
L1b8711f:;
ecx=M8(esi,8);
eax=M8(esi,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8713c;}
L1b87130:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b87148;
L1b8713c:;
eax=(esi+10);
edx=(esi+11);
eax=(eax+ebx*2);
edx=(edx+ebx*2);
L1b87148:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8717b;}
L1b87160:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b87172)g_esp=esp;eax=f_1b86da0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8717b:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
ecx=(u16)ecx;
esp-=4;M32(esp,0)=eax;
ecx=ecx+esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b8718d)g_esp=esp;eax=f_1b86da0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b87196:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b871b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b871b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,4);
M32(ebp-0x4u,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b871e7;}
L1b871c8:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b871e7;}
L1b871cf:;
eax=eax-esi;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b871e7;}
L1b871d6:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b871e7;}
L1b871e3:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b871e9;
L1b871e7:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b871e9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+10);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8721e)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b872ee;}
L1b87229:;
edx=M8(esi,4);
ebx=(esi+4);
eax=M8(ebx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
esi=M8(esi,6);
ecx=edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
M32(ebp-0x10u,0)=ebx;
eax=ecx;
ebx=M32(ebp-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
edx=edx-eax;
edx=edx-ecx;
ecx=0x3fu;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b87270);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x4u,0);
edi=edx;
edx=0;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=edi;
eax=M8(eax,7);
esi=esi+eax;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
esi=esi-eax;
esi=esi-ecx;
ecx=0x3fu;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+esi;
esi=M32(ebp,8);
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b872ae);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=esi;
ecx=(ebx+2);
eax=(edx+1);
eax=eax+edi;
M32(ebp-0x8u,0)=eax;
CP(0x1b872c1)g_esp=esp;eax=f_1bbf3b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b872ee;}
L1b872c5:;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=ebx;
M32(ebp,8)=eax;
ecx=(ebx+8);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b872df)g_esp=esp;eax=f_1bbff20(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b872ee;}
L1b872e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b872ee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b87300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b87300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x100u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M8(ebx,2);
ecx=ecx*eax;
eax=M8(ebx,3);
edi=M32(esi,100);
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87338;}
L1b87331:;
ecx=0x2a103f8u;
goto L1b8733d;
L1b87338:;
ecx=(u16)ecx;
ecx=ecx+ebx;
L1b8733d:;
eax=M32(edi,72);
edx=(eax+eax*4);
eax=M32(edi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b8734e)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b87569;}
L1b87357:;
ecx=M32(esi,8);
edx=M32(edi,72);
M32(esi,4)=edx;
M32(esi,40)=0x1u;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(esi,44)=eax;
eax=M32(ecx,100);
M32(ebp-0xcu,0)=eax;
eax=M32(eax,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8738c;}
L1b8737d:;
ecx=(eax+eax*4);
eax=M32(ebp-0xcu,0);
eax=M32(eax,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b8738e;
L1b8738c:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b8738e:;
ecx=(esi+4);
M8(esi,24)=(u8)eax;
CP(0x1b87399)g_esp=esp;eax=f_1b83860(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b87569;}
L1b873a1:;
edx=M8(ebx,4);
eax=M8(ebx,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
esi=M8(ebx,6);
ecx=edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
edx=edx-eax;
edx=edx-ecx;
ecx=0x3fu;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b873df);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ebx+6);
M32(ebp-0x18u,0)=eax;
eax=M8(eax,1);
esi=esi+eax;
M32(ebp-0xcu,0)=edx;
ecx=esi;
edx=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
esi=esi-eax;
esi=esi-ecx;
ecx=0x3fu;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+esi;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b8741a);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M8(ebx,8);
eax=edx;
M32(ebp-0x1cu,0)=eax;
eax=eax+M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,9);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87448;}
L1b87441:;
ecx=0x2a103f8u;
goto L1b8744d;
L1b87448:;
ecx=(u16)ecx;
ecx=ecx+ebx;
L1b8744d:;
eax=M32(edi,72);
edx=(eax+eax*4);
eax=M32(edi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b8745e)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
edx=M8(ebx,10);
ecx=0x100u;
esi=M8(ebx,11);
edx=edx*ecx;
M32(ebp-0x8u,0)=eax;
eax=0;
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)edx);
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87482;}
L1b8747b:;
ecx=0x2a103f8u;
goto L1b87487;
L1b87482:;
ecx=(u16)esi;
ecx=ecx+ebx;
L1b87487:;
esi=M32(ebp,8);
eax=M32(esi,4);
edx=(eax+eax*4);
eax=M32(edi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b8749b)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
edx=M8(ebx,12);
edi=eax;
ecx=M8(ebx,13);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b87569;}
L1b874b3:;
edx=M8(ebx,14);
eax=M8(ebx,15);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b87569;}
L1b874c8:;
edx=edx*M32(ebp-0x8u,0);
ecx=(ebx+16);
edx=edx+edi;
edi=0x2a103f8u;
edx=edx*M32(ebp-0x10u,0);
eax=(ecx+edx*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if((ca>=cb)){edi=eax;}
eax=M32(ecx,72);
edx=(eax+eax*4);
eax=M32(ecx,96);
ecx=(ebx+4);
eax=(eax+edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1b874fd)g_esp=esp;eax=f_1b85cc0(ecx,0);esp+=20;edx=RG(edx);
edx=M32(esi,4);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x18u,0);
esi=(edx+edx*4);
edx=M32(ebp-0x4u,0);
edx=M32(edx,96);
edx=(edx+esi*4);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edx=(edi+eax*2);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b87525)g_esp=esp;eax=f_1b85cc0(ecx,0);esp+=20;edx=RG(edx);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8752d;}
L1b87529:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8754b;}
L1b8752d:;
ecx=M32(esi,4);
ebx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
edx=M32(ebx,72);
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8754e;}
L1b87540:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1b87549)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b8754e;
L1b8754b:;
ebx=M32(ebp-0x4u,0);
L1b8754e:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4);
M32(ebx,72)=eax;
if((fa==fb)){goto L1b8755e;}
L1b8755a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,72)=eax;
L1b8755e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b87569:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b87580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b87580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b875b4;}
L1b87595:;
eax=M32(ebx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b875b4;}
L1b8759c:;
eax=eax-edi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b875b4;}
L1b875a3:;
ecx=M32(ebx,12);
eax=(ecx-0x1u);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b875b4;}
L1b875b0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b875b6;
L1b875b4:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b875b6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ecx=(edi+16);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b875ee)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b876ef;}
L1b875f9:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+2);
CP(0x1b87603)g_esp=esp;eax=f_1bbf3b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b876ef;}
L1b8760b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+8);
CP(0x1b87615)g_esp=esp;eax=f_1bbfb50(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b876ef;}
L1b8761d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+10);
CP(0x1b87627)g_esp=esp;eax=f_1bbfb50(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b876ef;}
L1b8762f:;
ecx=(edi+4);
CP(0x1b87637)g_esp=esp;eax=f_1b85c40(ecx,0);esp+=4;
ecx=(edi+6);
M32(ebp-0x4u,0)=eax;
CP(0x1b87642)g_esp=esp;eax=f_1b85c40(ecx,0);esp+=4;
eax=eax+M32(ebp-0x4u,0);
ecx=(edi+6);
M32(ebp-0x8u,0)=eax;
CP(0x1b87650)g_esp=esp;eax=f_1b85c80(ecx,0);esp+=4;
ecx=(edi+4);
esi=eax;
CP(0x1b8765a)g_esp=esp;eax=f_1b85c80(ecx,0);esp+=4;
ecx=M8(edi,15);
edx=(esi+eax);
esi=M8(edi,14);
eax=M8(edi,13);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
M32(ebp,8)=edx;
ecx=M8(edi,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esi=esi*ecx;
M32(ebp-0xcu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b87693;}
L1b87684:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=M32(ebp,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b87689);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b876ef;}
L1b87690:;
edx=M32(ebp,8);
L1b87693:;
eax=esi;
ecx=ebx;
eax=eax*edx;
esi=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b876a4)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b876ef;}
L1b876a8:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+4);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b876bb)g_esp=esp;eax=f_1b861a0(ecx,0);esp+=24;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b876ef;}
L1b876bf:;
eax=M32(ebp-0x4u,0);
ecx=(edi+6);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=0x2a103f8u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(esi+eax*2);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b876e0)g_esp=esp;eax=f_1b861a0(ecx,0);esp+=24;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b876ef;}
L1b876e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b876ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b87700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b87700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
eax=0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M8(esi,2);
ecx=ecx*eax;
eax=M8(esi,3);
ebx=M32(edi,100);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87735;}
L1b8772e:;
ecx=0x2a103f8u;
goto L1b8773a;
L1b87735:;
ecx=(u16)ecx;
ecx=ecx+esi;
L1b8773a:;
eax=M32(ebx,72);
edx=(eax+eax*4);
eax=M32(ebx,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b8774b)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M8(esi,4);
ecx=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b87763;}
L1b8775c:;
edx=0x2a103f8u;
goto L1b87769;
L1b87763:;
edx=(esi+6);
edx=(edx+eax*4);
L1b87769:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
M32(esp,28)=edx;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b87b46;}
L1b87785:;
ecx=M32(edi,8);
edx=M32(ebx,72);
M32(edi,4)=edx;
M32(edi,40)=0x1u;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(edi,44)=eax;
eax=M32(ecx,100);
M32(esp,40)=eax;
eax=M32(eax,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b877bc;}
L1b877ac:;
ecx=(eax+eax*4);
eax=M32(esp,40);
eax=M32(eax,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b877be;
L1b877bc:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b877be:;
ecx=(edi+4);
M8(edi,24)=(u8)eax;
CP(0x1b877c9)g_esp=esp;eax=f_1b83950(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b87b46;}
L1b877d1:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b877f2;}
L1b877eb:;
ecx=0x2a103f8u;
goto L1b877f7;
L1b877f2:;
ecx=(u16)ecx;
ecx=ecx+esi;
L1b877f7:;
eax=M32(edi,4);
edx=(eax+eax*4);
eax=M32(ebx,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b87808)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M8(esi,4);
ecx=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b87820;}
L1b87819:;
edx=0x2a103fau;
goto L1b87826;
L1b87820:;
edx=(esi+8);
edx=(edx+eax*4);
L1b87826:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
M32(esp,36)=edx;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b87b46;}
L1b87842:;
ecx=M32(edi,4);
edi=M32(ebx,72);
eax=edi;
eax=eax-ecx;
M32(esp,40)=ecx;
M32(esp,44)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b87866;}
L1b87859:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1b87862)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,36);
L1b87866:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87886;}
L1b8787f:;
edx=0x2a103f8u;
goto L1b8788b;
L1b87886:;
edx=(u16)ecx;
edx=edx+esi;
L1b8788b:;
eax=M32(esp,40);
ecx=(eax+eax*4);
eax=(esp+36);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,28)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,88);
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b878b3)g_esp=esp;eax=f_1b86680(ecx,0);esp+=20;ecx=RG(ecx);
edx=M32(esp,28);
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b878d7;}
L1b878d0:;
edx=0x2a103f8u;
goto L1b878dc;
L1b878d7:;
edx=(u16)ecx;
edx=edx+esi;
L1b878dc:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,88);
ecx=(edi+edi*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=ecx;
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b87900)g_esp=esp;eax=f_1b86680(ecx,0);esp+=20;ecx=RG(ecx);
eax=M32(ebp,8);
edi=M32(ebx,96);
x0=v_d(M32(esp,16));
x1=v_d(M32(esp,20));
eax=M32(eax,116);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b87a86;}
L1b87921:;
switch(eax){case 0:goto L1b87928;case 1:goto L1b87981;case 2:goto L1b879da;case 3:goto L1b87a32;default:BADJMP(0x1b87921,eax);}
L1b87928:;
x0=v_d(M32(esp,32));
g_x0=x0;CP(0x1b87933)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(esp,24);
ecx=M32(esp,28);
x1=v_d(M32(esi+edi,8));
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
x0=v_d(M32(esp,20));
M32(esi+edi,0)=eax;
esi=M32(ecx+edi,8);
g_x0=x0;CP(0x1b8795f)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(esp,28);
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 t=(ecx+edi),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-eax;
M32(ecx+edi,8)=esi;
goto L1b87a7a;
L1b87981:;
esi=M32(esp,24);
x0=v_d(M32(esp,32));
esi=M32(esi+edi,8);
g_x0=x0;CP(0x1b87994)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(esp,24);
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
x0=v_d(M32(esp,20));
{u32 t=(ecx+edi),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-eax;
M32(ecx+edi,8)=esi;
g_x0=x0;CP(0x1b879bc)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(esp,28);
x1=v_d(M32(ecx+edi,8));
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
M32(ecx+edi,0)=eax;
goto L1b87a7a;
L1b879da:;
x0=v_d(M32(esp,36));
g_x0=x0;CP(0x1b879e5)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(esp,24);
ecx=M32(esp,28);
x1=v_d(M32(esi+edi,12));
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
x0=v_d(M32(esp,16));
M32(esi+edi,4)=eax;
esi=M32(ecx+edi,12);
g_x0=x0;CP(0x1b87a12)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(esp,28);
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 t=(ecx+edi+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-eax;
M32(ecx+edi,12)=esi;
goto L1b87a7a;
L1b87a32:;
esi=M32(esp,24);
x0=v_d(M32(esp,36));
esi=M32(esi+edi,12);
g_x0=x0;CP(0x1b87a45)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(esp,24);
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
x0=v_d(M32(esp,16));
{u32 t=(ecx+edi+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-eax;
M32(ecx+edi,12)=esi;
g_x0=x0;CP(0x1b87a6e)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(esp,28);
eax=S_tt(v_g(x0));
M32(ecx+edi,4)=eax;
L1b87a7a:;
x1=v_d(M32(esp,20));
x0=v_d(M32(esp,16));
L1b87a86:;
x0=S_subss(x0,v_d(M32(esp,36)));
x1=S_subss(x1,v_d(M32(esp,32)));
edx=M32(ebp,8);
eax=S_tt(v_f(x0));
edx=M32(edx,132);
ecx=S_tt(v_f(x1));
esi=eax;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
M32(esp,36)=esi;
esi=M32(esp,44);
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
ecx=M32(esp,40);
if(!((i32)fr==0)){ecx=esi;}
M32(esp,32)=eax;
eax=M32(ebp,8);
if(!((i32)fr==0)){esi=M32(esp,40);}
esp-=4;M32(esp,0)=ecx;
M32(esp,48)=ecx;
edx=esi;
{u32 t=M32(eax,116);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b87ae2)g_esp=esp;eax=f_1b88210(ecx,edx);esp+=4;
edx=M32(esp,52);
ecx=(esi+esi*4);
eax=edx;
M8(edi+ecx*4,18)=0x2u;
eax=eax-esi;
esp=esp+0x8u;
M16(edi+ecx*4,16)=(u16)eax;
eax=M32(ebp,8);
{u32 t=(ebx+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(eax,116);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87b16;}
L1b87b0c:;
eax=M32(esp,36);
M32(edi+ecx*4,12)=eax;
goto L1b87b1e;
L1b87b16:;
eax=M32(esp,32);
M32(edi+ecx*4,8)=eax;
L1b87b1e:;
ecx=(u32)(i32)(i16)M16(edi+ecx*4,16);
edx=(edx+edx*4);
eax=(u32)(i32)(i16)M16(edi+edx*4,16);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87b38;}
L1b87b31:;
eax=0;
M16(edi+edx*4,16)=(u16)eax;
L1b87b38:;
{u32 t=(ebx+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b87b46:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b87b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b87b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x100u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M8(ebx,2);
ecx=ecx*eax;
eax=M8(ebx,3);
edi=M32(esi,100);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87ba8;}
L1b87ba1:;
ecx=0x2a103f8u;
goto L1b87bad;
L1b87ba8:;
ecx=(u16)ecx;
ecx=ecx+ebx;
L1b87bad:;
eax=M32(edi,72);
edx=(eax+eax*4);
eax=M32(edi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b87bbe)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b87cbb;}
L1b87bca:;
edx=M32(edi,72);
ecx=M32(esi,8);
M32(esi,4)=edx;
M32(esi,40)=0x1u;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(esi,44)=eax;
edi=M32(ecx,100);
eax=M32(edi,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87bf9;}
L1b87bed:;
ecx=(eax+eax*4);
eax=M32(edi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b87bfb;
L1b87bf9:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b87bfb:;
M8(esi,24)=(u8)eax;
M32(esi,12)=0x8u;
L1b87c05:;
eax=M32(esi,40);
edx=M32(esi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b87cbb;}
L1b87c14:;
ecx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esi,4)=edx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,100);
edx=(edx+edx*4);
eax=M32(eax,92);
edi=(eax+edx*4);
esp-=4;M32(esp,0)=edi;
CP(0x1b87c30)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b87c05;}
L1b87c34:;
ecx=M16(edi,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87c7d;}
L1b87c40:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b87c7d;}
L1b87c4a:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87c60;}
L1b87c50:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87c60;}
L1b87c58:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b87c7d;}
L1b87c60:;
{u8 a=M8(esi,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87c76;}
L1b87c66:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87c76;}
L1b87c6e:;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b87c7d;}
L1b87c76:;
ebx=0x2u;
goto L1b87c7f;
L1b87c7d:;
ebx=0;
L1b87c7f:;
eax=M32(edi,4);
{u32 a=M32(esi,20),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b87cb3;}
L1b87c87:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,24));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b87c93;}
L1b87c8e:;
{u8 a=(u8)eax,b=M8(edi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87cb3;}
L1b87c93:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b87cc6;}
L1b87c9a:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b87ca4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b87cce;}
L1b87cb3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b87c05;}
L1b87cbb:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b87cc6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b87c05;}
L1b87cce:;
eax=M32(esi,40);
M32(ebp-0xcu,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,40)=eax;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b87ce5;}
L1b87cdf:;
eax=eax+0x2u;
M32(esi,36)=eax;
L1b87ce5:;
eax=M32(ebp-0x8u,0);
edi=M32(esi,4);
ebx=M32(eax,88);
eax=(edi+edi*4);
M32(ebp,8)=ebx;
edx=(ebx+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,12));
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b87d5b;}
L1b87d01:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,14));
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b87d5b;}
L1b87d09:;
ebx=(u8)ecx;
{u32 b=0xfu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1b87d58;}
L1b87d11:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b87d58;}
L1b87d15:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x8u,0));
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b87d58;}
L1b87d1f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x6u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)eax);
{u8 a=(u8)ecx,b=0xe0u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b87d58;}
L1b87d29:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b87d31;}
L1b87d2d:;
eax=0;
goto L1b87d37;
L1b87d31:;
eax=(u8)eax;
eax=eax&0xfu;
L1b87d37:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87d58;}
L1b87d3c:;
eax=M32(ebp-0xcu,0);
M32(esi,40)=eax;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b87c05;}
L1b87d4d:;
eax=eax+0xfffffffeu;
M32(esi,36)=eax;
goto L1b87c05;
L1b87d58:;
ebx=M32(ebp,8);
L1b87d5b:;
edx=M32(ebp-0x4u,0);
eax=0x100u;
ecx=M8(edx,4);
ecx=ecx*eax;
eax=M8(edx,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87d7f;}
L1b87d78:;
ecx=0x2a103f8u;
goto L1b87d84;
L1b87d7f:;
ecx=(u16)ecx;
ecx=ecx+edx;
L1b87d84:;
eax=(edi+edi*4);
{u32 t=M32(ebx+eax*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b87d8f)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b87cbb;}
L1b87d9a:;
ecx=M32(ebp-0x4u,0);
edx=M8(ecx,8);
ecx=0x100u;
edx=edx*ecx;
ecx=M32(ebp-0x4u,0);
eax=M8(ecx,9);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87dc1;}
L1b87dba:;
edx=0x2a103f8u;
goto L1b87dc6;
L1b87dc1:;
edx=(u16)edx;
edx=edx+ecx;
L1b87dc6:;
edi=M8(ecx,6);
eax=M8(ecx,7);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ecx,11);
ecx=M8(ecx,10);
M16(ebp,10)=(u16)eax;
eax=0x100u;
ecx=ecx*eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,10));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=0;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87dfc;}
L1b87df5:;
eax=0x2a103f8u;
goto L1b87e02;
L1b87dfc:;
eax=(u16)eax;
eax=eax+M32(ebp-0x4u,0);
L1b87e02:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b87e13)g_esp=esp;eax=f_1b869b0(ecx,0);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b87e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b87e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x100u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(ebx,100);
M32(ebp-0x4u,0)=ebx;
ecx=M8(esi,2);
edi=M8(esi,3);
ecx=ecx*eax;
eax=0;
edi=(edi&0xffff0000u)|(u16)((u16)edi+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87e55;}
L1b87e4e:;
ecx=0x2a103f8u;
goto L1b87e5a;
L1b87e55:;
ecx=(u16)edi;
ecx=ecx+esi;
L1b87e5a:;
eax=M32(ebx,72);
edx=(eax+eax*4);
eax=M32(ebx,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b87e6b)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8802c;}
L1b87e77:;
edi=M32(ebp,8);
edx=M32(ebx,72);
ecx=M32(edi,8);
M32(edi,4)=edx;
M32(edi,40)=0x1u;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(edi,44)=eax;
ebx=M32(ecx,100);
eax=M32(ebx,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87ea9;}
L1b87e9d:;
ecx=(eax+eax*4);
eax=M32(ebx,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b87eab;
L1b87ea9:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b87eab:;
M8(edi,24)=(u8)eax;
ecx=(edi+4);
M32(edi,12)=0x8u;
CP(0x1b87ebd)g_esp=esp;eax=f_1b83950(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8802c;}
L1b87ec5:;
ecx=M8(esi,4);
eax=0x100u;
edx=M32(edi,4);
ecx=ecx*eax;
eax=M8(esi,5);
M32(ebp-0xcu,0)=edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87eec;}
L1b87ee5:;
ecx=0x2a103f8u;
goto L1b87ef1;
L1b87eec:;
ecx=(u16)ecx;
ecx=ecx+esi;
L1b87ef1:;
ebx=M32(ebp-0x4u,0);
edx=(edx+edx*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
eax=M32(ebx,88);
{u32 t=M32(edx+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1b87f08)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8802c;}
L1b87f14:;
eax=M8(esi,10);
ecx=0x100u;
edi=M8(esi,11);
eax=eax*ecx;
edi=(edi&0xffff0000u)|(u16)((u16)edi+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87f35;}
L1b87f2e:;
edx=0x2a103f8u;
goto L1b87f3a;
L1b87f35:;
edx=(u16)edi;
edx=edx+esi;
L1b87f3a:;
ecx=M8(edx,0);
eax=M8(edx,1);
edi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b87f54;}
L1b87f4d:;
edi=0x2a103f8u;
goto L1b87f7c;
L1b87f54:;
ecx=M8(edx+edi*2,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx+edi*2,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87f77;}
L1b87f70:;
edi=0x2a103f8u;
goto L1b87f7c;
L1b87f77:;
edi=(u16)ecx;
edi=edi+edx;
L1b87f7c:;
edx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8802c;}
L1b87f8e:;
ecx=M32(ebx,88);
eax=M32(ebp-0x8u,0);
eax=M8(ecx+eax,14);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,72);
eax=(eax+eax*4);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax*4,14));
ecx=(u8)ebx;
if((fa==fb)){goto L1b87fdc;}
L1b87fb2:;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b87fdc;}
L1b87fbc:;
ecx=ecx&0xfu;
eax=0;
{u8 b=0x10u,a=(u8)ebx;u8 r=a&b;ebx=(ebx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b87fdc;}
L1b87fcb:;
eax=0;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=ecx;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edx;}
ebx=(eax-0x1u);
goto L1b87fdf;
L1b87fdc:;
ebx=(edx-0x1u);
L1b87fdf:;
ecx=M8(esi,8);
eax=0x100u;
edx=M8(esi,9);
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88000;}
L1b87ff9:;
ecx=0x2a103f8u;
goto L1b88005;
L1b88000:;
ecx=(u16)edx;
ecx=ecx+esi;
L1b88005:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M8(esi,6);
edx=M8(esi,7);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b88023)g_esp=esp;eax=f_1b869b0(ecx,0);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8802c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

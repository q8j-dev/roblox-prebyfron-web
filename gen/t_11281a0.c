#include "web.h"
u32 f_11139e0(u32,u32);
u32 f_1113a60(u32,u32);
u32 f_1121740(u32,u32);
u32 f_1121d60(u32,u32);
u32 f_11221f0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_11281a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11281a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x178u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
M32(esp,56)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,4);
M32(esp,44)=eax;
eax=M32(esi,40);
M32(esp,24)=eax;
eax=(esi+44);
M32(esp,20)=eax;
eax=M32(esi,36);
M32(esp,40)=eax;
eax=M32(esi,12);
M32(esp,84)=eax;
eax=eax+ecx;
M32(esp,124)=eax;
eax=M32(ebp,12);
eax=eax-ecx;
M32(esp,48)=ecx;
ecx=M32(esi,168);
M32(esp,36)=eax;
edi=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
edi=edi-edx;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,68)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x18u;
M32(esp,72)=eax;
eax=M32(esi,164);
M32(esp,80)=eax;
ecx=ecx-M32(eax,36);
edx=M32(eax,40);
esi=M32(eax,76);
eax=M32(edi,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,64)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
ecx=(edx+eax*2);
eax=(esi+eax*4);
M32(esp,88)=ecx;
ecx=M32(esp,36);
M32(esp,92)=eax;
eax=M32(ebp,8);
eax=M32(eax,28);
ecx=ecx-eax;
M32(esp,16)=eax;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128396;}
L1128290:;
ecx=(eax+96);
M32(esp,52)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1128311;}
L112829b:;
ecx=M32(esp,48);
edi=0x18u;
edi=edi-M32(esp,40);
ecx=ecx+0x8u;
M32(esp,32)=ecx;

L11282b0:;
edx=M32(eax+ecx,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,20);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,28)=eax;
eax=M32(esp,24);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,28);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,44);
eax=M32(esp,16);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,32);
M32(esp,16)=eax;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11282b0;}
L112830e:;
edi=M32(ebp,12);
L1128311:;
ecx=M32(ebp,8);
edx=(edi+1);
eax=M32(esp,36);
eax=eax+0xffffffe0u;
M32(esp,16)=eax;
esi=eax;
ecx=M32(ecx,36);
M32(esp,52)=ecx;
ecx=M32(esp,48);
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,48);
if((fa<=fb)){goto L112833d;}
L1128339:;
edx=0;
goto L1128342;
L112833d:;
edx=edx-ecx;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1128342:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=0x8u;
if((fa>fb)){edx=M32(esp,32);}
edx=edx+eax;
M32(esp,32)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1128396;}
L112835c:;
eax=0x18u;
edi=edx;
eax=eax-M32(esp,52);
M32(esp,52)=eax;
eax=M32(ebp,8);

L1128370:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,52);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+ecx*4,44)=edx;
ecx=M32(esp,48);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128370;}
L112838f:;
eax=M32(esp,16);
edi=M32(ebp,12);
L1128396:;
ecx=M32(ebp,8);
edx=M32(ecx,76);
esi=M32(ecx,4);
M32(esp,52)=edx;
edx=M32(ecx,40);
M32(esp,32)=edx;
edx=M32(ecx,36);
M32(esp,60)=esi;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1128435;}
L11283bb:;
edi=M32(esp,36);
ecx=0x18u;
ecx=ecx-edx;
M32(esp,76)=ecx;

L11283d0:;
edx=M32(eax+esi,8)*0x9e3779b1u;
esi=M32(esp,20);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,28)=eax;
eax=M32(esp,32);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,28);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,52);
eax=M32(esp,16);
esi=M32(esp,60);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,76);
M32(esp,16)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11283d0;}
L112842f:;
edi=M32(ebp,12);
ecx=M32(ebp,8);
L1128435:;
eax=M32(esp,36);
M32(ecx,28)=eax;
ecx=0x18u;
ecx=ecx-M32(esp,40);
eax=eax&0x7u;
edx=M32(edi,8)*0x9e3779b1u;
M32(esp,16)=0x0u;
M32(esp,40)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,20);
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
eax=esi;
ecx=M32(esp,44);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,28)=esi;
ecx=(ecx+eax*4);
M32(esp,44)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,32)=eax;
edx=(eax+16);
eax=M32(esp,28);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,76)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L11284c0:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11284c0;}
L11284d8:;
eax=M32(esp,108);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,104);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,100);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,96);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,24)=ecx;
edi=edi|eax;
edx=M32(esp,24);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112852a)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,60)=eax;
ecx=esi;
M32(esp,20)=edx;
eax=edi;
edx=M32(esp,24);
SG(eax);CP(0x112853f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
ecx=M32(esp,20);
esi=esi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L1128555;}
L1128551:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11285b7;}
L1128555:;
edi=M32(esp,72);

L1128560:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11285b3;}
L1128564:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x112856b)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,84);
esp=esp+0x8u;
ecx=M32(esp,44);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11285b3;}
L1128582:;
eax=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,20);
M32(esp+eax*4,128)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,16)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=esi&ecx;
ecx=M32(esp,20);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L1128560;}
L11285ad:;
if(0){goto L11285b3;}
L11285af:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1128560;}
L11285b3:;
M32(esp,72)=edi;
L11285b7:;
eax=M32(esp,32);
esi=M32(ebp,8);
ecx=M32(esp,28);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,44);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112866d;}
L11285ea:;
ecx=M32(ebp,12);
esi=0x3u;
edx=M32(esp,16);
eax=0;

L1128600:;
eax=M32(esp+eax*4,128);
edi=M32(ebp,16);
M32(esp,24)=eax;
eax=eax+M32(esp,48);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112865c;}
L112861a:;
edx=M32(esp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(esp,52);
edx=(edx+edi);
CP(0x112862b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,16);
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128655;}
L1128637:;
eax=M32(esp,36);
esi=edx;
eax=eax-M32(esp,24);
ecx=M32(ebp,20);
eax=eax+0x2u;
M32(ecx,0)=eax;
ecx=M32(ebp,12);
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128658;}
L1128653:;
goto L1128669;
L1128655:;
ecx=M32(ebp,12);
L1128658:;
edx=M32(esp,16);
L112865c:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128600;}
L1128669:;
M32(esp,56)=esi;
L112866d:;
edx=M32(esp,80);
M32(esp,16)=0x0u;
M32(esp,40)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,80)=eax;
eax=M32(edx,0);
M32(esp,60)=ecx;
ecx=ecx-eax;
{u32 t=(esp+84),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
M32(esp,44)=eax;
eax=M32(esp,88);
esi=M8(eax,0);
edx=(eax+16);
eax=M32(esp,64);
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,88)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L11286d0:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11286d0;}
L11286e8:;
eax=M32(esp,108);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,104);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,100);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,96);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,24)=ecx;
edi=edi|eax;
edx=M32(esp,24);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112873a)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,64)=eax;
ecx=esi;
M32(esp,20)=edx;
eax=edi;
edx=M32(esp,24);
SG(eax);CP(0x112874f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,64);
ecx=M32(esp,20);
esi=esi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L1128769;}
L1128761:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112889a;}
L1128769:;
edi=M32(esp,72);

L1128770:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11287c3;}
L1128774:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x112877b)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,96);
esp=esp+0x8u;
ecx=M32(esp,92);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11287c3;}
L1128792:;
eax=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,20);
M32(esp+eax*4,128)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,16)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=esi&ecx;
ecx=M32(esp,20);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L1128770;}
L11287bd:;
if(0){goto L11287c3;}
L11287bf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1128770;}
L11287c3:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112889a;}
L11287ce:;
edx=M32(esp,16);
eax=0;


L11287e0:;
eax=M32(esp+eax*4,128);
esi=M32(esp,60);
ecx=M32(ebp,12);
esi=esi+eax;
M32(esp,64)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128894;}
L11287fe:;
edi=(ecx+4);
esi=esi+0x4u;
ecx=M32(ebp,16);
eax=edi;
eax=eax-esi;
M32(esp,92)=edi;
eax=eax+M32(esp,44);
edx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1128822)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128849;}
L1128833:;
ecx=M32(esp,92);
edx=M32(esp,124);
esp-=4;M32(esp,0)=esi;
ecx=(edi+ecx);
CP(0x1128844)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1128849:;
ecx=M32(esp,56);
edx=(edi+4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128877;}
L1128854:;
eax=M32(esp,36);
ecx=edx;
eax=eax-M32(esp,64);
eax=eax-M32(esp,84);
edi=M32(ebp,20);
eax=eax+0x2u;
M32(esp,56)=ecx;
M32(edi,0)=eax;
eax=M32(ebp,12);
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112888c;}
L1128877:;
edx=M32(esp,16);
L112887b:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11287e0;}
L112888c:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1128894:;
ecx=M32(esp,56);
goto L112887b;
L112889a:;
eax=M32(esp,56);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11288b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11288b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
eax=M32(esi,76);
ecx=M32(esi,4);
edi=edi-ecx;
M32(esp,24)=eax;
eax=M32(esi,40);
M32(esp,20)=eax;
eax=(esi+44);
M32(esp,16)=eax;
eax=M32(esi,36);
M32(esp,56)=eax;
eax=M32(esi,12);
M32(esp,80)=eax;
eax=eax+ecx;
M32(esp,48)=ecx;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
M32(esp,96)=eax;
eax=edi;
eax=eax-ecx;
M32(esp,32)=edi;
edi=edi-edx;
M32(esp,36)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
esp-=4;M32(esp,0)=0xbb000000u;
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
ecx=0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=edi;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esi,164);
esi=0x38u;
M32(esp,56)=eax;
eax=M32(ebp,12);
M32(esp,32)=ecx;
edi=M32(ecx,40);
esi=esi-M32(ecx,36);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x112896f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1128976)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffff0u;
M32(esp,88)=eax;
edx=M32(esi,76);
eax=(edi+ecx*2);
edi=M32(esp,28);
M32(esp,80)=eax;
eax=(edx+ecx*4);
M32(esp,84)=eax;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128ad6;}
L11289b3:;
eax=(esi+96);
M32(esp,40)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1128a56;}
L11289c2:;
edi=M32(esp,44);
eax=0x38u;
eax=eax-M32(esp,52);
M32(esp,64)=eax;


L11289e0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+esi,8);esp-=4;M32(esp,0)=t;}
CP(0x11289f7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,64);
SG(eax);CP(0x1128a00)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,36)=edx;
edx=M32(esp,12);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,36);
eax=M32(esp,16);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,56)=edx;
eax=M8(ecx,0);
edx=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,56);
ecx=M32(esp,20);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11289e0;}
L1128a52:;
edi=M32(esp,28);
L1128a56:;
eax=M32(ebp,8);
esi=(edi-0x20u);
edi=M32(ebp,12);
edx=M32(esp,44);
eax=M32(eax,36);
M32(esp,40)=eax;
ecx=(edi+1);
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128a78;}
L1128a74:;
ecx=0;
goto L1128a7d;
L1128a78:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1128a7d:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,56)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1128ad9;}
L1128a91:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,40);
M32(esp,40)=eax;
L1128aa0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1128ab6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x1128abf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,44);
{u32 a=edi,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128aa0;}
L1128ad6:;
edi=M32(ebp,12);
L1128ad9:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,68)=ecx;
ecx=M32(eax,40);
M32(esp,56)=ecx;
ecx=M32(eax,36);
M32(esp,60)=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1128b88;}
L1128afe:;
eax=0x38u;
eax=eax-ecx;
M32(esp,40)=eax;

L1128b10:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1128b27)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x1128b30)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,56);
M32(esp,64)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,36)=edx;
eax=M8(ecx,0);
edx=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,36);
ecx=M32(esp,68);
edx=M32(esp,60);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128b10;}
L1128b82:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1128b88:;
esi=M32(esp,28);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1128ba4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,52);
SG(eax);CP(0x1128bb2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,36)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,20);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,52)=esi;
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
ecx=M32(esp,16);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,68)=ecx;
M32(esp,60)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,16)=edx;
edi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1128c4a;}
L1128c46:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1128ca2;}
L1128c4a:;
esi=M32(esp,48);

L1128c50:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1128c9e;}
L1128c54:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1128c5b)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,20);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128c9e;}
L1128c72:;
eax=M32(esp,12);
{u32 a=esi;u32 r=a-1;esi=r;}
edx=M32(esp,16);
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
edi=edi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,16)=edx;
if(!(0||((i32)fr==0))){goto L1128c50;}
L1128c98:;
if(0){goto L1128c9e;}
L1128c9a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1128c50;}
L1128c9e:;
M32(esp,48)=esi;
L1128ca2:;
eax=M32(esp,68);
esi=M32(ebp,8);
ecx=M32(esp,52);
edi=M32(ebp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,20);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1128d49;}
L1128cd4:;
ecx=M32(ebp,12);
esi=0x3u;
eax=0;

L1128ce0:;
eax=M32(esp+eax*4,96);
edx=M32(esp,12);
M32(esp,16)=eax;
eax=eax+M32(esp,44);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128d3c;}
L1128cf8:;
edx=M32(esp,16);
esi=M32(esp,44);
esp-=4;M32(esp,0)=edi;
edx=(edx+esi);
CP(0x1128d09)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,36);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128d35;}
L1128d14:;
ecx=M32(esp,28);
esi=eax;
ecx=ecx-M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,32)=esi;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128d38;}
L1128d33:;
goto L1128d49;
L1128d35:;
ecx=M32(ebp,12);
L1128d38:;
edx=M32(esp,12);
L1128d3c:;
eax=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128ce0;}
L1128d49:;
edx=M32(esp,24);
M32(esp,12)=0x0u;
M32(esp,20)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,72)=eax;
eax=M32(edx,0);
M32(esp,60)=ecx;
ecx=ecx-eax;
{u32 t=(esp+76),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,80);
M32(esp,16)=eax;
eax=M32(esp,88);
eax=(u32)(i32)(i8)(u8)eax;
esi=M8(ecx,0);
esi=esi&0xfu;
M32(esp,80)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,24)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1128dd5;}
L1128dcd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1128f03;}
L1128dd5:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128e29;}
L1128ddc:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1128de3)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,88);
esp=esp+0x8u;
ecx=M32(esp,84);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128e29;}
L1128dfa:;
eax=M32(esp,12);
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(esp,24);
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,24)=edx;
if(!(0||((i32)fr==0))){goto L1128dd5;}
L1128e23:;
if(0){goto L1128e29;}
L1128e25:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1128dd5;}
L1128e29:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128f03;}
L1128e34:;
edx=M32(esp,12);
eax=0;

L1128e40:;
eax=M32(esp+eax*4,96);
esi=M32(esp,60);
ecx=M32(ebp,12);
esi=esi+eax;
M32(esp,84)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128edd;}
L1128e5b:;
eax=(ecx+4);
esi=esi+0x4u;
M32(esp,24)=eax;
ecx=edi;
eax=eax-esi;
edx=esi;
eax=eax+M32(esp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
CP(0x1128e7e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128ea4;}
L1128e8c:;
ecx=M32(esp,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,96);
ecx=(edi+ecx);
CP(0x1128e9f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1128ea4:;
ecx=M32(esp,32);
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1128ee3;}
L1128eaf:;
eax=M32(esp,28);
ecx=edi;
eax=eax-M32(esp,84);
eax=eax-M32(esp,76);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,32)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
edi=M32(ebp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128ee6;}
L1128ed5:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1128edd:;
ecx=M32(esp,32);
goto L1128eea;
L1128ee3:;
edi=M32(ebp,16);
L1128ee6:;
edx=M32(esp,12);
L1128eea:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1128e40;}
L1128efb:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1128f03:;
eax=M32(esp,32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1128f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1128f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(esp,52)=0x3u;
eax=M32(edi,76);
ecx=M32(edi,4);
esi=esi-ecx;
M32(esp,40)=eax;
eax=M32(edi,40);
M32(esp,28)=eax;
eax=(edi+44);
M32(esp,20)=eax;
eax=M32(edi,36);
M32(esp,60)=eax;
eax=M32(edi,12);
M32(esp,84)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
ecx=M32(edi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
M32(esp,100)=eax;
eax=esi;
eax=eax-ecx;
M32(esp,48)=esi;
esi=esi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,180);
if((fa<=fb)){esi=ecx;}
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=ecx;}
ecx=0x5u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=esi;
esi=0x38u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edi,164);
M32(esp,56)=eax;
eax=M32(ebp,12);
M32(esp,44)=ecx;
edi=M32(ecx,40);
esi=esi-M32(ecx,36);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1128fcf)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1128fd6)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,36);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1fffffe0u;
M32(esp,88)=eax;
edx=(edi+ecx*2);
edi=M32(esp,40);
M32(esp,84)=edx;
edx=M32(esi,76);
eax=(edx+ecx*4);
M32(esp,80)=eax;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129137;}
L1129013:;
eax=(esi+96);
M32(esp,56)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11290b7;}
L1129022:;
eax=0x38u;
eax=eax-M32(esp,52);
M32(esp,16)=eax;
eax=M32(esp,24);
edi=M32(esp,16);
eax=eax+0x8u;
M32(esp,28)=eax;

L1129040:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1129056)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112905d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,20);
edi=M32(esp,16);
M32(esp,64)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,68)=edx;
eax=M8(ecx,0);
edx=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,68);
ecx=M32(esp,32);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,28);
{u32 a=esi,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129040;}
L11290b3:;
edi=M32(esp,40);
L11290b7:;
eax=M32(ebp,8);
esi=(edi-0x20u);
edi=M32(ebp,12);
edx=M32(esp,24);
eax=M32(eax,36);
M32(esp,28)=eax;
ecx=(edi+1);
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11290d9;}
L11290d5:;
ecx=0;
goto L11290de;
L11290d9:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L11290de:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,56)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112913a;}
L11290f2:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,28);
M32(esp,28)=eax;
L1129101:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1129117)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
SG(eax);CP(0x1129120)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,24);
{u32 a=edi,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129101;}
L1129137:;
edi=M32(ebp,12);
L112913a:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,16)=ecx;
ecx=M32(eax,40);
M32(esp,56)=ecx;
ecx=M32(eax,36);
M32(esp,60)=edx;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11291e8;}
L112915f:;
eax=0x38u;
eax=eax-ecx;
M32(esp,28)=eax;

L1129170:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1129187)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
SG(eax);CP(0x1129190)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,56);
M32(esp,68)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,64)=edx;
eax=M8(ecx,0);
edx=M32(esp,68);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,64);
ecx=M32(esp,16);
edx=M32(esp,60);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129170;}
L11291e2:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L11291e8:;
esi=M32(esp,40);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1129204)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,52);
SG(eax);CP(0x1129212)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,52)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,32);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,32)=ecx;
ecx=M32(esp,20);
edi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,28)=eax;
edx=(eax+16);
eax=esi;
edi=edi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,60)=edi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L1129283:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1129283;}
L112929b:;
eax=M32(esp,100);
ecx=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
M32(esp,20)=edx;
if(((i32)fr==0)){goto L1129315;}
L11292bf:;
edi=M32(esp,48);
L11292c3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1129311;}
L11292c7:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x11292ce)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,32);
eax=eax&0x1fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129311;}
L11292e5:;
eax=M32(esp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,20);
M32(esp+eax*4,112)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=edx;
if(!(0||((i32)fr==0))){goto L11292c3;}
L112930b:;
if(0){goto L1129311;}
L112930d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11292c3;}
L1129311:;
M32(esp,48)=edi;
L1129315:;
eax=M32(esp,28);
esi=M32(ebp,8);
ecx=M32(esp,16);
edi=M32(ebp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,32);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L11293ba;}
L1129347:;
ecx=M32(ebp,12);
esi=0x3u;
eax=0;
L1129351:;
eax=M32(esp+eax*4,112);
edx=M32(esp,12);
M32(esp,20)=eax;
eax=eax+M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11293ad;}
L1129369:;
edx=M32(esp,20);
esi=M32(esp,24);
esp-=4;M32(esp,0)=edi;
edx=(edx+esi);
CP(0x112937a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11293a6;}
L1129385:;
ecx=M32(esp,40);
esi=eax;
ecx=ecx-M32(esp,20);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,44)=esi;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11293a9;}
L11293a4:;
goto L11293ba;
L11293a6:;
ecx=M32(ebp,12);
L11293a9:;
edx=M32(esp,12);
L11293ad:;
eax=M32(esp,52);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129351;}
L11293ba:;
edx=M32(esp,36);
M32(esp,24)=0x0u;
M32(esp,16)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,72)=eax;
eax=M32(edx,0);
M32(esp,60)=ecx;
ecx=ecx-eax;
{u32 t=(esp+76),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,32)=eax;
eax=M32(esp,84);
esi=M8(eax,0);
edx=(eax+16);
eax=M32(esp,88);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,36)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L1129420:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1129420;}
L1129438:;
eax=M32(esp,100);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,36);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
M32(esp,20)=edx;
if(((i32)fr==0)){goto L1129584;}
L1129462:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11294b6;}
L1129469:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1129470)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,44);
esp=esp+0x8u;
ecx=M32(esp,80);
eax=eax&0x1fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11294b6;}
L1129487:;
eax=M32(esp,24);
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(esp,20);
M32(esp+eax*4,112)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,24)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=edx;
if(!(0||((i32)fr==0))){goto L1129462;}
L11294b0:;
if(0){goto L11294b6;}
L11294b2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1129462;}
L11294b6:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129584;}
L11294c1:;
edx=0;
L11294c3:;
eax=M32(esp+edx*4,112);
esi=M32(esp,60);
ecx=M32(ebp,12);
esi=esi+eax;
M32(esp,80)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1129560;}
L11294de:;
eax=(ecx+4);
esi=esi+0x4u;
M32(esp,36)=eax;
ecx=edi;
eax=eax-esi;
edx=esi;
eax=eax+M32(esp,32);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,40);
CP(0x1129501)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1129527;}
L112950f:;
ecx=M32(esp,36);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,96);
ecx=(edi+ecx);
CP(0x1129522)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1129527:;
ecx=M32(esp,44);
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129566;}
L1129532:;
eax=M32(esp,40);
ecx=edi;
eax=eax-M32(esp,80);
eax=eax-M32(esp,76);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,44)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
edi=M32(ebp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1129569;}
L1129558:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1129560:;
ecx=M32(esp,44);
goto L112956d;
L1129566:;
edi=M32(ebp,16);
L1129569:;
edx=M32(esp,16);
L112956d:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,16)=edx;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11294c3;}
L112957c:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1129584:;
eax=M32(esp,44);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1129590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1129590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x178u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(esp,60)=0x3u;
eax=M32(edi,76);
ecx=M32(edi,4);
esi=esi-ecx;
M32(esp,64)=eax;
eax=M32(edi,40);
M32(esp,32)=eax;
eax=(edi+44);
M32(esp,24)=eax;
eax=M32(edi,36);
M32(esp,44)=eax;
eax=M32(edi,12);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,28)=ecx;
ecx=M32(edi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
M32(esp,132)=eax;
eax=esi;
eax=eax-ecx;
M32(esp,52)=esi;
esi=esi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,180);
if((fa<=fb)){esi=ecx;}
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=ecx;}
ecx=0x6u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,88)=esi;
esi=0x38u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edi,164);
M32(esp,80)=eax;
eax=M32(ebp,12);
M32(esp,68)=ecx;
edi=M32(ecx,40);
esi=esi-M32(ecx,36);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1129652)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1129659)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3fffffc0u;
M32(esp,68)=eax;
edx=(edi+ecx*2);
edi=M32(esp,44);
M32(esp,88)=edx;
edx=M32(esi,76);
eax=(edx+ecx*4);
M32(esp,92)=eax;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11297b8;}
L1129696:;
eax=(esi+96);
M32(esp,48)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1129738;}
L11296a5:;
eax=0x38u;
eax=eax-M32(esp,36);
M32(esp,40)=eax;
eax=M32(esp,20);
edi=M32(esp,40);
eax=eax+0x8u;
M32(esp,32)=eax;
L11296c1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x11296d7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x11296de)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=esi;
edi=M32(esp,16);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,40);
M32(esp,28)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,76)=edx;
eax=M8(ecx,0);
edx=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,76);
ecx=M32(esp,56);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,32);
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11296c1;}
L1129734:;
edi=M32(esp,44);
L1129738:;
eax=M32(ebp,8);
esi=(edi-0x20u);
edi=M32(ebp,12);
edx=M32(esp,20);
eax=M32(eax,36);
M32(esp,32)=eax;
ecx=(edi+1);
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112975a;}
L1129756:;
ecx=0;
goto L112975f;
L112975a:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112975f:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,48)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11297bb;}
L1129773:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,32);
M32(esp,32)=eax;
L1129782:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1129798)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
SG(eax);CP(0x11297a1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,20);
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129782;}
L11297b8:;
edi=M32(ebp,12);
L11297bb:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,40)=ecx;
ecx=M32(eax,40);
M32(esp,48)=ecx;
ecx=M32(eax,36);
M32(esp,64)=edx;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1129868;}
L11297e0:;
eax=0x38u;
eax=eax-ecx;
M32(esp,32)=eax;

L11297f0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1129807)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
SG(eax);CP(0x1129810)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=esi;
edi=M32(esp,16);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,48);
M32(esp,76)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,28)=edx;
eax=M8(ecx,0);
edx=M32(esp,76);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,28);
ecx=M32(esp,40);
edx=M32(esp,64);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11297f0;}
L1129862:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1129868:;
esi=M32(esp,44);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1129884)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x1129892)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,16)=0x0u;
M32(esp,28)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,40)=esi;
ecx=(ecx+eax*4);
M32(esp,56)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,48)=eax;
edx=(eax+16);
eax=M32(esp,40);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,32)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L1129902:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1129902;}
L112991a:;
eax=M32(esp,108);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,104);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,100);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,96);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,24)=ecx;
edi=edi|eax;
edx=M32(esp,24);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112996c)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,64)=eax;
ecx=esi;
M32(esp,36)=edx;
eax=edi;
edx=M32(esp,24);
SG(eax);CP(0x1129981)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,64);
ecx=M32(esp,36);
esi=esi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,36)=ecx;
if(!(0||((i32)fr==0))){goto L1129997;}
L1129993:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11299f7;}
L1129997:;
edi=M32(esp,72);

L11299a0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11299f3;}
L11299a4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x11299ab)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,40);
esp=esp+0x8u;
ecx=M32(esp,56);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11299f3;}
L11299c2:;
eax=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,36);
M32(esp+eax*4,128)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,16)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=esi&ecx;
ecx=M32(esp,36);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,36)=ecx;
if(!(0||((i32)fr==0))){goto L11299a0;}
L11299ed:;
if(0){goto L11299f3;}
L11299ef:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11299a0;}
L11299f3:;
M32(esp,72)=edi;
L11299f7:;
eax=M32(esp,48);
esi=M32(ebp,8);
ecx=M32(esp,40);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,56);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1129aaa;}
L1129a2a:;
ecx=M32(ebp,12);
esi=0x3u;
edx=M32(esp,16);
eax=0;

L1129a40:;
eax=M32(esp+eax*4,128);
edi=M32(ebp,16);
M32(esp,24)=eax;
eax=eax+M32(esp,20);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1129a99;}
L1129a5a:;
edx=M32(esp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(esp,24);
edx=(edx+edi);
CP(0x1129a6b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,16);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129a92;}
L1129a75:;
ecx=M32(esp,44);
esi=eax;
ecx=ecx-M32(esp,24);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1129a95;}
L1129a90:;
goto L1129aa6;
L1129a92:;
ecx=M32(ebp,12);
L1129a95:;
edx=M32(esp,16);
L1129a99:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129a40;}
L1129aa6:;
M32(esp,52)=esi;
L1129aaa:;
edx=M32(esp,60);
M32(esp,16)=0x0u;
M32(esp,24)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,80)=eax;
eax=M32(edx,0);
M32(esp,64)=ecx;
ecx=ecx-eax;
{u32 t=(esp+84),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
M32(esp,28)=eax;
eax=M32(esp,88);
esi=M8(eax,0);
edx=(eax+16);
eax=M32(esp,68);
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,88)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L1129b10:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1129b10;}
L1129b28:;
eax=M32(esp,108);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,104);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,100);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,96);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,60)=ecx;
edi=edi|eax;
edx=M32(esp,60);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x1129b7a)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,68)=eax;
ecx=esi;
M32(esp,20)=edx;
eax=edi;
edx=M32(esp,60);
SG(eax);CP(0x1129b8f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,68);
ecx=M32(esp,20);
esi=esi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L1129ba9;}
L1129ba1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1129cda;}
L1129ba9:;
edi=M32(esp,72);

L1129bb0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1129c03;}
L1129bb4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1129bbb)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,96);
esp=esp+0x8u;
ecx=M32(esp,92);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129c03;}
L1129bd2:;
eax=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,20);
M32(esp+eax*4,128)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,16)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=esi&ecx;
ecx=M32(esp,20);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L1129bb0;}
L1129bfd:;
if(0){goto L1129c03;}
L1129bff:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1129bb0;}
L1129c03:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129cda;}
L1129c0e:;
edx=M32(esp,16);
eax=0;


L1129c20:;
eax=M32(esp+eax*4,128);
esi=M32(esp,64);
ecx=M32(ebp,12);
esi=esi+eax;
M32(esp,68)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1129cd4;}
L1129c3e:;
edi=(ecx+4);
esi=esi+0x4u;
ecx=M32(ebp,16);
eax=edi;
eax=eax-esi;
M32(esp,92)=edi;
eax=eax+M32(esp,28);
edx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1129c62)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1129c89;}
L1129c73:;
ecx=M32(esp,92);
edx=M32(esp,124);
esp-=4;M32(esp,0)=esi;
ecx=(edi+ecx);
CP(0x1129c84)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1129c89:;
ecx=M32(esp,52);
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129cb7;}
L1129c94:;
eax=M32(esp,44);
ecx=edi;
eax=eax-M32(esp,68);
eax=eax-M32(esp,84);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,52)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1129ccc;}
L1129cb7:;
edx=M32(esp,16);
L1129cbb:;
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129c20;}
L1129ccc:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1129cd4:;
ecx=M32(esp,52);
goto L1129cbb;
L1129cda:;
eax=M32(esp,52);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1129cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1129cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
eax=M32(esi,76);
ecx=M32(esi,4);
edi=edi-ecx;
M32(esp,24)=eax;
eax=M32(esi,40);
M32(esp,20)=eax;
eax=(esi+44);
M32(esp,16)=eax;
eax=M32(esi,36);
M32(esp,56)=eax;
eax=M32(esi,12);
M32(esp,80)=eax;
eax=eax+ecx;
M32(esp,48)=ecx;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
M32(esp,96)=eax;
eax=edi;
eax=eax-ecx;
M32(esp,32)=edi;
edi=edi-edx;
M32(esp,36)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
esp-=4;M32(esp,0)=0xbf9b0000u;
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
ecx=0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=edi;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esi,164);
esi=0x38u;
M32(esp,56)=eax;
eax=M32(ebp,12);
M32(esp,32)=ecx;
edi=M32(ecx,40);
esi=esi-M32(ecx,36);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1129daf)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x1129db6)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffff0u;
M32(esp,88)=eax;
edx=M32(esi,76);
eax=(edi+ecx*2);
edi=M32(esp,28);
M32(esp,80)=eax;
eax=(edx+ecx*4);
M32(esp,84)=eax;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129f16;}
L1129df3:;
eax=(esi+96);
M32(esp,40)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1129e96;}
L1129e02:;
edi=M32(esp,44);
eax=0x38u;
eax=eax-M32(esp,52);
M32(esp,64)=eax;


L1129e20:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1129e37)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,64);
SG(eax);CP(0x1129e40)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,36)=edx;
edx=M32(esp,12);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,36);
eax=M32(esp,16);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,56)=edx;
eax=M8(ecx,0);
edx=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,56);
ecx=M32(esp,20);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129e20;}
L1129e92:;
edi=M32(esp,28);
L1129e96:;
eax=M32(ebp,8);
esi=(edi-0x20u);
edi=M32(ebp,12);
edx=M32(esp,44);
eax=M32(eax,36);
M32(esp,40)=eax;
ecx=(edi+1);
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1129eb8;}
L1129eb4:;
ecx=0;
goto L1129ebd;
L1129eb8:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1129ebd:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,56)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1129f19;}
L1129ed1:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,40);
M32(esp,40)=eax;
L1129ee0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1129ef6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x1129eff)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,44);
{u32 a=edi,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129ee0;}
L1129f16:;
edi=M32(ebp,12);
L1129f19:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,68)=ecx;
ecx=M32(eax,40);
M32(esp,56)=ecx;
ecx=M32(eax,36);
M32(esp,60)=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1129fc8;}
L1129f3e:;
eax=0x38u;
eax=eax-ecx;
M32(esp,40)=eax;

L1129f50:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1129f67)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x1129f70)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,56);
M32(esp,64)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,36)=edx;
eax=M8(ecx,0);
edx=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,36);
ecx=M32(esp,68);
edx=M32(esp,60);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1129f50;}
L1129fc2:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1129fc8:;
esi=M32(esp,28);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1129fe4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,52);
SG(eax);CP(0x1129ff2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,36)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,20);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,52)=esi;
ecx=(ecx+eax*4);
M32(esp,20)=ecx;
ecx=M32(esp,16);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,68)=ecx;
M32(esp,60)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,16)=edx;
edi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112a08a;}
L112a086:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112a0e2;}
L112a08a:;
esi=M32(esp,48);

L112a090:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112a0de;}
L112a094:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x112a09b)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,20);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a0de;}
L112a0b2:;
eax=M32(esp,12);
{u32 a=esi;u32 r=a-1;esi=r;}
edx=M32(esp,16);
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
edi=edi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,16)=edx;
if(!(0||((i32)fr==0))){goto L112a090;}
L112a0d8:;
if(0){goto L112a0de;}
L112a0da:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112a090;}
L112a0de:;
M32(esp,48)=esi;
L112a0e2:;
eax=M32(esp,68);
esi=M32(ebp,8);
ecx=M32(esp,52);
edi=M32(ebp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,20);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112a189;}
L112a114:;
ecx=M32(ebp,12);
esi=0x3u;
eax=0;

L112a120:;
eax=M32(esp+eax*4,96);
edx=M32(esp,12);
M32(esp,16)=eax;
eax=eax+M32(esp,44);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a17c;}
L112a138:;
edx=M32(esp,16);
esi=M32(esp,44);
esp-=4;M32(esp,0)=edi;
edx=(edx+esi);
CP(0x112a149)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,36);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a175;}
L112a154:;
ecx=M32(esp,28);
esi=eax;
ecx=ecx-M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,32)=esi;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a178;}
L112a173:;
goto L112a189;
L112a175:;
ecx=M32(ebp,12);
L112a178:;
edx=M32(esp,12);
L112a17c:;
eax=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a120;}
L112a189:;
edx=M32(esp,24);
M32(esp,12)=0x0u;
M32(esp,20)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,72)=eax;
eax=M32(edx,0);
M32(esp,60)=ecx;
ecx=ecx-eax;
{u32 t=(esp+76),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,80);
M32(esp,16)=eax;
eax=M32(esp,88);
eax=(u32)(i32)(i8)(u8)eax;
esi=M8(ecx,0);
esi=esi&0xfu;
M32(esp,80)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,24)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112a215;}
L112a20d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112a343;}
L112a215:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a269;}
L112a21c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x112a223)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,88);
esp=esp+0x8u;
ecx=M32(esp,84);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a269;}
L112a23a:;
eax=M32(esp,12);
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(esp,24);
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,24)=edx;
if(!(0||((i32)fr==0))){goto L112a215;}
L112a263:;
if(0){goto L112a269;}
L112a265:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112a215;}
L112a269:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a343;}
L112a274:;
edx=M32(esp,12);
eax=0;

L112a280:;
eax=M32(esp+eax*4,96);
esi=M32(esp,60);
ecx=M32(ebp,12);
esi=esi+eax;
M32(esp,84)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a31d;}
L112a29b:;
eax=(ecx+4);
esi=esi+0x4u;
M32(esp,24)=eax;
ecx=edi;
eax=eax-esi;
edx=esi;
eax=eax+M32(esp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
CP(0x112a2be)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a2e4;}
L112a2cc:;
ecx=M32(esp,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,96);
ecx=(edi+ecx);
CP(0x112a2df)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L112a2e4:;
ecx=M32(esp,32);
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a323;}
L112a2ef:;
eax=M32(esp,28);
ecx=edi;
eax=eax-M32(esp,84);
eax=eax-M32(esp,76);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,32)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
edi=M32(ebp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a326;}
L112a315:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112a31d:;
ecx=M32(esp,32);
goto L112a32a;
L112a323:;
edi=M32(ebp,16);
L112a326:;
edx=M32(esp,12);
L112a32a:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a280;}
L112a33b:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112a343:;
eax=M32(esp,32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112a350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112a350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(esp,52)=0x3u;
eax=M32(edi,76);
ecx=M32(edi,4);
esi=esi-ecx;
M32(esp,40)=eax;
eax=M32(edi,40);
M32(esp,28)=eax;
eax=(edi+44);
M32(esp,20)=eax;
eax=M32(edi,36);
M32(esp,60)=eax;
eax=M32(edi,12);
M32(esp,84)=eax;
eax=eax+ecx;
M32(esp,32)=ecx;
ecx=M32(edi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
M32(esp,100)=eax;
eax=esi;
eax=eax-ecx;
M32(esp,48)=esi;
esi=esi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,180);
if((fa<=fb)){esi=ecx;}
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=ecx;}
ecx=0x5u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=esi;
esi=0x38u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edi,164);
M32(esp,56)=eax;
eax=M32(ebp,12);
M32(esp,44)=ecx;
edi=M32(ecx,40);
esi=esi-M32(ecx,36);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x112a40f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112a416)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,36);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1fffffe0u;
M32(esp,88)=eax;
edx=(edi+ecx*2);
edi=M32(esp,40);
M32(esp,84)=edx;
edx=M32(esi,76);
eax=(edx+ecx*4);
M32(esp,80)=eax;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a577;}
L112a453:;
eax=(esi+96);
M32(esp,56)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112a4f7;}
L112a462:;
eax=0x38u;
eax=eax-M32(esp,52);
M32(esp,16)=eax;
eax=M32(esp,24);
edi=M32(esp,16);
eax=eax+0x8u;
M32(esp,28)=eax;

L112a480:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x112a496)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112a49d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,20);
edi=M32(esp,16);
M32(esp,64)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,68)=edx;
eax=M8(ecx,0);
edx=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,68);
ecx=M32(esp,32);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,28);
{u32 a=esi,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a480;}
L112a4f3:;
edi=M32(esp,40);
L112a4f7:;
eax=M32(ebp,8);
esi=(edi-0x20u);
edi=M32(ebp,12);
edx=M32(esp,24);
eax=M32(eax,36);
M32(esp,28)=eax;
ecx=(edi+1);
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a519;}
L112a515:;
ecx=0;
goto L112a51e;
L112a519:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112a51e:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,56)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112a57a;}
L112a532:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,28);
M32(esp,28)=eax;
L112a541:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112a557)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
SG(eax);CP(0x112a560)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,24);
{u32 a=edi,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a541;}
L112a577:;
edi=M32(ebp,12);
L112a57a:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,16)=ecx;
ecx=M32(eax,40);
M32(esp,56)=ecx;
ecx=M32(eax,36);
M32(esp,60)=edx;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112a628;}
L112a59f:;
eax=0x38u;
eax=eax-ecx;
M32(esp,28)=eax;

L112a5b0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112a5c7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
SG(eax);CP(0x112a5d0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,56);
M32(esp,68)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,64)=edx;
eax=M8(ecx,0);
edx=M32(esp,68);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,64);
ecx=M32(esp,16);
edx=M32(esp,60);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a5b0;}
L112a622:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L112a628:;
esi=M32(esp,40);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112a644)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,52);
SG(eax);CP(0x112a652)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,52)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,32);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,32)=ecx;
ecx=M32(esp,20);
edi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,28)=eax;
edx=(eax+16);
eax=esi;
edi=edi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,60)=edi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L112a6c3:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112a6c3;}
L112a6db:;
eax=M32(esp,100);
ecx=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
M32(esp,20)=edx;
if(((i32)fr==0)){goto L112a755;}
L112a6ff:;
edi=M32(esp,48);
L112a703:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112a751;}
L112a707:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x112a70e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,32);
eax=eax&0x1fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a751;}
L112a725:;
eax=M32(esp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,20);
M32(esp+eax*4,112)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=edx;
if(!(0||((i32)fr==0))){goto L112a703;}
L112a74b:;
if(0){goto L112a751;}
L112a74d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112a703;}
L112a751:;
M32(esp,48)=edi;
L112a755:;
eax=M32(esp,28);
esi=M32(ebp,8);
ecx=M32(esp,16);
edi=M32(ebp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,32);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112a7fa;}
L112a787:;
ecx=M32(ebp,12);
esi=0x3u;
eax=0;
L112a791:;
eax=M32(esp+eax*4,112);
edx=M32(esp,12);
M32(esp,20)=eax;
eax=eax+M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a7ed;}
L112a7a9:;
edx=M32(esp,20);
esi=M32(esp,24);
esp-=4;M32(esp,0)=edi;
edx=(edx+esi);
CP(0x112a7ba)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a7e6;}
L112a7c5:;
ecx=M32(esp,40);
esi=eax;
ecx=ecx-M32(esp,20);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,44)=esi;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a7e9;}
L112a7e4:;
goto L112a7fa;
L112a7e6:;
ecx=M32(ebp,12);
L112a7e9:;
edx=M32(esp,12);
L112a7ed:;
eax=M32(esp,52);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a791;}
L112a7fa:;
edx=M32(esp,36);
M32(esp,24)=0x0u;
M32(esp,16)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,72)=eax;
eax=M32(edx,0);
M32(esp,60)=ecx;
ecx=ecx-eax;
{u32 t=(esp+76),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,32)=eax;
eax=M32(esp,84);
esi=M8(eax,0);
edx=(eax+16);
eax=M32(esp,88);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,36)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L112a860:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112a860;}
L112a878:;
eax=M32(esp,100);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,36);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
M32(esp,20)=edx;
if(((i32)fr==0)){goto L112a9c4;}
L112a8a2:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a8f6;}
L112a8a9:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x112a8b0)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,44);
esp=esp+0x8u;
ecx=M32(esp,80);
eax=eax&0x1fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a8f6;}
L112a8c7:;
eax=M32(esp,24);
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(esp,20);
M32(esp+eax*4,112)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,24)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=edx;
if(!(0||((i32)fr==0))){goto L112a8a2;}
L112a8f0:;
if(0){goto L112a8f6;}
L112a8f2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112a8a2;}
L112a8f6:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a9c4;}
L112a901:;
edx=0;
L112a903:;
eax=M32(esp+edx*4,112);
esi=M32(esp,60);
ecx=M32(ebp,12);
esi=esi+eax;
M32(esp,80)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a9a0;}
L112a91e:;
eax=(ecx+4);
esi=esi+0x4u;
M32(esp,36)=eax;
ecx=edi;
eax=eax-esi;
edx=esi;
eax=eax+M32(esp,32);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,40);
CP(0x112a941)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a967;}
L112a94f:;
ecx=M32(esp,36);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,96);
ecx=(edi+ecx);
CP(0x112a962)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L112a967:;
ecx=M32(esp,44);
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112a9a6;}
L112a972:;
eax=M32(esp,40);
ecx=edi;
eax=eax-M32(esp,80);
eax=eax-M32(esp,76);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,44)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
edi=M32(ebp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112a9a9;}
L112a998:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112a9a0:;
ecx=M32(esp,44);
goto L112a9ad;
L112a9a6:;
edi=M32(ebp,16);
L112a9a9:;
edx=M32(esp,16);
L112a9ad:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,16)=edx;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112a903;}
L112a9bc:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112a9c4:;
eax=M32(esp,44);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112a9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112a9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x178u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(esp,60)=0x3u;
eax=M32(edi,76);
ecx=M32(edi,4);
esi=esi-ecx;
M32(esp,64)=eax;
eax=M32(edi,40);
M32(esp,32)=eax;
eax=(edi+44);
M32(esp,24)=eax;
eax=M32(edi,36);
M32(esp,44)=eax;
eax=M32(edi,12);
M32(esp,92)=eax;
eax=eax+ecx;
M32(esp,28)=ecx;
ecx=M32(edi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
M32(esp,132)=eax;
eax=esi;
eax=eax-ecx;
M32(esp,52)=esi;
esi=esi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,180);
if((fa<=fb)){esi=ecx;}
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=ecx;}
ecx=0x6u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,88)=esi;
esi=0x38u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edi,164);
M32(esp,80)=eax;
eax=M32(ebp,12);
M32(esp,68)=ecx;
edi=M32(ecx,40);
esi=esi-M32(ecx,36);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x112aa92)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112aa99)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3fffffc0u;
M32(esp,68)=eax;
edx=(edi+ecx*2);
edi=M32(esp,44);
M32(esp,88)=edx;
edx=M32(esi,76);
eax=(edx+ecx*4);
M32(esp,92)=eax;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112abf8;}
L112aad6:;
eax=(esi+96);
M32(esp,48)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ab78;}
L112aae5:;
eax=0x38u;
eax=eax-M32(esp,36);
M32(esp,40)=eax;
eax=M32(esp,20);
edi=M32(esp,40);
eax=eax+0x8u;
M32(esp,32)=eax;
L112ab01:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x112ab17)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112ab1e)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=esi;
edi=M32(esp,16);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,40);
M32(esp,28)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,76)=edx;
eax=M8(ecx,0);
edx=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,76);
ecx=M32(esp,56);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,32);
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112ab01;}
L112ab74:;
edi=M32(esp,44);
L112ab78:;
eax=M32(ebp,8);
esi=(edi-0x20u);
edi=M32(ebp,12);
edx=M32(esp,20);
eax=M32(eax,36);
M32(esp,32)=eax;
ecx=(edi+1);
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112ab9a;}
L112ab96:;
ecx=0;
goto L112ab9f;
L112ab9a:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112ab9f:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,48)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112abfb;}
L112abb3:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,32);
M32(esp,32)=eax;
L112abc2:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112abd8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
SG(eax);CP(0x112abe1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,20);
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112abc2;}
L112abf8:;
edi=M32(ebp,12);
L112abfb:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,40)=ecx;
ecx=M32(eax,40);
M32(esp,48)=ecx;
ecx=M32(eax,36);
M32(esp,64)=edx;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112aca8;}
L112ac20:;
eax=0x38u;
eax=eax-ecx;
M32(esp,32)=eax;

L112ac30:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112ac47)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
SG(eax);CP(0x112ac50)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=esi;
edi=M32(esp,16);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,48);
M32(esp,76)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,28)=edx;
eax=M8(ecx,0);
edx=M32(esp,76);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,28);
ecx=M32(esp,40);
edx=M32(esp,64);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112ac30;}
L112aca2:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L112aca8:;
esi=M32(esp,44);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112acc4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x112acd2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,16)=0x0u;
M32(esp,28)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,40)=esi;
ecx=(ecx+eax*4);
M32(esp,56)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,48)=eax;
edx=(eax+16);
eax=M32(esp,40);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,32)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L112ad42:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112ad42;}
L112ad5a:;
eax=M32(esp,108);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,104);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,100);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,96);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,24)=ecx;
edi=edi|eax;
edx=M32(esp,24);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112adac)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,64)=eax;
ecx=esi;
M32(esp,36)=edx;
eax=edi;
edx=M32(esp,24);
SG(eax);CP(0x112adc1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,64);
ecx=M32(esp,36);
esi=esi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,36)=ecx;
if(!(0||((i32)fr==0))){goto L112add7;}
L112add3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ae37;}
L112add7:;
edi=M32(esp,72);

L112ade0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ae33;}
L112ade4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x112adeb)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,40);
esp=esp+0x8u;
ecx=M32(esp,56);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112ae33;}
L112ae02:;
eax=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,36);
M32(esp+eax*4,128)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,16)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=esi&ecx;
ecx=M32(esp,36);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,36)=ecx;
if(!(0||((i32)fr==0))){goto L112ade0;}
L112ae2d:;
if(0){goto L112ae33;}
L112ae2f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112ade0;}
L112ae33:;
M32(esp,72)=edi;
L112ae37:;
eax=M32(esp,48);
esi=M32(ebp,8);
ecx=M32(esp,40);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,56);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112aeea;}
L112ae6a:;
ecx=M32(ebp,12);
esi=0x3u;
edx=M32(esp,16);
eax=0;

L112ae80:;
eax=M32(esp+eax*4,128);
edi=M32(ebp,16);
M32(esp,24)=eax;
eax=eax+M32(esp,20);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112aed9;}
L112ae9a:;
edx=M32(esp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(esp,24);
edx=(edx+edi);
CP(0x112aeab)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,16);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112aed2;}
L112aeb5:;
ecx=M32(esp,44);
esi=eax;
ecx=ecx-M32(esp,24);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112aed5;}
L112aed0:;
goto L112aee6;
L112aed2:;
ecx=M32(ebp,12);
L112aed5:;
edx=M32(esp,16);
L112aed9:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112ae80;}
L112aee6:;
M32(esp,52)=esi;
L112aeea:;
edx=M32(esp,60);
M32(esp,16)=0x0u;
M32(esp,24)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,80)=eax;
eax=M32(edx,0);
M32(esp,64)=ecx;
ecx=ecx-eax;
{u32 t=(esp+84),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
M32(esp,28)=eax;
eax=M32(esp,88);
esi=M8(eax,0);
edx=(eax+16);
eax=M32(esp,68);
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,88)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L112af50:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112af50;}
L112af68:;
eax=M32(esp,108);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,104);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,100);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,96);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,60)=ecx;
edi=edi|eax;
edx=M32(esp,60);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112afba)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,68)=eax;
ecx=esi;
M32(esp,20)=edx;
eax=edi;
edx=M32(esp,60);
SG(eax);CP(0x112afcf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,68);
ecx=M32(esp,20);
esi=esi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L112afe9;}
L112afe1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112b11a;}
L112afe9:;
edi=M32(esp,72);

L112aff0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112b043;}
L112aff4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x112affb)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,96);
esp=esp+0x8u;
ecx=M32(esp,92);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b043;}
L112b012:;
eax=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,20);
M32(esp+eax*4,128)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,16)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=esi&ecx;
ecx=M32(esp,20);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,20)=ecx;
if(!(0||((i32)fr==0))){goto L112aff0;}
L112b03d:;
if(0){goto L112b043;}
L112b03f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112aff0;}
L112b043:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b11a;}
L112b04e:;
edx=M32(esp,16);
eax=0;


L112b060:;
eax=M32(esp+eax*4,128);
esi=M32(esp,64);
ecx=M32(ebp,12);
esi=esi+eax;
M32(esp,68)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b114;}
L112b07e:;
edi=(ecx+4);
esi=esi+0x4u;
ecx=M32(ebp,16);
eax=edi;
eax=eax-esi;
M32(esp,92)=edi;
eax=eax+M32(esp,28);
edx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x112b0a2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b0c9;}
L112b0b3:;
ecx=M32(esp,92);
edx=M32(esp,124);
esp-=4;M32(esp,0)=esi;
ecx=(edi+ecx);
CP(0x112b0c4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L112b0c9:;
ecx=M32(esp,52);
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b0f7;}
L112b0d4:;
eax=M32(esp,44);
ecx=edi;
eax=eax-M32(esp,68);
eax=eax-M32(esp,84);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,52)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112b10c;}
L112b0f7:;
edx=M32(esp,16);
L112b0fb:;
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b060;}
L112b10c:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112b114:;
ecx=M32(esp,52);
goto L112b0fb;
L112b11a:;
eax=M32(esp,52);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112b130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112b130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x158u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edi;
ecx=M32(eax,76);
edx=M32(eax,12);
M32(esp,68)=ecx;
ecx=M32(eax,40);
M32(esp,20)=ecx;
ecx=(eax+44);
M32(esp,12)=ecx;
ecx=M32(eax,36);
M32(esp,64)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
M32(esp,80)=edx;
edx=edx+ecx;
M32(esp,44)=ecx;
ecx=M32(eax,168);
M32(esp,92)=edx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
eax=eax-ecx;
M32(esp,24)=esi;
{u32 t=(esp+24),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,24);
if((fa<=fb)){eax=ecx;}
M32(esp,36)=esi;
M32(esp,48)=0x3u;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x4u;
M32(esp,24)=eax;
eax=M32(edx,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x22u;
M32(esp,28)=eax;
eax=M32(edx,164);
M32(esp,84)=eax;
ecx=ecx-M32(eax,176);
eax=M32(edi,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(edx,180);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,88)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b211;}
L112b201:;
ecx=ecx+0xfffffffcu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,72)=eax;
goto L112b219;
L112b211:;
M32(esp,72)=0x0u;
L112b219:;
eax=M32(edx,28);
ecx=esi;
ecx=ecx-eax;
M32(esp,16)=eax;
M32(esp,52)=0x18u;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b34d;}
L112b238:;
ecx=(eax+96);
M32(esp,56)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112b2c5;}
L112b247:;
ecx=M32(esp,44);
edi=0x18u;
edi=edi-M32(esp,64);
ecx=ecx+0x8u;
M32(esp,32)=ecx;

L112b260:;
edx=M32(eax+ecx,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,40)=eax;
eax=M32(esp,20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,68);
eax=M32(esp,16);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,32);
M32(esp,16)=eax;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b260;}
L112b2be:;
edi=M32(ebp,12);
esi=M32(esp,36);
L112b2c5:;
ecx=M32(ebp,8);
eax=(esi-0x20u);
edx=(edi+1);
M32(esp,16)=eax;
esi=eax;
ecx=M32(ecx,36);
M32(esp,56)=ecx;
ecx=M32(esp,44);
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,44);
if((fa<=fb)){goto L112b2ed;}
L112b2e9:;
edx=0;
goto L112b2f2;
L112b2ed:;
edx=edx-ecx;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L112b2f2:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=0x8u;
if((fa>fb)){edx=M32(esp,32);}
edx=edx+eax;
M32(esp,32)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112b346;}
L112b30c:;
eax=M32(esp,52);
edi=edx;
eax=eax-M32(esp,56);
M32(esp,56)=eax;
eax=M32(ebp,8);

L112b320:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,56);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+ecx*4,44)=edx;
ecx=M32(esp,44);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b320;}
L112b33f:;
eax=M32(esp,16);
edi=M32(ebp,12);
L112b346:;
edx=M32(ebp,8);
esi=M32(esp,36);
L112b34d:;
ecx=M32(edx,76);
M32(esp,60)=ecx;
ecx=M32(edx,40);
M32(esp,76)=ecx;
ecx=M32(edx,36);
M32(esp,32)=ecx;
ecx=M32(edx,4);
M32(esp,56)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112b3f9;}
L112b371:;
ecx=M32(esp,52);
ecx=ecx-M32(esp,32);
edi=M32(esp,36);
M32(esp,32)=ecx;


L112b390:;
edx=M32(esp,56);
esi=M32(esp,12);
edx=M32(eax+edx,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,40)=eax;
eax=M32(esp,76);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,60);
eax=M32(esp,16);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,32);
M32(esp,16)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b390;}
L112b3ef:;
edi=M32(ebp,12);
esi=M32(esp,36);
edx=M32(ebp,8);
L112b3f9:;
ecx=M32(esp,52);
eax=esi;
ecx=ecx-M32(esp,64);
eax=eax&0x7u;
M32(edx,28)=esi;
edx=M32(edi,8)*0x9e3779b1u;
M32(esp,16)=0x0u;
M32(esp,40)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
edx=esi;
ecx=M32(esp,68);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,64)=esi;
ecx=(ecx+eax*4);
M32(esp,68)=ecx;
ecx=M32(esp,20);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,76)=ecx;
M32(esp,60)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,20)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112b4a5;}
L112b4a1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112b4fa;}
L112b4a5:;
edi=0;
L112b4a7:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b4f3;}
L112b4ae:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x112b4b5)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,68);
eax=eax&0xfu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b4f3;}
L112b4cc:;
{u32 t=(esp+28);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=esi;
edx=M32(esp,20);
M32(esp+edi*4,96)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=edx;
if(!(0||((i32)fr==0))){goto L112b4a7;}
L112b4ed:;
if(0){goto L112b4f3;}
L112b4ef:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112b4a7;}
L112b4f3:;
M32(esp,16)=edi;
edi=M32(ebp,12);
L112b4fa:;
eax=M32(esp,76);
esi=M32(ebp,8);
ecx=M32(esp,64);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,68);
M32(eax+edx*4,0)=ecx;
edx=M32(ebp,16);
if((fa<=fb)){goto L112b5a6;}
L112b52c:;
ecx=M32(esp,16);
esi=0x3u;
eax=0;

L112b540:;
eax=M32(esp+eax*4,96);
edi=M32(ebp,12);
M32(esp,20)=eax;
eax=eax+M32(esp,44);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b595;}
L112b557:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,24);
edx=(edx+ecx);
ecx=edi;
CP(0x112b56a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b58e;}
L112b571:;
ecx=M32(esp,36);
esi=eax;
edx=M32(ebp,20);
eax=eax+edi;
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b591;}
L112b58c:;
goto L112b5a2;
L112b58e:;
edx=M32(ebp,16);
L112b591:;
ecx=M32(esp,16);
L112b595:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b540;}
L112b5a2:;
M32(esp,48)=esi;
L112b5a6:;
ecx=M32(esp,84);
esi=M32(esp,72);
esi=esi+M32(esp,28);
M32(esp,28)=esi;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,72)=eax;
eax=eax-ecx;
eax=eax+M32(esp,80);
M32(esp,20)=eax;
eax=0x3u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=ecx;
if((ca<cb)){eax=esi;}
ecx=0;
M32(esp,76)=eax;
M32(esp,52)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112b6c6;}
L112b5e9:;
eax=M32(esp,88);
ecx=(eax*4);
M32(esp,12)=ecx;

L112b600:;
eax=M32(esp,84);
esi=M32(esp,72);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
esi=esi+eax;
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112b797;}
L112b61c:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b6a6;}
L112b626:;
esi=esi+0x4u;
eax=(edi+4);
eax=eax-esi;
ecx=edx;
eax=eax+M32(esp,24);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x112b644)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,80)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b66c;}
L112b654:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,96);
ecx=(eax+4);
ecx=ecx+edi;
CP(0x112b665)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,80);
L112b66c:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b69f;}
L112b675:;
eax=M32(esp,36);
eax=eax-M32(esp,60);
eax=eax-M32(esp,20);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,48)=ecx;
M32(edx,0)=eax;
eax=(ecx+edi);
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b6a2;}
L112b697:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112b69f:;
edx=M32(ebp,16);
L112b6a2:;
ecx=M32(esp,12);
L112b6a6:;
eax=M32(esp,52);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=ecx;
M32(esp,52)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b600;}
L112b6c0:;
esi=M32(esp,28);
ecx=eax;
L112b6c6:;
eax=M32(esp,84);
esi=esi-ecx;
edi=M32(esp,88);
eax=M32(eax,76);
eax=M32(eax+edi*4,12);
M32(esp,12)=eax;
{u32 t=(esp+12);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
M32(esp,28)=esi;
esi=0;
{u32 a=M32(esp,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b797;}
L112b6f8:;
eax=M32(esp,12);
ecx=(eax*4);
M32(esp,12)=ecx;

L112b710:;
eax=M32(esp,84);
edi=M32(ebp,12);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
M32(esp,60)=eax;
eax=eax+M32(esp,72);
M32(esp,80)=eax;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b785;}
L112b72f:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,92);
edx=edx+0x4u;
CP(0x112b747)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b77e;}
L112b753:;
ecx=M32(esp,36);
ecx=ecx-M32(esp,60);
edx=M32(ebp,20);
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(esp,48)=eax;
eax=eax+edi;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112b781;}
L112b774:;
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112b77e:;
edx=M32(ebp,16);
L112b781:;
ecx=M32(esp,12);
L112b785:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
M32(esp,12)=ecx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b710;}
L112b797:;
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112b7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112b7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edi;
ecx=M32(eax,76);
edx=M32(eax,12);
M32(esp,52)=ecx;
ecx=M32(eax,40);
M32(esp,24)=ecx;
ecx=(eax+44);
M32(esp,20)=ecx;
ecx=M32(eax,36);
M32(esp,48)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
M32(esp,72)=edx;
edx=edx+ecx;
M32(esp,28)=ecx;
ecx=M32(eax,168);
M32(esp,88)=edx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
eax=eax-ecx;
M32(esp,32)=esi;
esi=esi-edx;
M32(esp,36)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=0x1u;
if((fa<=fb)){esi=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=ecx;}
ecx=0x5u;
M32(esp,84)=esi;
esi=M32(edx,180);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=esi;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x22u;
M32(esp,40)=eax;
eax=M32(edx,164);
M32(esp,76)=eax;
ecx=ecx-M32(eax,176);
eax=M32(edi,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b881;}
L112b871:;
ecx=(esi-0x5u);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
goto L112b889;
L112b881:;
M32(esp,56)=0x0u;
L112b889:;
eax=M32(esp,32);
esi=M32(edx,28);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b99b;}
L112b89d:;
eax=(esi+96);
M32(esp,64)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112b927;}
L112b8ac:;
eax=M32(esp,28);
edi=0x18u;
edi=edi-M32(esp,48);
eax=eax+0x8u;
M32(esp,44)=eax;
L112b8c0:;
edx=M32(esi+eax,0)*0x9e3779b1u;
ecx=edi;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,20);
ecx=M32(ecx+eax*4,0);
M32(esp,16)=ecx;
ecx=M32(esp,20);
M32(ecx+eax*4,0)=edx;
edx=M32(esp,16);
eax=M32(esp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,80)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,80);
ecx=M32(esp,52);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,44);
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b8c0;}
L112b921:;
edi=M32(ebp,12);
edx=M32(ebp,8);
L112b927:;
eax=M32(edx,36);
ecx=(edi+1);
esi=M32(esp,32);
M32(esp,44)=eax;
esi=esi+0xffffffe0u;
eax=M32(esp,28);
eax=eax+esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112b946;}
L112b942:;
ecx=0;
goto L112b94d;
L112b946:;
ecx=ecx-M32(esp,28);
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112b94d:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,64)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112b99b;}
L112b961:;
eax=0x18u;
edi=esi;
eax=eax-M32(esp,44);
M32(esp,44)=eax;
L112b970:;
ecx=M32(esp,28);
edx=M32(edi+ecx,0)*0x9e3779b1u;
ecx=eax;
eax=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp,8);
M32(ecx+eax*4,44)=edx;
eax=M32(esp,44);
{u32 a=edi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b970;}
L112b996:;
edi=M32(ebp,12);
edx=ecx;
L112b99b:;
eax=M32(edx,76);
ecx=M32(edx,36);
M32(esp,92)=eax;
eax=M32(edx,40);
M32(esp,64)=eax;
eax=M32(edx,4);
M32(esp,44)=eax;
eax=M32(esp,32);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ba3e;}
L112b9bf:;
eax=0x18u;
eax=eax-ecx;
M32(esp,68)=eax;

L112b9d0:;
ecx=M32(esp,44);
edi=M32(esp,20);
edx=M32(esi+ecx,8)*0x9e3779b1u;
ecx=eax;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,20);
ecx=M32(ecx+eax*4,0);
M32(edi+eax*4,0)=edx;
edx=ecx;
eax=M32(esp,64);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
M32(esp,80)=ecx;
ecx=(eax+edx*2);
M32(esp,16)=edx;
eax=M8(ecx,0);
edx=M32(esp,80);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,16);
ecx=M32(esp,92);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,68);
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112b9d0;}
L112ba34:;
edi=M32(ebp,12);
eax=M32(esp,32);
edx=M32(ebp,8);
L112ba3e:;
M32(edx,28)=eax;
ecx=0x18u;
ecx=ecx-M32(esp,48);
eax=eax&0x7u;
edx=M32(edi,8)*0x9e3779b1u;
M32(esp,48)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,20);
M32(esp,20)=0x0u;
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
eax=esi;
ecx=M32(esp,52);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,52)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,68)=eax;
edx=(eax+16);
eax=M32(esp,16);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,24)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L112bac4:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112bac4;}
L112badc:;
eax=M32(esp,100);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L112bb4f;}
L112bafc:;
edi=0;

L112bb00:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112bb4c;}
L112bb07:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112bb0e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,32);
esp=esp+0x8u;
ecx=M32(esp,52);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,84);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112bb4c;}
L112bb25:;
edx=M32(esp,20);
ecx=esi;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,112)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,20)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L112bb00;}
L112bb46:;
if(0){goto L112bb4c;}
L112bb48:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112bb00;}
L112bb4c:;
edi=M32(ebp,12);
L112bb4f:;
eax=M32(esp,68);
esi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,52);
esi=M32(ebp,16);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112bbf5;}
L112bb85:;
ecx=M32(esp,20);
edx=0x3u;
eax=0;
L112bb90:;
eax=M32(esp+eax*4,112);
edi=M32(ebp,12);
M32(esp,24)=eax;
eax=eax+M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112bbe8;}
L112bba7:;
ecx=M32(esp,28);
edx=M32(esp,24);
esp-=4;M32(esp,0)=esi;
edx=(edx+ecx);
ecx=edi;
CP(0x112bbba)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,40);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112bbe4;}
L112bbc5:;
ecx=M32(esp,32);
edx=eax;
esi=M32(ebp,20);
eax=eax+edi;
ecx=ecx-M32(esp,24);
ecx=ecx+0x2u;
M32(esp,36)=edx;
M32(esi,0)=ecx;
esi=M32(ebp,16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112bbf5;}
L112bbe4:;
ecx=M32(esp,20);
L112bbe8:;
eax=M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112bb90;}
L112bbf5:;
ecx=M32(esp,76);
edx=M32(esp,56);
edx=edx+M32(esp,40);
M32(esp,28)=edx;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,56)=eax;
eax=eax-ecx;
eax=eax+M32(esp,72);
M32(esp,24)=eax;
eax=0x3u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ecx;
if((ca<cb)){eax=edx;}
ecx=0;
M32(esp,68)=eax;
M32(esp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112bd0a;}
L112bc38:;
eax=M32(esp,60);
ecx=(eax*4);
M32(esp,16)=ecx;

L112bc50:;
eax=M32(esp,76);
edx=M32(esp,56);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112bdc4;}
L112bc6c:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112bcea;}
L112bc72:;
ecx=M32(ebp,16);
esi=(edx+4);
eax=(edi+4);
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x112bc91)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,72)=eax;
ecx=(eax+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112bcba;}
L112bca4:;
edx=M32(esp,88);
ecx=(eax+4);
esp-=4;M32(esp,0)=esi;
ecx=ecx+edi;
CP(0x112bcb3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,72);
L112bcba:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112bce6;}
L112bcc3:;
eax=M32(esp,32);
eax=eax-M32(esp,84);
eax=eax-M32(esp,24);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,36)=ecx;
M32(edx,0)=eax;
eax=(ecx+edi);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112bdce;}
L112bce6:;
ecx=M32(esp,16);
L112bcea:;
eax=M32(esp,40);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112bc50;}
L112bd04:;
edx=M32(esp,28);
ecx=eax;
L112bd0a:;
eax=M32(esp,76);
edx=edx-ecx;
esi=M32(esp,60);
M32(esp,60)=0x0u;
eax=M32(eax,76);
eax=M32(eax+esi*4,12);
esi=M32(ebp,16);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112bdc4;}
L112bd43:;
eax=M32(esp,16);
ecx=(eax*4);
M32(esp,16)=ecx;
L112bd52:;
eax=M32(esp,76);
edx=M32(esp,56);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,72)=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112bdae;}
L112bd6c:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(edi+4);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x112bd80)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112bdaa;}
L112bd8c:;
ecx=M32(esp,32);
ecx=ecx-M32(esp,72);
ecx=ecx-M32(esp,24);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,36)=eax;
eax=eax+edi;
M32(edx,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112bdc4;}
L112bdaa:;
ecx=M32(esp,16);
L112bdae:;
eax=M32(esp,60);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,60)=eax;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112bd52;}
L112bdc4:;
eax=M32(esp,36);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112bdce:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112bde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112bde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edi;
ecx=M32(eax,76);
edx=M32(eax,12);
M32(esp,68)=ecx;
ecx=M32(eax,40);
M32(esp,20)=ecx;
ecx=(eax+44);
M32(esp,12)=ecx;
ecx=M32(eax,36);
M32(esp,64)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
M32(esp,80)=edx;
edx=edx+ecx;
M32(esp,44)=ecx;
ecx=M32(eax,168);
M32(esp,92)=edx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
eax=eax-ecx;
M32(esp,28)=esi;
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,28);
if((fa<=fb)){eax=ecx;}
M32(esp,40)=esi;
M32(esp,48)=0x3u;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,28)=eax;
eax=M32(edx,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x22u;
M32(esp,32)=eax;
eax=M32(edx,164);
M32(esp,84)=eax;
ecx=ecx-M32(eax,176);
eax=M32(edi,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(edx,180);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,88)=eax;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112bec1;}
L112beb1:;
ecx=ecx+0xfffffffau;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,72)=eax;
goto L112bec9;
L112bec1:;
M32(esp,72)=0x0u;
L112bec9:;
eax=M32(edx,28);
ecx=esi;
ecx=ecx-eax;
M32(esp,16)=eax;
M32(esp,52)=0x18u;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112bffd;}
L112bee8:;
ecx=(eax+96);
M32(esp,36)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112bf75;}
L112bef7:;
ecx=M32(esp,44);
edi=0x18u;
edi=edi-M32(esp,64);
ecx=ecx+0x8u;
M32(esp,24)=ecx;

L112bf10:;
edx=M32(eax+ecx,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,60)=eax;
eax=M32(esp,20);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,60);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,68);
eax=M32(esp,16);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,24);
M32(esp,16)=eax;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112bf10;}
L112bf6e:;
edi=M32(ebp,12);
esi=M32(esp,40);
L112bf75:;
ecx=M32(ebp,8);
eax=(esi-0x20u);
edx=(edi+1);
M32(esp,16)=eax;
esi=eax;
ecx=M32(ecx,36);
M32(esp,36)=ecx;
ecx=M32(esp,44);
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,44);
if((fa<=fb)){goto L112bf9d;}
L112bf99:;
edx=0;
goto L112bfa2;
L112bf9d:;
edx=edx-ecx;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L112bfa2:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=0x8u;
if((fa>fb)){edx=M32(esp,24);}
edx=edx+eax;
M32(esp,24)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112bff6;}
L112bfbc:;
eax=M32(esp,52);
edi=edx;
eax=eax-M32(esp,36);
M32(esp,36)=eax;
eax=M32(ebp,8);

L112bfd0:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+ecx*4,44)=edx;
ecx=M32(esp,44);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112bfd0;}
L112bfef:;
eax=M32(esp,16);
edi=M32(ebp,12);
L112bff6:;
edx=M32(ebp,8);
esi=M32(esp,40);
L112bffd:;
ecx=M32(edx,76);
M32(esp,56)=ecx;
ecx=M32(edx,40);
M32(esp,76)=ecx;
ecx=M32(edx,36);
M32(esp,24)=ecx;
ecx=M32(edx,4);
M32(esp,36)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112c0a9;}
L112c021:;
ecx=M32(esp,52);
ecx=ecx-M32(esp,24);
edi=M32(esp,40);
M32(esp,24)=ecx;


L112c040:;
edx=M32(esp,36);
esi=M32(esp,12);
edx=M32(eax+edx,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,60)=eax;
eax=M32(esp,76);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,60);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,56);
eax=M32(esp,16);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,24);
M32(esp,16)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c040;}
L112c09f:;
edi=M32(ebp,12);
esi=M32(esp,40);
edx=M32(ebp,8);
L112c0a9:;
ecx=M32(esp,52);
eax=esi;
ecx=ecx-M32(esp,64);
eax=eax&0x7u;
M32(edx,28)=esi;
edx=M32(edi,8)*0x9e3779b1u;
M32(esp,16)=0x0u;
M32(esp,64)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
eax=esi;
ecx=M32(esp,68);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,12)=esi;
ecx=(ecx+eax*4);
M32(esp,68)=ecx;
ecx=M32(esp,20);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,36)=eax;
edx=(eax+16);
eax=M32(esp,12);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,24)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L112c130:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112c130;}
L112c148:;
eax=M32(esp,108);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,104);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,100);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,96);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,20)=ecx;
edi=edi|eax;
edx=M32(esp,20);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112c19a)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=eax;
ecx=esi;
M32(esp,76)=edx;
eax=edi;
edx=M32(esp,20);
SG(eax);CP(0x112c1af)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,56);
edi=M32(esp,76);
esi=esi|eax;
{u32 b=edx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L112c1c1;}
L112c1bd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112c20d;}
L112c1c1:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c20d;}
L112c1c8:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112c1cf)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,32);
esp=esp+0x8u;
ecx=M32(esp,68);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c20d;}
L112c1e6:;
eax=M32(esp,16);
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,112)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,16)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L112c1c1;}
L112c207:;
if(0){goto L112c20d;}
L112c209:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112c1c1;}
L112c20d:;
eax=M32(esp,36);
esi=M32(ebp,8);
ecx=M32(esp,12);
edi=M32(ebp,12);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,68);
M32(eax+edx*4,0)=ecx;
edx=M32(ebp,16);
if((fa<=fb)){goto L112c2b7;}
L112c242:;
esi=0x3u;
eax=0;

L112c250:;
eax=M32(esp+eax*4,112);
ecx=M32(esp,16);
M32(esp,20)=eax;
eax=eax+M32(esp,44);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c2a6;}
L112c268:;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,24);
edx=(edx+ecx);
ecx=edi;
CP(0x112c27b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c29f;}
L112c282:;
ecx=M32(esp,40);
esi=eax;
edx=M32(ebp,20);
eax=eax+edi;
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c2a2;}
L112c29d:;
goto L112c2b3;
L112c29f:;
edx=M32(ebp,16);
L112c2a2:;
ecx=M32(esp,16);
L112c2a6:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c250;}
L112c2b3:;
M32(esp,48)=esi;
L112c2b7:;
ecx=M32(esp,84);
esi=M32(esp,72);
esi=esi+M32(esp,32);
M32(esp,32)=esi;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,72)=eax;
eax=eax-ecx;
eax=eax+M32(esp,80);
M32(esp,20)=eax;
eax=0x3u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=ecx;
if((ca<cb)){eax=esi;}
ecx=0;
M32(esp,76)=eax;
M32(esp,52)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112c3d6;}
L112c2fa:;
eax=M32(esp,88);
ecx=(eax*4);
M32(esp,12)=ecx;

L112c310:;
eax=M32(esp,84);
esi=M32(esp,72);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
esi=esi+eax;
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112c4a7;}
L112c32c:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c3b6;}
L112c336:;
esi=esi+0x4u;
eax=(edi+4);
eax=eax-esi;
ecx=edx;
eax=eax+M32(esp,28);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x112c354)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,80)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c37c;}
L112c364:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,96);
ecx=(eax+4);
ecx=ecx+edi;
CP(0x112c375)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,80);
L112c37c:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c3af;}
L112c385:;
eax=M32(esp,40);
eax=eax-M32(esp,56);
eax=eax-M32(esp,20);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,48)=ecx;
M32(edx,0)=eax;
eax=(ecx+edi);
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c3b2;}
L112c3a7:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112c3af:;
edx=M32(ebp,16);
L112c3b2:;
ecx=M32(esp,12);
L112c3b6:;
eax=M32(esp,52);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=ecx;
M32(esp,52)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c310;}
L112c3d0:;
esi=M32(esp,32);
ecx=eax;
L112c3d6:;
eax=M32(esp,84);
esi=esi-ecx;
edi=M32(esp,88);
eax=M32(eax,76);
eax=M32(eax+edi*4,12);
M32(esp,12)=eax;
{u32 t=(esp+12);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
M32(esp,32)=esi;
esi=0;
{u32 a=M32(esp,32),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c4a7;}
L112c408:;
eax=M32(esp,12);
ecx=(eax*4);
M32(esp,12)=ecx;

L112c420:;
eax=M32(esp,84);
edi=M32(ebp,12);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
M32(esp,56)=eax;
eax=eax+M32(esp,72);
M32(esp,80)=eax;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c495;}
L112c43f:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,92);
edx=edx+0x4u;
CP(0x112c457)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c48e;}
L112c463:;
ecx=M32(esp,40);
ecx=ecx-M32(esp,56);
edx=M32(ebp,20);
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(esp,48)=eax;
eax=eax+edi;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c491;}
L112c484:;
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112c48e:;
edx=M32(ebp,16);
L112c491:;
ecx=M32(esp,12);
L112c495:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
M32(esp,12)=ecx;
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c420;}
L112c4a7:;
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112c4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112c4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x150u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edi;
ecx=M32(eax,76);
edx=M32(eax,12);
M32(esp,48)=ecx;
ecx=M32(eax,40);
M32(esp,20)=ecx;
ecx=(eax+44);
M32(esp,12)=ecx;
ecx=M32(eax,36);
M32(esp,44)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
M32(esp,64)=edx;
edx=edx+ecx;
M32(esp,84)=edx;
edx=0x1u;
M32(esp,8)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
eax=eax-ecx;
M32(esp,28)=esi;
esi=esi-edx;
M32(esp,32)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((fa<=fb)){esi=ecx;}
esp-=4;M32(esp,0)=0xbb000000u;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,180);
eax=M32(eax,164);
if((fa!=fb)){esi=ecx;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=0x4u;
M32(esp,48)=edx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=esi;
esi=0x42u;
M32(esp,84)=eax;
if((ca<cb)){ecx=edx;}
esi=esi-M32(eax,176);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,40)=edx;
CP(0x112c585)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112c58c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c5ac;}
L112c59c:;
ecx=ecx+0xfffffffcu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
goto L112c5b4;
L112c5ac:;
M32(esp,36)=0x0u;
L112c5b4:;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=M32(esp,28);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c6e9;}
L112c5cb:;
eax=(esi+96);
M32(esp,40)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112c665;}
L112c5da:;
edi=M32(esp,8);
eax=0x38u;
eax=eax-M32(esp,44);
M32(esp,72)=eax;

L112c5f0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112c607)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
SG(eax);CP(0x112c610)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,16)=edx;
edx=M32(esp,12);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,16);
eax=M32(esp,20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,52)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,52);
ecx=M32(esp,48);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c5f0;}
L112c662:;
edi=M32(ebp,12);
L112c665:;
esi=M32(esp,28);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,8);
eax=M32(eax,36);
M32(esp,40)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c688;}
L112c684:;
ecx=0;
goto L112c68d;
L112c688:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112c68d:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,52)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112c6e9;}
L112c6a1:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,40);
M32(esp,40)=eax;
L112c6b0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112c6c6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112c6cf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,8);
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c6b0;}
L112c6e6:;
edi=M32(ebp,12);
L112c6e9:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,76)=ecx;
ecx=M32(eax,40);
M32(esp,52)=ecx;
ecx=M32(eax,36);
M32(esp,56)=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112c798;}
L112c70e:;
eax=0x38u;
eax=eax-ecx;
M32(esp,40)=eax;

L112c720:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112c737)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112c740)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,52);
M32(esp,72)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,16)=edx;
eax=M8(ecx,0);
edx=M32(esp,72);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,16);
ecx=M32(esp,76);
edx=M32(esp,56);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c720;}
L112c792:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L112c798:;
esi=M32(esp,28);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112c7b4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,44);
SG(eax);CP(0x112c7c2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,16)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,48);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,44)=esi;
ecx=(ecx+eax*4);
M32(esp,48)=ecx;
ecx=M32(esp,20);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,76)=ecx;
M32(esp,56)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,20)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112c85a;}
L112c856:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112c8b3;}
L112c85a:;
edi=0;

L112c860:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c8ac;}
L112c867:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x112c86e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,64);
esp=esp+0x8u;
ecx=M32(esp,48);
eax=eax&0xfu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c8ac;}
L112c885:;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=esi;
edx=M32(esp,20);
M32(esp+edi*4,88)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=edx;
if(!(0||((i32)fr==0))){goto L112c860;}
L112c8a6:;
if(0){goto L112c8ac;}
L112c8a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112c860;}
L112c8ac:;
M32(esp,12)=edi;
edi=M32(ebp,12);
L112c8b3:;
eax=M32(esp,76);
esi=M32(ebp,8);
ecx=M32(esp,44);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,48);
M32(eax+edx*4,0)=ecx;
edx=M32(ebp,16);
if((fa<=fb)){goto L112c956;}
L112c8e5:;
ecx=M32(esp,12);
esi=0x3u;
eax=0;
L112c8f0:;
eax=M32(esp+eax*4,88);
edi=M32(ebp,12);
M32(esp,20)=eax;
eax=eax+M32(esp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c945;}
L112c907:;
ecx=M32(esp,8);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,24);
edx=(edx+ecx);
ecx=edi;
CP(0x112c91a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112c93e;}
L112c921:;
ecx=M32(esp,28);
esi=eax;
edx=M32(ebp,20);
eax=eax+edi;
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112c941;}
L112c93c:;
goto L112c952;
L112c93e:;
edx=M32(ebp,16);
L112c941:;
ecx=M32(esp,12);
L112c945:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c8f0;}
L112c952:;
M32(esp,32)=esi;
L112c956:;
ecx=M32(esp,68);
esi=M32(esp,36);
esi=esi+M32(esp,24);
M32(esp,24)=esi;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,36)=eax;
eax=eax-ecx;
eax=eax+M32(esp,64);
M32(esp,20)=eax;
eax=0x3u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=ecx;
if((ca<cb)){eax=esi;}
ecx=0;
M32(esp,56)=eax;
M32(esp,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ca76;}
L112c999:;
eax=M32(esp,80);
ecx=(eax*4);
M32(esp,8)=ecx;

L112c9b0:;
eax=M32(esp,68);
esi=M32(esp,36);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
esi=esi+eax;
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112cb47;}
L112c9cc:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112ca56;}
L112c9d6:;
esi=esi+0x4u;
eax=(edi+4);
eax=eax-esi;
ecx=edx;
eax=eax+M32(esp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x112c9f4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,64)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112ca1c;}
L112ca04:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,88);
ecx=(eax+4);
ecx=ecx+edi;
CP(0x112ca15)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,64);
L112ca1c:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112ca4f;}
L112ca25:;
eax=M32(esp,28);
eax=eax-M32(esp,60);
eax=eax-M32(esp,20);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,32)=ecx;
M32(edx,0)=eax;
eax=(ecx+edi);
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112ca52;}
L112ca47:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112ca4f:;
edx=M32(ebp,16);
L112ca52:;
ecx=M32(esp,8);
L112ca56:;
eax=M32(esp,12);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,8)=ecx;
M32(esp,12)=eax;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112c9b0;}
L112ca70:;
esi=M32(esp,24);
ecx=eax;
L112ca76:;
eax=M32(esp,68);
esi=esi-ecx;
edi=M32(esp,80);
eax=M32(eax,76);
eax=M32(eax+edi*4,12);
M32(esp,8)=eax;
{u32 t=(esp+8);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
M32(esp,24)=esi;
esi=0;
{u32 a=M32(esp,24),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112cb47;}
L112caa8:;
eax=M32(esp,8);
ecx=(eax*4);
M32(esp,8)=ecx;

L112cac0:;
eax=M32(esp,68);
edi=M32(ebp,12);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
M32(esp,60)=eax;
eax=eax+M32(esp,36);
M32(esp,64)=eax;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112cb35;}
L112cadf:;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,76);
edx=edx+0x4u;
CP(0x112caf7)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112cb2e;}
L112cb03:;
ecx=M32(esp,28);
ecx=ecx-M32(esp,60);
edx=M32(ebp,20);
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(esp,32)=eax;
eax=eax+edi;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112cb31;}
L112cb24:;
eax=M32(esp,32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112cb2e:;
edx=M32(ebp,16);
L112cb31:;
ecx=M32(esp,8);
L112cb35:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
M32(esp,8)=ecx;
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112cac0;}
L112cb47:;
eax=M32(esp,32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112cb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112cb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edi;
ecx=M32(eax,76);
edx=M32(eax,12);
M32(esp,56)=ecx;
ecx=M32(eax,40);
M32(esp,24)=ecx;
ecx=(eax+44);
M32(esp,20)=ecx;
ecx=M32(eax,36);
M32(esp,52)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
M32(esp,80)=edx;
edx=edx+ecx;
M32(esp,28)=ecx;
ecx=M32(eax,168);
M32(esp,92)=edx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
eax=eax-ecx;
M32(esp,32)=esi;
esi=esi-edx;
M32(esp,36)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((fa<=fb)){esi=ecx;}
esp-=4;M32(esp,0)=0xbb000000u;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,180);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){esi=ecx;}
M32(esp,56)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
ecx=0x5u;
M32(esp,104)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x42u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(edx,164);
M32(esp,100)=eax;
esi=esi-M32(eax,176);
CP(0x112cc25)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112cc2c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112cc4c;}
L112cc3c:;
ecx=ecx+0xfffffffbu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
goto L112cc54;
L112cc4c:;
M32(esp,44)=0x0u;
L112cc54:;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=M32(esp,32);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112cdab;}
L112cc6b:;
eax=(esi+96);
M32(esp,72)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112cd16;}
L112cc7a:;
eax=0x38u;
eax=eax-M32(esp,52);
M32(esp,16)=eax;
eax=M32(esp,28);
edi=M32(esp,16);
eax=eax+0x8u;
M32(esp,48)=eax;

L112cca0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x112ccb6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112ccbd)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=esi;
edi=M32(esp,20);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,16);
M32(esp,64)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,68)=edx;
eax=M8(ecx,0);
edx=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,68);
ecx=M32(esp,56);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,48);
{u32 a=esi,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112cca0;}
L112cd13:;
edi=M32(ebp,12);
L112cd16:;
esi=M32(esp,32);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,28);
M32(esp,64)=esi;
eax=M32(eax,36);
M32(esp,48)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112cd3d;}
L112cd39:;
ecx=0;
goto L112cd42;
L112cd3d:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112cd42:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,72)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112cdab;}
L112cd56:;
eax=0x38u;
edi=ecx;
eax=eax-M32(esp,48);
M32(esp,48)=eax;

L112cd70:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112cd86)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x112cd8f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,28);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112cd70;}
L112cda4:;
edi=M32(ebp,12);
esi=M32(esp,64);
L112cdab:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,16)=ecx;
ecx=M32(eax,40);
M32(esp,72)=ecx;
ecx=M32(eax,36);
M32(esp,76)=edx;
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ce58;}
L112cdd0:;
eax=0x38u;
eax=eax-ecx;
M32(esp,48)=eax;

L112cde0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112cdf7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x112ce00)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=esi;
edi=M32(esp,20);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,72);
M32(esp,68)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,64)=edx;
eax=M8(ecx,0);
edx=M32(esp,68);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,64);
ecx=M32(esp,16);
edx=M32(esp,76);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112cde0;}
L112ce52:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L112ce58:;
esi=M32(esp,32);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112ce74)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,52);
SG(eax);CP(0x112ce82)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,20)=0x0u;
M32(esp,52)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,56);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,56)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,76)=eax;
edx=(eax+16);
eax=M32(esp,16);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,24)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L112cef5:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112cef5;}
L112cf0d:;
eax=M32(esp,100);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L112cf7f;}
L112cf2d:;
edi=0;

L112cf30:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112cf7c;}
L112cf37:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112cf3e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,32);
esp=esp+0x8u;
ecx=M32(esp,56);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112cf7c;}
L112cf55:;
edx=M32(esp,20);
ecx=esi;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,112)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,20)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L112cf30;}
L112cf76:;
if(0){goto L112cf7c;}
L112cf78:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112cf30;}
L112cf7c:;
edi=M32(ebp,12);
L112cf7f:;
eax=M32(esp,76);
esi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,56);
esi=M32(ebp,16);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112d025;}
L112cfb1:;
ecx=M32(esp,20);
edx=0x3u;
eax=0;

L112cfc0:;
eax=M32(esp+eax*4,112);
edi=M32(ebp,12);
M32(esp,24)=eax;
eax=eax+M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d018;}
L112cfd7:;
ecx=M32(esp,28);
edx=M32(esp,24);
esp-=4;M32(esp,0)=esi;
edx=(edx+ecx);
ecx=edi;
CP(0x112cfea)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,40);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d014;}
L112cff5:;
ecx=M32(esp,32);
edx=eax;
esi=M32(ebp,20);
eax=eax+edi;
ecx=ecx-M32(esp,24);
ecx=ecx+0x2u;
M32(esp,36)=edx;
M32(esi,0)=ecx;
esi=M32(ebp,16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112d025;}
L112d014:;
ecx=M32(esp,20);
L112d018:;
eax=M32(esp,52);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112cfc0;}
L112d025:;
ecx=M32(esp,84);
edx=M32(esp,44);
edx=edx+M32(esp,40);
M32(esp,20)=edx;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,44)=eax;
eax=eax-ecx;
eax=eax+M32(esp,80);
M32(esp,24)=eax;
eax=0x3u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=ecx;
if((ca<cb)){eax=edx;}
ecx=0;
M32(esp,76)=eax;
M32(esp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112d13a;}
L112d068:;
eax=M32(esp,60);
ecx=(eax*4);
M32(esp,16)=ecx;

L112d080:;
eax=M32(esp,84);
edx=M32(esp,44);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112d1f4;}
L112d09c:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d11a;}
L112d0a2:;
ecx=M32(ebp,16);
esi=(edx+4);
eax=(edi+4);
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x112d0c1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,80)=eax;
ecx=(eax+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d0ea;}
L112d0d4:;
edx=M32(esp,92);
ecx=(eax+4);
esp-=4;M32(esp,0)=esi;
ecx=ecx+edi;
CP(0x112d0e3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,80);
L112d0ea:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d116;}
L112d0f3:;
eax=M32(esp,32);
eax=eax-M32(esp,88);
eax=eax-M32(esp,24);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,36)=ecx;
M32(edx,0)=eax;
eax=(ecx+edi);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112d1fe;}
L112d116:;
ecx=M32(esp,16);
L112d11a:;
eax=M32(esp,40);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d080;}
L112d134:;
edx=M32(esp,20);
ecx=eax;
L112d13a:;
eax=M32(esp,84);
edx=edx-ecx;
esi=M32(esp,60);
M32(esp,60)=0x0u;
eax=M32(eax,76);
eax=M32(eax+esi*4,12);
esi=M32(ebp,16);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112d1f4;}
L112d173:;
eax=M32(esp,16);
ecx=(eax*4);
M32(esp,16)=ecx;
L112d182:;
eax=M32(esp,84);
edx=M32(esp,44);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,80)=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d1de;}
L112d19c:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(edi+4);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x112d1b0)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d1da;}
L112d1bc:;
ecx=M32(esp,32);
ecx=ecx-M32(esp,80);
ecx=ecx-M32(esp,24);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,36)=eax;
eax=eax+edi;
M32(edx,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112d1f4;}
L112d1da:;
ecx=M32(esp,16);
L112d1de:;
eax=M32(esp,60);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,60)=eax;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d182;}
L112d1f4:;
eax=M32(esp,36);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112d1fe:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112d210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112d210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,76);
edi=esi;
edx=M32(eax,12);
M32(esp,64)=ecx;
ecx=M32(eax,40);
M32(esp,68)=ecx;
ecx=(eax+44);
M32(esp,24)=ecx;
ecx=M32(eax,36);
M32(esp,20)=ecx;
ecx=M32(eax,4);
edi=edi-ecx;
M32(esp,80)=edx;
edx=edx+ecx;
M32(esp,92)=edx;
edx=0x1u;
M32(esp,32)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
eax=eax-ecx;
M32(esp,44)=edi;
edi=edi-edx;
M32(esp,48)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((fa<=fb)){edi=ecx;}
esp-=4;M32(esp,0)=0xbb000000u;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,180);
eax=M32(eax,164);
if((fa!=fb)){edi=ecx;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=0x6u;
M32(esp,68)=edx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,104)=edi;
edi=0x42u;
M32(esp,100)=eax;
if((ca<cb)){ecx=edx;}
edi=edi-M32(eax,176);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
CP(0x112d2d5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112d2dc)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,72)=eax;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d2fc;}
L112d2ec:;
ecx=ecx+0xfffffffau;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,56)=edx;
goto L112d304;
L112d2fc:;
M32(esp,56)=0x0u;
L112d304:;
eax=M32(ebp,8);
edi=M32(eax,28);
eax=M32(esp,44);
eax=eax-edi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d44a;}
L112d31b:;
eax=(edi+96);
M32(esp,60)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112d3c6;}
L112d32a:;
eax=0x38u;
eax=eax-M32(esp,20);
M32(esp,16)=eax;
eax=M32(esp,32);
esi=M32(esp,16);
eax=eax+0x8u;
M32(esp,40)=eax;

L112d350:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x112d366)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112d36d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=edi;
esi=M32(esp,24);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(esp,68);
esi=M32(esp,16);
M32(esp,28)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,36)=edx;
eax=M8(ecx,0);
edx=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,36);
ecx=M32(esp,64);
M32(ecx+eax*4,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esp,40);
{u32 a=edi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d350;}
L112d3c3:;
esi=M32(ebp,12);
L112d3c6:;
edi=M32(esp,44);
ecx=(esi+1);
eax=M32(ebp,8);
edi=edi+0xffffffe0u;
edx=M32(esp,32);
eax=M32(eax,36);
M32(esp,40)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d3e9;}
L112d3e5:;
ecx=0;
goto L112d3ee;
L112d3e9:;
ecx=ecx-edx;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112d3ee:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+edi;
M32(esp,28)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112d44a;}
L112d402:;
eax=0x38u;
esi=edi;
eax=eax-M32(esp,40);
M32(esp,40)=eax;
L112d411:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112d427)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112d430)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,32);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d411;}
L112d447:;
esi=M32(ebp,12);
L112d44a:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,16)=ecx;
ecx=M32(eax,40);
M32(esp,28)=ecx;
ecx=M32(eax,36);
M32(esp,76)=edx;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112d4f8;}
L112d46f:;
eax=0x38u;
eax=eax-ecx;
M32(esp,40)=eax;

L112d480:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112d497)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112d4a0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=edi;
esi=M32(esp,24);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(esp,28);
M32(esp,36)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,60)=edx;
eax=M8(ecx,0);
edx=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,60);
ecx=M32(esp,16);
edx=M32(esp,76);
M32(ecx+eax*4,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d480;}
L112d4f2:;
esi=M32(ebp,12);
eax=M32(ebp,8);
L112d4f8:;
edi=M32(esp,44);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(eax,28)=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x112d514)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x112d522)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=edi;
ecx=ecx&0x7u;
M32(esp,20)=0x0u;
M32(esp,28)=0x0u;
edi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=edi;
ecx=M32(esp,64);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,16)=edi;
ecx=(ecx+eax*4);
M32(esp,36)=ecx;
ecx=M32(esp,68);
ecx=(ecx+eax*2);
eax=M8(ecx,0);
edx=(ecx+16);
M32(esp,60)=eax;
eax=edi;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,40)=ecx;
ecx=0;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L112d590:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112d590;}
L112d5a8:;
eax=M32(esp,108);
edx=(u32)((i32)eax>>31);
ecx=eax;
edi=edx;
eax=M32(esp,104);
{u32 n=16,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esp,100);
{u32 n=16,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esp,96);
{u32 n=16,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
edi=edi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esp,64)=edi;
edi=M32(esp,60);
edx=M32(esp,64);
edi=edi&0x3fu;
M32(esp,68)=ecx;
ecx=edi;
eax=M32(esp,68);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x3fu;
SG(eax);CP(0x112d604)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,76)=eax;
ecx=edi;
eax=M32(esp,68);
M32(esp,24)=edx;
edx=M32(esp,64);
SG(eax);CP(0x112d61b)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,76);
ecx=M32(esp,24);
edi=edi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,24)=ecx;
if(!(0||((i32)fr==0))){goto L112d631;}
L112d62d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112d688;}
L112d631:;
esi=0;
L112d633:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d681;}
L112d63a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x112d641)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,36);
eax=eax&0x3fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d681;}
L112d658:;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=edi;
edx=M32(esp,24);
M32(esp+esi*4,112)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi&ecx;
ecx=M32(esp,24);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,24)=ecx;
if(!(0||((i32)fr==0))){goto L112d633;}
L112d67b:;
if(0){goto L112d681;}
L112d67d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112d633;}
L112d681:;
M32(esp,20)=esi;
esi=M32(ebp,12);
L112d688:;
eax=M32(esp,40);
edi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(edi,28);
eax=(ecx+1);
M32(edi,28)=eax;
eax=M32(esp,36);
edi=M32(ebp,16);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112d72a;}
L112d6ba:;
ecx=M32(esp,20);
edx=0x3u;
eax=0;
L112d6c5:;
eax=M32(esp+eax*4,112);
esi=M32(ebp,12);
M32(esp,36)=eax;
eax=eax+M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx+esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d71d;}
L112d6dc:;
ecx=M32(esp,32);
edx=M32(esp,36);
esp-=4;M32(esp,0)=edi;
edx=(edx+ecx);
ecx=esi;
CP(0x112d6ef)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,52);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d719;}
L112d6fa:;
ecx=M32(esp,44);
edx=eax;
edi=M32(ebp,20);
eax=eax+esi;
ecx=ecx-M32(esp,36);
ecx=ecx+0x2u;
M32(esp,48)=edx;
M32(edi,0)=ecx;
edi=M32(ebp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112d72a;}
L112d719:;
ecx=M32(esp,20);
L112d71d:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d6c5;}
L112d72a:;
ecx=M32(esp,84);
edx=M32(esp,56);
edx=edx+M32(esp,52);
M32(esp,32)=edx;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,56)=eax;
eax=eax-ecx;
eax=eax+M32(esp,80);
M32(esp,28)=eax;
eax=0x3u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ecx;
if((ca<cb)){eax=edx;}
ecx=0;
M32(esp,76)=eax;
M32(esp,52)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112d83a;}
L112d76d:;
eax=M32(esp,72);
ecx=(eax*4);
M32(esp,16)=ecx;

L112d780:;
eax=M32(esp,84);
edx=M32(esp,56);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112d8f4;}
L112d79c:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d81a;}
L112d7a2:;
ecx=M32(ebp,16);
edi=(edx+4);
eax=(esi+4);
edx=edi;
eax=eax-edi;
eax=eax+M32(esp,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x112d7c1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,80)=eax;
ecx=(eax+edi);
edi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d7ea;}
L112d7d4:;
edx=M32(esp,92);
ecx=(eax+4);
esp-=4;M32(esp,0)=edi;
ecx=ecx+esi;
CP(0x112d7e3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,80);
L112d7ea:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d816;}
L112d7f3:;
eax=M32(esp,44);
eax=eax-M32(esp,88);
eax=eax-M32(esp,28);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,48)=ecx;
M32(edx,0)=eax;
eax=(ecx+esi);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112d8fe;}
L112d816:;
ecx=M32(esp,16);
L112d81a:;
eax=M32(esp,52);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,52)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d780;}
L112d834:;
edx=M32(esp,32);
ecx=eax;
L112d83a:;
eax=M32(esp,84);
edx=edx-ecx;
edi=M32(esp,72);
M32(esp,72)=0x0u;
eax=M32(eax,76);
eax=M32(eax+edi*4,12);
edi=M32(ebp,16);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
M32(esp,32)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112d8f4;}
L112d873:;
eax=M32(esp,16);
ecx=(eax*4);
M32(esp,16)=ecx;
L112d882:;
eax=M32(esp,84);
edx=M32(esp,56);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,80)=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112d8de;}
L112d89c:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(esi+4);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x112d8b0)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d8da;}
L112d8bc:;
ecx=M32(esp,44);
ecx=ecx-M32(esp,80);
ecx=ecx-M32(esp,28);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,48)=eax;
eax=eax+esi;
M32(edx,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112d8f4;}
L112d8da:;
ecx=M32(esp,16);
L112d8de:;
eax=M32(esp,72);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,72)=eax;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112d882;}
L112d8f4:;
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112d8fe:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112d910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112d910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x150u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edi;
ecx=M32(eax,76);
edx=M32(eax,12);
M32(esp,48)=ecx;
ecx=M32(eax,40);
M32(esp,20)=ecx;
ecx=(eax+44);
M32(esp,12)=ecx;
ecx=M32(eax,36);
M32(esp,44)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
M32(esp,64)=edx;
edx=edx+ecx;
M32(esp,84)=edx;
edx=0x1u;
M32(esp,8)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
eax=eax-ecx;
M32(esp,28)=esi;
esi=esi-edx;
M32(esp,32)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((fa<=fb)){esi=ecx;}
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,180);
eax=M32(eax,164);
if((fa!=fb)){esi=ecx;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=0x4u;
M32(esp,48)=edx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=esi;
esi=0x42u;
M32(esp,84)=eax;
if((ca<cb)){ecx=edx;}
esi=esi-M32(eax,176);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,40)=edx;
CP(0x112d9d5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112d9dc)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,80)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112d9fc;}
L112d9ec:;
ecx=ecx+0xfffffffcu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
goto L112da04;
L112d9fc:;
M32(esp,36)=0x0u;
L112da04:;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=M32(esp,28);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112db39;}
L112da1b:;
eax=(esi+96);
M32(esp,40)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112dab5;}
L112da2a:;
edi=M32(esp,8);
eax=0x38u;
eax=eax-M32(esp,44);
M32(esp,72)=eax;

L112da40:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112da57)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
SG(eax);CP(0x112da60)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,16)=edx;
edx=M32(esp,12);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,16);
eax=M32(esp,20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,52)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,52);
ecx=M32(esp,48);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112da40;}
L112dab2:;
edi=M32(ebp,12);
L112dab5:;
esi=M32(esp,28);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,8);
eax=M32(eax,36);
M32(esp,40)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112dad8;}
L112dad4:;
ecx=0;
goto L112dadd;
L112dad8:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112dadd:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,52)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112db39;}
L112daf1:;
eax=0x38u;
edi=esi;
eax=eax-M32(esp,40);
M32(esp,40)=eax;
L112db00:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112db16)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112db1f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,8);
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112db00;}
L112db36:;
edi=M32(ebp,12);
L112db39:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,76)=ecx;
ecx=M32(eax,40);
M32(esp,52)=ecx;
ecx=M32(eax,36);
M32(esp,56)=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112dbe8;}
L112db5e:;
eax=0x38u;
eax=eax-ecx;
M32(esp,40)=eax;

L112db70:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112db87)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112db90)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,52);
M32(esp,72)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,16)=edx;
eax=M8(ecx,0);
edx=M32(esp,72);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,16);
ecx=M32(esp,76);
edx=M32(esp,56);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112db70;}
L112dbe2:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L112dbe8:;
esi=M32(esp,28);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112dc04)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,44);
SG(eax);CP(0x112dc12)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,16)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,48);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,44)=esi;
ecx=(ecx+eax*4);
M32(esp,48)=ecx;
ecx=M32(esp,20);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,76)=ecx;
M32(esp,56)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,20)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112dcaa;}
L112dca6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112dd03;}
L112dcaa:;
edi=0;

L112dcb0:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112dcfc;}
L112dcb7:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x112dcbe)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,64);
esp=esp+0x8u;
ecx=M32(esp,48);
eax=eax&0xfu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112dcfc;}
L112dcd5:;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=esi;
edx=M32(esp,20);
M32(esp+edi*4,88)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,20)=edx;
if(!(0||((i32)fr==0))){goto L112dcb0;}
L112dcf6:;
if(0){goto L112dcfc;}
L112dcf8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112dcb0;}
L112dcfc:;
M32(esp,12)=edi;
edi=M32(ebp,12);
L112dd03:;
eax=M32(esp,76);
esi=M32(ebp,8);
ecx=M32(esp,44);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,48);
M32(eax+edx*4,0)=ecx;
edx=M32(ebp,16);
if((fa<=fb)){goto L112dda6;}
L112dd35:;
ecx=M32(esp,12);
esi=0x3u;
eax=0;
L112dd40:;
eax=M32(esp+eax*4,88);
edi=M32(ebp,12);
M32(esp,20)=eax;
eax=eax+M32(esp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112dd95;}
L112dd57:;
ecx=M32(esp,8);
esp-=4;M32(esp,0)=edx;
edx=M32(esp,24);
edx=(edx+ecx);
ecx=edi;
CP(0x112dd6a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112dd8e;}
L112dd71:;
ecx=M32(esp,28);
esi=eax;
edx=M32(ebp,20);
eax=eax+edi;
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112dd91;}
L112dd8c:;
goto L112dda2;
L112dd8e:;
edx=M32(ebp,16);
L112dd91:;
ecx=M32(esp,12);
L112dd95:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112dd40;}
L112dda2:;
M32(esp,32)=esi;
L112dda6:;
ecx=M32(esp,68);
esi=M32(esp,36);
esi=esi+M32(esp,24);
M32(esp,24)=esi;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,36)=eax;
eax=eax-ecx;
eax=eax+M32(esp,64);
M32(esp,20)=eax;
eax=0x3u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=ecx;
if((ca<cb)){eax=esi;}
ecx=0;
M32(esp,56)=eax;
M32(esp,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112dec6;}
L112dde9:;
eax=M32(esp,80);
ecx=(eax*4);
M32(esp,8)=ecx;

L112de00:;
eax=M32(esp,68);
esi=M32(esp,36);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
esi=esi+eax;
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112df97;}
L112de1c:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112dea6;}
L112de26:;
esi=esi+0x4u;
eax=(edi+4);
eax=eax-esi;
ecx=edx;
eax=eax+M32(esp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x112de44)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,64)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112de6c;}
L112de54:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,88);
ecx=(eax+4);
ecx=ecx+edi;
CP(0x112de65)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,64);
L112de6c:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112de9f;}
L112de75:;
eax=M32(esp,28);
eax=eax-M32(esp,60);
eax=eax-M32(esp,20);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,32)=ecx;
M32(edx,0)=eax;
eax=(ecx+edi);
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112dea2;}
L112de97:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112de9f:;
edx=M32(ebp,16);
L112dea2:;
ecx=M32(esp,8);
L112dea6:;
eax=M32(esp,12);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,8)=ecx;
M32(esp,12)=eax;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112de00;}
L112dec0:;
esi=M32(esp,24);
ecx=eax;
L112dec6:;
eax=M32(esp,68);
esi=esi-ecx;
edi=M32(esp,80);
eax=M32(eax,76);
eax=M32(eax+edi*4,12);
M32(esp,8)=eax;
{u32 t=(esp+8);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
M32(esp,24)=esi;
esi=0;
{u32 a=M32(esp,24),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112df97;}
L112def8:;
eax=M32(esp,8);
ecx=(eax*4);
M32(esp,8)=ecx;

L112df10:;
eax=M32(esp,68);
edi=M32(ebp,12);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
M32(esp,60)=eax;
eax=eax+M32(esp,36);
M32(esp,64)=eax;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112df85;}
L112df2f:;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,76);
edx=edx+0x4u;
CP(0x112df47)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112df7e;}
L112df53:;
ecx=M32(esp,28);
ecx=ecx-M32(esp,60);
edx=M32(ebp,20);
ecx=ecx-M32(esp,20);
ecx=ecx+0x2u;
M32(esp,32)=eax;
eax=eax+edi;
M32(edx,0)=ecx;
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112df81;}
L112df74:;
eax=M32(esp,32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112df7e:;
edx=M32(ebp,16);
L112df81:;
ecx=M32(esp,8);
L112df85:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
M32(esp,8)=ecx;
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112df10;}
L112df97:;
eax=M32(esp,32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112dfb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112dfb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edi;
ecx=M32(eax,76);
edx=M32(eax,12);
M32(esp,56)=ecx;
ecx=M32(eax,40);
M32(esp,24)=ecx;
ecx=(eax+44);
M32(esp,20)=ecx;
ecx=M32(eax,36);
M32(esp,52)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
M32(esp,80)=edx;
edx=edx+ecx;
M32(esp,28)=ecx;
ecx=M32(eax,168);
M32(esp,92)=edx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
eax=eax-ecx;
M32(esp,32)=esi;
esi=esi-edx;
M32(esp,36)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((fa<=fb)){esi=ecx;}
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,180);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){esi=ecx;}
M32(esp,56)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
ecx=0x5u;
M32(esp,104)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x42u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(edx,164);
M32(esp,100)=eax;
esi=esi-M32(eax,176);
CP(0x112e075)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112e07c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e09c;}
L112e08c:;
ecx=ecx+0xfffffffbu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
goto L112e0a4;
L112e09c:;
M32(esp,44)=0x0u;
L112e0a4:;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=M32(esp,32);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e1fb;}
L112e0bb:;
eax=(esi+96);
M32(esp,72)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112e166;}
L112e0ca:;
eax=0x38u;
eax=eax-M32(esp,52);
M32(esp,16)=eax;
eax=M32(esp,28);
edi=M32(esp,16);
eax=eax+0x8u;
M32(esp,48)=eax;

L112e0f0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x112e106)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112e10d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=esi;
edi=M32(esp,20);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,16);
M32(esp,64)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,68)=edx;
eax=M8(ecx,0);
edx=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,68);
ecx=M32(esp,56);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,48);
{u32 a=esi,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e0f0;}
L112e163:;
edi=M32(ebp,12);
L112e166:;
esi=M32(esp,32);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,28);
M32(esp,64)=esi;
eax=M32(eax,36);
M32(esp,48)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e18d;}
L112e189:;
ecx=0;
goto L112e192;
L112e18d:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112e192:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,72)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112e1fb;}
L112e1a6:;
eax=0x38u;
edi=ecx;
eax=eax-M32(esp,48);
M32(esp,48)=eax;

L112e1c0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112e1d6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x112e1df)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,28);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e1c0;}
L112e1f4:;
edi=M32(ebp,12);
esi=M32(esp,64);
L112e1fb:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,16)=ecx;
ecx=M32(eax,40);
M32(esp,72)=ecx;
ecx=M32(eax,36);
M32(esp,76)=edx;
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112e2a8;}
L112e220:;
eax=0x38u;
eax=eax-ecx;
M32(esp,48)=eax;

L112e230:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112e247)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x112e250)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=esi;
edi=M32(esp,20);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,72);
M32(esp,68)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,64)=edx;
eax=M8(ecx,0);
edx=M32(esp,68);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,64);
ecx=M32(esp,16);
edx=M32(esp,76);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e230;}
L112e2a2:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L112e2a8:;
esi=M32(esp,32);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(eax,28)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x112e2c4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,52);
SG(eax);CP(0x112e2d2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,20)=0x0u;
M32(esp,52)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,56);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,56)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,76)=eax;
edx=(eax+16);
eax=M32(esp,16);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,24)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L112e345:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112e345;}
L112e35d:;
eax=M32(esp,100);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L112e3cf;}
L112e37d:;
edi=0;

L112e380:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e3cc;}
L112e387:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112e38e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,32);
esp=esp+0x8u;
ecx=M32(esp,56);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e3cc;}
L112e3a5:;
edx=M32(esp,20);
ecx=esi;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,112)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,20)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L112e380;}
L112e3c6:;
if(0){goto L112e3cc;}
L112e3c8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112e380;}
L112e3cc:;
edi=M32(ebp,12);
L112e3cf:;
eax=M32(esp,76);
esi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,56);
esi=M32(ebp,16);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112e475;}
L112e401:;
ecx=M32(esp,20);
edx=0x3u;
eax=0;

L112e410:;
eax=M32(esp+eax*4,112);
edi=M32(ebp,12);
M32(esp,24)=eax;
eax=eax+M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112e468;}
L112e427:;
ecx=M32(esp,28);
edx=M32(esp,24);
esp-=4;M32(esp,0)=esi;
edx=(edx+ecx);
ecx=edi;
CP(0x112e43a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,40);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e464;}
L112e445:;
ecx=M32(esp,32);
edx=eax;
esi=M32(ebp,20);
eax=eax+edi;
ecx=ecx-M32(esp,24);
ecx=ecx+0x2u;
M32(esp,36)=edx;
M32(esi,0)=ecx;
esi=M32(ebp,16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112e475;}
L112e464:;
ecx=M32(esp,20);
L112e468:;
eax=M32(esp,52);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e410;}
L112e475:;
ecx=M32(esp,84);
edx=M32(esp,44);
edx=edx+M32(esp,40);
M32(esp,20)=edx;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,44)=eax;
eax=eax-ecx;
eax=eax+M32(esp,80);
M32(esp,24)=eax;
eax=0x3u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=ecx;
if((ca<cb)){eax=edx;}
ecx=0;
M32(esp,76)=eax;
M32(esp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112e58a;}
L112e4b8:;
eax=M32(esp,60);
ecx=(eax*4);
M32(esp,16)=ecx;

L112e4d0:;
eax=M32(esp,84);
edx=M32(esp,44);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112e644;}
L112e4ec:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112e56a;}
L112e4f2:;
ecx=M32(ebp,16);
esi=(edx+4);
eax=(edi+4);
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x112e511)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,80)=eax;
ecx=(eax+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112e53a;}
L112e524:;
edx=M32(esp,92);
ecx=(eax+4);
esp-=4;M32(esp,0)=esi;
ecx=ecx+edi;
CP(0x112e533)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,80);
L112e53a:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e566;}
L112e543:;
eax=M32(esp,32);
eax=eax-M32(esp,88);
eax=eax-M32(esp,24);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,36)=ecx;
M32(edx,0)=eax;
eax=(ecx+edi);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112e64e;}
L112e566:;
ecx=M32(esp,16);
L112e56a:;
eax=M32(esp,40);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e4d0;}
L112e584:;
edx=M32(esp,20);
ecx=eax;
L112e58a:;
eax=M32(esp,84);
edx=edx-ecx;
esi=M32(esp,60);
M32(esp,60)=0x0u;
eax=M32(eax,76);
eax=M32(eax+esi*4,12);
esi=M32(ebp,16);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112e644;}
L112e5c3:;
eax=M32(esp,16);
ecx=(eax*4);
M32(esp,16)=ecx;
L112e5d2:;
eax=M32(esp,84);
edx=M32(esp,44);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,80)=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112e62e;}
L112e5ec:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(edi+4);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x112e600)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e62a;}
L112e60c:;
ecx=M32(esp,32);
ecx=ecx-M32(esp,80);
ecx=ecx-M32(esp,24);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,36)=eax;
eax=eax+edi;
M32(edx,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112e644;}
L112e62a:;
ecx=M32(esp,16);
L112e62e:;
eax=M32(esp,60);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,60)=eax;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e5d2;}
L112e644:;
eax=M32(esp,36);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112e64e:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112e660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112e660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,76);
edi=esi;
edx=M32(eax,12);
M32(esp,64)=ecx;
ecx=M32(eax,40);
M32(esp,68)=ecx;
ecx=(eax+44);
M32(esp,24)=ecx;
ecx=M32(eax,36);
M32(esp,20)=ecx;
ecx=M32(eax,4);
edi=edi-ecx;
M32(esp,80)=edx;
edx=edx+ecx;
M32(esp,92)=edx;
edx=0x1u;
M32(esp,32)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
eax=eax-ecx;
M32(esp,44)=edi;
edi=edi-edx;
M32(esp,48)=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((fa<=fb)){edi=ecx;}
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,180);
eax=M32(eax,164);
if((fa!=fb)){edi=ecx;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=0x6u;
M32(esp,68)=edx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,104)=edi;
edi=0x42u;
M32(esp,100)=eax;
if((ca<cb)){ecx=edx;}
edi=edi-M32(eax,176);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
CP(0x112e725)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112e72c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,72)=eax;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e74c;}
L112e73c:;
ecx=ecx+0xfffffffau;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,56)=edx;
goto L112e754;
L112e74c:;
M32(esp,56)=0x0u;
L112e754:;
eax=M32(ebp,8);
edi=M32(eax,28);
eax=M32(esp,44);
eax=eax-edi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e89a;}
L112e76b:;
eax=(edi+96);
M32(esp,60)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112e816;}
L112e77a:;
eax=0x38u;
eax=eax-M32(esp,20);
M32(esp,16)=eax;
eax=M32(esp,32);
esi=M32(esp,16);
eax=eax+0x8u;
M32(esp,40)=eax;

L112e7a0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x112e7b6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112e7bd)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=edi;
esi=M32(esp,24);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(esp,68);
esi=M32(esp,16);
M32(esp,28)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,36)=edx;
eax=M8(ecx,0);
edx=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,36);
ecx=M32(esp,64);
M32(ecx+eax*4,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esp,40);
{u32 a=edi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e7a0;}
L112e813:;
esi=M32(ebp,12);
L112e816:;
edi=M32(esp,44);
ecx=(esi+1);
eax=M32(ebp,8);
edi=edi+0xffffffe0u;
edx=M32(esp,32);
eax=M32(eax,36);
M32(esp,40)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112e839;}
L112e835:;
ecx=0;
goto L112e83e;
L112e839:;
ecx=ecx-edx;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112e83e:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+edi;
M32(esp,28)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112e89a;}
L112e852:;
eax=0x38u;
esi=edi;
eax=eax-M32(esp,40);
M32(esp,40)=eax;
L112e861:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x112e877)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112e880)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,32);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e861;}
L112e897:;
esi=M32(ebp,12);
L112e89a:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,16)=ecx;
ecx=M32(eax,40);
M32(esp,28)=ecx;
ecx=M32(eax,36);
M32(esp,76)=edx;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112e948;}
L112e8bf:;
eax=0x38u;
eax=eax-ecx;
M32(esp,40)=eax;

L112e8d0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x112e8e7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112e8f0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=edi;
esi=M32(esp,24);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(esp,28);
M32(esp,36)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,60)=edx;
eax=M8(ecx,0);
edx=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,60);
ecx=M32(esp,16);
edx=M32(esp,76);
M32(ecx+eax*4,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112e8d0;}
L112e942:;
esi=M32(ebp,12);
eax=M32(ebp,8);
L112e948:;
edi=M32(esp,44);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(eax,28)=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x112e964)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x112e972)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=edi;
ecx=ecx&0x7u;
M32(esp,20)=0x0u;
M32(esp,28)=0x0u;
edi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=edi;
ecx=M32(esp,64);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,16)=edi;
ecx=(ecx+eax*4);
M32(esp,36)=ecx;
ecx=M32(esp,68);
ecx=(ecx+eax*2);
eax=M8(ecx,0);
edx=(ecx+16);
M32(esp,60)=eax;
eax=edi;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,40)=ecx;
ecx=0;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L112e9e0:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L112e9e0;}
L112e9f8:;
eax=M32(esp,108);
edx=(u32)((i32)eax>>31);
ecx=eax;
edi=edx;
eax=M32(esp,104);
{u32 n=16,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esp,100);
{u32 n=16,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esp,96);
{u32 n=16,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
edi=edi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esp,64)=edi;
edi=M32(esp,60);
edx=M32(esp,64);
edi=edi&0x3fu;
M32(esp,68)=ecx;
ecx=edi;
eax=M32(esp,68);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x3fu;
SG(eax);CP(0x112ea54)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,76)=eax;
ecx=edi;
eax=M32(esp,68);
M32(esp,24)=edx;
edx=M32(esp,64);
SG(eax);CP(0x112ea6b)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,76);
ecx=M32(esp,24);
edi=edi|eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,24)=ecx;
if(!(0||((i32)fr==0))){goto L112ea81;}
L112ea7d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ead8;}
L112ea81:;
esi=0;
L112ea83:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112ead1;}
L112ea8a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x112ea91)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,36);
eax=eax&0x3fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112ead1;}
L112eaa8:;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=edi;
edx=M32(esp,24);
M32(esp+esi*4,112)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi&ecx;
ecx=M32(esp,24);
{u32 b=edx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,24)=ecx;
if(!(0||((i32)fr==0))){goto L112ea83;}
L112eacb:;
if(0){goto L112ead1;}
L112eacd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112ea83;}
L112ead1:;
M32(esp,20)=esi;
esi=M32(ebp,12);
L112ead8:;
eax=M32(esp,40);
edi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(edi,28);
eax=(ecx+1);
M32(edi,28)=eax;
eax=M32(esp,36);
edi=M32(ebp,16);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112eb7a;}
L112eb0a:;
ecx=M32(esp,20);
edx=0x3u;
eax=0;
L112eb15:;
eax=M32(esp+eax*4,112);
esi=M32(ebp,12);
M32(esp,36)=eax;
eax=eax+M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx+esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112eb6d;}
L112eb2c:;
ecx=M32(esp,32);
edx=M32(esp,36);
esp-=4;M32(esp,0)=edi;
edx=(edx+ecx);
ecx=esi;
CP(0x112eb3f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,52);
esp=esp+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112eb69;}
L112eb4a:;
ecx=M32(esp,44);
edx=eax;
edi=M32(ebp,20);
eax=eax+esi;
ecx=ecx-M32(esp,36);
ecx=ecx+0x2u;
M32(esp,48)=edx;
M32(edi,0)=ecx;
edi=M32(ebp,16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112eb7a;}
L112eb69:;
ecx=M32(esp,20);
L112eb6d:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112eb15;}
L112eb7a:;
ecx=M32(esp,84);
edx=M32(esp,56);
edx=edx+M32(esp,52);
M32(esp,32)=edx;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(esp,56)=eax;
eax=eax-ecx;
eax=eax+M32(esp,80);
M32(esp,28)=eax;
eax=0x3u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ecx;
if((ca<cb)){eax=edx;}
ecx=0;
M32(esp,76)=eax;
M32(esp,52)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ec8a;}
L112ebbd:;
eax=M32(esp,72);
ecx=(eax*4);
M32(esp,16)=ecx;

L112ebd0:;
eax=M32(esp,84);
edx=M32(esp,56);
eax=M32(eax,76);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ed44;}
L112ebec:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112ec6a;}
L112ebf2:;
ecx=M32(ebp,16);
edi=(edx+4);
eax=(esi+4);
edx=edi;
eax=eax-edi;
eax=eax+M32(esp,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x112ec11)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,80)=eax;
ecx=(eax+edi);
edi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112ec3a;}
L112ec24:;
edx=M32(esp,92);
ecx=(eax+4);
esp-=4;M32(esp,0)=edi;
ecx=ecx+esi;
CP(0x112ec33)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,80);
L112ec3a:;
ecx=(eax+4);
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112ec66;}
L112ec43:;
eax=M32(esp,44);
eax=eax-M32(esp,88);
eax=eax-M32(esp,28);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,48)=ecx;
M32(edx,0)=eax;
eax=(ecx+esi);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112ed4e;}
L112ec66:;
ecx=M32(esp,16);
L112ec6a:;
eax=M32(esp,52);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,52)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112ebd0;}
L112ec84:;
edx=M32(esp,32);
ecx=eax;
L112ec8a:;
eax=M32(esp,84);
edx=edx-ecx;
edi=M32(esp,72);
M32(esp,72)=0x0u;
eax=M32(eax,76);
eax=M32(eax+edi*4,12);
edi=M32(ebp,16);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(u8)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
M32(esp,32)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112ed44;}
L112ecc3:;
eax=M32(esp,16);
ecx=(eax*4);
M32(esp,16)=ecx;
L112ecd2:;
eax=M32(esp,84);
edx=M32(esp,56);
eax=M32(eax,84);
eax=M32(ecx+eax,0);
edx=edx+eax;
M32(esp,80)=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112ed2e;}
L112ecec:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(esi+4);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x112ed00)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112ed2a;}
L112ed0c:;
ecx=M32(esp,44);
ecx=ecx-M32(esp,80);
ecx=ecx-M32(esp,28);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,48)=eax;
eax=eax+esi;
M32(edx,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112ed44;}
L112ed2a:;
ecx=M32(esp,16);
L112ed2e:;
eax=M32(esp,72);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,72)=eax;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112ecd2;}
L112ed44:;
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112ed4e:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112ed60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112ed60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ed7b;}
L112ed75:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112ed7b:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112ed87)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112ed9a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112edb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112edb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112edcb;}
L112edc5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112edcb:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112edd7)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112edea)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112ee00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112ee00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ee1b;}
L112ee15:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112ee1b:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112ee27)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112ee3a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112ee50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112ee50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ee6b;}
L112ee65:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112ee6b:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112ee77)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112ee8a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112eea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112eea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112eebb;}
L112eeb5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112eebb:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112eec7)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112eeda)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112eef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112eef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ef0b;}
L112ef05:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112ef0b:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112ef17)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112ef2a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112ef40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112ef40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112ef5b;}
L112ef55:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112ef5b:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112ef67)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112ef7a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112ef90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112ef90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112efab;}
L112efa5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112efab:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112efb7)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112efca)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112efe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112efe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112effb;}
L112eff5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112effb:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112f007)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112f01a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112f030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112f030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f04b;}
L112f045:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112f04b:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112f057)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112f06a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112f080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112f080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f09b;}
L112f095:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112f09b:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112f0a7)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112f0ba)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112f0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L112f0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,28);
eax=eax+M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f0eb;}
L112f0e5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112f0eb:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=esi;
CP(0x112f0f7)g_esp=esp;eax=f_1121740(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112f10a)g_esp=esp;eax=f_1121d60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112f120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112f120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=0x1u;
eax=M32(edx,84);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,32)=eax;
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=(esi-0x1u);
M32(esp,52)=eax;
eax=M32(edx,4);
edi=edi-eax;
M32(esp,32)=eax;
edx=0x1u;
eax=M32(ebp,8);
M32(esp,12)=edi;
M32(esp,16)=edi;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,12)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=0x1u;
M32(esp,48)=ecx;
ecx=M32(edx,180);
edx=M32(edx,76);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,8);
M32(esp,20)=eax;
M32(esp,24)=edx;
ecx=M32(ecx,176);
M32(esp,28)=ecx;
ecx=(esi-0x1u);
M32(esp,40)=ecx;
ecx=M32(ebp,8);
esi=M32(ecx,28);
ecx=M32(esp,16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f22c;}
L112f1df:;
edi=M32(esp,32);
ecx=0x20u;
ecx=ecx-M32(esp,28);
M32(esp,44)=ecx;
L112f1f0:;
eax=M32(esi+edi,0)*0x9e3779b1u;
ebx=M32(esp,36);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
ecx=ecx&M32(esp,40);
edx=(edx+eax*4);
eax=M32(edx,0);
M32(ebx+ecx*4,0)=eax;
ecx=M32(esp,44);
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(esp,24);
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112f1f0;}
L112f21c:;
ebx=M32(ebp,12);
edi=0x3u;
eax=M32(esp,20);
ecx=M32(esp,16);
L112f22c:;
esi=M32(ebp,8);
M32(esi,28)=ecx;
ecx=0x20u;
esi=M32(ebx,0)*0x9e3779b1u;
ecx=ecx-M32(esp,28);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=M32(edx+esi*4,0);
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112f2c6;}
L112f259:;

L112f260:;
edx=M32(esp,32);
edx=edx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112f299;}
L112f26e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x112f278)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f299;}
L112f281:;
eax=M32(esp,16);
edi=ecx;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(edx,0)=eax;
eax=(ecx+ebx);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112f2c6;}
L112f299:;
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f2c6;}
L112f29f:;
esi=esi&M32(esp,52);
eax=M32(esp,36);
esi=M32(eax+esi*4,0);
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112f260;}
L112f2c6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112f2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112f2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=0x1u;
eax=M32(edx,84);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,28)=eax;
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=(esi-0x1u);
M32(esp,52)=eax;
eax=M32(edx,4);
edi=edi-eax;
M32(esp,28)=eax;
edx=0x1u;
eax=M32(ebp,8);
M32(esp,12)=edi;
M32(esp,16)=edi;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,12)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=0x1u;
M32(esp,48)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,176);
M32(esp,20)=eax;
eax=M32(edx,76);
M32(esp,24)=eax;
eax=(esi-0x1u);
esi=M32(edx,28);
M32(esp,40)=eax;
eax=M32(esp,16);
M32(esp,44)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f3f1;}
L112f389:;
ebx=M32(esp,28);
eax=0x40u;
eax=eax-ecx;
M32(esp,36)=eax;

L112f3a0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x112f3b6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
SG(eax);CP(0x112f3bf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
edi=M32(esp,32);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,40);
M32(edi+ecx*4,0)=eax;
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112f3a0;}
L112f3de:;
ebx=M32(ebp,12);
edi=0x3u;
eax=M32(esp,16);
edx=M32(ebp,8);
ecx=M32(esp,44);
L112f3f1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(edx,28)=eax;
esi=0x40u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x112f40f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112f416)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112f495;}
L112f432:;
edx=M32(esp,28);
edx=edx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112f468;}
L112f440:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x112f44a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f468;}
L112f451:;
ecx=M32(esp,16);
edi=eax;
edx=M32(ebp,20);
ecx=ecx-esi;
ecx=ecx+0x2u;
eax=eax+ebx;
M32(edx,0)=ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112f495;}
L112f468:;
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f495;}
L112f46e:;
esi=esi&M32(esp,52);
eax=M32(esp,32);
esi=M32(eax+esi*4,0);
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112f432;}
L112f495:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_112f4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L112f4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,172);
esi=0x1u;
eax=M32(edx,84);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,28)=eax;
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=(esi-0x1u);
M32(esp,52)=eax;
eax=M32(edx,4);
edi=edi-eax;
M32(esp,28)=eax;
edx=0x1u;
eax=M32(ebp,8);
M32(esp,12)=edi;
M32(esp,16)=edi;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=edi;
{u32 t=(esp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(esp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,12)=eax;
eax=edi;
eax=eax-esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x3u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=0x1u;
M32(esp,48)=ecx;
ecx=M32(edx,180);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,176);
M32(esp,20)=eax;
eax=M32(edx,76);
M32(esp,24)=eax;
eax=(esi-0x1u);
esi=M32(edx,28);
M32(esp,40)=eax;
eax=M32(esp,16);
M32(esp,44)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112f5c1;}
L112f559:;
ebx=M32(esp,28);
eax=0x40u;
eax=eax-ecx;
M32(esp,36)=eax;

L112f570:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x112f586)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
SG(eax);CP(0x112f58f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
edi=M32(esp,32);
edx=(ecx+eax*4);
eax=M32(edx,0);
ecx=esi;
ecx=ecx&M32(esp,40);
M32(edi+ecx*4,0)=eax;
M32(edx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112f570;}
L112f5ae:;
ebx=M32(ebp,12);
edi=0x3u;
eax=M32(esp,16);
edx=M32(ebp,8);
ecx=M32(esp,44);
L112f5c1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(edx,28)=eax;
esi=0x40u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x112f5df)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x112f5e6)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112f665;}
L112f602:;
edx=M32(esp,28);
edx=edx+esi;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112f638;}
L112f610:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x112f61a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f638;}
L112f621:;
ecx=M32(esp,16);
edi=eax;
edx=M32(ebp,20);
ecx=ecx-esi;
ecx=ecx+0x2u;
eax=eax+ebx;
M32(edx,0)=ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112f665;}
L112f638:;
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112f665;}
L112f63e:;
esi=esi&M32(esp,52);
eax=M32(esp,32);
esi=M32(eax+esi*4,0);
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112f602;}
L112f665:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

#include "web.h"
u32 f_11139e0(u32,u32);
u32 f_11221f0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_1127020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1127020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,40)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
edx=M32(esi,8);
M32(esp,48)=eax;
eax=M32(esi,40);
M32(esp,24)=eax;
eax=(esi+44);
M32(esp,12)=eax;
eax=M32(esi,36);
M32(esp,44)=eax;
eax=M32(esi,4);
M32(esp,36)=eax;
M32(esp,64)=ecx;
M32(esp,68)=edx;
edx=0x1u;
edi=(ecx+eax);
ecx=M32(esi,168);
M32(esp,76)=edi;
edi=M32(ebp,12);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=edi;
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,56)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11271fa;}
L11270d4:;
eax=(esi+96);
M32(esp,28)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1127176;}
L11270e3:;
eax=0x38u;
eax=eax-M32(esp,44);
M32(esp,20)=eax;
eax=M32(esp,36);
edi=M32(esp,20);
eax=eax+0x8u;
M32(esp,8)=eax;

L1127100:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1127116)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112711d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,20);
M32(esp,72)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,52)=edx;
eax=M8(ecx,0);
edx=M32(esp,72);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,52);
ecx=M32(esp,48);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,8);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127100;}
L1127173:;
edi=M32(ebp,12);
L1127176:;
esi=M32(esp,16);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,36);
eax=M32(eax,36);
M32(esp,8)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1127199;}
L1127195:;
ecx=0;
goto L112719e;
L1127199:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112719e:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,28)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11271fa;}
L11271b2:;
ecx=0x38u;
edi=esi;
ecx=ecx-M32(esp,8);
M32(esp,8)=ecx;
L11271c1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x11271d7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,8);
SG(eax);CP(0x11271e0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,36);
{u32 a=edi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11271c1;}
L11271f7:;
edi=M32(ebp,12);
L11271fa:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,20)=ecx;
ecx=M32(eax,40);
M32(esp,28)=ecx;
ecx=M32(eax,36);
M32(esp,32)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11272a8;}
L112721f:;
eax=0x38u;
eax=eax-ecx;
M32(esp,8)=eax;

L1127230:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1127247)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,8);
SG(eax);CP(0x1127250)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
M32(esp,52)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,72)=edx;
eax=M8(ecx,0);
edx=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,72);
ecx=M32(esp,20);
edx=M32(esp,32);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127230;}
L11272a2:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L11272a8:;
esi=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,48);
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,44)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x11272d1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
SG(eax);CP(0x11272da)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,44)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,20)=esi;
ecx=(ecx+eax*4);
M32(esp,48)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,52)=eax;
edx=(eax+16);
eax=M32(esp,20);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,28)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,80)=x0;

L1127350:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1127350;}
L1127368:;
eax=M32(esp,92);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,88);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,84);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,80);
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
SG(eax);CP(0x11273ba)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,32)=eax;
ecx=esi;
M32(esp,8)=edx;
eax=edi;
edx=M32(esp,24);
SG(eax);CP(0x11273cf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,32);
edi=M32(esp,8);
esi=esi|eax;
{u32 b=edx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L11273e1;}
L11273dd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112742d;}
L11273e1:;
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112742d;}
L11273e8:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x11273ef)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,36);
esp=esp+0x8u;
ecx=M32(esp,48);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112742d;}
L1127406:;
eax=M32(esp,12);
{u32 t=(esp+60);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L11273e1;}
L1127427:;
if(0){goto L112742d;}
L1127429:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11273e1;}
L112742d:;
eax=M32(esp,52);
esi=M32(ebp,8);
ecx=M32(esp,20);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,48);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112755f;}
L1127460:;
edx=M32(ebp,16);
eax=0;
L1127465:;
esi=M32(esp+eax*4,96);
ecx=M32(ebp,12);
M32(esp,8)=esi;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11274a0;}
L1127476:;
eax=M32(esp,36);
edi=M32(esp,40);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1127540;}
L112748c:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,40);
edx=(esi+edx);
CP(0x1127499)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L1127511;
L11274a0:;
edi=M32(esp,68);
eax=M32(esi+edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1127540;}
L11274af:;
edi=edi+0x4u;
esi=esi+edi;
edi=(ecx+4);
ecx=M32(esp,64);
eax=edi;
ecx=ecx+M32(esp,68);
eax=eax-esi;
eax=eax+ecx;
M32(esp,32)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=edi;
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x11274de)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
edi=eax;
ecx=ecx+M32(esp,72);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112750a;}
L11274f2:;
ecx=M32(esp,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x1127505)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L112750a:;
esi=M32(esp,8);
edi=edi+0x4u;
L1127511:;
ecx=M32(esp,40);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112753b;}
L1127519:;
eax=M32(esp,16);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,40)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1127557;}
L1127539:;
goto L1127544;
L112753b:;
edx=M32(ebp,16);
goto L1127544;
L1127540:;
ecx=M32(esp,40);
L1127544:;
eax=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127465;}
L1127557:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112755f:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1127570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1127570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,56)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
M32(esp,36)=eax;
eax=M32(esi,40);
M32(esp,16)=eax;
eax=(esi+44);
M32(esp,48)=eax;
eax=M32(esi,36);
M32(esp,32)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,40)=eax;
M32(esp,76)=ecx;
ecx=ecx+eax;
M32(esp,92)=ecx;
eax=edi;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,20)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
ecx=0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=edi;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x18u;
M32(esp,52)=eax;
eax=M32(esi,164);
M32(esp,72)=eax;
ecx=ecx-M32(eax,36);
edx=M32(eax,40);
esi=M32(eax,76);
eax=M32(ebp,12);
eax=M32(eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,84)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
ecx=(edx+eax*2);
edx=M32(esp,20);
eax=(esi+eax*4);
M32(esp,80)=ecx;
M32(esp,88)=eax;
ecx=edx;
eax=M32(ebp,8);
eax=M32(eax,28);
ecx=ecx-eax;
M32(esp,12)=eax;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1127767;}
L112765e:;
ecx=(eax+96);
M32(esp,44)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11276de;}
L1127669:;
ecx=M32(esp,40);
edi=0x18u;
edi=edi-M32(esp,32);
ecx=ecx+0x8u;
M32(esp,24)=ecx;

L1127680:;
edx=M32(ecx+eax,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,48);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,28)=eax;
eax=M32(esp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,28);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,36);
eax=M32(esp,12);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,24);
M32(esp,12)=eax;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127680;}
L11276de:;
ecx=M32(ebp,8);
eax=M32(esp,20);
edx=M32(ebp,12);
eax=eax+0xffffffe0u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,12)=eax;
ecx=M32(ecx,36);
esi=eax;
M32(esp,44)=ecx;
ecx=M32(esp,40);
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa<=fb)){goto L112770b;}
L1127707:;
edx=0;
goto L1127710;
L112770b:;
edx=edx-ecx;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1127710:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=0x8u;
if((fa>fb)){edx=M32(esp,24);}
edx=edx+eax;
M32(esp,24)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1127763;}
L112772a:;
eax=0x18u;
edi=edx;
eax=eax-M32(esp,44);
M32(esp,44)=eax;
eax=M32(ebp,8);

L1127740:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,44);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+ecx*4,44)=edx;
ecx=M32(esp,40);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127740;}
L112775f:;
eax=M32(esp,12);
L1127763:;
edx=M32(esp,20);
L1127767:;
ecx=M32(ebp,8);
esi=M32(ecx,76);
edi=M32(ecx,4);
M32(esp,60)=esi;
esi=M32(ecx,40);
M32(esp,44)=esi;
esi=M32(ecx,36);
M32(esp,24)=edi;
edi=0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1127807;}
L112778f:;
edi=M32(esp,20);
ecx=0x18u;
ecx=ecx-esi;
M32(esp,64)=ecx;

L11277a0:;
edx=M32(esp,24);
esi=M32(esp,48);
edx=M32(eax+edx,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,28)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,28);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,60);
eax=M32(esp,12);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,64);
M32(esp,12)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11277a0;}
L11277ff:;
ecx=M32(ebp,8);
edi=0x3u;
L1127807:;
eax=M32(esp,20);
M32(ecx,28)=eax;
ecx=0x18u;
ecx=ecx-M32(esp,32);
eax=M32(ebp,12);
M32(esp,12)=0x0u;
M32(esp,28)=0x0u;
edx=M32(eax,8)*0x9e3779b1u;
eax=M32(esp,20);
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,48);
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
edx=esi;
ecx=M32(esp,36);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,32)=esi;
ecx=(ecx+eax*4);
M32(esp,36)=ecx;
ecx=M32(esp,16);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,24)=ecx;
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
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11278bb;}
L11278b7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1127918;}
L11278bb:;
esi=M32(esp,52);
edi=eax;
L11278c1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112790f;}
L11278c5:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x11278cc)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,36);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112790f;}
L11278e3:;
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
if(!(0||((i32)fr==0))){goto L11278c1;}
L1127909:;
if(0){goto L112790f;}
L112790b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11278c1;}
L112790f:;
M32(esp,52)=esi;
edi=0x3u;
L1127918:;
eax=M32(esp,24);
esi=M32(ebp,8);
ecx=M32(esp,32);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,36);
esi=M32(ebp,16);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L11279bb;}
L112794a:;
ecx=M32(ebp,12);
eax=0;
edx=M32(esp,12);
L1127953:;
eax=M32(esp+eax*4,96);
edi=M32(esp,56);
M32(esp,16)=eax;
eax=eax+M32(esp,40);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11279ae;}
L112796b:;
edx=M32(esp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(esp,44);
edx=(edx+esi);
CP(0x112797c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,16);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11279a7;}
L1127986:;
ecx=M32(esp,20);
edi=eax;
ecx=ecx-M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(esp,56)=edi;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11279aa;}
L11279a5:;
goto L11279bb;
L11279a7:;
ecx=M32(ebp,12);
L11279aa:;
edx=M32(esp,12);
L11279ae:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127953;}
L11279bb:;
edx=M32(esp,72);
M32(esp,12)=0x0u;
M32(esp,32)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,72)=eax;
eax=M32(edx,0);
M32(esp,68)=ecx;
ecx=ecx-eax;
{u32 t=(esp+76),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,80);
M32(esp,36)=eax;
eax=M32(esp,84);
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
M32(esp,16)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1127a47;}
L1127a3f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1127b63;}
L1127a47:;
edi=M32(esp,52);

L1127a50:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1127a9e;}
L1127a54:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1127a5b)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,88);
esp=esp+0x8u;
ecx=M32(esp,88);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127a9e;}
L1127a72:;
eax=M32(esp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,16);
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,16)=edx;
if(!(0||((i32)fr==0))){goto L1127a50;}
L1127a98:;
if(0){goto L1127a9e;}
L1127a9a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1127a50;}
L1127a9e:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,56);
if((fa<=fb)){goto L1127b63;}
L1127aad:;
ecx=M32(ebp,12);
eax=0;
edx=M32(esp,12);
L1127ab6:;
eax=M32(esp+eax*4,96);
esi=M32(esp,68);
esi=esi+eax;
M32(esp,84)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1127b52;}
L1127ace:;
eax=(ecx+4);
esi=esi+0x4u;
ecx=M32(ebp,16);
edx=esi;
M32(esp,16)=eax;
eax=eax-esi;
eax=eax+M32(esp,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
CP(0x1127af2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,88)=eax;
ecx=(eax+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1127b1c;}
L1127b05:;
ecx=M32(esp,16);
edx=M32(esp,92);
ecx=ecx+eax;
esp-=4;M32(esp,0)=esi;
CP(0x1127b15)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,88);
L1127b1c:;
edx=(eax+4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1127b4b;}
L1127b23:;
eax=M32(esp,20);
edi=edx;
eax=eax-M32(esp,84);
eax=eax-M32(esp,76);
ecx=M32(ebp,20);
eax=eax+0x2u;
M32(ecx,0)=eax;
ecx=M32(ebp,12);
eax=(edx+ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1127b4e;}
L1127b43:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1127b4b:;
ecx=M32(ebp,12);
L1127b4e:;
edx=M32(esp,12);
L1127b52:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127ab6;}
L1127b63:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1127b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1127b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,44)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
M32(esp,36)=eax;
eax=M32(esi,40);
M32(esp,20)=eax;
eax=(esi+44);
M32(esp,12)=eax;
eax=M32(esi,36);
M32(esp,48)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,24)=eax;
M32(esp,72)=ecx;
ecx=ecx+eax;
M32(esp,92)=ecx;
eax=edi;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,32)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
ecx=0x5u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,64)=edi;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x18u;
M32(esp,56)=eax;
eax=M32(esi,164);
M32(esp,68)=eax;
ecx=ecx-M32(eax,36);
esi=M32(eax,76);
edx=M32(eax,40);
eax=M32(ebp,12);
eax=M32(eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,76)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
ecx=(edx+eax*2);
eax=(esi+eax*4);
M32(esp,88)=ecx;
ecx=M32(esp,32);
M32(esp,80)=eax;
eax=M32(ebp,8);
esi=M32(eax,28);
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1127d5a;}
L1127c59:;
eax=(esi+96);
M32(esp,52)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1127ce1;}
L1127c64:;
eax=M32(esp,24);
edi=0x18u;
edi=edi-M32(esp,48);
eax=eax+0x8u;
M32(esp,40)=eax;

L1127c80:;
edx=M32(eax+esi,0)*0x9e3779b1u;
ecx=edi;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
ecx=M32(ecx+eax*4,0);
M32(esp,16)=ecx;
ecx=M32(esp,12);
M32(ecx+eax*4,0)=edx;
edx=M32(esp,16);
eax=M32(esp,20);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,28)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,28);
ecx=M32(esp,36);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,40);
{u32 a=esi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127c80;}
L1127ce1:;
esi=M32(esp,32);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,24);
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax,36);
M32(esp,40)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1127d05;}
L1127d01:;
ecx=0;
goto L1127d0a;
L1127d05:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1127d0a:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,52)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1127d56;}
L1127d1e:;
eax=0x18u;
edi=esi;
eax=eax-M32(esp,40);
M32(esp,40)=eax;

L1127d30:;
edx=M32(edi+edx,0)*0x9e3779b1u;
ecx=eax;
eax=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp,8);
M32(ecx+eax*4,44)=edx;
eax=M32(esp,40);
edx=M32(esp,24);
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127d30;}
L1127d56:;
ecx=M32(esp,32);
L1127d5a:;
eax=M32(ebp,8);
edx=M32(eax,76);
edi=M32(eax,4);
M32(esp,84)=edx;
edx=M32(eax,40);
M32(esp,52)=edx;
edx=M32(eax,36);
M32(esp,40)=edi;
edi=0x3u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1127dfc;}
L1127d7e:;
eax=0x18u;
eax=eax-edx;
M32(esp,60)=eax;

L1127d90:;
ecx=M32(esp,40);
edi=M32(esp,12);
edx=M32(esi+ecx,8)*0x9e3779b1u;
ecx=eax;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
ecx=M32(ecx+eax*4,0);
M32(edi+eax*4,0)=edx;
edx=ecx;
eax=M32(esp,52);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
M32(esp,28)=ecx;
ecx=(eax+edx*2);
M32(esp,16)=edx;
eax=M8(ecx,0);
edx=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,16);
ecx=M32(esp,84);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,60);
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127d90;}
L1127df4:;
eax=M32(ebp,8);
edi=0x3u;
L1127dfc:;
esi=M32(esp,32);
ecx=0x18u;
ecx=ecx-M32(esp,48);
M32(eax,28)=esi;
eax=M32(ebp,12);
M32(esp,28)=0x0u;
edx=M32(eax,8)*0x9e3779b1u;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
M32(esp,12)=0x0u;
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
eax=esi;
ecx=M32(esp,36);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,48)=ecx;
ecx=M32(esp,20);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,60)=eax;
edx=(eax+16);
eax=M32(esp,16);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,20)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;

L1127e90:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1127e90;}
L1127ea8:;
eax=M32(esp,100);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,20);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
M32(esp,36)=edx;
if(((i32)fr==0)){goto L1127f29;}
L1127ece:;
edi=M32(esp,56);
L1127ed2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1127f20;}
L1127ed6:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1127edd)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,28);
esp=esp+0x8u;
ecx=M32(esp,48);
eax=eax&0x1fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127f20;}
L1127ef4:;
eax=M32(esp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(esp,36);
M32(esp+eax*4,112)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,36)=edx;
if(!(0||((i32)fr==0))){goto L1127ed2;}
L1127f1a:;
if(0){goto L1127f20;}
L1127f1c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1127ed2;}
L1127f20:;
M32(esp,56)=edi;
edi=0x3u;
L1127f29:;
eax=M32(esp,60);
esi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,48);
esi=M32(ebp,16);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1127fcf;}
L1127f5b:;
ecx=M32(ebp,12);
eax=0;
edx=M32(esp,12);
L1127f64:;
eax=M32(esp+eax*4,112);
edi=M32(esp,44);
M32(esp,20)=eax;
eax=eax+M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1127fc2;}
L1127f7c:;
edx=M32(esp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(esp,28);
edx=(edx+esi);
CP(0x1127f8d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,16);
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1127fbb;}
L1127f99:;
eax=M32(esp,32);
edi=edx;
eax=eax-M32(esp,20);
ecx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,44)=edi;
M32(ecx,0)=eax;
ecx=M32(ebp,12);
eax=(edx+ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1127fbe;}
L1127fb9:;
goto L1127fcf;
L1127fbb:;
ecx=M32(ebp,12);
L1127fbe:;
edx=M32(esp,12);
L1127fc2:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1127f64;}
L1127fcf:;
edx=M32(esp,68);
M32(esp,24)=0x0u;
M32(esp,16)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
M32(esp,68)=eax;
eax=M32(edx,0);
M32(esp,64)=ecx;
ecx=ecx-eax;
{u32 t=(esp+72),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,36)=eax;
eax=M32(esp,88);
esi=M8(eax,0);
edx=(eax+16);
eax=M32(esp,76);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,28)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,96)=x0;
L1128030:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,96)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1128030;}
L1128048:;
eax=M32(esp,100);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,96);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,28);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
M32(esp,20)=edx;
if(((i32)fr==0)){goto L1128190;}
L1128072:;
edi=M32(esp,56);
L1128076:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11280c4;}
L112807a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1128081)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,36);
esp=esp+0x8u;
ecx=M32(esp,80);
eax=eax&0x1fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11280c4;}
L1128098:;
eax=M32(esp,24);
{u32 a=edi;u32 r=a-1;edi=r;}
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
if(!(0||((i32)fr==0))){goto L1128076;}
L11280be:;
if(0){goto L11280c4;}
L11280c0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1128076;}
L11280c4:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,44);
if((fa<=fb)){goto L1128190;}
L11280d3:;
ecx=M32(ebp,12);
edx=0;

L11280e0:;
eax=M32(esp+edx*4,112);
esi=M32(esp,64);
esi=esi+eax;
M32(esp,76)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128181;}
L11280f8:;
edi=(ecx+4);
esi=esi+0x4u;
ecx=M32(ebp,16);
eax=edi;
eax=eax-esi;
M32(esp,80)=edi;
eax=eax+M32(esp,36);
edx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x112811c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
ecx=(edi+esi);
esi=M32(ebp,16);
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1128143;}
L112812d:;
ecx=M32(esp,80);
edx=M32(esp,92);
esp-=4;M32(esp,0)=esi;
ecx=(edi+ecx);
CP(0x112813e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1128143:;
edx=(edi+4);
edi=M32(esp,44);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112817a;}
L112814e:;
eax=M32(esp,32);
edi=edx;
eax=eax-M32(esp,76);
eax=eax-M32(esp,72);
ecx=M32(ebp,20);
eax=eax+0x2u;
M32(esp,44)=edi;
M32(ecx,0)=eax;
ecx=M32(ebp,12);
eax=(edx+ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112817d;}
L1128172:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112817a:;
ecx=M32(ebp,12);
L112817d:;
edx=M32(esp,16);
L1128181:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,16)=edx;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11280e0;}
L1128190:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

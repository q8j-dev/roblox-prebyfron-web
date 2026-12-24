#include "web.h"
u32 f_719100(u32,u32);
u32 f_7191f0(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7644b0(u32,u32);
u32 f_764580(u32,u32);
u32 f_765f60(u32,u32);
u32 f_7665c0(u32,u32);
u32 f_766d80(u32,u32);
u32 f_766ed0(u32,u32);
u32 f_767350(u32,u32);
u32 f_767b80(u32,u32);
u32 f_767e20(u32,u32);
u32 f_768850(u32,u32);
u32 f_768b10(u32,u32);
u32 f_768ba0(u32,u32);
u32 f_7693e0(u32,u32);
u32 f_76df70(u32,u32);
u32 f_76e490(u32,u32);
u32 f_76e5e0(u32,u32);
u32 f_76e640(u32,u32);
u32 f_76e740(u32,u32);
u32 f_76e780(u32,u32);
u32 f_76e7e0(u32,u32);
u32 f_76e860(u32,u32);
u32 f_76e8d0(u32,u32);
u32 f_76e990(u32,u32);
u32 f_76ed60(u32,u32);
u32 f_76edd0(u32,u32);
u32 f_76ee70(u32,u32);
u32 f_76f0d0(u32,u32);
u32 f_76f2d0(u32,u32);
u32 f_76f480(u32,u32);
u32 f_76fad0(u32,u32);
u32 f_de4000(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2688bb9(u32,u32);
u32 f_2688c04(u32,u32);
u32 f_2688d39(u32,u32);
u32 f_2688d91(u32,u32);
u32 f_268902f(u32,u32);
u32 f_26891b8(u32,u32);
u32 f_268922b(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ef61(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_76e5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76e5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e62c;}
L76e5f5:;
ebx=M32(ebp,12);
L76e5f8:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e608;}
L76e601:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76e608)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76e608:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L76e5f8;}
L76e61b:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76e62c:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76e640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L76e640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
esi=edx;
M32(ebp-0x4u,0)=ebx;
eax=M8(edi,4);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76e66f;}
L76e65a:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x76e663)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76e66f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e688;}
L76e673:;
ebx=(eax+edi);
L76e676:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x76e680)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L76e676;}
L76e685:;
ebx=M32(ebp-0x4u,0);
L76e688:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76e6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76e6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e6b6;}
L76e6af:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76e6b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76e6b6:;
ecx=M32(esi,8);
eax=M32(ebp,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_76e6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76e6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
edx=M32(esi,8);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e6e9;}
L76e6e2:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x76e6e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76e6e9:;
eax=M32(ebp,8);
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
eax=edi;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_76e710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76e710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e724;}
L76e71f:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x76e724)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76e724:;
eax=M32(esi,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_76e740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L76e740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x37714f0u;
esi=esi+M32(ebp,8);
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=0x37714dcu;
if((fa==fb)){edi=ecx;}

L76e760:;
ecx=edx;
esi=(esi-0x1u);
ecx=ecx&0xfu;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi,0));
M8(esi,0)=(u8)ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76e760;}
L76e774:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76e780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76e780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76e7d9;}
L76e791:;
esp-=4;M32(esp,0)=edi;
L76e792:;
ecx=M32(esi,8);
eax=eax-ebx;
ecx=ecx+eax;
M32(ebp,8)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e7ab;}
L76e7a1:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76e7a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
L76e7ab:;
edi=M32(esi,12);
ecx=M32(esi,8);
edi=edi-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e7cc;}
L76e7bc:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=edi;
eax=eax+ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x76e7c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L76e7cc:;
{u32 t=(esi+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+edi;
eax=M32(ebp,12);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76e792;}
L76e7d8:;
edi=M32(esp,0);esp+=4;
L76e7d9:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_76e7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76e7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(ecx,8);
edx=(eax+edi);
{u32 a=M32(ecx,12),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e828;}
L76e7fe:;
if((ca<cb)){edx=M32(ecx,12);}
M32(ecx,8)=edx;
ecx=M32(ecx,4);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L76e828;}
L76e80c:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x76e817)g_esp=esp;eax=f_76e740(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76e828:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=edi;
CP(0x76e836)g_esp=esp;eax=f_76e740(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0x10u);
esp=esp+0x8u;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x76e84b)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76e860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76e860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,8);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e87a;}
L76e873:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x76e87a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76e87a:;
ecx=M32(esi,4);
eax=M32(esi,8);
M8(ecx+eax,0)=0x30u;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e897;}
L76e890:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76e897)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76e897:;
ecx=M32(esi,4);
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
M8(ecx+eax,0)=0x78u;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
edx=M32(edi,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x76e8b6)g_esp=esp;eax=f_76e7e0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_76e8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76e8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=M32(ebp,12);
eax=esi;
M32(ebp-0x4u,0)=0x0u;
eax=eax|0x1u;
M32(ebp-0xcu,0)=esi;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=edi;
edx=(u32)((i32)eax>>31);
edi=ecx;
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
edx=(eax+2);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e970;}
L76e906:;
ecx=M32(ebx,0);
eax=M32(ebx,12);
ecx=ecx-edx;
{u32 a=edx,b=M32(ebx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi&ecx;
edx=esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e93e;}
L76e92c:;
ecx=(ebx+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x76e939)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L76e93e:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xcu);
CP(0x76e94b)g_esp=esp;eax=f_76e860(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e981;}
L76e951:;
ecx=(ebx+17);
edx=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8u);
CP(0x76e960)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76e970:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xcu);
CP(0x76e97f)g_esp=esp;eax=f_76e860(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
L76e981:;
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76e990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76e990:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
edx=M32(ebx,8);
M32(ebp-0x4u,0)=esi;
eax=M32(edx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ed0f;}
L76e9c2:;
switch(eax){case 0:goto L76e9c9;case 1:goto L76ea20;case 2:goto L76ea69;case 3:goto L76eaaa;case 4:case 5:goto L76ed0f;case 6:goto L76eb0f;case 7:goto L76eb2c;case 8:goto L76eb49;case 9:goto L76eb7f;case 10:goto L76ebb5;case 11:goto L76ebeb;case 12:goto L76ec86;case 13:goto L76eccf;case 14:goto L76ed0f;default:BADJMP(0x76e9c2,eax);}
L76e9c9:;
ecx=M32(edx,0);
edx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76e9db;}
L76e9d2:;
eax=0x100002du;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto L76ea04;
L76e9db:;
eax=M32(edx,12);
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x100002bu;
M32(ebp-0x24u,0)=0x1000020u;
eax=M32(ebp+eax*4-0x30u,0);
L76ea04:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x76ea12)g_esp=esp;eax=f_768850(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ea20:;
edx=M32(edi,4);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x100002bu;
eax=M32(edx,12);
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=0x1000020u;
{u32 t=M32(ebp+eax*4-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x76ea5b)g_esp=esp;eax=f_768850(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ea69:;
esi=M32(edi,4);
eax=(ebp-0x30u);
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
{u32 n=25;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=29;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=eax;
CP(0x76ea83)g_esp=esp;eax=f_767350(ecx,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
ecx=esp;
edx=esi;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
x0=MV(eax,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
MV(ecx,0)=x0;
ecx=M32(ebp-0x4u,0);
CP(0x76ea9b)g_esp=esp;eax=f_767b80(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eaaa:;
eax=M32(ebx,8);
esp=esp-0x10u;
edx=M32(edi,4);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
ecx=M32(eax,0);
esi=M32(eax,4);
eax=M32(edx,12);
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=0x100002bu;
M32(ebp-0x24u,0)=0x1000020u;
eax=M32(ebp+eax*4-0x30u,0);
M32(ebp-0x28u,0)=eax;
eax=esp;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=ecx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
M32(ebp-0x2cu,0)=esi;
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
CP(0x76eb00)g_esp=esp;eax=f_767b80(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eb0f:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x76eb1e)g_esp=esp;eax=f_767e20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eb2c:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x76eb3b)g_esp=esp;eax=f_768b10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eb49:;
eax=M32(edi,4);
esp=esp-0x18u;
x2=v_d(M32(edx,0));
ecx=esp;
x0=MV(eax,0);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M64(ecx,16)=v_lo64(x0);
ecx=esi;
g_x2=x2;CP(0x76eb71)g_esp=esp;eax=f_768ba0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eb7f:;
eax=M32(edi,4);
esp=esp-0x18u;
x3=v_q(M64(edx,0));
ecx=esp;
x0=MV(eax,0);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M64(ecx,16)=v_lo64(x0);
ecx=esi;
g_x3=x3;CP(0x76eba7)g_esp=esp;eax=f_7693e0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ebb5:;
eax=M32(edi,4);
esp=esp-0x18u;
x3=v_q(M64(edx,0));
ecx=esp;
x0=MV(eax,0);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M64(ecx,16)=v_lo64(x0);
ecx=esi;
g_x3=x3;CP(0x76ebdd)g_esp=esp;eax=f_76df70(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ebeb:;
eax=M32(edi,4);
edx=M32(edx,0);
esi=M32(edi,0);
M32(ebp-0x8u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,8));
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76ec38;}
L76ebff:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ec38;}
L76ec04:;
{u8 a=(u8)ecx,b=0x11u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ec19;}
L76ec09:;
ecx=0x37714b4u;
CP(0x76ec13)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
L76ec19:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x14u);
CP(0x76ec23)g_esp=esp;eax=f_76e8d0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ec38:;
edi=edx;
eax=(edi+1);
M32(ebp-0x10u,0)=eax;
L76ec40:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76ec40;}
L76ec47:;
edi=edi-M32(ebp-0x10u,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76ec60;}
L76ec4e:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ec60;}
L76ec53:;
ecx=0x37714b4u;
CP(0x76ec5d)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
L76ec60:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
CP(0x76ec6e)g_esp=esp;eax=f_76e490(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x4u,0);
eax=(ebp-0x10u);
eax=M32(eax,0);
esp=esp+0xcu;
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ec86:;
eax=M32(edx,0);
esi=M32(edi,0);
M32(ebp-0xcu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,8));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76ecae;}
L76eca0:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ecae;}
L76eca4:;
ecx=0x37714b4u;
CP(0x76ecae)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76ecae:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
CP(0x76ecc0)g_esp=esp;eax=f_76e490(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eccf:;
eax=M32(edx,0);
esi=M32(edi,0);
M32(ebp-0xcu,0)=eax;
eax=M32(edi,4);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,8));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76ecf1;}
L76ece3:;
{u8 a=(u8)eax,b=0x11u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ecf1;}
L76ece7:;
ecx=0x37714b4u;
CP(0x76ecf1)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76ecf1:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
CP(0x76ed00)g_esp=esp;eax=f_76e8d0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ed0f:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76ed60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L76ed60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=M32(ebp,8);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x76ed83)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x3771524u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_76eda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;
L76eda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
M8(ebp-0x1u,0)=0x1u;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76edb4;}
L76edb0:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L76edb4:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
CP(0x76edbd)g_esp=esp;eax=f_76ed60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdece4u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x76edcb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x76edcb);
}
u32 f_76edd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L76edd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed1cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
eax=(ebp-0x20u);
M32(ebp-0x24u,0)=0x2947c64u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=ecx;
x0=(V){0,0,0,0};
M8(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0x76ee0e)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x24u,0)=0x3771524u;
M32(ebp-0x4u,0)=0x0u;
M8(ebp-0xdu,0)=0x1u;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76ee4a;}
L76ee29:;
eax=(ebp-0x20u);
M32(ebp-0x24u,0)=0x2947c64u;
esp-=4;M32(esp,0)=eax;
CP(0x76ee39)g_esp=esp;eax=f_269ef61(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L76ee4a:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0x76ee56)g_esp=esp;eax=f_76ed60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdece4u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x76ee64)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x76ee64);
}
u32 f_76ee70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L76ee70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=(ecx+1);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76eeb0;}
L76ee9a:;
ecx=0x37705a8u;
CP(0x76eea4)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eeb0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebx,8);
{u8 a=(u8)ecx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76eefd;}
L76eeba:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76eedc;}
L76eec1:;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(edi,8)=eax;
CP(0x76eed0)g_esp=esp;eax=f_7665c0(ecx,0);esp+=12;edx=RG(edx);
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eedc:;
ecx=0x377056cu;
CP(0x76eee6)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x76eef1)g_esp=esp;eax=f_7665c0(ecx,0);esp+=12;edx=RG(edx);
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76eefd:;
{u8 a=(u8)ecx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76ef26;}
L76ef02:;
ecx=M32(ebp-0x8u,0);
esi=M32(edi,16);
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x76ef14)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(edi,16)=esi;
esi=M32(ebp-0x8u,0);
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ef26:;
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0xcu,0)=0x0u;
CP(0x76ef3b)g_esp=esp;eax=f_764580(ecx,edx);esp+=4;ecx=RG(ecx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f0ba;}
L76ef49:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76ef66;}
L76ef4f:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x76ef5a)g_esp=esp;eax=f_7665c0(ecx,0);esp+=12;edx=RG(edx);
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ef66:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f0ba;}
L76ef6e:;
edx=M32(edi,28);
eax=(esi+1);
esi=0;
M32(ebp-0x8u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x38u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76efa5;}
L76ef83:;
if(((i32)fr<0)){goto L76ef89;}
L76ef85:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L76efa5;}
L76ef89:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76efd6;}
L76ef93:;
eax=M32(edi,32);
ecx=ecx+ecx;
x0=MV(eax+ecx*8,0);
MV(ebp-0x40u,0)=x0;
esi=M32(ebp-0x38u,0);
goto L76efd2;
L76efa5:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76efd6;}
L76efad:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(eax);CP(0x76efb5)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 b=0xfu,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(ebp-0x38u,0)=esi;
if(((i32)fr==0)){goto L76efd2;}
L76efbf:;
ecx=M32(edi,32);
eax=M32(ebp-0xcu,0);
edx=M32(ecx+eax*8,0);
ecx=M32(ecx+eax*8,4);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=ecx;
L76efd2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76efe0;}
L76efd6:;
ecx=0x3770558u;
CP(0x76efe0)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76efe0:;
ecx=(edi+16);
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f008;}
L76efe8:;
eax=M32(edi,0);
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
edx=edx-eax;
eax=eax+edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(edi,0)=eax;
{u32 t=(edi+4),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=M32(ebp-0x3cu,0);CP(0x76effe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,0);
esp=esp+0xcu;
goto L76f08d;
L76f008:;
edx=M32(ebp-0x4u,0);
eax=(ebp-0x58u);
{u32 t=(ebp-0x4cu),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(ebp-0x48u),b=0xfcu;M8(t,0)=(u8)(M8(t,0)&b);}
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xffffffffu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x47u,0)=0x20u;
M8(ebp-0x43u,0)=0x1u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0xcu,0)=esi;
CP(0x76f04b)g_esp=esp;eax=f_766ed0(ecx,edx);esp+=4;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f05a;}
L76f055:;
{u8 a=M8(esi,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f064;}
L76f05a:;
ecx=0x377152cu;
CP(0x76f064)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76f064:;
eax=M32(edi,16);
edx=(ebp-0x28u);
M32(ebp-0x28u,0)=eax;
ecx=(ebp-0x8u);
eax=(ebp-0x58u);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,40);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x76f085)g_esp=esp;eax=f_76e990(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=M32(eax,0);
M32(edi,16)=eax;
L76f08d:;
edi=M32(ebp-0x4u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f0a5;}
L76f094:;
{u8 a=M8(esi,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f0a5;}
L76f099:;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76f0a5:;
ecx=0x3771504u;
CP(0x76f0af)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76f0ba:;
ecx=0x377152cu;
CP(0x76f0c4)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76f0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L76f0d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
edx=edx+esi;
eax=edx;
M32(ebp-0x4u,0)=ecx;
eax=eax-esi;
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76f1bb;}
L76f109:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f180;}
L76f10d:;
edi=esi;

L76f110:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x10u,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f14c;}
L76f11a:;
edx=M32(ebp-0x8u,0);
edi=edi-esi;
esi=M32(ecx,16);
ecx=esi;
eax=(edi-0x1u);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x76f130)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
M32(eax,16)=esi;
CP(0x76f142)g_esp=esp;eax=f_76ee70(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
edi=eax;
goto L76f174;
L76f14c:;
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f17c;}
L76f150:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f1a8;}
L76f154:;
{u8 a=M8(edi,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f1a8;}
L76f158:;
edx=M32(ebp-0x8u,0);
eax=edi;
eax=eax-esi;
esi=M32(ecx,16);
eax=eax+edx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x76f16d)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx,16)=esi;
L76f174:;
edx=M32(ebp-0xcu,0);
esi=edi;
M32(ebp-0x8u,0)=esi;
L76f17c:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f110;}
L76f180:;
edx=edx-esi;
esi=M32(ecx,16);
M32(ebp-0xcu,0)=edx;
ecx=esi;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x76f199)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x4u,0);
M32(eax,16)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76f1a8:;
ecx=0x3770434u;
CP(0x76f1b2)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76f1bb:;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f2c4;}
L76f1c6:;
edi=ecx;
eax=edx;

L76f1d0:;
{u8 a=M8(esi,0),b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
M32(ebp-0x10u,0)=edx;
if((fa==fb)){goto L76f1f8;}
L76f1da:;
ecx=(esi+1);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x7bu;
esp-=4;M32(esp,0)=ecx;
CP(0x76f1e8)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0xcu;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f2b8;}
L76f1f8:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f281;}
L76f200:;
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=esi;
CP(0x76f20b)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f262;}
L76f214:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f2a9;}
L76f21e:;
{u8 a=M8(edi,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f2a9;}
L76f227:;
ecx=M32(ebp-0x4u,0);
eax=edi;
edx=M32(ebp-0x8u,0);
eax=eax-esi;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esi=M32(ecx,16);
ecx=esi;
esp-=4;M32(esp,0)=edx;
CP(0x76f23f)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x4u,0);
M32(eax,16)=esi;
esi=(edi+1);
eax=M32(ebp-0x10u,0);
eax=eax-esi;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=esi;
CP(0x76f259)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76f214;}
L76f262:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
eax=eax-esi;
edx=M32(ebp-0x8u,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esi=M32(ecx,16);
ecx=esi;
CP(0x76f27b)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(ebp-0x4u,0);
M32(edi,16)=esi;
L76f281:;
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
CP(0x76f28d)g_esp=esp;eax=f_76ee70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f1d0;}
L76f2a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76f2a9:;
ecx=0x3770434u;
CP(0x76f2b3)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
goto L76f281;
L76f2b8:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
CP(0x76f2c4)g_esp=esp;eax=f_7644b0(ecx,0);esp+=12;edx=RG(edx);
L76f2c4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76f2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L76f2d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=M32(ebx,16);
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f34c;}
L76f2f8:;
eax=0x7d7bu;
{u16 a=M16(esi,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f34c;}
L76f302:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+20);
CP(0x76f310)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f320;}
L76f316:;
ecx=0x3770558u;
CP(0x76f320)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76f320:;
eax=M32(ebx,8);
edx=(ebp-0x38u);
x0=MV(ebx,20);
M32(ebp-0x20u,0)=eax;
ecx=(ebp-0x4u);
eax=(ebp-0x18u);
M32(ebp-0x38u,0)=edi;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x30u,0)=x0;
CP(0x76f340)g_esp=esp;eax=f_765f60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76f34c:;
x0=MV(ebx,20);
eax=M32(ebx,8);
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x38u,0)=edi;
MV(ebp-0x30u,0)=x0;
M32(ebp-0x20u,0)=eax;
CP(0x76f374)g_esp=esp;eax=f_76f0d0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76f380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L76f380:;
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
esp-=4;M32(esp,0)=0x26ed1f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x214u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x218u,0)=0x0u;
eax=(ebp-0x210u);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x220u,0)=0x3771480u;
M32(ebp-0x21cu,0)=eax;
M32(ebp-0x214u,0)=0x1f4u;
esp=esp-0x10u;
M32(ebp-0x4u,0)=0x0u;
x0=MV(ebx,16);
eax=esp;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
esp-=4;M32(esp,0)=ecx;
eax=esp;
ecx=(ebp-0x220u);
M32(eax,0)=0x0u;
CP(0x76f40f)g_esp=esp;eax=f_76f2d0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
ecx=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
{u32 t=M32(ebp-0x218u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x21cu,0);esp-=4;M32(esp,0)=t;}
CP(0x76f43c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x21cu,0);
ecx=(ebp-0x210u);
M32(ebp-0x220u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f465;}
L76f456:;
{u32 t=M32(ebp-0x214u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x76f465)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76f465:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_76f480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L76f480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=0x3770410u;
eax=(esi+4);
M8(ebp-0x4u,0)=0x1u;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x76f4ae)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x3771550u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_76f4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L76f4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=M32(ebp,8);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x76f4e3)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x3771550u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_76f500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L76f500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
CP(0x76f50f)g_esp=esp;eax=f_76f480(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cded3cu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x76f51d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x76f51d);
}
u32 f_76f520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L76f520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed245u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(esi,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=0x29497acu;
CP(0x76f55f)g_esp=esp;eax=f_2688d39(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x6cu,0)=0x0u;
M8(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M8(ebp-0x60u,0)=0x0u;
eax=0;
M32(ebp-0x5cu,0)=0x0u;
M16(ebp-0x58u,0)=(u16)eax;
M32(ebp-0x54u,0)=eax;
M16(ebp-0x50u,0)=(u16)eax;
M32(ebp-0x4cu,0)=eax;
M8(ebp-0x48u,0)=(u8)eax;
M32(ebp-0x44u,0)=eax;
M8(ebp-0x40u,0)=(u8)eax;
eax=(ebp-0x70u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=0x3771558u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x76f5a7)g_esp=esp;eax=f_2688bb9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x76f5b0)g_esp=esp;eax=f_26891b8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(esi,8)=x0;
x0=MV(eax,16);
MV(esi,24)=x0;
x0=v_q(M64(eax,32));
M64(esi,40)=v_lo64(x0);
eax=M32(eax,40);
M32(esi,48)=eax;
eax=(ebp-0x70u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x76f5dc)g_esp=esp;eax=f_2688c04(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x44u,0);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f5ef;}
L76f5e6:;
esp-=4;M32(esp,0)=eax;
CP(0x76f5ec)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76f5ef:;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f606;}
L76f5fd:;
esp-=4;M32(esp,0)=eax;
CP(0x76f603)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76f606:;
eax=M32(ebp-0x54u,0);
M32(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f61d;}
L76f614:;
esp-=4;M32(esp,0)=eax;
CP(0x76f61a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76f61d:;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x54u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f634;}
L76f62b:;
esp-=4;M32(esp,0)=eax;
CP(0x76f631)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76f634:;
eax=M32(ebp-0x64u,0);
M32(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f64b;}
L76f642:;
esp-=4;M32(esp,0)=eax;
CP(0x76f648)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76f64b:;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x64u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f662;}
L76f659:;
esp-=4;M32(esp,0)=eax;
CP(0x76f65f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76f662:;
ecx=(ebp-0x70u);
M32(ebp-0x6cu,0)=0x0u;
CP(0x76f671)g_esp=esp;eax=f_2688d91(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_76f690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L76f690:;
eax=0;
{u32 a=M32(ecx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_76f6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L76f6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
edx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(ebp-0x4u,0)=ecx;
M32(esi,0)=eax;
M64(ebp-0xcu,0)=v_lo64(x0);
M32(edi,0)=edx;
ecx=M32(esi,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f710;}
L76f6cd:;

L76f6d0:;
{u32 a=edx,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f729;}
L76f6d5:;
eax=M32(ebp-0x4u,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x76f6ec)g_esp=esp;eax=f_268902f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f729;}
L76f6f4:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f71b;}
L76f6f9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(((i32)fr==0)){eax=ecx;}
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f6d0;}
L76f710:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L76f71b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L76f729:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_76f740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L76f740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
M32(edi,0)=eax;
M32(esi,0)=edx;
ecx=M32(edi,0);
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f804;}
L76f76a:;

L76f770:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f804;}
L76f778:;
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76f7aa;}
L76f781:;
eax=M32(ebp-0x4u,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M16(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x76f795)g_esp=esp;eax=f_268922b(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,32);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76f838;}
L76f7a3:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L76f7f7;
L76f7aa:;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ebp,20)=eax;
eax=M32(edx,4);
M32(ebp,12)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M16(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x76f7cd)g_esp=esp;eax=f_268922b(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x10u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76f838;}
L76f7d6:;
ecx=M32(ebp,28);
eax=M32(esi,0);
ecx=ecx-eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76f817;}
L76f7e1:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x76f7ec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
{u32 t=(esi),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp,28);
L76f7f7:;
ecx=M32(edi,0);
edx=M32(esi,0);
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76f770;}
L76f804:;
ecx=M32(ebp,16);
eax=0;
{u32 a=M32(edi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L76f817:;
eax=M32(ebp,8);
ecx=M32(ebp,20);
M32(eax,0)=ecx;
ecx=M32(ebp,12);
M32(eax,4)=ecx;
eax=0;
ecx=M32(ebp,16);
{u32 a=M32(edi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L76f838:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_76f850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L76f850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(edi,0)=eax;
eax=M32(ebx,0);
M32(ebp,20)=eax;
eax=M32(ebx,4);
M32(ebp,12)=eax;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x76f87f)g_esp=esp;eax=f_268922b(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76f896;}
L76f888:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L76f896:;
eax=M32(ebp,16);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=M32(edi,0);
eax=eax-ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76f8bb;}
L76f8a2:;
eax=M32(ebp,20);
M32(ebx,0)=eax;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L76f8bb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76f8cf;}
L76f8bf:;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x76f8ca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
L76f8cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_76f8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L76f8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
eax=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=esi;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76f936;}
L76f8fc:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
L76f900:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76f932;}
L76f904:;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=edi;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x76f91a)g_esp=esp;eax=f_268902f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76f932;}
L76f921:;
ecx=0x1u;
if(((i32)fr==0)){eax=ecx;}
esi=esi+eax;
eax=M32(ebp-0x4u,0);
{u32 b=ecx,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L76f900;}
L76f932:;
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
L76f936:;
esi=esi-ecx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_76f950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L76f950:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x3f800000u;
esp+=4;return eax;
}
u32 f_76f970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L76f970:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x3f800000u;
M32(ecx,8)=0x0u;
esp+=4;return eax;
}
u32 f_76f990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L76f990:;
M32(ecx,0)=0x3f800000u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
esp+=4;return eax;
}
u32 f_76f9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L76f9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L76f9e7;}
L76f9c3:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L76f9e7;}
L76f9d2:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L76f9e7;}
L76f9e1:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L76f9e7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_76f9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;
L76f9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,8));
eax=ecx;
M32(ecx,12)=x0[0];
x0=v_d(M32(ebp,12));
M32(ecx,16)=x0[0];
x0=v_d(M32(ebp,16));
M32(ecx,20)=x0[0];
x0=v_d(M32(ebp,20));
M32(ecx,24)=x0[0];
x0=v_d(M32(ebp,24));
M32(ecx,28)=x0[0];
x0=v_d(M32(ebp,28));
M32(ecx,0)=x1[0];
M32(ecx,4)=x2[0];
M32(ecx,8)=x3[0];
M32(ecx,32)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_76fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L76fa50:;
eax=0x29a4dd4u;
esp+=4;return eax;
}
u32 f_76fa60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L76fa60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x76fa6c)g_esp=esp;eax=f_de4000(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_76fad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L76fad0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
L76fad3:;
ecx=M32(esi,4);
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76faec;}
L76fadf:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76faec;}
L76fae7:;
eax=M8(edx,0);
goto L76faf1;
L76faec:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x76faf1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76faf1:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fb27;}
L76faf6:;
eax=(u8)eax;
{u8 a=M8(eax+0x3cf6bd8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fb27;}
L76fb02:;
ecx=M32(esi,4);
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fb20;}
L76fb0d:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76fb20;}
L76fb16:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
eax=M32(ecx,28);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L76fad3;
L76fb20:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x76fb25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L76fad3;
L76fb27:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76fb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76fb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed286u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x1cu,0)=0x0u;
CP(0x76fb66)g_esp=esp;eax=f_76fad0(ecx,0);esp+=4;
esi=0;
L76fb68:;
ecx=M32(ebx,4);
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76fb81;}
L76fb74:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76fb81;}
L76fb7c:;
eax=M8(edx,0);
goto L76fb86;
L76fb81:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x76fb86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76fb86:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fd6d;}
L76fb8f:;
eax=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L76fd99;}
L76fb9b:;
ecx=M32(ebx,4);
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fbc1;}
L76fba6:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76fbc1;}
L76fbaf:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L76fbc6;
L76fbc1:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x76fbc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76fbc6:;
{u8 a=(u8)eax,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76fb68;}
L76fbca:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,16)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M16(esi,0)=0x3cu;

L76fc00:;
ecx=M32(ebx,4);
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76fc19;}
L76fc0c:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76fc19;}
L76fc14:;
eax=M8(edx,0);
goto L76fc1e;
L76fc19:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x76fc1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76fc1e:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fd7e;}
L76fc27:;
ecx=M32(ebx,4);
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fc4d;}
L76fc32:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76fc4d;}
L76fc3b:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L76fc52;
L76fc4d:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x76fc52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76fc52:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76fc81;}
L76fc62:;
eax=(ebx+1);
edx=esi;
M32(esi,16)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76fc71;}
L76fc6f:;
edx=M32(esi,0);
L76fc71:;
eax=M32(ebp-0x10u,0);
M8(edx+ebx,0)=(u8)eax;
M8(edx+ebx,1)=0x0u;
goto L76fd4c;
L76fc81:;
eax=0x7fffffffu;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76fd79;}
L76fc91:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76fca6;}
L76fc9f:;
edi=0x7fffffffu;
goto L76fcc4;
L76fca6:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76fcbc;}
L76fcb5:;
edi=0x7fffffffu;
goto L76fcc4;
L76fcbc:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
L76fcc4:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x76fccd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x18u,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto L76fd31;}
L76fce9:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x76fcf2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=M32(ebp-0x10u,0);
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ecx,1)=0x0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76fd1b;}
L76fd0c:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76fd74;}
L76fd19:;
edi=ecx;
L76fd1b:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x76fd28)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto L76fd44;
L76fd31:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x76fd38)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
M8(edi,0)=(u8)eax;
M8(edi,1)=0x0u;
L76fd44:;
eax=M32(ebp-0x18u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x10u,0);
L76fd4c:;
{u8 a=(u8)eax,b=0x3eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fd58;}
L76fd50:;
ebx=M32(ebp-0x24u,0);
goto L76fc00;
L76fd58:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L76fd6d:;
esp-=4;M32(esp,0)=0x3771614u;
goto L76fd83;
L76fd74:;
SG(ebx);SG(edi);CP(0x76fd79)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x76fd79);
L76fd79:;
CP(0x76fd7e)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x76fd7e);
L76fd7e:;
esp-=4;M32(esp,0)=0x37715c4u;
L76fd83:;
ecx=(ebp-0x30u);
CP(0x76fd8b)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x76fd99)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L76fd99:;
esp-=4;M32(esp,0)=0x377163cu;
ecx=(ebp-0x48u);
CP(0x76fda6)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x48u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0x76fdb9)g_esp=esp;eax=f_7191f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x76fdc7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x76fdc7);
}
u32 f_76fdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76fdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed2beu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x1cu,0)=0x0u;
CP(0x76fe06)g_esp=esp;eax=f_76fad0(ecx,0);esp+=4;
ecx=M32(ebx,4);
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76fe1f;}
L76fe12:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76fe1f;}
L76fe1a:;
eax=M8(edx,0);
goto L76fe24;
L76fe1f:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x76fe24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76fe24:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L770014;}
L76fe2d:;
ecx=M32(ebx,4);
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fe53;}
L76fe38:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76fe53;}
L76fe41:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L76fe58;
L76fe53:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x76fe58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76fe58:;
{u8 a=(u8)eax,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fe66;}
L76fe5c:;
esp-=4;M32(esp,0)=0x3771660u;
goto L770019;
L76fe66:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,16)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M16(esi,0)=0x3cu;

L76fea0:;
ecx=M32(ebx,4);
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76feb9;}
L76feac:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76feb9;}
L76feb4:;
eax=M8(edx,0);
goto L76febe;
L76feb9:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x76febe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76febe:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L77000d;}
L76fec7:;
ecx=M32(ebx,4);
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76feed;}
L76fed2:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76feed;}
L76fedb:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L76fef2;
L76feed:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x76fef2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76fef2:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76ff21;}
L76ff02:;
eax=(ebx+1);
edx=esi;
M32(esi,16)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76ff11;}
L76ff0f:;
edx=M32(esi,0);
L76ff11:;
eax=M32(ebp-0x10u,0);
M8(edx+ebx,0)=(u8)eax;
M8(edx+ebx,1)=0x0u;
goto L76ffec;
L76ff21:;
eax=0x7fffffffu;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L770034;}
L76ff31:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76ff46;}
L76ff3f:;
edi=0x7fffffffu;
goto L76ff64;
L76ff46:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76ff5c;}
L76ff55:;
edi=0x7fffffffu;
goto L76ff64;
L76ff5c:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
L76ff64:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x76ff6d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x18u,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto L76ffd1;}
L76ff89:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x76ff92)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=M32(ebp-0x10u,0);
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ecx,1)=0x0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76ffbb;}
L76ffac:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L77002f;}
L76ffb9:;
edi=ecx;
L76ffbb:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x76ffc8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto L76ffe4;
L76ffd1:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x76ffd8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
M8(edi,0)=(u8)eax;
M8(edi,1)=0x0u;
L76ffe4:;
eax=M32(ebp-0x18u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x10u,0);
L76ffec:;
{u8 a=(u8)eax,b=0x3eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76fff8;}
L76fff0:;
ebx=M32(ebp-0x24u,0);
goto L76fea0;
L76fff8:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L77000d:;
esp-=4;M32(esp,0)=0x3771670u;
goto L770019;
L770014:;
esp-=4;M32(esp,0)=0x37715ecu;
L770019:;
ecx=(ebp-0x30u);
CP(0x770021)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x77002f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L77002f:;
SG(ebx);SG(edi);CP(0x770034)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x770034);
L770034:;
CP(0x770039)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x770039);
}

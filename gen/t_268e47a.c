#include "web.h"
u32 f_6fbc70(u32,u32);
u32 f_6fd7b0(u32,u32);
u32 f_6fd7c0(u32,u32);
u32 f_701840(u32,u32);
u32 f_701dd0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_70ebf0(u32,u32);
u32 f_710750(u32,u32);
u32 f_7107f0(u32,u32);
u32 f_710830(u32,u32);
u32 f_717eb0(u32,u32);
u32 f_717ef0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_719970(u32,u32);
u32 f_71bc00(u32,u32);
u32 f_764440(u32,u32);
u32 f_1cc2180(u32,u32);
u32 f_268a31d(u32,u32);
u32 f_268bdde(u32,u32);
u32 f_268be2c(u32,u32);
u32 f_268cf6e(u32,u32);
u32 f_268d794(u32,u32);
u32 f_268db28(u32,u32);
u32 f_268db5f(u32,u32);
u32 f_268db92(u32,u32);
u32 f_268fca9(u32,u32);
u32 f_2690424(u32,u32);
u32 f_2693184(u32,u32);
u32 f_26931aa(u32,u32);
u32 f_26931d0(u32,u32);
u32 f_269329b(u32,u32);
u32 f_2693366(u32,u32);
u32 f_269339f(u32,u32);
u32 f_26934e8(u32,u32);
u32 f_26942fa(u32,u32);
u32 f_2694328(u32,u32);
u32 f_269535b(u32,u32);
u32 f_269930c(u32,u32);
u32 f_2699346(u32,u32);
u32 f_26995ca(u32,u32);
u32 f_269e215(u32,u32);
u32 f_269e229(u32,u32);
u32 f_269e238(u32,u32);
u32 f_269e26b(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26b19a6(u32,u32);
u32 f_26b395d(u32,u32);
u32 f_268e47a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e47a:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284115cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e486)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
esi=0;
ebx=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e4d7;}
L268e494:;
{u32 a=M32(edi,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e4d7;}
L268e498:;
esp-=4;M32(esp,0)=0x34u;
SG(ebx);CP(0x268e49f)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e4c8;}
L268e4aa:;
ecx=M32(ebp,12);
CP(0x268e4b2)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e4bb)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x268e4c6)g_esp=esp;eax=f_268db28(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
L268e4c8:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e4d7;}
L268e4cf:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e4d7)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e4d7:;
esp-=4;M32(esp,0)=0x2u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e4df)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L268e4e0:;
esp-=4;M32(esp,0)=0x5cu;
eax=0x28411a4u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e4ec)g_esp=esp;eax=f_269e26b(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
eax=M32(ebp,12);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e579;}
L268e4fe:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e579;}
L268e502:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x268e509)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x34u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e558;}
L268e516:;
ecx=M32(ebp-0x2cu,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x268e522)g_esp=esp;eax=f_70ebf0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x30u,0)=0x1u;
if((ca<cb)){goto L268e535;}
L268e533:;
eax=M32(eax,0);
L268e535:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
SG(ebx);CP(0x268e53e)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=0x3u;
ebx=M32(esp,0);esp+=4;
M32(esi,0)=0x2949ae8u;
SG(ebx);SG(esi);CP(0x268e550)g_esp=esp;eax=f_268a31d(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,8)=eax;
M32(esi,12)=edx;
goto L268e55a;
L268e558:;
esi=0;
L268e55a:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e56c;}
L268e561:;
ecx=(ebp-0x68u);
ebx=ebx&0xfffffffdu;
SG(ebx);CP(0x268e56c)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e56c:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e579;}
L268e571:;
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0x268e579)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L268e579:;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e581)g_esp=esp;eax=f_269e229(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_268e582(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L268e582:;
esp-=4;M32(esp,0)=0x5cu;
eax=0x28411a4u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e58e)g_esp=esp;eax=f_269e26b(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
eax=M32(ebp,12);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e61b;}
L268e5a0:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e61b;}
L268e5a4:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x268e5ab)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x34u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e5fa;}
L268e5b8:;
ecx=M32(ebp-0x2cu,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x268e5c4)g_esp=esp;eax=f_70ebf0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x30u,0)=0x1u;
if((ca<cb)){goto L268e5d7;}
L268e5d5:;
eax=M32(eax,0);
L268e5d7:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
SG(ebx);CP(0x268e5e0)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=0x3u;
ebx=M32(esp,0);esp+=4;
M32(esi,0)=0x2949928u;
SG(ebx);SG(esi);CP(0x268e5f2)g_esp=esp;eax=f_268a31d(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,8)=eax;
M32(esi,12)=edx;
goto L268e5fc;
L268e5fa:;
esi=0;
L268e5fc:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e60e;}
L268e603:;
ecx=(ebp-0x68u);
ebx=ebx&0xfffffffdu;
SG(ebx);CP(0x268e60e)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e60e:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e61b;}
L268e613:;
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0x268e61b)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L268e61b:;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e623)g_esp=esp;eax=f_269e229(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_268e624(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e624:;
esp-=4;M32(esp,0)=0x38u;
eax=0x28411ddu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e630)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e68b;}
L268e63c:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e68b;}
L268e640:;
esp-=4;M32(esp,0)=0x44u;
SG(ebx);CP(0x268e647)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e67a;}
L268e654:;
ecx=M32(ebp,12);
CP(0x268e65c)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e665)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949844u;
SG(esi);CP(0x268e678)g_esp=esp;eax=f_2693366(ecx,edx);esp+=8;edx=RG(edx);
goto L268e67c;
L268e67a:;
esi=0;
L268e67c:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e68b;}
L268e683:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e68b)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e68b:;
esp-=4;M32(esp,0)=0x2u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e693)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e694(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e694:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e6a0)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e6f3;}
L268e6ac:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e6f3;}
L268e6b0:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268e6b7)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e6e2;}
L268e6c4:;
ecx=M32(ebp,12);
CP(0x268e6cc)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e6d5)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949b04u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268e6e4;
L268e6e2:;
esi=0;
L268e6e4:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e6f3;}
L268e6eb:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e6f3)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e6f3:;
esp-=4;M32(esp,0)=0x6u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e6fb)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e6fc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e6fc:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e708)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e75b;}
L268e714:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e75b;}
L268e718:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268e71f)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e74a;}
L268e72c:;
ecx=M32(ebp,12);
CP(0x268e734)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e73d)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949944u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268e74c;
L268e74a:;
esi=0;
L268e74c:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e75b;}
L268e753:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e75b)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e75b:;
esp-=4;M32(esp,0)=0x6u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e763)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e764(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e764:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e770)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e7c3;}
L268e77c:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e7c3;}
L268e780:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268e787)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e7b2;}
L268e794:;
ecx=M32(ebp,12);
CP(0x268e79c)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e7a5)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949b20u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268e7b4;
L268e7b2:;
esi=0;
L268e7b4:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e7c3;}
L268e7bb:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e7c3)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e7c3:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e7cb)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e7cc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e7cc:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e7d8)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e82b;}
L268e7e4:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e82b;}
L268e7e8:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268e7ef)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e81a;}
L268e7fc:;
ecx=M32(ebp,12);
CP(0x268e804)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e80d)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949960u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268e81c;
L268e81a:;
esi=0;
L268e81c:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e82b;}
L268e823:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e82b)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e82b:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e833)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e834(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e834:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e840)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e893;}
L268e84c:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e893;}
L268e850:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268e857)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e882;}
L268e864:;
ecx=M32(ebp,12);
CP(0x268e86c)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e875)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949b38u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268e884;
L268e882:;
esi=0;
L268e884:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e893;}
L268e88b:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e893)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e893:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e89b)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e89c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e89c:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e8a8)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e8fb;}
L268e8b4:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e8fb;}
L268e8b8:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268e8bf)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e8ea;}
L268e8cc:;
ecx=M32(ebp,12);
CP(0x268e8d4)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e8dd)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949978u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268e8ec;
L268e8ea:;
esi=0;
L268e8ec:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e8fb;}
L268e8f3:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268e8fb)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e8fb:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e903)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e904(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e904:;
esp-=4;M32(esp,0)=0x3cu;
eax=0x284125cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e910)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e97f;}
L268e91c:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268e97f;}
L268e920:;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x268e927)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e96e;}
L268e934:;
ecx=M32(ebp,12);
CP(0x268e93c)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268e945)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x2u;
M32(esi,0)=0x2949b50u;
M8(esi,40)=(u8)ebx;
SG(ebp);CP(0x268e966)g_esp=esp;eax=f_26931d0(ecx,edx);esp+=12;edx=RG(edx);
M32(esi,0)=0x2949bb8u;
goto L268e970;
L268e96e:;
esi=0;
L268e970:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268e97f;}
L268e977:;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268e97f)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268e97f:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268e987)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268e988(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268e988:;
esp-=4;M32(esp,0)=0x3cu;
eax=0x284125cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268e994)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ea04;}
L268e9a0:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ea04;}
L268e9a4:;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x268e9ab)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268e9f3;}
L268e9b8:;
ecx=M32(ebp,12);
CP(0x268e9c0)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268e9c9)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x2u;
M32(esi,0)=0x2949b50u;
M8(esi,40)=0x0u;
SG(ebp);CP(0x268e9eb)g_esp=esp;eax=f_26931d0(ecx,edx);esp+=12;edx=RG(edx);
M32(esi,0)=0x2949b84u;
goto L268e9f5;
L268e9f3:;
esi=0;
L268e9f5:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ea04;}
L268e9fc:;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ea04)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ea04:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ea0c)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ea0d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268ea0d:;
esp-=4;M32(esp,0)=0x3cu;
eax=0x284125cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268ea19)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ea88;}
L268ea25:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ea88;}
L268ea29:;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x268ea30)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ea77;}
L268ea3d:;
ecx=M32(ebp,12);
CP(0x268ea45)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ea4e)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x2u;
M32(esi,0)=0x2949990u;
M8(esi,40)=(u8)ebx;
SG(ebp);CP(0x268ea6f)g_esp=esp;eax=f_269329b(ecx,edx);esp+=12;edx=RG(edx);
M32(esi,0)=0x29499f8u;
goto L268ea79;
L268ea77:;
esi=0;
L268ea79:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ea88;}
L268ea80:;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ea88)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ea88:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ea90)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ea91(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268ea91:;
esp-=4;M32(esp,0)=0x3cu;
eax=0x284125cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268ea9d)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268eb0d;}
L268eaa9:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268eb0d;}
L268eaad:;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x268eab4)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268eafc;}
L268eac1:;
ecx=M32(ebp,12);
CP(0x268eac9)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ead2)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x2u;
M32(esi,0)=0x2949990u;
M8(esi,40)=0x0u;
SG(ebp);CP(0x268eaf4)g_esp=esp;eax=f_269329b(ecx,edx);esp+=12;edx=RG(edx);
M32(esi,0)=0x29499c4u;
goto L268eafe;
L268eafc:;
esi=0;
L268eafe:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268eb0d;}
L268eb05:;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268eb0d)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268eb0d:;
esp-=4;M32(esp,0)=0x3u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268eb15)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268eb16(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268eb16:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268eb22)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268eb75;}
L268eb2e:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268eb75;}
L268eb32:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268eb39)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268eb64;}
L268eb46:;
ecx=M32(ebp,12);
CP(0x268eb4e)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268eb57)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949a58u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268eb66;
L268eb64:;
esi=0;
L268eb66:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268eb75;}
L268eb6d:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268eb75)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268eb75:;
esp-=4;M32(esp,0)=0x4u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268eb7d)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268eb7e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268eb7e:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268eb8a)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ebdd;}
L268eb96:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ebdd;}
L268eb9a:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268eba1)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ebcc;}
L268ebae:;
ecx=M32(ebp,12);
CP(0x268ebb6)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ebbf)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949898u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268ebce;
L268ebcc:;
esi=0;
L268ebce:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ebdd;}
L268ebd5:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ebdd)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ebdd:;
esp-=4;M32(esp,0)=0x4u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ebe5)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ebe6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268ebe6:;
esp-=4;M32(esp,0)=0x38u;
eax=0x284120cu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268ebf2)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ec45;}
L268ebfe:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ec45;}
L268ec02:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x268ec09)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ec34;}
L268ec16:;
ecx=M32(ebp,12);
CP(0x268ec1e)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ec27)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x2949a94u;
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L268ec36;
L268ec34:;
esi=0;
L268ec36:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ec45;}
L268ec3d:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ec45)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ec45:;
esp-=4;M32(esp,0)=0x4u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ec4d)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ec4e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268ec4e:;
esp-=4;M32(esp,0)=0x3cu;
eax=0x28412acu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268ec5a)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ecc0;}
L268ec66:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ecc0;}
L268ec6a:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x268ec71)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ecaf;}
L268ec7e:;
ecx=M32(ebp,12);
CP(0x268ec86)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ec8f)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x2u;
M32(esi,0)=0x2949ac4u;
SG(ebp);SG(esi);CP(0x268ecad)g_esp=esp;eax=f_269339f(ecx,edx);esp+=12;edx=RG(edx);
goto L268ecb1;
L268ecaf:;
esi=0;
L268ecb1:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ecc0;}
L268ecb8:;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ecc0)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ecc0:;
esp-=4;M32(esp,0)=0x4u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ecc8)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ecc9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268ecc9:;
esp-=4;M32(esp,0)=0x3cu;
eax=0x28412f4u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268ecd5)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
esi=0;
ebx=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ed2c;}
L268ece3:;
{u32 a=M32(edi,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ed2c;}
L268ece7:;
esp-=4;M32(esp,0)=0x44u;
SG(ebx);CP(0x268ecee)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ed1d;}
L268ecf9:;
ecx=M32(ebp,12);
CP(0x268ed01)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ed0a)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=(u8)ebx;
M32(ebp-0x10u,0)=ebx;
SG(ebx);SG(ebp);CP(0x268ed1b)g_esp=esp;eax=f_268db5f(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
L268ed1d:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ed2c;}
L268ed24:;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ed2c)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ed2c:;
esp-=4;M32(esp,0)=0x5u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ed34)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ed35(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268ed35:;
esp-=4;M32(esp,0)=0x3cu;
eax=0x28412f4u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268ed41)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
esi=0;
ebx=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ed98;}
L268ed4f:;
{u32 a=M32(edi,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ed98;}
L268ed53:;
esp-=4;M32(esp,0)=0x44u;
SG(ebx);CP(0x268ed5a)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ed89;}
L268ed65:;
ecx=M32(ebp,12);
CP(0x268ed6d)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ed76)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=(u8)ebx;
M32(ebp-0x10u,0)=ebx;
SG(ebx);SG(ebp);CP(0x268ed87)g_esp=esp;eax=f_268db92(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
L268ed89:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ed98;}
L268ed90:;
ecx=(ebp-0x48u);
SG(ebx);CP(0x268ed98)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ed98:;
esp-=4;M32(esp,0)=0x5u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268eda0)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268eda1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268eda1:;
esp-=4;M32(esp,0)=0x38u;
eax=0x2841323u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268edad)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ee0c;}
L268edb9:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ee0c;}
L268edbd:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x268edc4)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268edfb;}
L268edd1:;
ecx=M32(ebp,12);
CP(0x268edd9)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ede2)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=esi;
M32(esi,0)=0x2949c18u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(esi+8),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=eax;
CP(0x268edf9)g_esp=esp;eax=f_26934e8(ecx,edx);esp+=8;edx=RG(edx);
goto L268edfd;
L268edfb:;
esi=0;
L268edfd:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ee0c;}
L268ee04:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ee0c)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ee0c:;
esp-=4;M32(esp,0)=0x5u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ee14)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ee15(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L268ee15:;
esp-=4;M32(esp,0)=0x38u;
eax=0x2841323u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268ee21)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ee80;}
L268ee2d:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ee80;}
L268ee31:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x268ee38)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=esi;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ee6f;}
L268ee45:;
ecx=M32(ebp,12);
CP(0x268ee4d)g_esp=esp;eax=f_7107f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ee56)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=esi;
M32(esi,0)=0x2949884u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(esi+8),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=eax;
CP(0x268ee6d)g_esp=esp;eax=f_26934e8(ecx,edx);esp+=8;edx=RG(edx);
goto L268ee71;
L268ee6f:;
esi=0;
L268ee71:;
M32(edi,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ee80;}
L268ee78:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x268ee80)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ee80:;
esp-=4;M32(esp,0)=0x5u;
eax=M32(esp,0);esp+=4;
SG(ebp);CP(0x268ee88)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=4;SG(edx);return eax;
}
u32 f_268ee89(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L268ee89:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
SG(esi);CP(0x268ee92)g_esp=esp;eax=f_26b395d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268eea8;}
L268ee98:;
esp-=4;M32(esp,0)=esi;
ecx=(edi+4);
CP(0x268eea1)g_esp=esp;eax=f_764440(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x268eea7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
L268eea8:;
eax=M32(edi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268eeb6;}
L268eeb1:;
eax=0x2949508u;
L268eeb6:;
esp+=4;SG(ecx);return eax;
}
u32 f_268eeb7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L268eeb7:;
esp-=4;M32(esp,0)=0x8cu;
eax=0x284136bu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268eec6)g_esp=esp;eax=f_269e26b(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,24);
esi=M32(ebp,12);
ecx=M32(ebp,20);
edx=M32(ebp,28);
eax=M32(edi,20);
ebx=M32(ebp,16);
eax=eax&0x3000u;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x90u,0)=edx;
{u32 a=eax,b=0x3000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ef08;}
L268eef3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebp);CP(0x268ef00)g_esp=esp;eax=f_268fca9(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L268f5aa;
L268ef08:;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x8cu);
CP(0x268ef16)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x268ef26)g_esp=esp;eax=f_268d794(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x8cu);
M32(ebp-0x94u,0)=esi;
CP(0x268ef3e)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esi=M32(ecx,20);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x268ef4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x94u,0);
{u32 t=esi;CP(0x268ef57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x84u,0);
ecx=(ebp-0x8cu);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x74u,0)=eax;
M8(ebp-0x63u,0)=0x0u;
M8(ebp-0x62u,0)=0x0u;
CP(0x268ef7d)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x268ef8d)g_esp=esp;eax=f_268cf6e(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x1u;
edi=eax;
CP(0x268ef9f)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2949cdfu;
esp-=4;M32(esp,0)=0x2949cd0u;
esi=M32(ecx,44);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x268efba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edi;
{u32 t=esi;CP(0x268efbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x68u,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x268efc9)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f01a;}
L268efcd:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268efd9;}
L268efd2:;
ecx=ebx;
CP(0x268efd9)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268efd9:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x1au,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268eff8;}
L268efe3:;
eax=M32(ebp-0x84u,0);
M8(eax,0)=0x2bu;
L268efec:;
ecx=ebx;
esi=(eax+1);
CP(0x268eff6)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
goto L268f01d;
L268eff8:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f009;}
L268effe:;
ecx=ebx;
CP(0x268f005)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268f009:;
{u16 a=(u16)eax,b=M16(ebp-0x1cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f01a;}
L268f00f:;
eax=M32(ebp-0x84u,0);
M8(eax,0)=0x2du;
goto L268efec;
L268f01a:;
esi=M32(ebp-0x74u,0);
L268f01d:;
ecx=M32(ebp-0x90u,0);
eax=0;
edx=0;
M8(esi,0)=0x30u;
M32(ebp-0x88u,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x74u,0)=esi;
{u32 a=M32(ecx,0),b=0x3b9aca00u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x61u,0)=(u8)edx;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x7cu,0)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x70u,0)=edx;
eax=eax&0x2dcu;
eax=eax+0x24u;
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x98u,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x78u,0)=eax;
if((ca<cb)){goto L268f067;}
L268f061:;
eax=M32(ebp-0x60u,0);
M32(ebp-0x78u,0)=eax;
L268f067:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f2ae;}
L268f071:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L268f2ae;}
L268f079:;
{u32 a=M32(ebp-0x50u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f083;}
L268f07e:;
M32(ebp-0x80u,0)=edx;
goto L268f096;
L268f083:;
ecx=M32(ebp-0x94u,0);
CP(0x268f08e)g_esp=esp;eax=f_26995ca(ecx,edx);esp+=4;edx=RG(edx);
eax=(u16)eax;
edx=0;
M32(ebp-0x80u,0)=eax;
L268f096:;
M32(ebp-0x48u,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=(u8)edx;
M8(ebp-0x4u,0)=0x1u;
CP(0x268f0b5)g_esp=esp;eax=f_71bc00(ecx,edx);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M8(ebp-0x4u,0)=0x4u;
edi=0;
CP(0x268f0c5)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f1cb;}
L268f0cd:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f0da;}
L268f0d3:;
ecx=ebx;
CP(0x268f0da)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f0da:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268f0e8)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268f14c;}
L268f0ef:;
ecx=M32(ebp-0x7cu,0);
M8(ebp-0x61u,0)=0x1u;
{u32 a=M32(ebp-0x98u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L268f10b;}
L268f0fe:;
{u32 t=(ebp-0x70u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f123;}
L268f105:;
M8(ebp-0x62u,0)=0x1u;
goto L268f123;
L268f10b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268f113;}
L268f10f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f123;}
L268f113:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949cd0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x74u,0)=esi;
M32(ebp-0x7cu,0)=ecx;
L268f123:;
{u32 a=M32(ebp-0x34u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x48u);
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 a=M32(ebp-0x34u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f137;}
L268f134:;
eax=M32(ebp-0x48u,0);
L268f137:;
{u8 a=M8(eax+edi,0),b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f195;}
L268f13d:;
eax=(ebp-0x48u);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f147;}
L268f144:;
eax=M32(ebp-0x48u,0);
L268f147:;
{u32 t=(eax+edi);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
goto L268f195;
L268f14c:;
ecx=M32(ebp-0x34u,0);
edx=(ebp-0x48u);
eax=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f15c;}
L268f15a:;
edx=eax;
L268f15c:;
{u8 a=M8(edx+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f1b4;}
L268f162:;
{u16 a=M16(ebp-0x80u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f1b4;}
L268f169:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M16(ebx,6);
if((fa!=fb)){goto L268f184;}
L268f173:;
ecx=ebx;
CP(0x268f17a)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(ebx,6);
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x48u,0);
L268f184:;
{u16 a=(u16)edx,b=M16(ebp-0x80u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f1b4;}
L268f18a:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x48u);
CP(0x268f194)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi;u32 r=a+1;edi=r;}
L268f195:;
ecx=ebx;
CP(0x268f19c)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268f1a6)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f0cd;}
L268f1ae:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x48u,0);
L268f1b4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f1d1;}
L268f1b8:;
edx=(ebp-0x48u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f1c2;}
L268f1c0:;
edx=eax;
L268f1c2:;
{u8 a=M8(edx+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L268f222;}
L268f1c8:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L268f1d1;
L268f1cb:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x48u,0);
L268f1d1:;
edx=M32(ebp-0x78u,0);
L268f1d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f226;}
L268f1d8:;
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x69u,0)=(u8)edx;
{u8 a=(u8)edx,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f226;}
L268f1e2:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L268f1fc;}
L268f1e7:;
edx=(ebp-0x48u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f1f1;}
L268f1ef:;
edx=eax;
L268f1f1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x69u,0));
{u8 a=(u8)ecx,b=M8(edx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
if((fa!=fb)){goto L268f222;}
L268f1fc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268f214;}
L268f200:;
edx=(ebp-0x48u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f20a;}
L268f208:;
edx=eax;
L268f20a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x69u,0));
{u8 a=(u8)ecx,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
if(((i8)fa<(i8)fb)){goto L268f222;}
L268f214:;
edx=M32(ebp-0x78u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L268f1d1;}
L268f21d:;
M32(ebp-0x78u,0)=edx;
goto L268f1d4;
L268f222:;
M8(ebp-0x63u,0)=0x1u;
L268f226:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f25c;}
L268f22f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x78u,0)=eax;
M32(ebp-0x80u,0)=ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f253;}
L268f23e:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(edi);CP(0x268f24b)g_esp=esp;eax=f_719970(0,0);esp+=4;edx=RG(edx);ebp=RG(ebp);
eax=M32(ebp-0x78u,0);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x80u,0);
L268f253:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x268f25a)g_esp=esp;eax=f_1cc2180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
L268f25c:;
edi=M32(ebp-0x68u,0);
L268f25f:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f267)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f32b;}
L268f26f:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f27b;}
L268f274:;
ecx=ebx;
CP(0x268f27b)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f27b:;
ecx=M32(ebp-0x94u,0);
esi=M16(ebx,6);
CP(0x268f28a)g_esp=esp;eax=f_269535b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f328;}
L268f293:;
SG(ebx);SG(esi);CP(0x268f298)g_esp=esp;eax=f_26b19a6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x74u,0);
ecx=ebx;
eax=M32(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x74u,0)=esi;
CP(0x268f2ac)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
goto L268f32b;
L268f2ae:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f2b6)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f25f;}
L268f2ba:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f2c7;}
L268f2c0:;
ecx=ebx;
CP(0x268f2c7)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f2c7:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268f2d5)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268f320;}
L268f2dc:;
ecx=M32(ebp-0x7cu,0);
{u32 a=M32(ebp-0x98u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L268f2f4;}
L268f2e7:;
{u32 t=(ebp-0x70u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f309;}
L268f2ee:;
M8(ebp-0x62u,0)=0x1u;
goto L268f309;
L268f2f4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268f2fc;}
L268f2f8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f309;}
L268f2fc:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949cd0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x7cu,0)=ecx;
L268f309:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268f314)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f31c)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f2ba;}
L268f320:;
M32(ebp-0x74u,0)=esi;
goto L268f25f;
L268f328:;
esi=M32(ebp-0x74u,0);
L268f32b:;
eax=M32(ebp-0x90u,0);
{u32 a=M32(eax,0),b=0x3b9aca00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f3eb;}
L268f33d:;
{u32 a=M32(ebp-0x7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f3eb;}
L268f347:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f34f)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f38b;}
L268f353:;
esi=M32(ebp-0x70u,0);
L268f356:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f363;}
L268f35c:;
ecx=ebx;
CP(0x268f363)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f363:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,6));
{u16 a=(u16)eax,b=M16(ebp-0x30u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f385;}
L268f36d:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
{u32 a=esi;u32 r=a-1;esi=r;}
CP(0x268f379)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f381)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f356;}
L268f385:;
M32(ebp-0x70u,0)=esi;
esi=M32(ebp-0x74u,0);
L268f38b:;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L268f3eb;}
L268f392:;
M8(esi,0)=0x30u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x70u,0)=eax;
goto L268f3eb;
L268f39c:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f3a9;}
L268f3a2:;
ecx=ebx;
CP(0x268f3a9)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f3a9:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268f3b7)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268f3f7;}
L268f3be:;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L268f3d8;}
L268f3c9:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949cd0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x7cu,0)=ecx;
goto L268f3e0;
L268f3d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f3e0;}
L268f3dc:;
M8(ebp-0x62u,0)=0x1u;
L268f3e0:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268f3eb)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L268f3eb:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f3f3)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f39c;}
L268f3f7:;
{u8 a=M8(ebp-0x62u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f445;}
L268f3fd:;
edi=(esi-0x1u);
goto L268f41e;
L268f402:;
M32(ebp-0x90u,0)=edi;
SG(ebx);SG(esi);CP(0x268f40d)g_esp=esp;eax=f_26b19a6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=M32(eax,0);
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f41d;}
L268f415:;
{u8 a=(u8)ecx,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f428;}
L268f41a:;
M8(edi,0)=0x30u;
L268f41d:;
{u32 a=edi;u32 r=a-1;edi=r;}
L268f41e:;
{u32 a=edi,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f402;}
L268f426:;
goto L268f43c;
L268f428:;
eax=M32(ebp-0x90u,0);
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(edi,0)=(u8)ecx;
edi=eax;
{u32 a=eax,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f442;}
L268f43c:;
{u32 t=(ebp-0x70u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,0)=0x31u;
L268f442:;
edi=M32(ebp-0x68u,0);
L268f445:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f58c;}
L268f450:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f458)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f589;}
L268f460:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f46c;}
L268f465:;
ecx=ebx;
CP(0x268f46c)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f46c:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x16u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f491;}
L268f476:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f487;}
L268f47c:;
ecx=ebx;
CP(0x268f483)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268f487:;
{u16 a=(u16)eax,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f589;}
L268f491:;
M8(esi,0)=0x65u;
ecx=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x268f49c)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M8(ebp-0x61u,0)=0x0u;
edi=0;
CP(0x268f4ac)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f4ed;}
L268f4b0:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f4bc;}
L268f4b5:;
ecx=ebx;
CP(0x268f4bc)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f4bc:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x1au,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f4cb;}
L268f4c6:;
M8(esi,0)=0x2bu;
goto L268f4e5;
L268f4cb:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f4dc;}
L268f4d1:;
ecx=ebx;
CP(0x268f4d8)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268f4dc:;
{u16 a=(u16)eax,b=M16(ebp-0x1cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f4ed;}
L268f4e2:;
M8(esi,0)=0x2du;
L268f4e5:;
ecx=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x268f4ed)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L268f4ed:;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268f4f7)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f53e;}
L268f4fb:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
M8(ebp-0x61u,0)=(u8)ecx;
if((fa!=fb)){goto L268f511;}
L268f507:;
ecx=ebx;
CP(0x268f50e)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
L268f511:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,6));
{u16 a=(u16)eax,b=M16(ebp-0x30u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f536;}
L268f51b:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268f526)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268f530)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f4fb;}
L268f534:;
goto L268f53a;
L268f536:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f53e;}
L268f53a:;
M8(esi,0)=0x30u;
{u32 a=esi;u32 r=a+1;esi=r;}
L268f53e:;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268f548)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f589;}
L268f54c:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f558;}
L268f551:;
ecx=ebx;
CP(0x268f558)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f558:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268f566)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268f589;}
L268f56d:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L268f57c;}
L268f572:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949cd0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
L268f57c:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268f587)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
goto L268f53e;
L268f589:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
L268f58c:;
{u8 a=M8(ebp-0x63u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f596;}
L268f592:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f59c;}
L268f596:;
esi=M32(ebp-0x84u,0);
L268f59c:;
ecx=(ebp-0x60u);
M8(esi,0)=0x0u;
SG(ebx);SG(edi);CP(0x268f5a7)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x70u,0);
L268f5aa:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268f5af)g_esp=esp;eax=f_269e229(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_268f5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L268f5b0:;
esp-=4;M32(esp,0)=0x8cu;
eax=0x284136bu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268f5bf)g_esp=esp;eax=f_269e26b(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,24);
esi=M32(ebp,12);
ecx=M32(ebp,20);
edx=M32(ebp,28);
eax=M32(edi,20);
ebx=M32(ebp,16);
eax=eax&0x3000u;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x90u,0)=edx;
{u32 a=eax,b=0x3000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f601;}
L268f5ec:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebp);CP(0x268f5f9)g_esp=esp;eax=f_2690424(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L268fca3;
L268f601:;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x8cu);
CP(0x268f60f)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x268f61f)g_esp=esp;eax=f_701840(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x8cu);
M32(ebp-0x94u,0)=esi;
CP(0x268f637)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esi=M32(ecx,20);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x268f648)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x94u,0);
{u32 t=esi;CP(0x268f650)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x84u,0);
ecx=(ebp-0x8cu);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x74u,0)=eax;
M8(ebp-0x63u,0)=0x0u;
M8(ebp-0x62u,0)=0x0u;
CP(0x268f676)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x268f686)g_esp=esp;eax=f_701dd0(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x1u;
edi=eax;
CP(0x268f698)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2949d17u;
esp-=4;M32(esp,0)=0x2949d08u;
esi=M32(ecx,44);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x268f6b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edi;
{u32 t=esi;CP(0x268f6b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x68u,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x268f6c2)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f713;}
L268f6c6:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f6d2;}
L268f6cb:;
ecx=ebx;
CP(0x268f6d2)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f6d2:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x1au,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f6f1;}
L268f6dc:;
eax=M32(ebp-0x84u,0);
M8(eax,0)=0x2bu;
L268f6e5:;
ecx=ebx;
esi=(eax+1);
CP(0x268f6ef)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
goto L268f716;
L268f6f1:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f702;}
L268f6f7:;
ecx=ebx;
CP(0x268f6fe)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268f702:;
{u16 a=(u16)eax,b=M16(ebp-0x1cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f713;}
L268f708:;
eax=M32(ebp-0x84u,0);
M8(eax,0)=0x2du;
goto L268f6e5;
L268f713:;
esi=M32(ebp-0x74u,0);
L268f716:;
ecx=M32(ebp-0x90u,0);
eax=0;
edx=0;
M8(esi,0)=0x30u;
M32(ebp-0x88u,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x74u,0)=esi;
{u32 a=M32(ecx,0),b=0x3b9aca00u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x61u,0)=(u8)edx;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x7cu,0)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x70u,0)=edx;
eax=eax&0x2dcu;
eax=eax+0x24u;
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x98u,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x78u,0)=eax;
if((ca<cb)){goto L268f760;}
L268f75a:;
eax=M32(ebp-0x60u,0);
M32(ebp-0x78u,0)=eax;
L268f760:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f9a7;}
L268f76a:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L268f9a7;}
L268f772:;
{u32 a=M32(ebp-0x50u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f77c;}
L268f777:;
M32(ebp-0x80u,0)=edx;
goto L268f78f;
L268f77c:;
ecx=M32(ebp-0x94u,0);
CP(0x268f787)g_esp=esp;eax=f_6fd7b0(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(u16)eax;
edx=0;
M32(ebp-0x80u,0)=eax;
L268f78f:;
M32(ebp-0x48u,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=(u8)edx;
M8(ebp-0x4u,0)=0x1u;
CP(0x268f7ae)g_esp=esp;eax=f_71bc00(ecx,edx);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M8(ebp-0x4u,0)=0x4u;
edi=0;
CP(0x268f7be)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f8c4;}
L268f7c6:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f7d3;}
L268f7cc:;
ecx=ebx;
CP(0x268f7d3)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f7d3:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268f7e1)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268f845;}
L268f7e8:;
ecx=M32(ebp-0x7cu,0);
M8(ebp-0x61u,0)=0x1u;
{u32 a=M32(ebp-0x98u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L268f804;}
L268f7f7:;
{u32 t=(ebp-0x70u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f81c;}
L268f7fe:;
M8(ebp-0x62u,0)=0x1u;
goto L268f81c;
L268f804:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268f80c;}
L268f808:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f81c;}
L268f80c:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d08u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x74u,0)=esi;
M32(ebp-0x7cu,0)=ecx;
L268f81c:;
{u32 a=M32(ebp-0x34u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x48u);
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 a=M32(ebp-0x34u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f830;}
L268f82d:;
eax=M32(ebp-0x48u,0);
L268f830:;
{u8 a=M8(eax+edi,0),b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f88e;}
L268f836:;
eax=(ebp-0x48u);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f840;}
L268f83d:;
eax=M32(ebp-0x48u,0);
L268f840:;
{u32 t=(eax+edi);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
goto L268f88e;
L268f845:;
ecx=M32(ebp-0x34u,0);
edx=(ebp-0x48u);
eax=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f855;}
L268f853:;
edx=eax;
L268f855:;
{u8 a=M8(edx+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f8ad;}
L268f85b:;
{u16 a=M16(ebp-0x80u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f8ad;}
L268f862:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M16(ebx,6);
if((fa!=fb)){goto L268f87d;}
L268f86c:;
ecx=ebx;
CP(0x268f873)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(ebx,6);
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x48u,0);
L268f87d:;
{u16 a=(u16)edx,b=M16(ebp-0x80u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f8ad;}
L268f883:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x48u);
CP(0x268f88d)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi;u32 r=a+1;edi=r;}
L268f88e:;
ecx=ebx;
CP(0x268f895)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268f89f)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f7c6;}
L268f8a7:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x48u,0);
L268f8ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f8ca;}
L268f8b1:;
edx=(ebp-0x48u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f8bb;}
L268f8b9:;
edx=eax;
L268f8bb:;
{u8 a=M8(edx+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L268f91b;}
L268f8c1:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L268f8ca;
L268f8c4:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x48u,0);
L268f8ca:;
edx=M32(ebp-0x78u,0);
L268f8cd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268f91f;}
L268f8d1:;
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x69u,0)=(u8)edx;
{u8 a=(u8)edx,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268f91f;}
L268f8db:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L268f8f5;}
L268f8e0:;
edx=(ebp-0x48u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f8ea;}
L268f8e8:;
edx=eax;
L268f8ea:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x69u,0));
{u8 a=(u8)ecx,b=M8(edx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
if((fa!=fb)){goto L268f91b;}
L268f8f5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268f90d;}
L268f8f9:;
edx=(ebp-0x48u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f903;}
L268f901:;
edx=eax;
L268f903:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x69u,0));
{u8 a=(u8)ecx,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
if(((i8)fa<(i8)fb)){goto L268f91b;}
L268f90d:;
edx=M32(ebp-0x78u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L268f8ca;}
L268f916:;
M32(ebp-0x78u,0)=edx;
goto L268f8cd;
L268f91b:;
M8(ebp-0x63u,0)=0x1u;
L268f91f:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f955;}
L268f928:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x78u,0)=eax;
M32(ebp-0x80u,0)=ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268f94c;}
L268f937:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(edi);CP(0x268f944)g_esp=esp;eax=f_719970(0,0);esp+=4;edx=RG(edx);ebp=RG(ebp);
eax=M32(ebp-0x78u,0);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x80u,0);
L268f94c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x268f953)g_esp=esp;eax=f_1cc2180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
L268f955:;
edi=M32(ebp-0x68u,0);
L268f958:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f960)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fa24;}
L268f968:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f974;}
L268f96d:;
ecx=ebx;
CP(0x268f974)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f974:;
ecx=M32(ebp-0x94u,0);
esi=M16(ebx,6);
CP(0x268f983)g_esp=esp;eax=f_6fd7c0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fa21;}
L268f98c:;
SG(ebx);SG(esi);CP(0x268f991)g_esp=esp;eax=f_26b19a6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x74u,0);
ecx=ebx;
eax=M32(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x74u,0)=esi;
CP(0x268f9a5)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
goto L268fa24;
L268f9a7:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268f9af)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268f958;}
L268f9b3:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268f9c0;}
L268f9b9:;
ecx=ebx;
CP(0x268f9c0)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268f9c0:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268f9ce)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268fa19;}
L268f9d5:;
ecx=M32(ebp-0x7cu,0);
{u32 a=M32(ebp-0x98u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L268f9ed;}
L268f9e0:;
{u32 t=(ebp-0x70u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268fa02;}
L268f9e7:;
M8(ebp-0x62u,0)=0x1u;
goto L268fa02;
L268f9ed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268f9f5;}
L268f9f1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268fa02;}
L268f9f5:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d08u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x7cu,0)=ecx;
L268fa02:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268fa0d)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268fa15)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268f9b3;}
L268fa19:;
M32(ebp-0x74u,0)=esi;
goto L268f958;
L268fa21:;
esi=M32(ebp-0x74u,0);
L268fa24:;
eax=M32(ebp-0x90u,0);
{u32 a=M32(eax,0),b=0x3b9aca00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268fae4;}
L268fa36:;
{u32 a=M32(ebp-0x7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fae4;}
L268fa40:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268fa48)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fa84;}
L268fa4c:;
esi=M32(ebp-0x70u,0);
L268fa4f:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fa5c;}
L268fa55:;
ecx=ebx;
CP(0x268fa5c)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268fa5c:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,6));
{u16 a=(u16)eax,b=M16(ebp-0x30u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fa7e;}
L268fa66:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
{u32 a=esi;u32 r=a-1;esi=r;}
CP(0x268fa72)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268fa7a)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268fa4f;}
L268fa7e:;
M32(ebp-0x70u,0)=esi;
esi=M32(ebp-0x74u,0);
L268fa84:;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L268fae4;}
L268fa8b:;
M8(esi,0)=0x30u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x70u,0)=eax;
goto L268fae4;
L268fa95:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268faa2;}
L268fa9b:;
ecx=ebx;
CP(0x268faa2)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268faa2:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268fab0)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268faf0;}
L268fab7:;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L268fad1;}
L268fac2:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d08u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x7cu,0)=ecx;
goto L268fad9;
L268fad1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268fad9;}
L268fad5:;
M8(ebp-0x62u,0)=0x1u;
L268fad9:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268fae4)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
L268fae4:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268faec)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268fa95;}
L268faf0:;
{u8 a=M8(ebp-0x62u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268fb3e;}
L268faf6:;
edi=(esi-0x1u);
goto L268fb17;
L268fafb:;
M32(ebp-0x90u,0)=edi;
SG(ebx);SG(esi);CP(0x268fb06)g_esp=esp;eax=f_26b19a6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=M32(eax,0);
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268fb16;}
L268fb0e:;
{u8 a=(u8)ecx,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fb21;}
L268fb13:;
M8(edi,0)=0x30u;
L268fb16:;
{u32 a=edi;u32 r=a-1;edi=r;}
L268fb17:;
{u32 a=edi,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fafb;}
L268fb1f:;
goto L268fb35;
L268fb21:;
eax=M32(ebp-0x90u,0);
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(edi,0)=(u8)ecx;
edi=eax;
{u32 a=eax,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fb3b;}
L268fb35:;
{u32 t=(ebp-0x70u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,0)=0x31u;
L268fb3b:;
edi=M32(ebp-0x68u,0);
L268fb3e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268fc85;}
L268fb49:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x268fb51)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fc82;}
L268fb59:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fb65;}
L268fb5e:;
ecx=ebx;
CP(0x268fb65)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268fb65:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x16u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268fb8a;}
L268fb6f:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fb80;}
L268fb75:;
ecx=ebx;
CP(0x268fb7c)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268fb80:;
{u16 a=(u16)eax,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fc82;}
L268fb8a:;
M8(esi,0)=0x65u;
ecx=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x268fb95)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M8(ebp-0x61u,0)=0x0u;
edi=0;
CP(0x268fba5)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fbe6;}
L268fba9:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fbb5;}
L268fbae:;
ecx=ebx;
CP(0x268fbb5)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268fbb5:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x1au,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fbc4;}
L268fbbf:;
M8(esi,0)=0x2bu;
goto L268fbde;
L268fbc4:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fbd5;}
L268fbca:;
ecx=ebx;
CP(0x268fbd1)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268fbd5:;
{u16 a=(u16)eax,b=M16(ebp-0x1cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fbe6;}
L268fbdb:;
M8(esi,0)=0x2du;
L268fbde:;
ecx=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x268fbe6)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
L268fbe6:;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268fbf0)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fc37;}
L268fbf4:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
M8(ebp-0x61u,0)=(u8)ecx;
if((fa!=fb)){goto L268fc0a;}
L268fc00:;
ecx=ebx;
CP(0x268fc07)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
L268fc0a:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,6));
{u16 a=(u16)eax,b=M16(ebp-0x30u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fc2f;}
L268fc14:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268fc1f)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268fc29)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268fbf4;}
L268fc2d:;
goto L268fc33;
L268fc2f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268fc37;}
L268fc33:;
M8(esi,0)=0x30u;
{u32 a=esi;u32 r=a+1;esi=r;}
L268fc37:;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268fc41)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fc82;}
L268fc45:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fc51;}
L268fc4a:;
ecx=ebx;
CP(0x268fc51)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268fc51:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x268fc5f)g_esp=esp;eax=f_268be2c(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268fc82;}
L268fc66:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L268fc75;}
L268fc6b:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d08u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
L268fc75:;
ecx=ebx;
M8(ebp-0x61u,0)=0x1u;
CP(0x268fc80)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
goto L268fc37;
L268fc82:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x61u,0));
L268fc85:;
{u8 a=M8(ebp-0x63u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fc8f;}
L268fc8b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fc95;}
L268fc8f:;
esi=M32(ebp-0x84u,0);
L268fc95:;
ecx=(ebp-0x60u);
M8(esi,0)=0x0u;
SG(ebx);SG(edi);CP(0x268fca0)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x70u,0);
L268fca3:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268fca8)g_esp=esp;eax=f_269e229(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_268fca9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L268fca9:;
esp-=4;M32(esp,0)=0xa0u;
eax=0x28413c0u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x268fcb8)g_esp=esp;eax=f_269e26b(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,24);
ecx=(ebp-0xa4u);
eax=M32(ebp,12);
ebx=M32(ebp,16);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp,20);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
M32(ebp-0x84u,0)=eax;
eax=M32(ebp,28);
M32(ebp-0xacu,0)=eax;
CP(0x268fce7)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x268fcf7)g_esp=esp;eax=f_268d794(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0xa4u);
M32(ebp-0xa8u,0)=esi;
CP(0x268fd0f)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
esi=M32(ecx,20);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x268fd20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xa8u,0);
{u32 t=esi;CP(0x268fd28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa4u);
M32(ebp-0x4u,0)=0x1u;
CP(0x268fd3d)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xa4u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x268fd4d)g_esp=esp;eax=f_268cf6e(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0xa4u);
M8(ebp-0x4u,0)=0x1u;
edi=eax;
CP(0x268fd5f)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2949d59u;
esp-=4;M32(esp,0)=0x2949d3cu;
esi=M32(ecx,44);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x268fd7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edi;
{u32 t=esi;CP(0x268fd7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x84u,0);
ecx=ebx;
edi=M32(ebp-0x9cu,0);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x7eu,0)=0x0u;
CP(0x268fd96)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fddd;}
L268fd9a:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fda6;}
L268fd9f:;
ecx=ebx;
CP(0x268fda6)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268fda6:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x1eu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fdb7;}
L268fdb0:;
eax=edi;
M8(eax,0)=0x2bu;
goto L268fdd3;
L268fdb7:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fdc8;}
L268fdbd:;
ecx=ebx;
CP(0x268fdc4)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268fdc8:;
{u16 a=(u16)eax,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fddd;}
L268fdce:;
eax=edi;
M8(eax,0)=0x2du;
L268fdd3:;
ecx=ebx;
edi=(eax+1);
CP(0x268fddd)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L268fddd:;
eax=0;
M16(edi,0)=0x7830u;
edi=edi+0x2u;
M8(ebp-0x7du,0)=(u8)eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
M32(ebp-0x98u,0)=edi;
M32(ebp-0x90u,0)=eax;
M32(ebp-0x8cu,0)=eax;
CP(0x268fe04)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fe6b;}
L268fe08:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fe14;}
L268fe0d:;
ecx=ebx;
CP(0x268fe14)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268fe14:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x4cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fe6b;}
L268fe1e:;
ecx=ebx;
CP(0x268fe25)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x268fe2d)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L268fe67;}
L268fe31:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fe3d;}
L268fe36:;
ecx=ebx;
CP(0x268fe3d)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268fe3d:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x1au,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268fe5e;}
L268fe47:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fe58;}
L268fe4d:;
ecx=ebx;
CP(0x268fe54)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L268fe58:;
{u16 a=(u16)eax,b=M16(ebp-0x1cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fe67;}
L268fe5e:;
ecx=ebx;
CP(0x268fe65)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
goto L268fe6b;
L268fe67:;
M8(ebp-0x7du,0)=0x1u;
L268fe6b:;
ecx=M32(ebp-0xacu,0);
eax=0;
{u32 a=M32(ecx,0),b=0x3b9aca00u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x2dcu;
eax=eax+0x24u;
{u32 a=M32(ebp-0x68u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xa0u,0)=eax;
eax=(ebp-0x7cu);
M32(ebp-0x94u,0)=eax;
if((ca<cb)){goto L268fea3;}
L268fe9a:;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x94u,0)=eax;
L268fea3:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26901c7;}
L268fead:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L26901c7;}
L268feb5:;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268fec5;}
L268febb:;
eax=0;
M32(ebp-0x88u,0)=eax;
goto L268fedb;
L268fec5:;
ecx=M32(ebp-0xa8u,0);
CP(0x268fed0)g_esp=esp;eax=f_26995ca(ecx,edx);esp+=4;edx=RG(edx);
eax=(u16)eax;
M32(ebp-0x88u,0)=eax;
eax=0;
L268fedb:;
M32(ebp-0x64u,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x64u);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=(u8)eax;
M8(ebp-0x4u,0)=0x1u;
CP(0x268fefa)g_esp=esp;eax=f_71bc00(ecx,edx);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M8(ebp-0x4u,0)=0x4u;
esi=0;
CP(0x268ff0d)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2690020;}
L268ff15:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268ff22;}
L268ff1b:;
ecx=ebx;
CP(0x268ff22)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L268ff22:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x268ff30)g_esp=esp;eax=f_268bdde(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L268ff98;}
L268ff37:;
ecx=M32(ebp-0x90u,0);
M8(ebp-0x7du,0)=0x1u;
{u32 a=M32(ebp-0xa0u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L268ff51;}
L268ff49:;
{u32 t=(ebp-0x8cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L268ff6f;
L268ff51:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L268ff59;}
L268ff55:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268ff6f;}
L268ff59:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d3cu,0));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x98u,0)=edi;
M32(ebp-0x90u,0)=ecx;
L268ff6f:;
{u32 a=M32(ebp-0x50u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x64u);
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 a=M32(ebp-0x50u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268ff83;}
L268ff80:;
eax=M32(ebp-0x64u,0);
L268ff83:;
{u8 a=M8(eax+esi,0),b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268ffe7;}
L268ff89:;
eax=(ebp-0x64u);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ff93;}
L268ff90:;
eax=M32(ebp-0x64u,0);
L268ff93:;
{u32 t=(eax+esi);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
goto L268ffe7;
L268ff98:;
ecx=M32(ebp-0x50u,0);
edx=(ebp-0x64u);
eax=M32(ebp-0x64u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L268ffa8;}
L268ffa6:;
edx=eax;
L268ffa8:;
{u8 a=M8(edx+esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2690009;}
L268ffae:;
{u16 a=M16(ebp-0x88u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2690009;}
L268ffb8:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M16(ebx,6);
if((fa!=fb)){goto L268ffd3;}
L268ffc2:;
ecx=ebx;
CP(0x268ffc9)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(ebx,6);
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x64u,0);
L268ffd3:;
{u16 a=(u16)edx,b=M16(ebp-0x88u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2690009;}
L268ffdc:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x64u);
CP(0x268ffe6)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
L268ffe7:;
ecx=ebx;
CP(0x268ffee)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x268fffb)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L268ff15;}
L2690003:;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x64u,0);
L2690009:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2690026;}
L269000d:;
edx=(ebp-0x64u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2690017;}
L2690015:;
edx=eax;
L2690017:;
{u8 a=M8(edx+esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L2690099;}
L269001d:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L2690026;
L2690020:;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x64u,0);
L2690026:;
edx=M32(ebp-0x94u,0);
L269002c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269009d;}
L2690030:;
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)edx,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269009d;}
L2690037:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L269005f;}
L269003c:;
{u32 a=M32(ebp-0x50u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x64u);
M32(ebp-0x88u,0)=ecx;
if((ca<cb)){goto L2690051;}
L269004b:;
M32(ebp-0x88u,0)=eax;
L2690051:;
ecx=M32(ebp-0x88u,0);
{u8 a=(u8)edx,b=M8(ecx+esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x50u,0);
if((fa!=fb)){goto L2690099;}
L269005f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2690085;}
L2690063:;
{u32 a=M32(ebp-0x50u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x64u);
M32(ebp-0x88u,0)=ecx;
if((ca<cb)){goto L2690078;}
L2690072:;
M32(ebp-0x88u,0)=eax;
L2690078:;
ecx=M32(ebp-0x88u,0);
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x50u,0);
if(((i8)fa<(i8)fb)){goto L2690099;}
L2690085:;
edx=M32(ebp-0x94u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L2690026;}
L2690091:;
M32(ebp-0x94u,0)=edx;
goto L269002c;
L2690099:;
M8(ebp-0x7eu,0)=0x1u;
L269009d:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26900e5;}
L26900a6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x94u,0)=eax;
M32(ebp-0x88u,0)=ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26900dc;}
L26900bb:;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(edi);CP(0x26900ce)g_esp=esp;eax=f_719970(0,0);esp+=4;edx=RG(edx);ebp=RG(ebp);
eax=M32(ebp-0x94u,0);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x88u,0);
L26900dc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26900e3)g_esp=esp;eax=f_1cc2180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
L26900e5:;
esi=M32(ebp-0x84u,0);
L26900eb:;
{u8 a=M8(ebp-0x7du,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2690104;}
L26900f1:;
{u32 a=M32(ebp-0x90u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2690104;}
L26900fa:;
M8(edi,0)=0x30u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x98u,0)=edi;
L2690104:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x269010c)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269014f;}
L2690110:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269011c;}
L2690115:;
ecx=ebx;
CP(0x269011c)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L269011c:;
ecx=M32(ebp-0xa8u,0);
esi=M16(ebx,6);
CP(0x269012b)g_esp=esp;eax=f_269535b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2690149;}
L2690130:;
SG(ebx);SG(esi);CP(0x2690135)g_esp=esp;eax=f_26b19a6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
eax=M32(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x98u,0)=edi;
CP(0x2690149)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L2690149:;
esi=M32(ebp-0x84u,0);
L269014f:;
{u32 a=M32(ebp-0x90u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2690294;}
L269015c:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x2690164)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26901a9;}
L2690168:;
edi=M32(ebp-0x8cu,0);
L269016e:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269017b;}
L2690174:;
ecx=ebx;
CP(0x269017b)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L269017b:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,6));
{u16 a=(u16)eax,b=M16(ebp-0x4cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269019d;}
L2690185:;
ecx=ebx;
M8(ebp-0x7du,0)=0x1u;
{u32 a=edi;u32 r=a-1;edi=r;}
CP(0x2690191)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x2690199)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269016e;}
L269019d:;
M32(ebp-0x8cu,0)=edi;
edi=M32(ebp-0x98u,0);
L26901a9:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2690294;}
L26901b7:;
M8(edi,0)=0x30u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8cu,0)=eax;
goto L2690294;
L26901c7:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x26901cf)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26900eb;}
L26901d7:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26901e4;}
L26901dd:;
ecx=ebx;
CP(0x26901e4)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26901e4:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x26901f2)g_esp=esp;eax=f_268bdde(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L269023e;}
L26901f9:;
ecx=M32(ebp-0x90u,0);
{u32 a=M32(ebp-0xa0u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L269020f;}
L2690207:;
{u32 t=(ebp-0x8cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L2690227;
L269020f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2690217;}
L2690213:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2690227;}
L2690217:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d3cu,0));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x90u,0)=ecx;
L2690227:;
ecx=ebx;
M8(ebp-0x7du,0)=0x1u;
CP(0x2690232)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x269023a)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26901d7;}
L269023e:;
M32(ebp-0x98u,0)=edi;
goto L26900eb;
L2690249:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2690256;}
L269024f:;
ecx=ebx;
CP(0x2690256)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2690256:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x2690264)g_esp=esp;eax=f_268bdde(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26902a0;}
L269026b:;
ecx=M32(ebp-0x90u,0);
{u32 a=ecx,b=M32(ebp-0xa0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2690289;}
L2690279:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d3cu,0));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x90u,0)=ecx;
L2690289:;
ecx=ebx;
M8(ebp-0x7du,0)=0x1u;
CP(0x2690294)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L2690294:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x269029c)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2690249;}
L26902a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x7du,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26903f3;}
L26902ab:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x26902b3)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26903f0;}
L26902bb:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26902c7;}
L26902c0:;
ecx=ebx;
CP(0x26902c7)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26902c7:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x16u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26902ec;}
L26902d1:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26902e2;}
L26902d7:;
ecx=ebx;
CP(0x26902de)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L26902e2:;
{u16 a=(u16)eax,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26903f0;}
L26902ec:;
M8(edi,0)=0x70u;
ecx=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x26902f7)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M8(ebp-0x7du,0)=0x0u;
esi=0;
CP(0x269030a)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269034b;}
L269030e:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269031a;}
L2690313:;
ecx=ebx;
CP(0x269031a)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L269031a:;
eax=M16(ebx,6);
{u16 a=(u16)eax,b=M16(ebp-0x1eu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2690329;}
L2690324:;
M8(edi,0)=0x2bu;
goto L2690343;
L2690329:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269033a;}
L269032f:;
ecx=ebx;
CP(0x2690336)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,6);
L269033a:;
{u16 a=(u16)eax,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269034b;}
L2690340:;
M8(edi,0)=0x2du;
L2690343:;
ecx=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x269034b)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L269034b:;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x2690358)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26903a2;}
L269035c:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x7du,0));
M8(ebp-0x7du,0)=(u8)ecx;
if((fa!=fb)){goto L2690372;}
L2690368:;
ecx=ebx;
CP(0x269036f)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x7du,0));
L2690372:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,6));
{u16 a=(u16)eax,b=M16(ebp-0x4cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269039a;}
L269037c:;
ecx=ebx;
M8(ebp-0x7du,0)=0x1u;
CP(0x2690387)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x2690394)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269035c;}
L2690398:;
goto L269039e;
L269039a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26903a2;}
L269039e:;
M8(edi,0)=0x30u;
{u32 a=edi;u32 r=a+1;edi=r;}
L26903a2:;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x26903af)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26903f0;}
L26903b3:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26903bf;}
L26903b8:;
ecx=ebx;
CP(0x26903bf)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26903bf:;
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x26903cd)g_esp=esp;eax=f_268bdde(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26903f0;}
L26903d4:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26903e3;}
L26903d9:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2949d3cu,0));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
L26903e3:;
ecx=ebx;
M8(ebp-0x7du,0)=0x1u;
CP(0x26903ee)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
goto L26903a2;
L26903f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x7du,0));
L26903f3:;
{u8 a=M8(ebp-0x7eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26903fd;}
L26903f9:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2690403;}
L26903fd:;
edi=M32(ebp-0x9cu,0);
L2690403:;
ecx=M32(ebp-0xacu,0);
eax=M32(ebp-0x8cu,0);
M8(edi,0)=0x0u;
M32(ecx,0)=eax;
ecx=(ebp-0x7cu);
SG(ebx);SG(edi);CP(0x269041c)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x2690423)g_esp=esp;eax=f_269e229(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp+=4;SG(edx);return eax;
}

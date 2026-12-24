#include "web.h"
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269e1a0(u32,u32);
u32 f_269e2e0(u32,u32);
u32 f_269e420(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a949d(u32,u32);
u32 f_26a94ca(u32,u32);
u32 f_26ae97f(u32,u32);
u32 f_26af152(u32,u32);
u32 f_26af166(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b1341(u32,u32);
u32 f_26b37b1(u32,u32);
u32 f_26b3f7e(u32,u32);
u32 f_26b41d7(u32,u32);
u32 f_26bb3f4(u32,u32);
u32 f_26be2a0(u32,u32);
u32 f_26be304(u32,u32);
u32 f_26be354(u32,u32);
u32 f_26becc3(u32,u32);
u32 f_26c0ccb(u32,u32);
u32 f_26c1384(u32,u32);
u32 f_26c9610(u32,u32);
u32 f_26cb6c7(u32,u32);
u32 f_26cb829(u32,u32);
u32 f_26cb855(u32,u32);
u32 f_26cc13d(u32,u32);
u32 f_26ccdf0(u32,u32);
u32 f_26cd120(u32,u32);
u32 f_26cd23f(u32,u32);
u32 f_26cd34f(u32,u32);
u32 f_26cd410(u32,u32);
u32 f_26cd45b(u32,u32);
u32 f_26d8800(u32,u32);
u32 imp_kernel32_GetTimeZoneInformation(u32,u32);
u32 f_26be1fc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26be1fc:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
fp_push(MD(ebp,8));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26be20e)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be257;}
L26be215:;
if(((i32)fr<=0)){goto L26be21c;}
L26be217:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26be24f;}
L26be21c:;
fp_push(MD(ebp,8));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26be229)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
fp_com(ST(0),MD(0x39910e8u,0));
eax=(eax&0xffff0000u)|fp_getsw();
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)(eax>>8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26be24d;}
L26be238:;
fp_push(MD(0x3990af0u,0));
fp_com(ST(0),ST(1));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26be24d;}
L26be247:;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_269e2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26be24d:;
ST(0)=ST(0);fp_pop();
L26be24f:;
esp-=4;M32(esp,0)=0x1u;
CP(0x26be256)g_esp=esp;eax=f_26cb6c7(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
L26be257:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26be260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;u32 cf=0;
L26be260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
edx=M32(ebp,12);
ecx=(ecx);
L26be274:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 b=(u8)eax,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L26be283;}
L26be27a:;
edx=edx+0x1u;
{u32 bo=eax;u32 t=(esp)+(u32)(((i32)bo>>5)*4),n=bo&31;u32 a=M32(t,0);M32(t,0)=a|(1u<<n);}
goto L26be274;
L26be283:;
esi=M32(ebp,8);

L26be288:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 b=(u8)eax,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L26be29a;}
L26be28e:;
esi=esi+0x1u;
{u32 bo=eax;u32 t=(esp)+(u32)(((i32)bo>>5)*4),n=bo&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L26be288;}
L26be297:;
eax=(esi-0x1u);
L26be29a:;
esp=esp+0x20u;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26be2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26be2a0:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
edx=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ebx=eax;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
{u32 b=0x12bu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x190u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x26be2d3)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
CP(0x26be2e4)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
CP(0x26be2f5)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x11u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26be304(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fr=0;
L26be304:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26be31e)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26be330;}
L26be322:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26be32c)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26be349;}
L26be330:;
esp-=4;M32(esp,0)=ebx;
{u32 b=0x76cu,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x190u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26be345)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26be34d;}
L26be349:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L26be34f;
L26be34d:;
eax=(eax&0xffffff00u)|(u8)(0);
L26be34f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26be354(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26be354:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,8);
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be38b;}
L26be371:;
CP(0x26be376)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26be381)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
edx=edx|eax;
goto L26be4aa;
L26be38b:;
eax=M32(ecx,20);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be498;}
L26be39d:;
if(((i32)fr>0)){goto L26be3aa;}
L26be39f:;
{u32 a=edi,b=0x45u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26be498;}
L26be3a8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L26be3aa:;
if(!(0||((i32)fr==0))){goto L26be498;}
L26be3b0:;
if(0){goto L26be3be;}
L26be3b2:;
{u32 a=edi,b=0x44eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26be498;}
L26be3be:;
esi=M32(ecx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be3ca;}
L26be3c5:;
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26be415;}
L26be3ca:;
eax=esi;
esp-=4;M32(esp,0)=0xcu;
edx=(u32)((i32)eax>>31);
esi=M32(esp,0);esp+=4;
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x26be3d0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ecx,16)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L26be3ec;}
L26be3e0:;
esi=esi+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx,16)=esi;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
L26be3ec:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be498;}
L26be3f4:;
if(((i32)fr>0)){goto L26be401;}
L26be3f6:;
{u32 a=edi,b=0x45u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26be498;}
L26be3ff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L26be401:;
if(!(0||((i32)fr==0))){goto L26be498;}
L26be407:;
if(0){goto L26be415;}
L26be409:;
{u32 a=edi,b=0x44eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26be498;}
L26be415:;
eax=M32(esi*4+0x294e2f0u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=edx;
CP(0x26be42a)g_esp=esp;eax=f_26be304(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be43d;}
L26be430:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26be43d;}
L26be435:;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x2cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L26be43d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x26be444)g_esp=esp;eax=f_26be2a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x0u;
{u32 b=0x46u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
esp-=4;M32(esp,0)=0x16du;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
esi=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x26be45f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x30u,0);
ecx=M32(ebp-0x3cu,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(edi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=(u32)((i32)eax>>31);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x2cu,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=eax;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be4b7;}
L26be482:;
if(((i32)fr>0)){goto L26be488;}
L26be484:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L26be4b7;}
L26be488:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26be4c7;}
L26be48e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be498;}
L26be492:;
if(((i32)fr>0)){goto L26be4c7;}
L26be494:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(!0){goto L26be4c7;}
L26be498:;
CP(0x26be49d)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
eax=eax|0xffffffffu;
edx=edx|eax;
L26be4a8:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L26be4aa:;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26be4b7:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26be4c7;}
L26be4bd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be4c7;}
L26be4c1:;
if(((i32)fr>0)){goto L26be498;}
L26be4c3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(!0){goto L26be498;}
L26be4c7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x26be4d2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=edx;
M32(ebp-0x3cu,0)=eax;
edx=M32(ebp-0x30u,0);
ecx=ebx;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(ebp-0x2cu,0)=esi;
if(((i32)fr==0)){goto L26be4f5;}
L26be4e3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x26be4ec)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26be498;}
L26be4f1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be498;}
L26be4f5:;
eax=M32(edi,8);
edx=(u32)((i32)eax>>31);
ecx=eax;
ebx=edx;
eax=M32(ebp-0x3cu,0);
esi=ecx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x2cu,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26be531;}
L26be50d:;
if(((i32)fa>(i32)fb)){goto L26be513;}
L26be50f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L26be531;}
L26be513:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be54d;}
L26be517:;
if(((i32)fr>0)){goto L26be51d;}
L26be519:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L26be54d;}
L26be51d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be498;}
L26be525:;
if(((i32)fr>0)){goto L26be54d;}
L26be527:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(0){goto L26be498;}
L26be52f:;
goto L26be54d;
L26be531:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26be54d;}
L26be535:;
if(((i32)fr<0)){goto L26be53b;}
L26be537:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L26be54d;}
L26be53b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be54d;}
L26be53f:;
if(((i32)fr>0)){goto L26be498;}
L26be545:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(!0){goto L26be498;}
L26be54d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x26be558)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
M32(ebp-0x30u,0)=eax;
{u32 b=ebx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(ebp-0x2cu,0)=edx;
if(((i32)fr==0)){goto L26be57e;}
L26be564:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x26be56d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26be498;}
L26be576:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be498;}
L26be57e:;
eax=M32(edi,4);
edx=(u32)((i32)eax>>31);
ecx=eax;
ebx=edx;
eax=M32(ebp-0x30u,0);
esi=ecx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x2cu,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26be5ba;}
L26be596:;
if(((i32)fa>(i32)fb)){goto L26be59c;}
L26be598:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L26be5ba;}
L26be59c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be5d6;}
L26be5a0:;
if(((i32)fr>0)){goto L26be5a6;}
L26be5a2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L26be5d6;}
L26be5a6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be498;}
L26be5ae:;
if(((i32)fr>0)){goto L26be5d6;}
L26be5b0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(0){goto L26be498;}
L26be5b8:;
goto L26be5d6;
L26be5ba:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26be5d6;}
L26be5be:;
if(((i32)fr<0)){goto L26be5c4;}
L26be5c0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L26be5d6;}
L26be5c4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26be5d6;}
L26be5c8:;
if(((i32)fr>0)){goto L26be498;}
L26be5ce:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(!0){goto L26be498;}
L26be5d6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x26be5e1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
M32(ebp-0x30u,0)=eax;
{u32 b=ebx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(ebp-0x2cu,0)=edx;
if(((i32)fr==0)){goto L26be607;}
L26be5ed:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x26be5f6)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26be498;}
L26be5ff:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be498;}
L26be607:;
eax=M32(edi,0);
ebx=M32(ebp-0x30u,0);
edx=(u32)((i32)eax>>31);
ecx=eax;
esi=edx;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x34u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x2cu,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=esi;
if(((i32)fa<(i32)fb)){goto L26be648;}
L26be622:;
if(((i32)fa>(i32)fb)){goto L26be628;}
L26be624:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(0){goto L26be648;}
L26be628:;
ebx=0;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26be666;}
L26be62e:;
if(((i32)fa>(i32)fb)){goto L26be634;}
L26be630:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26be666;}
L26be634:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26be498;}
L26be63c:;
if(((i32)fa>(i32)fb)){goto L26be666;}
L26be63e:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26be498;}
L26be646:;
goto L26be666;
L26be648:;
ebx=0;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26be666;}
L26be64e:;
if(((i32)fa<(i32)fb)){goto L26be654;}
L26be650:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26be666;}
L26be654:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26be666;}
L26be658:;
if(((i32)fa>(i32)fb)){goto L26be498;}
L26be65e:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26be498;}
L26be666:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26be6ff;}
L26be670:;
SG(ebx);SG(ebp);CP(0x26be675)g_esp=esp;eax=f_26cc13d(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0x38u);
M32(ebp-0x38u,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=ebx;
SG(ebx);CP(0x26be684)g_esp=esp;eax=f_26cb829(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be70e;}
L26be68d:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26be696)g_esp=esp;eax=f_26cb855(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be70e;}
L26be69b:;
eax=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x34u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=(ebp-0x30u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26be6b2)g_esp=esp;eax=f_26b3f7e(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be498;}
L26be6bc:;
eax=M32(edi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26be6cb;}
L26be6c3:;
if(!((i32)fr<0)){goto L26be6ec;}
L26be6c5:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26be6ec;}
L26be6cb:;
eax=M32(ebp-0x38u,0);
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x34u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=(ebp-0x30u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26be6e2)g_esp=esp;eax=f_26b3f7e(ecx,edx);esp+=4;edx=RG(edx);
L26be6e2:;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be498;}
L26be6ec:;
eax=M32(ebp-0x34u,0);
esi=(ebp-0x28u);
edx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x9u;
ecx=M32(esp,0);esp+=4;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
goto L26be4a8;
L26be6ff:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26be70c)g_esp=esp;eax=f_26bb3f4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L26be6e2;
L26be70e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26be718)g_esp=esp;eax=f_26a94ca(ecx,edx);esp+=4;edx=RG(edx);
TRAP(0x26be718);
}
u32 f_26be719(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26be719:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x26be728)g_esp=esp;eax=f_26be354(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26be72c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26be72c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x26be73b)g_esp=esp;eax=f_26be354(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26be740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L26be740:;
ecx=M32(esp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be804;}
L26be74d:;
edi=M32(esp,8);
esp-=4;M32(esp,0)=esi;
{u32 a=edi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ebx;
if(((i32)fr==0)){goto L26be76c;}
L26be75b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
edi=edi+0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be79d;}
L26be764:;
{u32 a=edi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be75b;}
L26be76c:;
eax=M32(edi,0);
edx=0x7efefeffu;
edx=edx+eax;
eax=eax^0xffffffffu;
eax=eax^edx;
edi=edi+0x4u;
{u32 a=eax,b=0x81010100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be76c;}
L26be784:;
eax=M32(edi-0x4u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be7ac;}
L26be78b:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be7a7;}
L26be78f:;
{u32 a=eax,b=0xff0000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be7a2;}
L26be796:;
{u32 a=eax,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be76c;}
L26be79d:;
edi=edi-0x1u;
goto L26be7af;
L26be7a2:;
edi=edi-0x2u;
goto L26be7af;
L26be7a7:;
edi=edi-0x3u;
goto L26be7af;
L26be7ac:;
edi=edi-0x4u;
L26be7af:;
esi=M32(esp,20);
{u32 a=esi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be7c4;}
L26be7bb:;
ebx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L26be81e;}
L26be7c2:;
goto L26be7e6;
L26be7c4:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
esi=esi+0x1u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be80a;}
L26be7cd:;
M8(edi,0)=(u8)edx;
edi=edi+0x1u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L26be800;}
L26be7d7:;
{u32 a=esi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be7c4;}
L26be7df:;
ebx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L26be81e;}
L26be7e6:;
ecx=ebx;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L26be800;}
L26be7ed:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
esi=esi+0x1u;
M8(edi,0)=(u8)edx;
edi=edi+0x1u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be802;}
L26be7fb:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26be7ed;}
L26be800:;
M8(edi,0)=(u8)ecx;
L26be802:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L26be804:;
eax=M32(esp,8);
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
L26be80a:;
M8(edi,0)=(u8)edx;
eax=M32(esp,16);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
L26be814:;
M32(edi,0)=edx;
edi=edi+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L26be7e6;}
L26be81e:;
edx=0x7efefeffu;
eax=M32(esi,0);
edx=edx+eax;
eax=eax^0xffffffffu;
eax=eax^edx;
edx=M32(esi,0);
esi=esi+0x4u;
{u32 a=eax,b=0x81010100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be814;}
L26be838:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be80a;}
L26be83c:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26be86a;}
L26be840:;
{u32 a=edx,b=0xff0000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be85a;}
L26be848:;
{u32 a=edx,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be814;}
L26be850:;
M32(edi,0)=edx;
eax=M32(esp,16);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
L26be85a:;
M16(edi,0)=(u16)edx;
edx=0;
eax=M32(esp,16);
M8(edi,2)=(u8)edx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
L26be86a:;
M16(edi,0)=(u16)edx;
eax=M32(esp,16);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26be875(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26be875:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be88d;}
L26be881:;
eax=eax&0xfffffffcu;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x26be88c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
L26be88d:;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26be88f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26be88f:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be8df;}
L26be89c:;
eax=(esi-0x1u);
{u32 a=esi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be8df;}
L26be8a3:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26be8ab;}
L26be8a8:;
esp-=4;M32(esp,0)=0x4u;
esi=M32(esp,0);esp+=4;
L26be8ab:;
eax=M32(ebp,8);
ecx=(eax+3);
ecx=ecx+esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26be8c4;}
L26be8b7:;
CP(0x26be8bc)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0xcu;
goto L26be8ef;
L26be8c4:;
esp-=4;M32(esp,0)=ecx;
CP(0x26be8ca)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be8ef;}
L26be8d1:;
eax=(ecx+3);
eax=eax+esi;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=eax&esi;
M32(eax-0x4u,0)=ecx;
goto L26be8f1;
L26be8df:;
CP(0x26be8e4)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26be8ef)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L26be8ef:;
eax=0;
L26be8f1:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26be8f4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26be8f4:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be96e;}
L26be907:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26be959;}
L26be90e:;
eax=(edi-0x1u);
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be959;}
L26be915:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26be91d;}
L26be91a:;
esp-=4;M32(esp,0)=0x4u;
edi=M32(esp,0);esp+=4;
L26be91d:;
eax=M32(ebp,12);
ecx=(eax+3);
ecx=ecx+edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26be939;}
L26be929:;
CP(0x26be92e)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0xcu;
goto L26bea95;
L26be939:;
esp-=4;M32(esp,0)=ecx;
CP(0x26be93f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26bea95;}
L26be948:;
esi=(eax+3);
esi=esi+edi;
{u32 a=edi;u32 r=0-a;edi=r;}
esi=esi&edi;
M32(esi-0x4u,0)=eax;
goto L26bea95;
L26be959:;
CP(0x26be95e)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26be969)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L26bea95;
L26be96e:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26be987;}
L26be976:;
edi=edi&0xfffffffcu;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x26be981)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
goto L26bea94;
L26be987:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26bea84;}
L26be992:;
eax=(ecx-0x1u);
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26bea84;}
L26be99d:;
eax=edi;
eax=eax&0xfffffffcu;
eax=M32(eax-0x4u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26be9b3;}
L26be9b0:;
esp-=4;M32(esp,0)=0x4u;
ecx=M32(esp,0);esp+=4;
L26be9b3:;
edx=(ecx-0x1u);
ecx=edi;
ecx=ecx-eax;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=ecx;
SG(ebx);CP(0x26be9c6)g_esp=esp;eax=f_26c0ccb(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x4u,0);
edx=edx-edi;
edx=edx+eax;
M32(ebp-0x14u,0)=edx;
ecx=M32(esp,0);esp+=4;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26be9d8;}
L26be9d5:;
M32(ebp-0x14u,0)=ebx;
L26be9d8:;
eax=M32(ebp-0xcu,0);
ecx=(ebx+4);
ecx=ecx+eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26be9f7;}
L26be9e7:;
CP(0x26be9ec)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0xcu;
goto L26bea94;
L26be9f7:;
eax=eax+0x4u;
eax=eax+M32(ebp-0x10u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bea04;}
L26bea01:;
esp-=4;M32(esp,0)=ecx;
goto L26bea2e;
L26bea04:;
CP(0x26bea09)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
SG(ebx);SG(ebp);CP(0x26bea19)g_esp=esp;eax=f_26cd120(ecx,edx);esp+=4;edx=RG(edx);ebp=RG(ebp);
ebx=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26bea42;}
L26bea21:;
CP(0x26bea26)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=ecx;
L26bea2e:;
CP(0x26bea33)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
ecx=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26bea94;}
L26bea3a:;
ecx=M32(ebp-0x4u,0);
esi=0;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L26bea47;
L26bea42:;
ecx=ebx;
M32(ebp-0x4u,0)=ecx;
L26bea47:;
edx=M32(ebp-0xcu,0);
eax=edx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bea57;}
L26bea53:;
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26bea80;}
L26bea57:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edi=(edx+4);
edi=edi+ebx;
edi=edi&eax;
eax=M32(ebp-0x1cu,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x26bea6d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26bea7d;}
L26bea74:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x26bea7c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
L26bea7d:;
M32(edi-0x4u,0)=ebx;
L26bea80:;
esi=edi;
goto L26bea94;
L26bea84:;
CP(0x26bea89)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26bea94)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L26bea94:;
ebx=M32(esp,0);esp+=4;
L26bea95:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26bec05(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L26bec05;
L26bea9b:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc4u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26bead6;}
L26beab8:;
CP(0x26beabd)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x16u;
esi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
SG(ebx);CP(0x26beac7)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
L26beac9:;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26bead6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(ebp);CP(0x26beadd)g_esp=esp;eax=f_26cc13d(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0xb4u);
ebx=0;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xb4u,0)=ebx;
SG(ebx);CP(0x26beaf1)g_esp=esp;eax=f_26cb855(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26bebfa;}
L26beafa:;
eax=M32(ebp-0xb4u,0);
esp-=4;M32(esp,0)=0x3cu;
edx=(u32)((i32)eax>>31);
ecx=M32(esp,0);esp+=4;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x26beb04);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M16(esi,10)=(u16)eax;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
CP(0x26beb16)g_esp=esp;eax=f_26c9610(0,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0xb8u,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0xbcu,0);
esp-=4;M32(esp,0)=0x23c34600u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x26beb2f)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
M32(ebp-0xc0u,0)=ecx;
M32(ebp-0xc4u,0)=eax;
{u32 a=ecx,b=M32(0x3ee05f0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26beb56;}
L26beb47:;
{u32 a=eax,b=M32(0x3ee05f4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26beb56;}
L26beb4f:;
eax=M32(0x3ce91a0u,0);
goto L26bebae;
L26beb56:;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0x26beb63)g_esp=esp;eax=imp_kernel32_GetTimeZoneInformation(ecx,edx);esp=RG(esp);
ecx=eax;
eax=eax|0xffffffffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26beb85;}
L26beb6c:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26beb83;}
L26beb71:;
{u16 a=M16(ebp-0x16u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26beb83;}
L26beb78:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26beb83;}
L26beb7e:;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L26beb85;
L26beb83:;
eax=0;
L26beb85:;
ecx=M32(ebp-0xc0u,0);
edi=M32(ebp-0xb8u,0);
ebx=M32(ebp-0xbcu,0);
M32(0x3ee05f0u,0)=ecx;
ecx=M32(ebp-0xc4u,0);
M32(0x3ce91a0u,0)=eax;
M32(0x3ee05f4u,0)=ecx;
L26bebae:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2710u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M16(esi,12)=(u16)eax;
CP(0x26bebc0)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x26bebce)g_esp=esp;eax=f_269e1a0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 b=0x2ac18000u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M16(esi,8)=(u16)eax;
esp-=4;M32(esp,0)=0x989680u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xfe624e21u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x26bebec)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=0;
M32(esi,4)=edx;
ebx=M32(esp,0);esp+=4;
goto L26beac9;
L26bebfa:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26bec04)g_esp=esp;eax=f_26a94ca(ecx,edx);esp+=4;edx=RG(edx);
TRAP(0x26bec04);
L26bec05:;
goto L26bea9b;
}
u32 f_26becc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26becc0:;
ebx=M32(ebp-0x20u,0);
SG(ebp);g_esp=esp;eax=f_26becc3(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_26becc3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L26becc3:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x26beccb)g_esp=esp;eax=f_26af166(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26beccd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L26beccd;
L26bec0a:;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x3cddd68u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26bec16)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26bec36;}
L26bec1d:;
{u32 a=M32(ebp,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bec3c;}
L26bec22:;
CP(0x26bec27)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26bec32)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L26bec32:;
eax=0;
goto L26beca0;
L26bec36:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26bec22;}
L26bec3c:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bec22;}
L26bec42:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bec32;}
L26bec48:;
ebx=0;
M32(ebp-0x20u,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x26bec55)g_esp=esp;eax=f_26af152(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26bec61)g_esp=esp;eax=f_26ae97f(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26bec92;}
L26bec66:;
esi=edi;
M32(ebp-0x24u,0)=esi;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
L26bec6e:;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bec8b;}
L26bec76:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26bec7e)g_esp=esp;eax=f_26b1341(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26becb0;}
L26bec87:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bec92;}
L26bec8b:;
M8(esi,0)=(u8)ebx;
ebx=edi;
M32(ebp-0x20u,0)=ebx;
L26bec92:;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26bec9e)g_esp=esp;eax=f_26becc3(ecx,edx);esp+=4;edx=RG(edx);
eax=ebx;
L26beca0:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26becb0:;
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=esi;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bec8b;}
L26becba:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L26bec6e;
L26beccd:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
goto L26bec0a;
}
u32 f_26bece0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L26bece0:;
esp=esp-0x8u;
M32(esp,4)=g_mxcsr;
eax=M32(esp,4);
eax=eax&0x7f80u;
{u32 a=eax,b=0x1f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bef55;}
L26becfc:;
M16(esp,0)=fp_cw;
eax=(eax&0xffff0000u)|(u16)(M16(esp,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fu);
{u16 a=(u16)eax,b=0x7fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bef55;}
L26bed11:;
M64(esp,0)=v_lo64(x0);
edx=0x0u;
L26bed1b:;
x5=x0;
x0=S_unpcklpd(x0,x0);
x5=S_psrlq(x5,0x34ull);
ecx=((v8u16)x5)[0];
x1=MV(0x294c190u,0);
x3=MV(0x294c1f0u,0);
x4=MV(0x294c1a0u,0);
x6=MV(0x294c1b0u,0);
x0=S_andpd(x0,x1);
x0=S_orpd(x0,x3);
x4=S_addpd(x4,x0);
eax=((v8u16)x4)[0];
eax=eax&0x7f0u;
x4=MV(eax+0x294e370u,0);
x7=MV(eax+0x294e780u,0);
x6=S_andpd(x6,x0);
x0=S_subpd(x0,x6);
x6=S_mulpd(x6,x4);
x6=S_subpd(x6,x3);
x7=S_addsd(x7,x6);
x0=S_mulpd(x0,x4);
x4=x0;
x0=S_addpd(x0,x6);
ecx=ecx&0xfffu;
ecx=ecx-0x1u;
{u32 a=ecx,b=0x7fdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bee49;}
L26beda8:;
ecx=ecx-0x3feu;
ecx=ecx+edx;
x6=S_cvtsi2sd(x6,(i32)ecx);
x6=S_unpcklpd(x6,x6);
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
ecx=0x10u;
edx=0x0u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
x1=MV(0x294c240u,0);
x3=x0;
x2=MV(0x294c250u,0);
x1=S_mulpd(x1,x0);
x3=S_mulpd(x3,x3);
x1=S_addpd(x1,x2);
x2=MV(0x294c260u,0);
x3=S_mulsd(x3,x3);
x5=MV(0x294c1c0u,0);
x6=S_mulpd(x6,x5);
x5=MV(edx+0x294c1d0u,0);
x4=S_andpd(x4,x5);
x7=S_addpd(x7,x6);
x7=S_addpd(x7,x4);
x1=S_mulpd(x1,x0);
x3=S_mulsd(x3,x0);
x1=S_addpd(x1,x2);
x6=x7;
x6=S_unpckhpd(x6,x6);
x1=S_mulpd(x1,x3);
x0=x1;
x1=S_unpckhpd(x1,x1);
esp=esp+0x8u;
x0=S_addsd(x0,x1);
x0=S_addsd(x0,x6);
x0=S_addsd(x0,x7);
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L26bee49:;
x0=v_setlo(x0,M64(esp,0));
x1=(V){0,0,0,0};
x1=S_cmpsd(x1,x0,0);
eax=((v8u16)x1)[0];
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26beead;}
L26bee61:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26beec8;}
L26bee66:;
{u32 a=ecx,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26beede;}
L26bee6e:;
x0=v_setlo(x0,M64(esp,0));
x1=MV(0x294c190u,0);
x2=MV(0x294c1f0u,0);
x0=S_andpd(x0,x1);
x0=S_orpd(x0,x2);
x2=S_cmpsd(x2,x0,0);
eax=((v8u16)x2)[0];
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26beea6;}
L26bee9a:;
esp=esp+0x8u;
x0=v_setlo(x0,M64(0x294c228u,0));
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L26beea6:;
edx=0x3e8u;
goto L26beefc;
L26beead:;
x2=v_setlo(x2,M64(0x294c1f0u,0));
x2=S_divsd(x2,x0);
x1=v_setlo(x1,M64(0x294c220u,0));
edx=0x2u;
goto L26beefc;
L26beec8:;
x1=v_setlo(x1,M64(0x294c210u,0));
x0=S_mulsd(x0,x1);
edx=0xffffffccu;
goto L26bed1b;
L26beede:;
ecx=ecx+0x1u;
ecx=ecx&0x7ffu;
{u32 a=ecx,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bef2b;}
L26beeef:;
x1=(V){0,0,0,0};
x1=S_divsd(x1,x1);
edx=0x3u;
L26beefc:;
esp=esp-0x18u;
M64(esp,16)=v_lo64(x1);
M32(esp,12)=edx;
edx=esp;
edx=edx+0x10u;
M32(esp,8)=edx;
edx=edx+0x8u;
M32(esp,4)=edx;
M32(esp,0)=edx;
CP(0x26bef21)g_esp=esp;eax=f_26ccdf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_setlo(x0,M64(esp,16));
esp=esp+0x20u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L26bef2b:;
x2=v_setlo(x2,M64(esp,0));
x0=x2;
eax=x2[0];
x2=S_psrlq(x2,0x20ull);
ecx=x2[0];
ecx=ecx&0xfffffu;
eax=eax|ecx;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26beeef;}
L26bef4e:;
edx=0x3e8u;
goto L26beefc;
L26bef55:;
M64(esp,0)=v_lo64(x0);
CP(0x26bef5f)g_esp=esp;eax=f_26cd23f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MD(esp,0)=ST(0);fp_pop();
x0=v_q(M64(esp,0));
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_26bef80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L26bef80:;
esp=esp-0x8u;
M32(esp,4)=g_mxcsr;
eax=M32(esp,4);
eax=eax&0x7f80u;
{u32 a=eax,b=0x1f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf20d;}
L26bef9c:;
M16(esp,0)=fp_cw;
eax=(eax&0xffff0000u)|(u16)(M16(esp,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fu);
{u16 a=(u16)eax,b=0x7fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf20d;}
L26befb1:;
M64(esp,0)=v_lo64(x0);
edx=0x0u;
L26befbb:;
x5=x0;
x0=S_unpcklpd(x0,x0);
x5=S_psrlq(x5,0x34ull);
ecx=((v8u16)x5)[0];
x1=MV(0x294c270u,0);
x2=MV(0x294c280u,0);
x3=MV(0x294c2e0u,0);
x4=MV(0x294c290u,0);
x6=MV(0x294c2a0u,0);
x0=S_andpd(x0,x1);
x0=S_orpd(x0,x3);
x4=S_addpd(x4,x0);
eax=((v8u16)x4)[0];
eax=eax&0x7f0u;
x4=MV(eax+0x294efb0u,0);
x7=MV(eax+0x294eba0u,0);
x6=S_andpd(x6,x0);
x0=S_subpd(x0,x6);
x6=S_mulpd(x6,x4);
x6=S_subpd(x6,x2);
x7=S_addsd(x7,x6);
x0=S_mulpd(x0,x4);
x4=x0;
x0=S_addpd(x0,x6);
ecx=ecx&0xfffu;
ecx=ecx-0x1u;
{u32 a=ecx,b=0x7fdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bf101;}
L26bf050:;
ecx=ecx-0x3feu;
ecx=ecx+edx;
x6=S_cvtsi2sd(x6,(i32)ecx);
x6=S_unpcklpd(x6,x6);
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
ecx=0x10u;
edx=0x0u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
x1=MV(0x294c330u,0);
x3=x0;
x2=MV(0x294c340u,0);
x1=S_mulpd(x1,x0);
x3=S_mulpd(x3,x3);
x1=S_addpd(x1,x2);
x2=MV(0x294c350u,0);
x3=S_mulsd(x3,x3);
x5=MV(0x294c2b0u,0);
x6=S_mulpd(x6,x5);
x5=MV(edx+0x294c2c0u,0);
x4=S_andpd(x4,x5);
x7=S_addpd(x7,x6);
x7=S_addpd(x7,x4);
x1=S_mulpd(x1,x0);
x3=S_mulsd(x3,x0);
x1=S_addpd(x1,x2);
x2=MV(0x294c360u,0);
x2=S_mulpd(x2,x0);
x6=x7;
x6=S_unpckhpd(x6,x6);
x1=S_mulpd(x1,x3);
x0=x1;
x1=S_addpd(x1,x2);
x0=S_unpckhpd(x0,x0);
esp=esp+0x8u;
x0=S_addsd(x0,x1);
x0=S_addsd(x0,x6);
x0=S_addsd(x0,x7);
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L26bf101:;
x0=v_setlo(x0,M64(esp,0));
x1=(V){0,0,0,0};
x1=S_cmpsd(x1,x0,0);
eax=((v8u16)x1)[0];
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bf165;}
L26bf119:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf180;}
L26bf11e:;
{u32 a=ecx,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bf196;}
L26bf126:;
x0=v_setlo(x0,M64(esp,0));
x1=MV(0x294c270u,0);
x2=MV(0x294c2e0u,0);
x0=S_andpd(x0,x1);
x0=S_orpd(x0,x2);
x2=S_cmpsd(x2,x0,0);
eax=((v8u16)x2)[0];
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf15e;}
L26bf152:;
esp=esp+0x8u;
x0=v_setlo(x0,M64(0x294c318u,0));
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L26bf15e:;
edx=0x3e9u;
goto L26bf1b4;
L26bf165:;
x2=v_setlo(x2,M64(0x294c2e0u,0));
x2=S_divsd(x2,x0);
x1=v_setlo(x1,M64(0x294c310u,0));
edx=0x8u;
goto L26bf1b4;
L26bf180:;
x1=v_setlo(x1,M64(0x294c300u,0));
x0=S_mulsd(x0,x1);
edx=0xffffffccu;
goto L26befbb;
L26bf196:;
ecx=ecx+0x1u;
ecx=ecx&0x7ffu;
{u32 a=ecx,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bf1e3;}
L26bf1a7:;
x1=(V){0,0,0,0};
x1=S_divsd(x1,x1);
edx=0x9u;
L26bf1b4:;
esp=esp-0x18u;
M64(esp,16)=v_lo64(x1);
M32(esp,12)=edx;
edx=esp;
edx=edx+0x10u;
M32(esp,8)=edx;
edx=edx+0x8u;
M32(esp,4)=edx;
M32(esp,0)=edx;
CP(0x26bf1d9)g_esp=esp;eax=f_26ccdf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_setlo(x0,M64(esp,16));
esp=esp+0x20u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L26bf1e3:;
x2=v_setlo(x2,M64(esp,0));
x0=x2;
eax=x2[0];
x2=S_psrlq(x2,0x20ull);
ecx=x2[0];
ecx=ecx&0xfffffu;
eax=eax|ecx;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf1a7;}
L26bf206:;
edx=0x3e9u;
goto L26bf1b4;
L26bf20d:;
M64(esp,0)=v_lo64(x0);
CP(0x26bf217)g_esp=esp;eax=f_26cd34f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MD(esp,0)=ST(0);fp_pop();
x0=v_q(M64(esp,0));
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_26bf230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;
L26bf230:;
esp=esp-0x10u;
M32(esp,4)=g_mxcsr;
eax=M32(esp,4);
eax=eax&0x7f80u;
{u32 a=eax,b=0x1f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfd5b;}
L26bf24c:;
M16(esp,0)=fp_cw;
eax=(eax&0xffff0000u)|(u16)(M16(esp,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fu);
{u16 a=(u16)eax,b=0x7fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfd5b;}
L26bf261:;
M64(esp,0)=v_lo64(x0);
M64(esp,8)=v_lo64(x1);
x7=v_setlo(x7,M64(0x294c380u,0));
x2=v_setlo(x2,M64(0x294c390u,0));
x7=S_andpd(x7,x0);
x4=v_sd(x4,x0);
x0=S_psrlq(x0,0x2cull);
eax=((v8u16)x0)[0];
x7=S_orpd(x7,x2);
ecx=((v8u16)x4)[3];
eax=eax&0xffu;
eax=eax+0x1u;
eax=eax&0x1feu;
x7=S_mulsd(x7,v_q(M64(eax*4+0x294f3c0u,0)));
x5=v_setlo(x5,M64(eax*4+0x294f3c0u,0));
eax=eax+eax;
x6=MV(eax*4+0x294f7d0u,0);
edx=0x7fefu;
edx=edx-ecx;
ecx=ecx-0x10u;
ecx=ecx|edx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bf5a7;}
L26bf2d9:;
ecx=0x0u;
edx=0x3fe7fu;
L26bf2e3:;
x1=v_d(edx);
x0=S_psubq(x0,x1);
x0=S_psrlq(x0,0x8ull);
x0=S_cvtdq2pd(x0,x0);
x1=v_setlo(x1,M64(0x294c3d8u,0));
x3=v_sd(x3,x7);
x7=S_psrlq(x7,0x26ull);
eax=((v8u16)x7)[0];
x4=S_andpd(x4,MV(0x294c380u,0));
eax=eax&0xffu;
eax=eax+0x1u;
eax=eax&0x1feu;
x3=S_mulsd(x3,v_q(M64(eax*4+0x294ffe0u,0)));
x5=S_mulsd(x5,v_q(M64(eax*4+0x294ffe0u,0)));
eax=eax+eax;
x6=S_addpd(x6,MV(eax*4+0x29503f0u,0));
x4=S_orpd(x4,MV(0x294c390u,0));
x6=S_addsd(x6,x0);
x1=S_andpd(x1,x4);
x2=v_sd(x2,x3);
x3=S_psrlq(x3,0x1full);
eax=((v8u16)x3)[0];
x0=v_setlo(x0,M64(0x294c3d8u,0));
x4=S_subsd(x4,x1);
x7=v_setlo(x7,M64(0x294c3e0u,0));
eax=eax&0x1ffu;
eax=eax+0x1u;
eax=eax&0x3feu;
x5=S_mulsd(x5,v_q(M64(eax*4+0x2950c00u,0)));
x2=S_mulsd(x2,v_q(M64(eax*4+0x2950c00u,0)));
x6=S_addpd(x6,MV(eax*8+0x2951410u,0));
x0=S_andpd(x0,x5);
x5=S_subsd(x5,x0);
x7=S_addsd(x7,x2);
x3=v_sd(x3,x0);
x0=S_mulsd(x0,x1);
x1=S_mulsd(x1,x5);
x3=S_mulsd(x3,x4);
x2=S_subsd(x2,x0);
x4=S_mulsd(x4,x5);
x0=v_sd(x0,x6);
x2=S_subsd(x2,x1);
x6=S_addsd(x6,x7);
x1=v_setlo(x1,M64(esp,8));
eax=((v8u16)x1)[3];
x2=S_subsd(x2,x3);
x0=S_subsd(x0,x6);
x3=v_setlo(x3,M64(0x294c3d8u,0));
edx=((v8u16)x6)[3];
x2=S_subsd(x2,x4);
x4=v_sd(x4,x6);
x0=S_addsd(x0,x7);
x7=S_subsd(x7,x2);
x6=S_subsd(x6,x2);
x7=S_unpcklpd(x7,x7);
eax=eax&0x7ff0u;
{u32 a=eax,b=0x7ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bf928;}
L26bf40e:;
edx=edx&0x7ff0u;
eax=eax-0x3ff0u;
eax=eax+edx;
edx=0x40a0u;
edx=edx-eax;
eax=eax-0x3c70u;
edx=edx|eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bfce4;}
L26bf435:;
x4=S_subsd(x4,x6);
x2=S_subsd(x2,x4);
x4=v_setlo(x4,M64(0x294c3d8u,0));
x3=S_andpd(x3,x1);
x4=S_andpd(x4,x6);
x0=S_subsd(x0,x2);
x2=(V){0,0,0,0};
edx=0x4060u;
x2=({v8u16 t=(v8u16)x2;t[3]=(u16)edx;(V)t;});
x5=v_sd(x5,x3);
x3=S_mulsd(x3,x4);
x6=S_subsd(x6,x4);
x1=S_subsd(x1,x5);
x3=S_mulsd(x3,x2);
x5=S_mulsd(x5,x6);
x2=MV(0x2952420u,0);
x4=S_mulsd(x4,x1);
eax=S_rr(v_g(x3));
x6=S_mulsd(x6,x1);
x1=MV(0x2952430u,0);
x5=S_addsd(x5,x4);
x4=S_pshufd(x4,x6,238);
x5=S_addsd(x5,x6);
edx=0x1ff7fu;
edx=edx-eax;
eax=eax+0x1e1ffu;
edx=edx|eax;
eax=eax-0x1e1ffu;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26bfa82;}
L26bf4bc:;
ecx=ecx+eax;
eax=eax&0x7fu;
ecx=ecx&0xffffff80u;
ecx=ecx+0x1ff80u;
x4=S_addsd(x4,x0);
x0=v_sd(x0,x3);
x3=S_addsd(x3,v_q(M64(0x294c370u,0)));
x2=S_mulpd(x2,x7);
x3=S_subsd(x3,v_q(M64(0x294c370u,0)));
x7=S_mulpd(x7,x7);
x0=S_subsd(x0,x3);
eax=eax+eax;
eax=eax+eax;
eax=eax+eax;
eax=eax+eax;
x3=MV(eax+0x2952440u,0);
x6=MV(0x294c3b0u,0);
x1=S_mulpd(x1,x7);
x2=S_addpd(x2,x1);
x1=S_pshufd(x1,x2,238);
x2=S_mulsd(x2,x7);
x7=(V){0,0,0,0};
edx=0x3f80u;
x2=S_addsd(x2,x1);
x7=({v8u16 t=(v8u16)x7;t[3]=(u16)edx;(V)t;});
x2=S_addsd(x2,x4);
x4=v_setlo(x4,M64(0x294c3d0u,0));
x1=v_d(ecx);
x2=S_mulsd(x2,v_q(M64(esp,8)));
x0=S_mulsd(x0,x7);
x1=S_psllq(x1,0x2dull);
x1=S_pshufd(x1,x1,68);
x7=MV(0x294c3c0u,0);
x5=S_addsd(x5,x2);
x3=S_mulpd(x3,x1);
x0=S_addsd(x0,x5);
x0=S_unpcklpd(x0,x0);
x6=S_mulpd(x6,x0);
x4=S_mulsd(x4,x0);
x0=S_mulpd(x0,x0);
x7=S_addpd(x7,x6);
x7=S_mulpd(x7,x0);
x0=S_mulsd(x0,x3);
x6=S_pshufd(x6,x7,238);
x0=S_mulsd(x0,x7);
x5=S_pshufd(x5,x3,238);
x6=S_mulsd(x6,x3);
x4=S_mulsd(x4,x3);
x0=S_addsd(x0,x5);
x0=S_addsd(x0,x6);
x0=S_addsd(x0,x4);
x0=S_addsd(x0,x3);
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf5a7:;
x1=v_setlo(x1,M64(esp,8));
x3=v_setlo(x3,M64(0x294c3a0u,0));
eax=x1[0];
x2=v_sd(x2,x1);
x1=S_andpd(x1,x3);
x1=S_psrlq(x1,0x20ull);
ecx=x1[0];
{u32 a=ecx,b=0x7ff00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bf6ae;}
L26bf5d6:;
eax=eax|ecx;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf9fb;}
L26bf5e1:;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26bf6ea;}
L26bf5ea:;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx+0x7fefu;
x3=S_psllq(x3,0x34ull);
x2=S_orpd(x2,x3);
ecx=0x3f3u;
x3=v_d(ecx);
x1=S_psrlq(x1,0x14ull);
x1=S_psubd(x1,x3);
x3=(V){0,0,0,0};
x1=S_pmaxsw(x1,x3);
x2=S_psllq(x2,v_lo64(x1));
x2=S_pcmpeqd(x2,x3);
eax=S_pmovmskb(x2);
ecx=edx;
edx=edx&0x7fffu;
{u32 a=edx,b=0x7ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bf7d7;}
L26bf635:;
eax=eax&0xffu;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf8e2;}
L26bf645:;
x1=v_setlo(x1,M64(esp,8));
x2=x1;
ecx=0x3f4u;
x3=v_d(ecx);
x1=S_andpd(x1,MV(0x294c3a0u,0));
x1=S_psrlq(x1,0x34ull);
x1=S_psubd(x1,x3);
x3=v_setlo(x3,M64(0x294c400u,0));
x2=S_psllq(x2,v_lo64(x1));
x2=S_pcmpeqd(x2,x3);
eax=S_pmovmskb(x2);
eax=eax&0xffu;
ecx=0x3ff01u;
ecx=ecx+eax;
ecx=ecx&0x40000u;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26bf6ef;}
L26bf694:;
edx=0xbfe7fu;
x3=v_setlo(x3,M64(0x294c380u,0));
x2=v_setlo(x2,M64(0x294c390u,0));
goto L26bf2e3;
L26bf6ae:;
x7=v_setlo(x7,M64(esp,0));
x4=x7;
edx=x7[0];
x7=S_psrlq(x7,0x20ull);
eax=x7[0];
ecx=eax;
eax=eax&0x7fffffffu;
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26bf965;}
L26bf6d6:;
if((fa>fb)){goto L26bf8d0;}
L26bf6dc:;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bf8d0;}
L26bf6e5:;
goto L26bf965;
L26bf6ea:;
ecx=0x0u;
L26bf6ef:;
x0=(V){0,0,0,0};
eax=0x43f0u;
x0=({v8u16 t=(v8u16)x0;t[3]=(u16)eax;(V)t;});
x7=v_setlo(x7,M64(0x294c380u,0));
x2=v_setlo(x2,M64(0x294c390u,0));
x0=S_mulsd(x0,x4);
edx=x4[0];
x4=S_psrlq(x4,0x20ull);
eax=x4[0];
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf775;}
L26bf723:;
x7=S_andpd(x7,x0);
x4=v_sd(x4,x0);
x0=S_andpd(x0,MV(0x294c3a0u,0));
x0=S_psrlq(x0,0x2cull);
eax=((v8u16)x0)[0];
x7=S_orpd(x7,x2);
eax=eax&0xffu;
eax=eax+0x1u;
eax=eax&0x1feu;
x7=S_mulsd(x7,v_q(M64(eax*4+0x294f3c0u,0)));
x5=v_setlo(x5,M64(eax*4+0x294f3c0u,0));
eax=eax+eax;
x6=MV(eax*4+0x294f7d0u,0);
edx=0x43e7fu;
goto L26bf2e3;
L26bf775:;
edx=eax;
edx=edx&0x7fffffffu;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf723;}
L26bf782:;
edx=M32(esp,12);
edx=edx&0x80000000u;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf7c1;}
L26bf791:;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&ecx;
edx=0x7ff00000u;
edx=edx|eax;
x0=v_d(edx);
x0=S_psllq(x0,0x20ull);
x1=v_setlo(x1,M64(0x294c390u,0));
x2=v_setlo(x2,M64(esp,0));
x1=S_divsd(x1,x2);
edx=0x1bu;
goto L26bfa50;
L26bf7c1:;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&ecx;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf876;}
L26bf7cf:;
x0=(V){0,0,0,0};
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf7d7:;
x3=v_setlo(x3,M64(0x294c380u,0));
x1=(V){0,0,0,0};
x3=S_andpd(x3,x4);
x1=S_pcmpeqd(x1,x3);
ecx=S_pmovmskb(x1);
ecx=ecx&0xffu;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf8d0;}
L26bf801:;
ecx=((v8u16)x4)[3];
ecx=ecx&0x8000u;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf8af;}
L26bf815:;
eax=eax&0xffu;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf88e;}
L26bf821:;
x1=v_setlo(x1,M64(esp,8));
x2=x1;
ecx=0x3f4u;
x3=v_d(ecx);
x1=S_andpd(x1,MV(0x294c3a0u,0));
x1=S_psrlq(x1,0x34ull);
x1=S_psubd(x1,x3);
x3=(V){0,0,0,0};
x2=S_psllq(x2,v_lo64(x1));
x2=S_pcmpeqd(x2,x3);
eax=S_pmovmskb(x2);
eax=eax&0xffu;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf88e;}
L26bf861:;
x1=v_setlo(x1,M64(esp,8));
eax=((v8u16)x1)[3];
eax=eax&0x8000u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf882;}
L26bf876:;
x0=v_setlo(x0,M64(0x294c400u,0));
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf882:;
x0=v_setlo(x0,M64(0x294c3f8u,0));
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf88e:;
x1=v_setlo(x1,M64(esp,8));
eax=((v8u16)x1)[3];
eax=eax&0x8000u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf9e0;}
L26bf8a7:;
x0=(V){0,0,0,0};
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf8af:;
x1=v_setlo(x1,M64(esp,8));
eax=((v8u16)x1)[3];
eax=eax&0x8000u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf9e0;}
L26bf8c8:;
x0=(V){0,0,0,0};
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf8d0:;
x4=S_addsd(x4,x4);
x0=v_sd(x0,x4);
edx=0x3eeu;
goto L26bfa50;
L26bf8e2:;
x2=v_setlo(x2,M64(esp,0));
eax=x2[0];
x2=S_psrlq(x2,0x20ull);
edx=x2[0];
edx=edx&0x7fffffffu;
eax=eax|edx;
ecx=0x0u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf775;}
L26bf90a:;
x1=v_setlo(x1,M64(0x294c3e8u,0));
x0=v_setlo(x0,M64(0x294c420u,0));
x1=S_mulsd(x1,x1);
edx=0x1cu;
goto L26bfa50;
L26bf928:;
x4=v_setlo(x4,M64(esp,0));
x2=v_setlo(x2,M64(esp,8));
eax=x4[0];
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf965;}
L26bf93c:;
x4=S_psrlq(x4,0x20ull);
edx=x4[0];
{u32 a=edx,b=0x3ff00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfa44;}
L26bf951:;
{u32 a=edx,b=0xbff00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf965;}
L26bf959:;
x0=v_setlo(x0,M64(0x294c390u,0));
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf965:;
x3=v_setlo(x3,M64(0x294c380u,0));
x1=(V){0,0,0,0};
x3=S_andpd(x3,x2);
x1=S_pcmpeqd(x1,x3);
eax=S_pmovmskb(x1);
eax=eax&0xffu;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bf9ec;}
L26bf989:;
eax=((v8u16)x2)[3];
x4=v_setlo(x4,M64(esp,0));
eax=eax&0x8000u;
ecx=ecx^0xbff00000u;
edx=edx|ecx;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfa44;}
L26bf9a9:;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bf9c7;}
L26bf9ae:;
eax=((v8u16)x4)[3];
eax=eax&0x7ff0u;
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26bf9e0;}
L26bf9bf:;
x0=(V){0,0,0,0};
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf9c7:;
eax=((v8u16)x4)[3];
eax=eax&0x7ff0u;
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bf9e0;}
L26bf9d8:;
x0=(V){0,0,0,0};
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf9e0:;
x0=v_setlo(x0,M64(0x294c3f0u,0));
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bf9ec:;
x2=S_addsd(x2,x2);
x0=v_sd(x0,x2);
edx=0x3eeu;
goto L26bfa50;
L26bf9fb:;
eax=x4[0];
x4=S_psrlq(x4,0x20ull);
edx=x4[0];
edx=edx&0x7fffffffu;
ecx=eax;
eax=eax|edx;
x0=v_setlo(x0,M64(0x294c390u,0));
edx=0x1au;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfa50;}
L26bfa24:;
eax=x4[0];
edx=0x1du;
eax=eax&0x7fffffffu;
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bfa50;}
L26bfa39:;
if((ca<cb)){goto L26bfa40;}
L26bfa3b:;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bfa50;}
L26bfa40:;
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfa44:;
x0=v_setlo(x0,M64(0x294f3c0u,0));
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfa50:;
esp=esp-0x18u;
M64(esp,16)=v_lo64(x0);
M32(esp,12)=edx;
edx=esp;
edx=edx+0x10u;
M32(esp,8)=edx;
edx=edx+0x10u;
M32(esp,4)=edx;
edx=edx-0x8u;
M32(esp,0)=edx;
CP(0x26bfa78)g_esp=esp;eax=f_26ccdf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_setlo(x0,M64(esp,16));
esp=esp+0x28u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfa82:;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26bfaaf;}
L26bfa87:;
{u32 a=eax,b=0x40000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26bfcb4;}
L26bfa92:;
esp-=4;M32(esp,0)=esi;
edx=eax;
eax=eax&0x7fu;
ecx=ecx+0x3ff00u;
edx=edx-0x80u;
edx=edx&0xffffff80u;
esp-=4;M32(esp,0)=edi;
edi=0x3ff0u;
goto L26bfad5;
L26bfaaf:;
{u32 a=eax,b=0xfffc0200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26bfc91;}
L26bfaba:;
esp-=4;M32(esp,0)=esi;
edx=eax;
eax=eax&0x7fu;
ecx=ecx+0x80u;
edx=edx&0xffffff80u;
edx=edx+0x3fe80u;
esp-=4;M32(esp,0)=edi;
edi=0x0u;
L26bfad5:;
x4=S_addsd(x4,x0);
x0=v_sd(x0,x3);
x3=S_addsd(x3,v_q(M64(0x294c370u,0)));
esi=edx;
esi=esi-0x1ff80u;
x2=S_mulpd(x2,x7);
x3=S_subsd(x3,v_q(M64(0x294c370u,0)));
x7=S_mulpd(x7,x7);
x0=S_subsd(x0,x3);
eax=eax+eax;
eax=eax+eax;
eax=eax+eax;
eax=eax+eax;
x3=MV(eax+0x2952440u,0);
x6=MV(0x294c3b0u,0);
x1=S_mulpd(x1,x7);
x2=S_addpd(x2,x1);
x1=S_pshufd(x1,x2,238);
x2=S_mulsd(x2,x7);
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x4);
x4=v_setlo(x4,M64(0x294c3d0u,0));
x1=v_d(edx);
edx=edx-0x1ff80u;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+0x2u;
eax=edx;
eax=eax&0x20u;
edx=edx+eax;
x7=(V){0,0,0,0};
eax=0x3f80u;
x7=({v8u16 t=(v8u16)x7;t[3]=(u16)eax;(V)t;});
x2=S_mulsd(x2,v_q(M64(esp,16)));
x0=S_mulsd(x0,x7);
x1=S_psllq(x1,0x2dull);
x1=S_pshufd(x1,x1,68);
x7=MV(0x294c3c0u,0);
x5=S_addsd(x5,x2);
x3=S_mulpd(x3,x1);
x0=S_addsd(x0,x5);
x0=S_unpcklpd(x0,x0);
x6=S_mulpd(x6,x0);
x4=S_mulsd(x4,x0);
x0=S_mulpd(x0,x0);
x7=S_addpd(x7,x6);
x7=S_mulpd(x7,x0);
x0=S_mulsd(x0,x3);
x6=S_pshufd(x6,x7,238);
x0=S_mulsd(x0,x7);
x5=S_pshufd(x5,x3,238);
x6=S_mulsd(x6,x3);
x4=S_mulsd(x4,x3);
x7=v_d(ecx);
x7=S_psllq(x7,0x2dull);
x2=v_d(edx);
x1=S_pcmpeqd(x1,x1);
x1=S_psllq(x1,v_lo64(x2));
x0=S_addsd(x0,x5);
x0=S_addsd(x0,x6);
x1=S_andpd(x1,x3);
x0=S_addsd(x0,x4);
x6=(V){0,0,0,0};
x4=S_pcmpeqd(x4,x4);
x4=S_psllq(x4,v_lo64(x2));
x3=S_subsd(x3,x1);
x2=v_sd(x2,x1);
x1=S_addsd(x1,x0);
x1=S_andpd(x1,x4);
x6=({v8u16 t=(v8u16)x6;t[3]=(u16)edi;(V)t;});
edi=M32(esp,0);esp+=4;
x2=S_subsd(x2,x1);
x0=S_addsd(x0,x2);
x0=S_addsd(x0,x3);
{u32 a=esi,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26bfc54;}
L26bfc13:;
esi=M32(esp,0);esp+=4;
x0=S_mulsd(x0,x7);
x1=S_mulsd(x1,x7);
x0=S_addsd(x0,x1);
x6=S_mulsd(x6,x0);
x0=S_addsd(x0,x6);
eax=((v8u16)x0)[3];
eax=eax&0x7ff0u;
edx=0x18u;
{u32 a=eax,b=0x7ff0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfa50;}
L26bfc42:;
edx=0x19u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfa50;}
L26bfc50:;
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfc54:;
esi=M32(esp,0);esp+=4;
x0=S_addsd(x0,x1);
x0=S_mulsd(x0,x7);
x6=S_mulsd(x6,x0);
x0=S_addsd(x0,x6);
eax=((v8u16)x0)[3];
eax=eax&0x7ff0u;
edx=0x18u;
{u32 a=eax,b=0x7ff0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfa50;}
L26bfc7f:;
edx=0x19u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfa50;}
L26bfc8d:;
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfc91:;
x0=v_setlo(x0,M64(0x294c418u,0));
x1=v_d(ecx);
x0=S_mulsd(x0,x0);
x1=S_psllq(x1,0x2dull);
x0=S_orpd(x0,x1);
edx=0x19u;
goto L26bfa50;
L26bfcb4:;
edx=0x18u;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfcd3;}
L26bfcbe:;
x0=v_setlo(x0,M64(0x294c408u,0));
x0=S_mulsd(x0,v_q(M64(0x294c410u,0)));
goto L26bfa50;
L26bfcd3:;
x0=v_setlo(x0,M64(0x294c410u,0));
x0=S_mulsd(x0,x0);
goto L26bfa50;
L26bfce4:;
x4=S_pshufd(x4,x1,68);
x4=S_mulpd(x4,x6);
eax=((v8u16)x4)[3];
eax=eax&0x7ff0u;
edx=0x40a0u;
edx=edx-eax;
eax=eax-0x3c70u;
edx=edx|eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26bf435;}
L26bfd11:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26bfd2b;}
L26bfd18:;
ecx=ecx|0x1ff80u;
x0=v_d(ecx);
x0=S_psllq(x0,0x2dull);
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfd2b:;
x4=v_setlo(x4,M64(esp,0));
edx=((v8u16)x4)[3];
edx=edx&0x7ff0u;
edx=edx-0x3ff0u;
eax=((v8u16)x1)[3];
eax=eax^edx;
eax=eax&0x8000u;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfc91;}
L26bfd56:;
goto L26bfcb4;
L26bfd5b:;
M64(esp,0)=v_lo64(x0);
M64(esp,8)=v_lo64(x1);
CP(0x26bfd6b)g_esp=esp;eax=f_26c1384(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,0)=ST(0);fp_pop();
x0=v_q(M64(esp,0));
esp=esp+0x10u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26bfd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26bfd80:;
esp=esp-0x8u;
M32(esp,4)=g_mxcsr;
eax=M32(esp,4);
eax=eax&0x7f80u;
{u32 a=eax,b=0x1f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfe68;}
L26bfd9c:;
M16(esp,0)=fp_cw;
eax=M16(esp,0);
eax=eax&0x7fu;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfe68;}
L26bfdaf:;
eax=((v8u16)x0)[3];
ecx=eax;
eax=eax&0x7ff0u;
{u32 a=eax,b=0x7ff0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26bfdf2;}
L26bfdc2:;
eax=ecx;
{u32 b=0x8000u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26bfdd3;}
L26bfdcb:;
x0=S_sqrtsd(x0,x0);
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfdd3:;
M64(esp,0)=v_lo64(x0);
{u32 a=M32(esp,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfe2e;}
L26bfdde:;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfe2e;}
L26bfde6:;
eax=((v8u16)x0)[2];
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26bfe2e;}
L26bfdf0:;
goto L26bfdcb;
L26bfdf2:;
eax=ecx;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26bfe1d;}
L26bfdf9:;
eax=((v8u16)x0)[2];
{u32 b=0xffffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26bfe1d;}
L26bfe05:;
eax=((v8u16)x0)[1];
{u32 b=0xffffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26bfe1d;}
L26bfe11:;
eax=((v8u16)x0)[0];
{u32 b=0xffffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26bfdc2;}
L26bfe1d:;
M64(esp,0)=v_lo64(x0);
{u32 t=(esp+6),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=0x3f5u;
goto L26bfe42;
L26bfe2e:;
M32(esp,0)=0x0u;
M32(esp,4)=0xfff80000u;
edx=0x31u;
L26bfe42:;
esp=esp-0x10u;
M32(esp,12)=edx;
edx=esp;
edx=edx+0x10u;
M32(esp,8)=edx;
M32(esp,4)=edx;
M32(esp,0)=edx;
CP(0x26bfe5e)g_esp=esp;eax=f_26ccdf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_setlo(x0,M64(esp,16));
esp=esp+0x18u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bfe68:;
M64(esp,0)=v_lo64(x0);
CP(0x26bfe72)g_esp=esp;eax=f_26cd410(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,0)=ST(0);fp_pop();
x0=v_q(M64(esp,0));
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26bfe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L26bfe80:;
esp=esp-0x8u;
M32(esp,4)=g_mxcsr;
eax=M32(esp,4);
eax=eax&0x7f80u;
{u32 a=eax,b=0x1f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c0140;}
L26bfe9c:;
M16(esp,0)=fp_cw;
eax=(eax&0xffff0000u)|(u16)(M16(esp,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fu);
{u16 a=(u16)eax,b=0x7fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c0140;}
L26bfeb1:;
M64(esp,0)=v_lo64(x0);
x0=S_unpcklpd(x0,x0);
x1=MV(0x294c490u,0);
x6=MV(0x294c470u,0);
x2=MV(0x294c4a0u,0);
x3=MV(0x294c4b0u,0);
eax=((v8u16)x0)[3];
eax=eax&0x7fffu;
edx=0x408fu;
edx=edx-eax;
eax=eax-0x3c90u;
edx=edx|eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c011b;}
L26bfefe:;
x1=S_mulpd(x1,x0);
x1=S_addpd(x1,x6);
x7=x1;
x1=S_subpd(x1,x6);
x2=S_mulpd(x2,x1);
x4=MV(0x294c4c0u,0);
x3=S_mulpd(x3,x1);
x5=MV(0x294c4d0u,0);
x0=S_subpd(x0,x2);
eax=x7[0];
ecx=eax;
ecx=ecx&0x3fu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax;
x0=S_subpd(x0,x3);
x2=MV(ecx+0x2952c40u,0);
x4=S_mulpd(x4,x0);
x1=x0;
x0=S_mulpd(x0,x0);
x5=S_addpd(x5,x4);
x0=S_mulsd(x0,x0);
x1=S_addsd(x1,x2);
x2=S_unpckhpd(x2,x2);
x6=MV(0x294c450u,0);
x7=S_pand(x7,x6);
x6=MV(0x294c460u,0);
x7=S_paddq(x7,x6);
x7=S_psllq(x7,0x2eull);
x0=S_mulpd(x0,x5);
x1=S_addsd(x1,x0);
x2=S_orpd(x2,x7);
x0=S_unpckhpd(x0,x0);
x0=S_addsd(x0,x1);
edx=edx+0x37eu;
{u32 a=edx,b=0x77cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26bffae;}
L26bffa2:;
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,x2);
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26bffae:;
esp=esp-0x12u;

M16(esp,16)=fp_cw;
edx=(edx&0xffff0000u)|(u16)(M16(esp,16));
edx=(edx&0xffff0000u)|(u16)((u16)edx|0x300u);
M16(esp,0)=(u16)edx;
fp_cw=M16(esp,0);
edx=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
x6=MV(0x294c440u,0);
x6=S_pandn(x6,x2);
eax=eax+0x3ffu;
x3=v_d(eax);
x3=S_psllq(x3,0x34ull);
x6=S_orpd(x6,x3);
edx=edx+0x3ffu;
x4=v_d(edx);
x4=S_psllq(x4,0x34ull);
M64(esp,0)=v_lo64(x0);
fp_push(MD(esp,0));
M64(esp,8)=v_lo64(x6);
fp_push(MD(esp,8));
ST(1)=ST(1)*ST(0);
ST(1)=ST(1)+ST(0);fp_pop();
M64(esp,0)=v_lo64(x4);
fp_push(MD(esp,0));
ST(1)=ST(1)*ST(0);fp_pop();
MD(esp,0)=ST(0);fp_pop();
x0=v_setlo(x0,M64(esp,0));
fp_cw=M16(esp,16);
esp=esp+0x12u;
ecx=((v8u16)x0)[3];
ecx=ecx&0x7ff0u;
{u32 a=ecx,b=0x7ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c0066;}
L26c003c:;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c006d;}
L26c0041:;
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26c0066:;
edx=0xeu;
goto L26c0072;
L26c006d:;
edx=0xfu;
L26c0072:;
esp=esp-0x18u;
M64(esp,16)=v_lo64(x0);
M32(esp,12)=edx;
edx=esp;
edx=edx+0x10u;
M32(esp,8)=edx;
edx=edx+0x8u;
M32(esp,4)=edx;
M32(esp,0)=edx;
CP(0x26c0097)g_esp=esp;eax=f_26ccdf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_setlo(x0,M64(esp,16));
esp=esp+0x20u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26c00a1:;
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c00d9;}
L26c00a8:;
eax=M32(esp,4);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c00c6;}
L26c00b3:;
x0=v_setlo(x0,M64(0x294c518u,0));
x0=S_mulsd(x0,x0);
edx=0xeu;
goto L26c0072;
L26c00c6:;
x0=v_setlo(x0,M64(0x294c520u,0));
x0=S_mulsd(x0,x0);
edx=0xfu;
goto L26c0072;
L26c00d9:;
edx=M32(esp,0);
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26c010b;}
L26c00e3:;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c010b;}
L26c00e8:;
eax=M32(esp,4);
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c00ff;}
L26c00f3:;
x0=v_setlo(x0,M64(0x294c500u,0));
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26c00ff:;
x0=v_setlo(x0,M64(0x294c510u,0));
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26c010b:;
x1=v_setlo(x1,M64(0x294c508u,0));
x0=S_orpd(x0,x1);
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26c011b:;
eax=M32(esp,4);
eax=eax&0x7fffffffu;
{u32 a=eax,b=0x40900000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c00a1;}
L26c012f:;
x0=v_setlo(x0,M64(esp,0));
x0=S_addsd(x0,v_q(M64(0x294c4e0u,0)));
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26c0140:;
M64(esp,0)=v_lo64(x0);
CP(0x26c014a)g_esp=esp;eax=f_26cd45b(0,0);esp=RG(esp);
TRAP(0x26c014a);
}

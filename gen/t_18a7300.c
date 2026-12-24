#include "web.h"
u32 f_18a6a80(u32,u32);
u32 f_18a71b0(u32,u32);
u32 f_18a76a0(u32,u32);
u32 f_18a7880(u32,u32);
u32 f_18a78e0(u32,u32);
u32 f_18a7eb0(u32,u32);
u32 f_18ae1f0(u32,u32);
u32 f_18ae600(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_18a7300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a7300:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x41dba14u,0);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a738c;}
L18a7311:;
eax=M32(esi,0);
ecx=edi;
L18a7315:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18a7335;}
L18a731b:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18a7331;}
L18a731f:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18a7335;}
L18a7327:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a7315;}
L18a7331:;
eax=0;
goto L18a733a;
L18a7335:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L18a733a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7349;}
L18a733e:;
esi=M32(esi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7311;}
L18a7345:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7349:;
eax=M32(esi,12);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a738c;}
L18a7352:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a735c;}
L18a7356:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a7369;}
L18a735c:;
ecx=eax;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7352;}
L18a7365:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7369:;
edx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7380;}
L18a7370:;
esp-=4;M32(esp,0)=eax;
M32(ecx,8)=edx;
CP(0x18a7379)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7380:;
esp-=4;M32(esp,0)=eax;
M32(esi,12)=edx;
CP(0x18a7389)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18a738c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a7390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a7390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=0;
edx=(ebx+144);
M32(esp,20)=edx;

L18a73b0:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((edx),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a73da;}
L18a73bb:;
ebx=M32(esp,20);

L18a73c0:;
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
eax=0x1u;
{u32 t=eax;t=AXCHG32((ebx),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a73c0;}
L18a73d3:;
ebx=M32(ebp,8);
edx=M32(esp,20);
L18a73da:;
ecx=M32(ebp,8);
ebx=M32(ebx,152);
M32(ecx,152)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7400;}
L18a73f1:;
eax=M32(ecx,156);
M32(edi,24)=eax;
M32(ecx,156)=esi;
L18a7400:;

M32(edx,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a745c;}
L18a740b:;

L18a7410:;
eax=(ebx+24);
edi=ebx;
ebx=M32(eax,0);
edx=0;
M32(esp,28)=eax;
eax=M32(ecx,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a744c;}
L18a7427:;
esi=M32(edi,16);

L18a7430:;
ecx=esi;
{u32 b=M32(eax,16),a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L18a7440;}
L18a7437:;
edx=eax;
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7430;}
L18a7440:;
ecx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a744c;}
L18a7447:;
M32(edx,24)=edi;
goto L18a7452;
L18a744c:;
M32(ecx,164)=edi;
L18a7452:;
edx=M32(esp,28);
M32(edx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7410;}
L18a745c:;
ebx=M32(ebp,8);
edi=0;
M32(esp,12)=0x0u;
M32(esp,24)=edi;
{u32 a=M32(ebx,160),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a75d6;}
L18a7479:;
M32(esp,28)=0xffffffffu;
CP(0x18a7486)g_esp=esp;eax=f_18a78e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,164);
edx=eax;
M32(esp,16)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7551;}
L18a749a:;
goto L18a74a4;
L18a74a0:;
edx=M32(esp,16);
L18a74a4:;
ecx=M32(esi,16);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L18a7549;}
L18a74b1:;
eax=M32(esi,24);
M32(ebx,164)=eax;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a7516;}
L18a74c0:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18a74cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7516;}
L18a74d2:;
edi=M32(esp,16);
edx=0;
edi=edi+eax;
M32(esi,16)=edi;
ecx=M32(ebx,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7507;}
L18a74e7:;
eax=edi;
{u32 b=M32(ecx,16),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L18a74f7;}
L18a74ee:;
edx=ecx;
ecx=M32(ecx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a74e7;}
L18a74f7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7507;}
L18a74fb:;
edi=M32(esp,24);
M32(edx,24)=esi;
M32(esi,24)=ecx;
goto L18a7539;
L18a7507:;
edi=M32(esp,24);
M32(ebx,164)=esi;
M32(esi,24)=ecx;
goto L18a7539;
L18a7516:;
ecx=M32(esp,12);
eax=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a752c;}
L18a7529:;
M32(edi,24)=esi;
L18a752c:;
edi=esi;
M32(esi,20)=0x1u;
M32(esp,24)=edi;
L18a7539:;
esi=M32(ebx,164);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a74a0;}
L18a7547:;
goto L18a7551;
L18a7549:;
eax=ecx;
eax=eax-edx;
M32(esp,28)=eax;
L18a7551:;
CP(0x18a7556)g_esp=esp;eax=f_18a78e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax-M32(esp,16);
edx=0;
ecx=M32(esp,28);
esi=M32(ebx,148);
ecx=ecx-eax;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a758f;}
L18a7573:;
esp-=4;M32(esp,0)=0x38da914u;
L18a7578:;
CP(0x18a757d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(esp,16);
edx=(ebx+144);
esp=esp+0x4u;
goto L18a73b0;
L18a758f:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffffffffu;
if((fa==fb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a75c3;}
L18a75a7:;
esi=M32(esp,12);
edx=(ebx+144);
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a73b0;}
L18a75bc:;
esp-=4;M32(esp,0)=0x38da960u;
goto L18a7578;
L18a75c3:;
{u32 a=ASUB32((esi+4),1);u32 r=a-1;(void)r;}
esi=M32(esp,12);
edx=(ebx+144);
goto L18a73b0;
L18a75d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18a75e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18a75e0:;
{u32 a=M32(0x41dd760u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L18a7681;}
L18a75ee:;
esp-=4;M32(esp,0)=0x18u;
CP(0x18a75f5)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7685;}
L18a7602:;
esp-=4;M32(esp,0)=0x7d0u;
esp-=4;M32(esp,0)=esi;
lock_init(M32(esp,0));eax=1;esp+=8;
M32(0x41dd6ccu,0)=esi;
CP(0x18a7619)g_esp=esp;eax=f_18ae600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x41dd754u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7641;}
L18a7622:;
esi=M32(0x41dd6ccu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7698;}
L18a762c:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
CP(0x18a7639)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7641:;
esp-=4;M32(esp,0)=0x41dd6c0u;
edx=0x38d9c14u;
M32(0x41dd760u,0)=0x1u;
ecx=0x18a7390u;
CP(0x18a765f)g_esp=esp;eax=f_18ae1f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x41dd6c0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7675;}
L18a766b:;
CP(0x18a7670)g_esp=esp;eax=f_18a76a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7675:;
eax=0x1u;
ecx=0x41dd6c4u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
L18a7681:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7685:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18a768f)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M32(0x41dd6ccu,0)=esi;
esp=esp+0x4u;
L18a7698:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a76a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18a76a0:;
{u32 a=M32(0x41dd760u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L18a780f;}
L18a76ae:;
{u32 a=M32(0x41dd6c0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x41dd760u,0)=0x0u;
if((fa==fb)){goto L18a773b;}
L18a76c1:;
eax=M32(0x41dd754u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a76d1;}
L18a76ca:;
esp-=4;M32(esp,0)=0x38da914u;
goto L18a76ef;
L18a76d1:;
esi=(eax+4);
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a76f7;}
L18a76e7:;
{u32 a=ASUB32((esi),1);u32 r=a-1;(void)r;}
esp-=4;M32(esp,0)=0x38da944u;
L18a76ef:;
CP(0x18a76f4)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18a76f7:;
esi=M32(0x41dd6c0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7731;}
L18a7701:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
eax=M32(esi,792);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7728;}
L18a771f:;
esp-=4;M32(esp,0)=eax;
CP(0x18a7725)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18a7728:;
esp-=4;M32(esp,0)=esi;
CP(0x18a772e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18a7731:;
M32(0x41dd6c0u,0)=0x0u;
L18a773b:;
esi=M32(0x41dd754u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7761;}
L18a7745:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7758;}
L18a774b:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(esi,0)=0x0u;
L18a7758:;
esp-=4;M32(esp,0)=esi;
CP(0x18a775e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18a7761:;
ecx=M32(0x41dd764u,0);
M32(0x41dd754u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7790;}
L18a7775:;
eax=M32(ecx,24);
esp-=4;M32(esp,0)=ecx;
M32(0x41dd764u,0)=eax;
CP(0x18a7783)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x41dd764u,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7775;}
L18a7790:;
{u32 a=M32(0x41dd75cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a77c0;}
L18a7799:;

L18a77a0:;
ecx=M32(0x41dd75cu,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,24);
M32(0x41dd75cu,0)=eax;
CP(0x18a77b4)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41dd75cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a77a0;}
L18a77c0:;
ecx=M32(0x41dd6c8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a77eb;}
L18a77ca:;

L18a77d0:;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
M32(0x41dd6c8u,0)=eax;
CP(0x18a77de)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x41dd6c8u,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a77d0;}
L18a77eb:;
esi=M32(0x41dd6ccu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7805;}
L18a77f5:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
CP(0x18a7802)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18a7805:;
M32(0x41dd6ccu,0)=0x0u;
L18a780f:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a7820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18a7820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7847;}
L18a782c:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a7847;}
L18a7831:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18a7837)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a784c;}
L18a7840:;
{u32 a=M32(ebp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a7871;}
L18a7845:;
goto L18a784c;
L18a7847:;
esi=0x1u;
L18a784c:;
eax=M32(0x41db90cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a7871;}
L18a7855:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7860;}
L18a7859:;
esp-=4;M32(esp,0)=eax;
eax=0;esp+=4;
L18a7860:;
M32(0x41db90cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7871;}
L18a786a:;
esp-=4;M32(esp,0)=esi;
eax=0;esp+=4;
L18a7871:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18a7880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18a7880:;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(0x41db544u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a78de;}
L18a788a:;
esp-=4;M32(esp,0)=ecx;
edx=0x18a7820u;
M32(0x41db544u,0)=0x1u;
ecx=0x38d9bfcu;
CP(0x18a78a4)g_esp=esp;eax=f_18a71b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x41dde98u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a78c9;}
L18a78b7:;
esp-=4;M32(esp,0)=0x41dde90u;
M32(0x41db38cu,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a78c9:;
M32(0x41db38cu,0)=0x0u;
eax=time_ms();
M32(0x41daebcu,0)=eax;
L18a78de:;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a78e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18a78e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 a=M32(0x41db544u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a78f7;}
L18a78f2:;
CP(0x18a78f7)g_esp=esp;eax=f_18a7880(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18a78f7:;
{u32 a=M32(0x41db38cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a7942;}
L18a7900:;
eax=(esp);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
ecx=M32(esp,0);
{u32 b=M32(0x41dde90u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,4);
{u32 c=(ca<cb)?1:0;u32 b=M32(0x41dde94u,0),a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x18a792b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(0x41dde9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41dde98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18a793e)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7942:;
eax=time_ms();
eax=eax-M32(0x41daebcu,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a7960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18a7960:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7985;}
L18a796e:;
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b62c0u,0);
L18a7975:;
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7975;}
L18a7984:;
edi=M32(esp,0);esp+=4;
L18a7985:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a7e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18a7e80:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2cu;
CP(0x18a7e88)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7ea2;}
L18a7e91:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18a7e9b)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a7ea2:;
M32(esi,20)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a7eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18a7eb0:;
edx=M32(ecx,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7ebd;}
L18a7eb7:;
eax=M32(ecx,84);
M32(edx,84)=eax;
L18a7ebd:;
edx=M32(ecx,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7eca;}
L18a7ec4:;
eax=M32(ecx,80);
M32(edx,80)=eax;
L18a7eca:;
{u32 a=ecx,b=M32(0x3d14750u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a7eda;}
L18a7ed2:;
eax=M32(ecx,84);
M32(0x3d14750u,0)=eax;
L18a7eda:;
{u32 a=ecx,b=M32(0x3d14754u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a7eea;}
L18a7ee2:;
eax=M32(ecx,80);
M32(0x3d14754u,0)=eax;
L18a7eea:;
eax=M32(0x3d14758u,0);
M32(ecx,84)=eax;
eax=M32(0x3d14748u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(0x3d14758u,0)=ecx;
M32(0x3d14748u,0)=eax;
esp+=4;SG(edx);return eax;
}
u32 f_18a7f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a7f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
{u32 a=M32(0x3d14744u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa!=fb)){goto L18a7f41;}
L18a7f24:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a7f37;}
L18a7f2a:;
esp-=4;M32(esp,0)=0x38d9cb4u;
CP(0x18a7f34)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18a7f37:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
L18a7f41:;
eax=M32(0x3d14740u,0);
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a7f53;}
L18a7f4c:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18a7f53:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a803d;}
L18a7f5e:;
{u32 a=M32(0x3d14748u,0),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a7f84;}
L18a7f6a:;
eax=M32(0x3d14748u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38d9cd8u;
CP(0x18a7f7a)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
ebx=0;
goto L18a813d;
L18a7f84:;
edx=M32(0x3d14758u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7fa5;}
L18a7f8e:;
esp-=4;M32(esp,0)=0x58u;
CP(0x18a7f95)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a7fad;}
L18a7f9e:;
ebx=0;
goto L18a813d;
L18a7fa5:;
eax=M32(edx,84);
M32(0x3d14758u,0)=eax;
L18a7fad:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=MV(esi,16);
MV(edx,16)=x0;
x0=MV(esi,32);
MV(edx,32)=x0;
x0=v_q(M64(esi,48));
M64(edx,48)=v_lo64(x0);
{u32 a=M32(esi,0),b=0x201u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a7fee;}
L18a7fd5:;
eax=M32(esi,8);
ecx=(edx+56);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
M32(edx,8)=ecx;
L18a7fee:;
eax=M32(0x3d14754u,0);
M32(0x3d14754u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a8005;}
L18a7ffd:;
M32(eax,84)=edx;
M32(edx,80)=eax;
goto L18a800e;
L18a8005:;
M32(0x3d14750u,0)=edx;
M32(edx,80)=ebx;
L18a800e:;
M32(edx,84)=ebx;
eax=M32(0x3d14748u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3d14748u,0)=eax;
eax=M32(0x3d1474cu,0);
{u32 a=M32(0x3d14748u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18a8033;}
L18a8029:;
eax=M32(0x3d14748u,0);
M32(0x3d1474cu,0)=eax;
L18a8033:;
ebx=0x1u;
goto L18a813d;
L18a803d:;
edx=M32(0x3d1475cu,0);
edi=(ebp-0x44u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(!((i32)fr==0)){ecx=eax;}
if(!((i32)fr==0)){edi=esi;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(0x3d14760u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a8074;}
L18a8060:;
eax=M32(edx,24);
M32(edx,24)=ecx;
ecx=edx;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a8060;}
L18a806e:;
M32(0x3d14760u,0)=ecx;
L18a8074:;
esi=M32(0x3d14750u,0);
M32(0x3d1475cu,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a813d;}
L18a8088:;

L18a8090:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18a813d;}
L18a8099:;
eax=M32(esi,84);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18a8130;}
L18a80aa:;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=MV(esi,16);
MV(edi,16)=x0;
x0=MV(esi,32);
MV(edi,32)=x0;
x0=v_q(M64(esi,48));
M64(edi,48)=v_lo64(x0);
{u32 a=M32(esi,0),b=0x201u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a8119;}
L18a80d2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a80e3;}
L18a80d6:;
edx=ecx;
ecx=M32(ecx,24);
M32(0x3d14760u,0)=ecx;
goto L18a80f5;
L18a80e3:;
esp-=4;M32(esp,0)=0x1cu;
CP(0x18a80ea)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3d14760u,0);
esp=esp+0x4u;
edx=eax;
L18a80f5:;
eax=M32(esi,8);
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(0x3d1475cu,0);
M64(edx,16)=v_lo64(x0);
M32(edx,24)=eax;
M32(0x3d1475cu,0)=edx;
M32(edi,8)=edx;
L18a8119:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x38u;
{u32 a=M32(ebp-0x8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a8130;}
L18a8123:;
ecx=esi;
CP(0x18a812a)g_esp=esp;eax=f_18a7eb0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(0x3d14760u,0);
L18a8130:;
eax=M32(ebp-0xcu,0);
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a8090;}
L18a813d:;
eax=M32(0x3d14740u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a815c;}
L18a8146:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18a8150)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
L18a815c:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
}

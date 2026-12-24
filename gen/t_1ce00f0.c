#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6df260(u32,u32);
u32 f_6e0420(u32,u32);
u32 f_704710(u32,u32);
u32 f_718580(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719100(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_726c40(u32,u32);
u32 f_72c6e0(u32,u32);
u32 f_7ee6a0(u32,u32);
u32 f_8d1580(u32,u32);
u32 f_9b3310(u32,u32);
u32 f_a4afe0(u32,u32);
u32 f_af50e0(u32,u32);
u32 f_b3bb70(u32,u32);
u32 f_b433e0(u32,u32);
u32 f_b43530(u32,u32);
u32 f_b43730(u32,u32);
u32 f_b43d20(u32,u32);
u32 f_b5f7f0(u32,u32);
u32 f_b64e30(u32,u32);
u32 f_b65cd0(u32,u32);
u32 f_b7bb20(u32,u32);
u32 f_b88190(u32,u32);
u32 f_1b2d210(u32,u32);
u32 f_1b2d550(u32,u32);
u32 f_1b2d790(u32,u32);
u32 f_1b2e020(u32,u32);
u32 f_1b2e670(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc3b60(u32,u32);
u32 f_1cc4090(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_1cc51e0(u32,u32);
u32 f_1cc5890(u32,u32);
u32 f_1cc8e70(u32,u32);
u32 f_1cc8fe0(u32,u32);
u32 f_1cc9270(u32,u32);
u32 f_1cc9730(u32,u32);
u32 f_1cc98c0(u32,u32);
u32 f_1cc9c40(u32,u32);
u32 f_1cca410(u32,u32);
u32 f_1ccaf70(u32,u32);
u32 f_1ccafd0(u32,u32);
u32 f_1ccba80(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_1cdfb00(u32,u32);
u32 f_1cdfe70(u32,u32);
u32 f_1ce00f0(u32,u32);
u32 f_1ce01f0(u32,u32);
u32 f_1ce0710(u32,u32);
u32 f_1ce0980(u32,u32);
u32 f_1ce0dc0(u32,u32);
u32 f_1ce1260(u32,u32);
u32 f_1ce1bc0(u32,u32);
u32 f_1ce1d20(u32,u32);
u32 f_1ce21e0(u32,u32);
u32 f_1ce2270(u32,u32);
u32 f_1ce2360(u32,u32);
u32 f_1ce2410(u32,u32);
u32 f_1ce2640(u32,u32);
u32 f_1ce2720(u32,u32);
u32 f_1ce332f(u32,u32);
u32 f_1ce3580(u32,u32);
u32 f_1ce39a0(u32,u32);
u32 f_1ce4100(u32,u32);
u32 f_1ce42e0(u32,u32);
u32 f_1ce49b0(u32,u32);
u32 f_1ce4b10(u32,u32);
u32 f_1ce51d0(u32,u32);
u32 f_1ce54c0(u32,u32);
u32 f_1ce5570(u32,u32);
u32 f_1ce5630(u32,u32);
u32 f_1ce57c0(u32,u32);
u32 f_1ce58b0(u32,u32);
u32 f_1ce5bf0(u32,u32);
u32 f_1ce5d70(u32,u32);
u32 f_1ce5ee0(u32,u32);
u32 f_1ce6270(u32,u32);
u32 f_1ce6b70(u32,u32);
u32 f_1ce6f40(u32,u32);
u32 f_1ce7350(u32,u32);
u32 f_1ce76a0(u32,u32);
u32 f_1ce7790(u32,u32);
u32 f_1ce7900(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b278c(u32,u32);
u32 imp_kernel32_GetCurrentProcessorNumber(u32,u32);
u32 imp_kernel32_GetSystemInfo(u32,u32);
u32 imp_kernel32_LoadLibraryA(u32,u32);
u32 imp_kernel32_VirtualAlloc(u32,u32);
u32 f_1ce00f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ce00f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x8u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
edi=0xffffu;
eax=M16(esi,2);
edx=eax;
ebx=eax;
M32(ebp-0x4u,0)=edx;
eax=0;
edx=M32(ebp,8);
M16(esi+edx*4,6)=(u16)edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ce01db;}
L1ce0124:;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=0x7u;
edi=0x8au;
if((fa!=fb)){edi=edx;}
edx=0;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=esi+0x6u;
M32(ebp-0x4u,0)=esi;
edx=edx+0x3u;
esi=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=esi;

L1ce0150:;
M32(ebp,8)=ebx;
esi=ebx;
ebx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M16(ebx,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce0164;}
L1ce0160:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce01cd;}
L1ce0164:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
if(((i32)fa>=(i32)fb)){goto L1ce0175;}
L1ce016b:;
{u32 t=(ecx+esi*4+2684),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
goto L1ce01a4;
L1ce0175:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce018f;}
L1ce0179:;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce0186;}
L1ce017e:;
{u32 t=(ecx+esi*4+2684);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
L1ce0186:;
{u32 t=(ecx+2748);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
goto L1ce01a4;
L1ce018f:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce019d;}
L1ce0194:;
{u32 t=(ecx+2752);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
goto L1ce01a4;
L1ce019d:;
{u32 t=(ecx+2756);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
L1ce01a4:;
eax=0;
M32(ebp-0x8u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce01b7;}
L1ce01ad:;
edi=0x8au;
edx=(eax+3);
goto L1ce01cd;
L1ce01b7:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce01c5;}
L1ce01bb:;
edi=0x6u;
edx=(edi-0x3u);
goto L1ce01cd;
L1ce01c5:;
edi=0x7u;
edx=(edi-0x3u);
L1ce01cd:;
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0150;}
L1ce01db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce01f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ce01f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M16(edx,2);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x14u,0)=edx;
esi=esi|0xffffffffu;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce0705;}
L1ce0211:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x7u;
edx=0x8au;
if(!((i32)fr==0)){edx=eax;}
eax=M32(ebp-0x14u,0);
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=eax+0x6u;
M32(ebp-0x10u,0)=eax;
ecx=ecx+0x3u;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;

L1ce0240:;
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=ebx;
M32(ebp,8)=ebx;
eax=M16(eax,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce0268;}
L1ce025a:;
eax=ebx;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa==fb)){goto L1ce06f4;}
L1ce0268:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce0320;}
L1ce0270:;
ecx=(ebx+671);
ecx=(eax+ecx*4);
M32(ebp-0x20u,0)=ecx;

L1ce0280:;
edx=M32(ebp,8);
esi=M32(eax,5820);
ebx=M16(eax+edx*4,2686);
edx=M16(ecx,0);
ecx=edx;
M32(ebp-0x1cu,0)=ecx;
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=0x10u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
ecx=ecx-ebx;
edx=(u16)edx;
M32(ebp-0x18u,0)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce02fc;}
L1ce02b6:;
ecx=M32(eax,20);
M16(eax,5816)=(u16)edx;
edx=M32(eax,8);
eax=M32(ebp-0x18u,0);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x1cu,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,5820);
ecx=ecx+0xfffffff0u;
ecx=ecx+ebx;
goto L1ce02ff;
L1ce02fc:;
ecx=(esi+ebx);
L1ce02ff:;
edx=(u16)edx;
M32(eax,5820)=ecx;
ecx=M32(ebp-0x20u,0);
M16(eax,5816)=(u16)edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0280;}
L1ce031b:;
goto L1ce06c5;
L1ce0320:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce04b3;}
L1ce032a:;
ecx=M32(ebp,8);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce03c2;}
L1ce0335:;
edi=M16(eax+ecx*4,2686);
edx=M16(eax+ebx*4,2684);
esi=M32(eax,5820);
ecx=edx;
M32(ebp-0x20u,0)=ecx;
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=0x10u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
ecx=ecx-edi;
ebx=(u16)edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce03ad;}
L1ce036a:;
ecx=M32(eax,20);
edx=M32(eax,8);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x20u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,5820);
ecx=ecx+0xfffffff0u;
edx=(u16)edx;
ecx=ecx+edi;
goto L1ce03b2;
L1ce03ad:;
edx=ebx;
ecx=(esi+edi);
L1ce03b2:;
edi=M32(ebp-0x1cu,0);
M32(eax,5820)=ecx;
M16(eax,5816)=(u16)edx;
L1ce03c2:;
edx=M16(eax,2748);
esi=M32(eax,5820);
ecx=edx;
ebx=M16(eax,2750);
M32(ebp-0x1cu,0)=ecx;
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=0x10u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
ecx=ecx-ebx;
edx=(u16)edx;
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce043a;}
L1ce03f8:;
ecx=M32(eax,20);
M16(eax,5816)=(u16)edx;
edx=M32(eax,8);
eax=M32(ebp-0x20u,0);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x1cu,0);
esi=M32(eax,5820);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
esi=esi+0xfffffff0u;
L1ce043a:;
esi=esi+ebx;
edx=(u16)edx;
M32(eax,5820)=esi;
M16(eax,5816)=(u16)edx;
edx=(u16)edx;
{u32 a=esi,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce04ab;}
L1ce0454:;
edi=edi+0xfffffffdu;
ecx=esi;
ebx=(ebx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)ebx;u16 r=(u16)((u32)a<<n);ebx=(ebx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,20);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx|(u16)edx);
edx=M32(eax,8);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
edx=M16(eax,5820);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
{u32 t=(eax+5820),b=0xfffffff2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
ecx=(u16)edi;
M16(eax,5816)=(u16)ecx;
goto L1ce06c5;
L1ce04ab:;
ecx=(esi+2);
goto L1ce05a8;
L1ce04b3:;
esi=M32(eax,5820);
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce05cf;}
L1ce04c2:;
edx=M16(eax,2752);
ebx=M16(eax,2754);
ecx=edx;
M32(ebp-0x1cu,0)=ecx;
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=0x10u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
ecx=ecx-ebx;
edx=(u16)edx;
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0534;}
L1ce04f2:;
ecx=M32(eax,20);
M16(eax,5816)=(u16)edx;
edx=M32(eax,8);
eax=M32(ebp-0x20u,0);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x1cu,0);
esi=M32(eax,5820);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
esi=esi+0xfffffff0u;
L1ce0534:;
esi=esi+ebx;
edx=(u16)edx;
M32(eax,5820)=esi;
M16(eax,5816)=(u16)edx;
edx=(u16)edx;
{u32 a=esi,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce05a5;}
L1ce054e:;
edi=edi+0xfffffffdu;
ecx=esi;
ebx=(ebx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)ebx;u16 r=(u16)((u32)a<<n);ebx=(ebx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,20);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx|(u16)edx);
edx=M32(eax,8);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
edx=M16(eax,5820);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
{u32 t=(eax+5820),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
ecx=(u16)edi;
M16(eax,5816)=(u16)ecx;
goto L1ce06c5;
L1ce05a5:;
ecx=(esi+3);
L1ce05a8:;
M32(eax,5820)=ecx;
edx=(edi-0x3u);
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M16(eax,5816);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(u16)edx;
M16(eax,5816)=(u16)ecx;
goto L1ce06c5;
L1ce05cf:;
edx=M16(eax,2756);
ebx=M16(eax,2758);
ecx=edx;
M32(ebp-0x1cu,0)=ecx;
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=0x10u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
ecx=ecx-ebx;
edx=(u16)edx;
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0645;}
L1ce05ff:;
ecx=M32(eax,20);
M16(eax,5816)=(u16)edx;
edx=M32(eax,8);
eax=M32(ebp-0x20u,0);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x1cu,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,5820);
ecx=ecx+0xfffffff0u;
ecx=ecx+ebx;
goto L1ce0648;
L1ce0645:;
ecx=(esi+ebx);
L1ce0648:;
edx=(u16)edx;
M32(eax,5820)=ecx;
M16(eax,5816)=(u16)edx;
esi=(u16)edx;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce06ac;}
L1ce0660:;
edx=M32(eax,8);
edi=edi+0xfffffff5u;
ebx=(ebx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)ebx;u16 r=(u16)((u32)a<<n);ebx=(ebx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,20);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx|(u16)esi);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
{u32 t=(eax+5820),b=0xfffffff7u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(eax,5816)=(u16)edi;
goto L1ce06c5;
L1ce06ac:;
edx=(edi-0xbu);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)esi);
ecx=ecx+0x7u;
M16(eax,5816)=(u16)edx;
M32(eax,5820)=ecx;
L1ce06c5:;
ebx=M32(ebp-0xcu,0);
edi=0;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce06db;}
L1ce06d1:;
edx=0x8au;
ecx=(edi+3);
goto L1ce06f7;
L1ce06db:;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce06ea;}
L1ce06e0:;
edx=0x6u;
ecx=(edx-0x3u);
goto L1ce06f7;
L1ce06ea:;
edx=0x7u;
ecx=(edx-0x3u);
goto L1ce06f7;
L1ce06f4:;
ebx=M32(ebp-0xcu,0);
L1ce06f7:;
{u32 t=(ebp-0x10u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0240;}
L1ce0705:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce0710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ce0710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,5820);
eax=M16(esi,5816);
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0784;}
L1ce0730:;
edi=(edx-0x101u);
edx=(edx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(esi,8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=M32(esi,20);
M16(esi,5816)=(u16)edx;
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5817));
M8(edx+ecx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
eax=M16(esi,5820);
{u32 t=(esi+5820),b=0xfffffff5u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(esi,5820);
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
eax=(u16)edi;
goto L1ce07a3;
L1ce0784:;
eax=(edx-0x101u);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ebx=(ecx+5);
ecx=M16(esi,5816);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M32(esi,5820)=ebx;
eax=(u16)eax;
L1ce07a3:;
M16(esi,5816)=(u16)eax;
ecx=ebx;
eax=(u16)eax;
{u32 a=ebx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0806;}
L1ce07b4:;
edi=M32(ebp,8);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(esi,8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=M32(esi,20);
M16(esi,5816)=(u16)edx;
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5817));
M8(edx+ecx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
eax=M16(esi,5820);
{u32 t=(esi+5820),b=0xfffffff5u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,5820);
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
eax=(u16)edi;
goto L1ce0823;
L1ce0806:;
eax=M32(ebp,8);
edx=(ebx+5);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,5820)=edx;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M16(esi,5816);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
eax=(u16)eax;
L1ce0823:;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp-0x4u,0);
M16(esi,5816)=(u16)eax;
ebx=(u16)eax;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce088c;}
L1ce0838:;
edi=M32(ebp,12);
eax=M32(esi,20);
edi=edi+0xfffffffcu;
edx=(edx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(esi,8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ebx);
M16(esi,5816)=(u16)edx;
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5817));
M8(edx+ecx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
eax=M16(esi,5820);
{u32 t=(esi+5820),b=0xfffffff4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,5820);
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
eax=(u16)edi;
goto L1ce08a4;
L1ce088c:;
eax=M32(ebp,12);
edx=edx+0x4u;
eax=eax+0xfffffffcu;
M32(esi,5820)=edx;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ebx);
eax=(u16)eax;
L1ce08a4:;
ebx=0;
M16(esi,5816)=(u16)eax;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce094f;}
L1ce08b6:;

L1ce08c0:;
eax=M8(ebx+0x2a4ea74u,0);
ecx=edx;
eax=(esi+eax*4);
{u32 a=edx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce092b;}
L1ce08d1:;
edi=M16(eax,2686);
eax=(eax&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 t=(esi+5816),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M32(esi,20);
ecx=M32(esi,8);
edx=(edx&0xffff0000u)|(u16)(M16(esi,5816));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5817));
M8(edx+ecx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(esi,5820));
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
{u32 t=(esi+5820),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,5820);
M16(esi,5816)=(u16)edi;
goto L1ce0945;
L1ce092b:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,2686));
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 t=(esi+5816),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
edx=edx+0x3u;
M32(esi,5820)=edx;
L1ce0945:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce08c0;}
L1ce094f:;
eax=M32(ebp-0x8u,0);
edx=(esi+148);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce0961)g_esp=esp;eax=f_1ce01f0(ecx,edx);esp+=4;
eax=M32(ebp,8);
edx=(esi+2440);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce0973)g_esp=esp;eax=f_1ce01f0(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce0980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ce0980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(edi,5820);
ebx=M16(edi,5816);
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce09eb;}
L1ce099d:;
eax=M32(edi,20);
esp-=4;M32(esp,0)=esi;
esi=M16(ebp,12);
edx=(edx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(edi,8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ebx);
M16(edi,5816)=(u16)edx;
M8(ecx+eax,0)=(u8)edx;
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(edi,20);
ecx=M32(edi,8);
eax=(eax&0xffffff00u)|(u8)(M8(edi,5817));
M8(edx+ecx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
eax=M16(edi,5820);
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
{u32 t=(edi+5820),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=(ecx&31);u16 a=(u16)esi;u16 r=(u16)((u32)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
eax=(u16)esi;
esi=M32(esp,0);esp+=4;
goto L1ce0a01;
L1ce09eb:;
eax=(ecx+3);
M32(edi,5820)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ebx);
eax=(u16)eax;
L1ce0a01:;
ecx=edi;
M16(edi,5816)=(u16)eax;
CP(0x1ce0a0f)g_esp=esp;eax=f_1ce1260(ecx,0);esp+=4;
eax=M32(edi,20);
ecx=M32(edi,8);
ebx=M32(ebp,8);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(edi,20);
eax=M32(edi,8);
ebx=(u16)ebx;
ecx=ebx;
{u32 a=ebx;u32 r=~a;ebx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx+eax,0)=(u8)ecx;
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(edi,20);
eax=M32(edi,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(edx+eax,0)=(u8)ecx;
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,20);
eax=M32(edi,8);
M8(ecx+eax,0)=(u8)ebx;
ebx=M32(ebp,8);
eax=M32(edi,8);
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+M32(edi,20);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ce0a67)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi+20),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce0a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce0a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
ebx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,132),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0bf9;}
L1ce0a9a:;
edi=M32(esi,0);
{u32 a=M32(edi,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0b0d;}
L1ce0aa2:;
eax=0xf3ffc07fu;
ecx=(esi+148);
edx=0;

L1ce0ab0:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce0ab9;}
L1ce0ab4:;
{u16 a=M16(ecx,0),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0b01;}
L1ce0ab9:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0ab0;}
L1ce0ac4:;
{u16 a=M16(esi,184),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0b05;}
L1ce0acd:;
{u16 a=M16(esi,188),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0b05;}
L1ce0ad6:;
{u16 a=M16(esi,200),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0b05;}
L1ce0adf:;
ecx=0x20u;
eax=(esi+276);

L1ce0af0:;
{u16 a=M16(eax,0),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0b05;}
L1ce0af5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce0af0;}
L1ce0b01:;
eax=0;
goto L1ce0b0a;
L1ce0b05:;
eax=0x1u;
L1ce0b0a:;
M32(edi,44)=eax;
L1ce0b0d:;
edx=(esi+2840);
ecx=esi;
CP(0x1ce0b1a)g_esp=esp;eax=f_1cdfe70(ecx,edx);esp+=4;
edx=(esi+2852);
ecx=esi;
CP(0x1ce0b27)g_esp=esp;eax=f_1cdfe70(ecx,edx);esp+=4;
{u32 t=M32(esi,2844);esp-=4;M32(esp,0)=t;}
edx=(esi+148);
ecx=esi;
CP(0x1ce0b3a)g_esp=esp;eax=f_1ce00f0(ecx,edx);esp+=4;
{u32 t=M32(esi,2856);esp-=4;M32(esp,0)=t;}
edx=(esi+2440);
CP(0x1ce0b4b)g_esp=esp;eax=f_1ce00f0(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=(esi+2864);
CP(0x1ce0b59)g_esp=esp;eax=f_1cdfe70(ecx,edx);esp+=4;
ebx=0x12u;
ecx=0x2a4ea84u;


L1ce0b70:;
eax=M8(ecx,2);
{u16 a=M16(esi+eax*4,2686),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0bc6;}
L1ce0b7f:;
eax=M8(ecx,1);
{u16 a=M16(esi+eax*4,2686),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0bc5;}
L1ce0b8e:;
eax=M8(ecx,0);
{u16 a=M16(esi+eax*4,2686),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0bc0;}
L1ce0b9c:;
eax=M8(ecx-0x1u,0);
{u16 a=M16(esi+eax*4,2686),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce0bbb;}
L1ce0bab:;
ecx=ecx-0x4u;
ebx=ebx-0x4u;
{u32 a=ecx,b=0x2a4ea75u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce0b70;}
L1ce0bb9:;
goto L1ce0bc6;
L1ce0bbb:;
ebx=ebx-0x3u;
goto L1ce0bc6;
L1ce0bc0:;
ebx=ebx-0x2u;
goto L1ce0bc6;
L1ce0bc5:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
L1ce0bc6:;
ecx=M32(esi,5804);
eax=(ebx*2+17);
edi=M32(ebp,8);
eax=eax+ebx;
{u32 t=(esi+5800),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xau;
eax=M32(esi,5800);
eax=eax+0xau;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
goto L1ce0c01;
L1ce0bf9:;
edi=M32(ebp,8);
ecx=(edi+5);
edx=ecx;
L1ce0c01:;
eax=(edi+4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce0c25;}
L1ce0c08:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce0c25;}
L1ce0c0f:;
ebx=M32(ebp,12);
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1ce0c1d)g_esp=esp;eax=f_1ce0980(ecx,edx);esp+=4;
esp=esp+0x8u;
goto L1ce0d90;
L1ce0c25:;
{u32 a=M32(esi,136),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce0cf9;}
L1ce0c32:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce0cf9;}
L1ce0c3a:;
ecx=M32(esi,5820);
edx=M16(esi,5816);
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0ca1;}
L1ce0c4c:;
edi=M32(ebp,12);
eax=M16(esi,5816);
edi=edi+0x4u;
edx=(edx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(esi,20);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=M32(esi,8);
M16(esi,5816)=(u16)edx;
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5817));
M8(edx+ecx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
eax=M16(esi,5820);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
{u32 t=(esi+5820),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
eax=(u16)edi;
goto L1ce0cb9;
L1ce0ca1:;
eax=(ecx+3);
M32(esi,5820)=eax;
eax=M32(ebp,12);
eax=eax+0x4u;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
L1ce0cb9:;
M16(esi,5816)=(u16)eax;
ecx=esi;
edx=M32(esi,2844);
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,2856);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ce0cda)g_esp=esp;eax=f_1ce0710(ecx,edx);esp+=4;
eax=(esi+2440);
ecx=esi;
esp-=4;M32(esp,0)=eax;
edx=(esi+148);
CP(0x1ce0cee)g_esp=esp;eax=f_1ce0dc0(ecx,edx);esp+=4;
ebx=M32(ebp,12);
esp=esp+0xcu;
goto L1ce0d90;
L1ce0cf9:;
ecx=M32(esi,5820);
eax=M16(esi,5816);
ebx=M32(ebp,12);
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0d59;}
L1ce0d0e:;
edi=(ebx+2);
edx=(edx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(esi,20);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=M32(esi,8);
M16(esi,5816)=(u16)edx;
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5817));
M8(edx+ecx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
eax=M16(esi,5820);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
{u32 t=(esi+5820),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
eax=(u16)edi;
goto L1ce0d75;
L1ce0d59:;
eax=(ecx+3);
M32(esi,5820)=eax;
eax=(ebx+2);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M16(esi,5816);
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
eax=(u16)eax;
L1ce0d75:;
esp-=4;M32(esp,0)=0x2a4f158u;
edx=0x2a4ea88u;
M16(esi,5816)=(u16)eax;
ecx=esi;
CP(0x1ce0d8d)g_esp=esp;eax=f_1ce0dc0(ecx,edx);esp+=4;
esp=esp+0x4u;
L1ce0d90:;
ecx=esi;
CP(0x1ce0d97)g_esp=esp;eax=f_1cdfb00(ecx,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce0da0;}
L1ce0d9b:;
CP(0x1ce0da0)g_esp=esp;eax=f_1ce1260(ecx,0);esp+=4;
L1ce0da0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce0dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce0dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=ecx;
edx=0;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=eax;
esi=(edx+16);
{u32 a=M32(eax,5792),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce115b;}
L1ce0de4:;


L1ce0df0:;
ecx=M32(eax,5796);
ebx=M16(ecx+edx*2,0);
ecx=M32(eax,5784);
M32(ebp-0x1cu,0)=ebx;
edi=M8(edx+ecx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce0ea3;}
L1ce0e13:;
edx=M32(ebp-0x4u,0);
ecx=M32(eax,5820);
ebx=M16(edx+edi*4,2);
edi=M16(edx+edi*4,0);
edx=esi;
edx=edx-ebx;
M32(ebp-0x10u,0)=ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0e7e;}
L1ce0e30:;
edx=M32(eax,8);
ebx=(ebx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)ebx;u16 r=(u16)((u32)a<<n);ebx=(ebx&0xffff0000u)|(u16)(r);}
ecx=M16(eax,5816);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx|(u16)ecx);
ecx=M32(eax,20);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
edx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=edx+0xfffffff0u;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+M32(eax,5820);
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
goto L1ce0e8e;
L1ce0e7e:;
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a<<n);edi=(edi&0xffff0000u)|(u16)(r);}
edx=(ecx+ebx);
ecx=M16(eax,5816);
edi=(edi&0xffff0000u)|(u16)((u16)edi|(u16)ecx);
L1ce0e8e:;
ecx=(u16)edi;
M16(eax,5816)=(u16)ecx;
M32(eax,5820)=edx;
goto L1ce1144;
L1ce0ea3:;
ecx=M8(edi+0x2a4e960u,0);
eax=M32(ebp-0x4u,0);
edx=(ecx*4);
M32(ebp-0x18u,0)=edx;
edx=M16(edx+eax,1030);
M32(ebp-0x10u,0)=edx;
edx=eax;
eax=M32(ebp-0xcu,0);
edx=M16(edx+ecx*4,1028);
ecx=edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax,5820);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
ecx=(u16)edx;
edx=M32(eax,5820);
M32(ebp-0x8u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x10u,0);
ecx=ecx-esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){goto L1ce0f4b;}
L1ce0efe:;
edx=M32(eax,8);
M16(eax,5816)=(u16)ecx;
ecx=M32(eax,20);
eax=M32(ebp-0x8u,0);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0xcu,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x14u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u16)edx;
edx=M32(ebp-0x10u,0);
edx=edx+0xfffffff0u;
M32(ebp-0x14u,0)=ecx;
edx=edx+M32(eax,5820);
goto L1ce0f50;
L1ce0f4b:;
ecx=(u16)ecx;
edx=edx+esi;
L1ce0f50:;
M32(eax,5820)=edx;
M16(eax,5816)=(u16)ecx;
ecx=M32(ebp-0x18u,0);
esi=M32(ecx+0x2a4ef08u,0);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce0ff5;}
L1ce0f71:;
edi=edi-M32(ecx+0x2a4eff0u,0);
edx=0x10u;
ecx=M32(eax,5820);
edx=edx-esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce0fe3;}
L1ce0f88:;
edx=M16(eax,5816);
edi=(u16)edi;
ebx=(ebx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)ebx;u16 r=(u16)((u32)a<<n);ebx=(ebx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,20);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx|(u16)edx);
edx=M32(eax,8);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
ebx=M32(ebp-0x1cu,0);
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x18u,0);
ecx=ecx+0xfffffff0u;
M16(eax,5816)=(u16)edi;
{u32 t=(eax+5820),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ce0ff5;
L1ce0fe3:;
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a<<n);edi=(edi&0xffff0000u)|(u16)(r);}
{u32 t=(eax+5816),b=(u16)edi;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=ecx+esi;
M32(eax,5820)=ecx;
L1ce0ff5:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1006;}
L1ce0ffe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+0x2a4e760u,0));
goto L1ce1011;
L1ce1006:;
ecx=ebx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+0x2a4e860u,0));
L1ce1011:;
edx=M32(ebp,8);
esi=M32(eax,5820);
edi=(u8)ecx;
ecx=M16(edx+edi*4,2);
edx=M16(edx+edi*4,0);
M32(ebp-0x10u,0)=ecx;
ecx=edx;
M32(ebp-0x1cu,0)=ecx;
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
ecx=(u16)edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=ecx;
ecx=0x10u;
ecx=ecx-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){goto L1ce109e;}
L1ce1051:;
edx=M32(eax,8);
M16(eax,5816)=(u16)ecx;
ecx=M32(eax,20);
eax=M32(ebp-0x8u,0);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0xcu,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x1cu,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u16)edx;
edx=M32(ebp-0x10u,0);
edx=edx+0xfffffff0u;
M32(ebp-0x1cu,0)=ecx;
edx=edx+M32(eax,5820);
goto L1ce10a3;
L1ce109e:;
ecx=(u16)ecx;
edx=edx+esi;
L1ce10a3:;
M32(eax,5820)=edx;
M16(eax,5816)=(u16)ecx;
esi=M32(edi*4+0x2a4f0e0u,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1144;}
L1ce10c2:;
ebx=ebx-M32(edi*4+0x2a4f068u,0);
edx=0x10u;
ecx=M32(eax,5820);
edx=edx-esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce1132;}
L1ce10da:;
edx=M32(eax,8);
edi=(u16)ebx;
ebx=(ebx&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)ebx;u16 r=(u16)((u32)a<<n);ebx=(ebx&0xffff0000u)|(u16)(r);}
ecx=M16(eax,5816);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx|(u16)ecx);
ecx=M32(eax,20);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x1cu,0);
ecx=ecx+0xfffffff0u;
M16(eax,5816)=(u16)edi;
{u32 t=(eax+5820),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ce1144;
L1ce1132:;
{u32 n=(ecx&31);u16 a=(u16)ebx;u16 r=(u16)((u32)a<<n);ebx=(ebx&0xffff0000u)|(u16)(r);}
{u32 t=(eax+5816),b=(u16)ebx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=ecx+esi;
M32(eax,5820)=ecx;
L1ce1144:;
edx=M32(ebp-0x20u,0);
esi=0x10u;
{u32 a=edx,b=M32(eax,5792);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce0df0;}
L1ce1158:;
ebx=M32(ebp-0x4u,0);
L1ce115b:;
edx=M16(ebx,1024);
edi=M16(ebx,1026);
ebx=edx;
ecx=M32(eax,5820);
esi=esi-edi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|M16(eax,5816));
M32(ebp-0x20u,0)=ebx;
ebx=(u16)edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce11c8;}
L1ce1187:;
ecx=M32(eax,20);
edx=M32(eax,8);
M16(eax,5816)=(u16)ebx;
M8(edx+ecx,0)=(u8)ebx;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,20);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5817));
M8(esi+edx,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(eax,5820));
edx=M32(ebp-0x20u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,5820);
edx=(u16)edx;
ecx=ecx+0xfffffff0u;
goto L1ce11ca;
L1ce11c8:;
edx=ebx;
L1ce11ca:;
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,5820)=ecx;
M16(eax,5816)=(u16)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce11e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ce11e0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,5820);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1225;}
L1ce11ee:;
ecx=M32(esi,20);
edx=M32(esi,8);
eax=M8(esi,5816);
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=M8(esi,5817);
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(esi,5820)=eax;
M16(esi,5816)=(u16)eax;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce1225:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce1251;}
L1ce122a:;
ecx=M32(esi,20);
edx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5816));
M8(edx+ecx,0)=(u8)eax;
eax=M8(esi,5817);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+5820),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(esi,5816)=(u16)eax;
L1ce1251:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ce1260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ce1260:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,5820);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce1290;}
L1ce126e:;
ecx=M32(esi,20);
edx=M32(esi,8);
eax=M8(esi,5816);
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,20);
ecx=M32(esi,8);
eax=M8(esi,5817);
goto L1ce12a0;
L1ce1290:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ce12a6;}
L1ce1294:;
edx=M32(esi,8);
ecx=M32(esi,20);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5816));
L1ce12a0:;
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ce12a6:;
eax=0;
M16(esi,5816)=(u16)eax;
M32(esi,5820)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce12c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce12c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=ecx;
x0=(V){0,0,0,0};
ecx=M32(ebp,8);
eax=edx;
esi=0;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x60u,0)=x0;
MV(ebp-0x50u,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1300;}
L1ce12e8:;

L1ce12f0:;
eax=M16(eax+esi*2,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp+eax*2-0x60u);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
eax=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce12f0;}
L1ce1300:;
ebx=M32(ebp,16);
eax=(ebp-0x46u);
edi=0xfu;
ecx=M32(ebx,0);

L1ce1310:;
{u16 a=M16(eax,4),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce134f;}
L1ce1317:;
{u16 a=M16(eax,2),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce134e;}
L1ce131e:;
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1349;}
L1ce1324:;
{u16 a=M16(eax-0x2u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1344;}
L1ce132b:;
{u16 a=M16(eax-0x4u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce133f;}
L1ce1332:;
edi=edi-0x5u;
eax=eax-0xau;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1310;}
L1ce133d:;
goto L1ce134f;
L1ce133f:;
edi=edi-0x4u;
goto L1ce134f;
L1ce1344:;
edi=edi-0x3u;
goto L1ce134f;
L1ce1349:;
edi=edi-0x2u;
goto L1ce134f;
L1ce134e:;
{u32 a=edi;u32 r=a-1;edi=r;}
L1ce134f:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((fa<=fb)){eax=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce1384;}
L1ce135a:;
edx=M32(ebp,12);
M32(ebp,8)=0x140u;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
ecx=M32(edx,0);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
{u32 t=(edx),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx,0);
M32(ecx,0)=eax;
{u32 t=(edx),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
M32(ebx,0)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce1384:;
ebx=0x1u;
M32(ebp-0x4u,0)=ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce13a0;}
L1ce1390:;
{u16 a=M16(ebp+ebx*2-0x60u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce139d;}
L1ce1398:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce1390;}
L1ce139d:;
M32(ebp-0x4u,0)=ebx;
L1ce13a0:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
edx=0x1u;
if((ca>=cb)){ecx=eax;}
M32(ebp-0x18u,0)=ecx;
ecx=edx;
L1ce13b1:;
eax=M16(ebp+ecx*2-0x60u,0);
edx=edx+edx;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1ce1765;}
L1ce13c0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce13b1;}
L1ce13c6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ce13dd;}
L1ce13ca:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1765;}
L1ce13d4:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1765;}
L1ce13dd:;
eax=0;
ecx=0x2u;
M16(ebp-0x7eu,0)=(u16)eax;

L1ce13f0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ecx-0x60u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp+ecx-0x80u,0));
M16(ebp+ecx-0x7eu,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce13f0;}
L1ce1407:;
edx=M32(ebp,8);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1439;}
L1ce1410:;
esi=M32(ebp,20);
ebx=M32(ebp-0x34u,0);
L1ce1416:;
eax=M16(ebx+ecx*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1ce1431;}
L1ce141f:;
eax=M16(ebp+eax*2-0x80u,0);
M16(esi+eax*2,0)=(u16)ecx;
eax=M16(ebx+ecx*2,0);
{u32 t=(ebp+eax*2-0x80u);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
L1ce1431:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce1416;}
L1ce1436:;
ebx=M32(ebp-0x4u,0);
L1ce1439:;
eax=M32(ebp-0x2cu,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1557;}
L1ce1445:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1502;}
L1ce144e:;
ecx=M32(ebp,12);
edx=ebx;
eax=M32(ecx,0);
esi=eax;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0xcu,0)=eax;
M32(ebp-0x28u,0)=ebx;
ecx=eax;
M32(ebp-0x10u,0)=ebx;
ebx=0x2a4f250u;
M32(ebp-0x24u,0)=ebx;
M32(ebp,8)=ebx;
ebx=0x2a4f290u;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x30u,0)=ebx;
ebx=0;
{u32 a=M32(ebp-0x2cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x4u,0);
if((fa==fb)){goto L1ce1538;}
L1ce149d:;
ebx=M32(ebp,8);
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=ebx;
ebx=0;
{u32 a=M32(ebp-0x2cu,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=ebx;
ebx=edx;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L1ce153f;}
L1ce14ca:;
ebx=M32(ebp,8);
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp-0x1cu,0)=ebx;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=0x250u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce153f;}
L1ce14f6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce1502:;
ecx=M32(ebp-0x18u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,12);
M32(ebp-0x24u,0)=0x2a4f1d0u;
M32(ebp-0x20u,0)=0x2a4f210u;
M32(ebp-0x1cu,0)=0x101u;
ecx=M32(ecx,0);
M32(ebp-0x8u,0)=ecx;
ecx=(eax-0x1u);
M32(ebp-0x14u,0)=eax;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x28u,0)=ecx;
L1ce1538:;
{u32 a=eax,b=0x354u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce14f6;}
L1ce153f:;
esi=M32(ebp,20);
L1ce1542:;
edx=0;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x38u,0)=0xffffffffu;
goto L1ce1590;
L1ce1557:;
ecx=M32(ebp-0x18u,0);
eax=0x1u;
esi=M32(ebp,20);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
M32(ebp-0xcu,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=esi;
ecx=M32(ecx,0);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x1cu,0)=0x14u;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x28u,0)=eax;
goto L1ce1542;
L1ce1588:;
edx=M32(ebp-0x10u,0);

L1ce1590:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)edx);
edx=M16(esi,0);
esi=M32(ebp-0x1cu,0);
ecx=edx;
M8(ebp,9)=(u8)eax;
eax=(ecx+1);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce15b0;}
L1ce15a6:;
M8(ebp,8)=0x0u;
M16(ebp,10)=(u16)edx;
goto L1ce15d2;
L1ce15b0:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce15c8;}
L1ce15b4:;
eax=M32(ebp-0x20u,0);
ecx=ecx-esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*2,0));
M8(ebp,8)=(u8)eax;
eax=M32(ebp-0x24u,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*2,0));
goto L1ce15ce;
L1ce15c8:;
M8(ebp,8)=0x60u;
eax=0;
L1ce15ce:;
M16(ebp,10)=(u16)eax;
L1ce15d2:;
edx=M32(ebp-0x14u,0);
ecx=ebx;
ecx=ecx-M32(ebp-0x10u,0);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp-0x10u,0);
M32(ebp-0x40u,0)=edx;
eax=(esi*4);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x8u,0);
eax=eax+edx;
ecx=(ecx+eax*4);
eax=M32(ebp,8);
L1ce1601:;
ecx=ecx-M32(ebp-0x3cu,0);
M32(ecx,0)=eax;
{u32 b=esi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1601;}
L1ce160a:;
ecx=(ebx-0x1u);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1626;}
L1ce161b:;

L1ce1620:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce1620;}
L1ce1626:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1633;}
L1ce162a:;
eax=(edx-0x1u);
eax=eax&ecx;
edx=edx+eax;
goto L1ce1635;
L1ce1633:;
edx=0;
L1ce1635:;
esi=M32(ebp,20);
eax=0xffffu;
esi=esi+0x2u;
M32(ebp-0x30u,0)=edx;
{u32 t=(ebp+ebx*2-0x60u);u16 b=(u16)eax,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
M32(ebp,20)=esi;
if(!((i16)fr==0)){goto L1ce1662;}
L1ce164d:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1732;}
L1ce1655:;
eax=M16(esi,0);
ecx=M32(ebp-0x34u,0);
ebx=M16(ecx+eax*2,0);
M32(ebp-0x4u,0)=ebx;
L1ce1662:;
ecx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce1588;}
L1ce166d:;
eax=M32(ebp-0x28u,0);
eax=eax&edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1590;}
L1ce1681:;
eax=M32(ebp-0x40u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=ecx;}
ecx=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=edx;
ecx=(ecx+eax*4);
eax=0x1u;
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce16cd;}
L1ce16a7:;
edx=(ebp-0x60u);
esi=ebx;
edx=(edx+ebx*2);
ebx=ecx;
L1ce16b1:;
ecx=M16(edx,0);
eax=eax-ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ce16c5;}
L1ce16ba:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+0x2u;
eax=eax+eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce16b1;}
L1ce16c5:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
M32(ebp-0x14u,0)=ebx;
L1ce16cd:;
eax=M32(ebp-0xcu,0);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x2cu,0);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce16ee;}
L1ce16e7:;
{u32 a=eax,b=0x354u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1ce16f8;
L1ce16ee:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce16fe;}
L1ce16f3:;
{u32 a=eax,b=0x250u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1ce16f8:;
if((fa>fb)){goto L1ce14f6;}
L1ce16fe:;
eax=M32(ebp,12);
esi=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=esi;
eax=M32(eax,0);
M8(eax+esi*4,0)=(u8)ecx;
ecx=M32(ebp,12);
eax=M32(ecx,0);
M8(eax+esi*4,1)=(u8)ebx;
ecx=M32(ecx,0);
eax=M32(ebp-0x8u,0);
ebx=M32(ebp-0x4u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+esi*4,2)=(u16)eax;
esi=M32(ebp,20);
goto L1ce1590;
L1ce1732:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1749;}
L1ce1736:;
ecx=M32(ebp-0x8u,0);
eax=0;
M8(ebp,8)=0x40u;
M16(ebp,10)=(u16)eax;
eax=M32(ebp,8);
M32(ecx+edx*4,0)=eax;
L1ce1749:;
ecx=M32(ebp,12);
eax=M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
eax=M32(ebp-0x18u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce1765:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce1770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce1770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
ecx=M32(edi,28);
eax=M32(edi,4);
ebx=M32(edi,0);
eax=eax+0xfffffffbu;
esi=M32(edi,12);
eax=eax+ebx;
M32(ebp-0x38u,0)=eax;
eax=M32(edi,16);
edi=eax;
eax=eax+0xfffffeffu;
M32(ebp-0x14u,0)=ecx;
eax=eax+esi;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x3cu,0)=eax;
edi=edi-edx;
eax=M32(ecx,44);
edi=edi+esi;
edx=M32(ecx,60);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx,48);
M32(ebp-0x48u,0)=eax;
eax=M32(ecx,52);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,56);
M32(ebp-0x34u,0)=eax;
eax=M32(ecx,80);
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,84);
M32(ebp-0x2cu,0)=eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ecx,64);
ecx=M32(ecx,88);
{u32 t=(ebp-0x18u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(eax,92);
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;

L1ce1800:;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1822;}
L1ce1805:;
eax=M8(ebx,0);
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+8);
edx=edx+eax;
eax=M8(ebx,1);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x2u;
edx=edx+eax;
M32(ebp-0x4u,0)=ebx;
edi=edi+0x10u;
L1ce1822:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x28u,0);
eax=eax&edx;
eax=M32(ecx+eax*4,0);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi-ecx;
M32(ebp-0x8u,0)=edx;
ecx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce188d;}
L1ce1843:;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
L1ce1848:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce1898;}
L1ce184d:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce1b5a;}
L1ce1856:;
edx=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x8u,0);
edx=edx+eax;
eax=M32(ecx+edx*4,0);
ebx=eax;
edx=M32(ebp-0x8u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi-ecx;
ecx=(u8)ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce1848;}
L1ce188a:;
ebx=M32(ebp-0x4u,0);
L1ce188d:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1ce1b04;
L1ce1898:;
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x24u,0)=ecx;
if(((i32)fr==0)){goto L1ce18c9;}
L1ce18a0:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce18b9;}
L1ce18a4:;
eax=M32(ebp-0x4u,0);
ecx=edi;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x24u,0);
edx=edx+eax;
edi=edi+0x8u;
L1ce18b9:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+eax;
edi=edi-ecx;
L1ce18c9:;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce18f1;}
L1ce18ce:;
eax=M32(ebp-0x4u,0);
ecx=edi;
eax=M8(eax,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+8);
edx=edx+eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
edi=edi+0x10u;
L1ce18f1:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x2cu,0);
eax=eax&edx;
eax=M32(ecx+eax*4,0);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi-ecx;
M32(ebp-0xcu,0)=eax;
{u32 t=(ebp-0xcu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
ecx=(u8)eax;
M32(ebp-0x8u,0)=edx;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce1962;}
L1ce191a:;

L1ce1920:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce1b81;}
L1ce1929:;
edx=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x8u,0);
edx=edx+eax;
eax=M32(ecx+edx*4,0);
ecx=eax;
edx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
{u32 t=(ebp-0xcu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi-ecx;
ecx=eax;
M32(ebp-0x8u,0)=edx;
ecx=(u8)ecx;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce1920;}
L1ce1962:;
ecx=ecx&0xfu;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce199b;}
L1ce196c:;
eax=M32(ebp-0x4u,0);
ecx=edi;
edi=edi+0x8u;
eax=M8(eax,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x24u,0);
edx=edx+eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce199b;}
L1ce1989:;
eax=M8(eax,0);
ecx=edi;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x24u,0);
edx=edx+eax;
edi=edi+0x8u;
L1ce199b:;
eax=0x1u;
edi=edi-ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x24u,0)=edi;
eax=eax&edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+M32(ebp-0xcu,0);
ecx=esi;
ecx=ecx-M32(ebp-0x40u,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x44u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce1ac0;}
L1ce19c5:;
ecx=eax;
ecx=ecx-M32(ebp-0x44u,0);
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce19df;}
L1ce19cf:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,7108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1b9d;}
L1ce19df:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x20u,0);
eax=eax-ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce1a05;}
L1ce19eb:;
edi=M32(ebp-0x30u,0);
edi=edi+eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1a67;}
L1ce19f4:;
ebx=ebx-ecx;
L1ce19f6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
edi=(edi+1);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce19f6;}
L1ce1a03:;
goto L1ce1a62;
L1ce1a05:;
edi=edi+eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1a4f;}
L1ce1a0e:;
edi=edi+M32(ebp-0x30u,0);
ecx=ecx-eax;
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1a67;}
L1ce1a1a:;
ebx=ebx-ecx;
edi=edi-esi;

L1ce1a20:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1a20;}
L1ce1a2b:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x34u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1a67;}
L1ce1a35:;
ecx=eax;
ebx=ebx-eax;

L1ce1a40:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
edi=(edi+1);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1a40;}
L1ce1a4d:;
goto L1ce1a62;
L1ce1a4f:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1a67;}
L1ce1a53:;
ebx=ebx-ecx;
L1ce1a55:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
edi=(edi+1);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1a55;}
L1ce1a62:;
edi=esi;
edi=edi-M32(ebp-0xcu,0);
L1ce1a67:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce1aa4;}
L1ce1a6c:;
ecx=(ebx-0x3u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L1ce1a80:;
eax=M8(edi,0);
ebx=ebx-0x3u;
M8(esi,0)=(u8)eax;
eax=M8(edi,1);
M8(esi,1)=(u8)eax;
eax=M8(edi,2);
edi=edi+0x3u;
M8(esi,2)=(u8)eax;
esi=esi+0x3u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1a80;}
L1ce1aa1:;
edx=M32(ebp-0x8u,0);
L1ce1aa4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1afe;}
L1ce1aa8:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x4u,0);
if((fa<=fb)){goto L1ce1abb;}
L1ce1ab5:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
L1ce1abb:;
edi=M32(ebp-0x24u,0);
goto L1ce1b04;
L1ce1ac0:;
ecx=esi;
ecx=ecx-eax;
L1ce1ac4:;
eax=M8(ecx,0);
ecx=(ecx+3);
M8(esi,0)=(u8)eax;
ebx=ebx-0x3u;
eax=M8(ecx-0x2u,0);
M8(esi,1)=(u8)eax;
eax=M8(ecx-0x1u,0);
M8(esi,2)=(u8)eax;
esi=esi+0x3u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce1ac4;}
L1ce1ae5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1b01;}
L1ce1ae9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x4u,0);
if((fa<=fb)){goto L1ce1b04;}
L1ce1af6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1ce1b04;
L1ce1afe:;
edi=M32(ebp-0x24u,0);
L1ce1b01:;
ebx=M32(ebp-0x4u,0);
L1ce1b04:;
{u32 a=ebx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1b12;}
L1ce1b09:;
{u32 a=esi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce1800;}
L1ce1b12:;
ecx=M32(ebp-0x10u,0);
L1ce1b15:;
eax=edi;
M32(ecx,12)=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
M32(ecx,0)=ebx;
eax=M32(ebp-0x38u,0);
eax=eax-ebx;
eax=eax+0x5u;
M32(ecx,4)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax-esi;
eax=eax+0x101u;
M32(ecx,16)=eax;
ecx=edi;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
M32(ecx,64)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,60)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce1b5a:;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
if(((i8)fr==0)){goto L1ce1b71;}
L1ce1b68:;
M32(eax,4)=0x3f3fu;
goto L1ce1b15;
L1ce1b71:;
M32(ecx,24)=0x391da80u;
M32(eax,4)=0x3f51u;
goto L1ce1b15;
L1ce1b81:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
ebx=M32(ebp-0x4u,0);
M32(ecx,24)=0x391da9cu;
M32(eax,4)=0x3f51u;
goto L1ce1b15;
L1ce1b9d:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x4u,0);
M32(ecx,24)=0x391dab4u;
M32(eax,4)=0x3f51u;
goto L1ce1b15;
}
u32 f_1ce1bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ce1bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,44);
esp=esp-0x24u;
ecx=M32(eax,0);
eax=M32(0x43049a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce1be4;}
L1ce1bdb:;
eax=M32(0x43049a4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ce1be4:;
esp-=4;M32(esp,0)=0x43049a0u;
CP(0x1ce1bee)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43049a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1bdb;}
L1ce1bfa:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1ce1c04)g_esp=esp;eax=imp_kernel32_GetSystemInfo(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x43049a0u;
M32(0x43049a4u,0)=eax;
CP(0x1ce1c16)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1ce1bdb;
}
u32 f_1ce1c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce1c20:;
g_esp=esp;eax=imp_kernel32_GetCurrentProcessorNumber(ecx,edx);esp=RG(esp);g_esp=esp;SG(edx);return eax;
}
u32 f_1ce1c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ce1c30:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1ce1c38)g_esp=esp;eax=f_1ce1bc0(0,edx);esp+=4;ecx=RG(ecx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1c4e;}
L1ce1c3c:;
ecx=(eax-0x1u);
{u32 a=esi,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1c4c;}
L1ce1c43:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=eax+esi;
eax=eax&ecx;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce1c4c:;
eax=esi;
L1ce1c4e:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce1c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ce1c50:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x1ce1c59)g_esp=esp;eax=f_1ce1bc0(0,edx);esp+=4;ecx=RG(ecx);
edi=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2000u;
edx=(edi+esi);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ce1c6e)g_esp=esp;eax=imp_kernel32_VirtualAlloc(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1c83;}
L1ce1c72:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=esi;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce1c83)g_esp=esp;eax=imp_kernel32_VirtualAlloc(ecx,edx);esp=RG(esp);edx=RG(edx);
L1ce1c83:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ce1c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce1c90:;
ecx=0x4u;
TRAP(0x1ce1c95);
esp+=4;g_esp=esp;return eax;
}
u32 f_1ce1ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ce1ca0:;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=edx;
eax=eax&0x1fu;
esi=esi-eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edx;}
eax=(esi+ecx);
edx=(eax-0x20u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1d17;}
L1ce1cb9:;
M32(edx,4)=eax;
esi=(edx+16);
eax=M32(g_fs,24);
M32(edx,0)=ecx;
M32(edx,8)=esi;
M32(edx,12)=0x1ce1c90u;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1ce4;}
L1ce1cd7:;
ecx=M32(eax,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1cfd;}
L1ce1cde:;
eax=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce1cd7;}
L1ce1ce4:;
x0=(V){0,0,0,0};
eax=edx;
M64(esi,0)=v_lo64(x0);
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ce1cfd:;
eax=M32(eax,4);
M32(esi,4)=eax;
eax=edx;
M32(esi,0)=ecx;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ce1d17:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ce1d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ce1d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9160u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(0x43049c0u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce1d65;}
L1ce1d50:;
eax=M32(0x43049b0u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce1d65:;
esp-=4;M32(esp,0)=0x43049c0u;
CP(0x1ce1d6f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43049c0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1d50;}
L1ce1d7b:;
M32(ebp-0x4u,0)=0x0u;
M32(0x43049c4u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x43049b8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce1dea;}
L1ce1d9d:;
esp-=4;M32(esp,0)=0x43049b8u;
CP(0x1ce1da7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43049b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1dea;}
L1ce1db3:;
esp-=4;M32(esp,0)=0x37b2404u;
CP(0x1ce1dbe)g_esp=esp;eax=imp_kernel32_LoadLibraryA(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=0x391dca8u;
esp-=4;M32(esp,0)=edi;
eax=0;esp+=8;
esp-=4;M32(esp,0)=edi;
esi=eax;
eax=1;esp+=4;
esp-=4;M32(esp,0)=0x43049b8u;
M32(0x43249ccu,0)=esi;
CP(0x1ce1de5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1ce1dea;
L1ce1dea:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f0003u;
esp-=4;M32(esp,0)=0x43049c8u;
{u32 t=M32(0x43249ccu,0);CP(0x1ce1dfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x1fff8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x43049d4u;
CP(0x1ce1e0f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x43049ccu;
ecx=0x4000u;
goto L1ce1e20;
L1ce1e20:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1e20;}
L1ce1e35:;
esp-=4;M32(esp,0)=0x43049c0u;
M32(0x43049b0u,0)=0x43049c4u;
CP(0x1ce1e49)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1ce1d50;
}
u32 f_1ce1e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce1e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
CP(0x1ce1e87)g_esp=esp;eax=f_1ce1d20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
srw_lock_shared(M32(esp,0));esp+=4;
esi=M32(ebx,0);
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1f52;}
L1ce1ea2:;
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^ebx;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
esi=0;
M32(ebp-0x14u,0)=edx;

L1ce1ed0:;
edi=(esi+edx);
edi=edi&0x3fffu;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ecx+edi*8,0);
edi=(ecx+edi*8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce1ee9;}
L1ce1ee4:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1ef8;}
L1ce1ee9:;
ecx=ebx;
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1f0a;}
L1ce1ef5:;
ecx=M32(ebp-0x10u,0);
L1ce1ef8:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce1f0a;}
L1ce1efc:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce1f52;}
L1ce1f05:;
edx=M32(ebp-0x14u,0);
goto L1ce1ed0;
L1ce1f0a:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
srw_unlock_shared(M32(esp,0));esp+=4;
eax=M32(esi,4);
M32(ebp-0x14u,0)=eax;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43049bcu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce1f6c;}
L1ce1f33:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x43049a8u,0);CP(0x1ce1f41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce1f52:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
srw_unlock_shared(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce1f6c:;
esp-=4;M32(esp,0)=0x43049bcu;
CP(0x1ce1f76)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43049bcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce1f33;}
L1ce1f82:;
esp-=4;M32(esp,0)=0x37b2404u;
CP(0x1ce1f8d)g_esp=esp;eax=imp_kernel32_LoadLibraryA(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=0x391dcbcu;
esp-=4;M32(esp,0)=edi;
eax=0;esp+=8;
esp-=4;M32(esp,0)=edi;
esi=eax;
eax=1;esp+=4;
esp-=4;M32(esp,0)=0x43049bcu;
M32(0x43049a8u,0)=esi;
CP(0x1ce1fb4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1ce1f33;
}
u32 f_1ce1fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce1fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0xdu,0)=(u8)edx;
M32(ebp-0x20u,0)=edi;
CP(0x1ce1ffb)g_esp=esp;eax=f_1ce1d20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
srw_lock(M32(esp,0));esp+=4;
esi=edi;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^edi;
ecx=esi*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
ecx=0;
L1ce2031:;
eax=(ecx+esi);
eax=eax&0x3fffu;
edx=M32(ebx+eax*8,8);
eax=(ebx+eax*8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2051;}
L1ce2044:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2069;}
L1ce2048:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce2031;}
L1ce2051:;
esp-=4;M32(esp,0)=ebx;
srw_unlock(M32(esp,0));esp+=4;
L1ce2058:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ce2069:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=0x1u;
M32(ebp-0x14u,0)=esi;
if((fa==fb)){goto L1ce207d;}
L1ce2077:;
esi=M32(eax,12);
M32(ebp-0x14u,0)=esi;
L1ce207d:;
{u32 t=(eax+12);u32 b=esi,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2089;}
L1ce2082:;
M32(eax,8)=0xffffffffu;
L1ce2089:;
esp-=4;M32(esp,0)=ebx;
srw_unlock(M32(esp,0));esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2058;}
L1ce2094:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
M32(ebp-0x18u,0)=ecx;

L1ce20a0:;
eax=M32(0x43049b4u,0);
esi=M32(ebx,4);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce20da;}
L1ce20b0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x43049acu,0);CP(0x1ce20bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ce20a0;}
L1ce20c3:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce20a0;}
L1ce20c9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ce20da:;
esp-=4;M32(esp,0)=0x43049b4u;
CP(0x1ce20e4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43049b4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce20b0;}
L1ce20f0:;
esp-=4;M32(esp,0)=0x37b2404u;
CP(0x1ce20fb)g_esp=esp;eax=imp_kernel32_LoadLibraryA(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=eax;
esp-=4;M32(esp,0)=0x391dcd0u;
esp-=4;M32(esp,0)=ebx;
eax=0;esp+=8;
esp-=4;M32(esp,0)=ebx;
edi=eax;
eax=1;esp+=4;
esp-=4;M32(esp,0)=0x43049b4u;
M32(0x43049acu,0)=edi;
CP(0x1ce2122)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
edi=M32(ebp-0x20u,0);
goto L1ce20b0;
}
u32 f_1ce2140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce2140:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf3138u;
esp-=4;M32(esp,0)=0x391ded4u;
SG(edi);CP(0x1ce2158)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce2160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce2160:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf3134u;
esp-=4;M32(esp,0)=0x391defcu;
SG(edi);CP(0x1ce2178)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce2180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce2180:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d17d24u;
esp-=4;M32(esp,0)=0x391df2cu;
SG(edi);CP(0x1ce2198)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce21a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce21a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf3140u;
esp-=4;M32(esp,0)=0x391df5cu;
SG(edi);CP(0x1ce21b8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce21c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce21c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf313cu;
esp-=4;M32(esp,0)=0x391de70u;
SG(edi);CP(0x1ce21d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce21e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L1ce21e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,24);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce221e;}
L1ce21f1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce221e;}
L1ce21f6:;
eax=M32(ecx,8);
{u32 b=M32(ecx,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(ecx,4),a=edx;u32 r=(u32)(a-b-c);edx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce2209;}
L1ce2203:;
if(!(zf||sf!=of)){goto L1ce225e;}
L1ce2205:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce225e;}
L1ce2209:;
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ce221e:;
esi=M32(ecx,12);
ebx=M32(ecx,20);
eax=M32(ecx,8);
edi=M32(ecx,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce2245;}
L1ce222e:;
if(((i32)fa<(i32)fb)){goto L1ce2234;}
L1ce2230:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce2245;}
L1ce2234:;
edx=eax;
ecx=esi;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
edx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ce2245:;
edx=M32(ecx,0);
ecx=M32(ecx,4);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce2254;}
L1ce224e:;
if(((i32)fa<(i32)fb)){goto L1ce2258;}
L1ce2250:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce2258;}
L1ce2254:;
edx=edi;
ecx=ebx;
L1ce2258:;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
edx=esi;
L1ce225e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ce2270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ce2270:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43249d0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce228b;}
L1ce2285:;
eax=0x3d1e6b0u;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce228b:;
esp-=4;M32(esp,0)=0x43249d0u;
CP(0x1ce2295)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43249d0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2285;}
L1ce22a1:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d1e704u;
SG(ebx);SG(edi);CP(0x1ce22ad)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(0x3d1e738u,0)=0xffffffffu;
esp=esp+0x8u;
M32(0x3d1e73cu,0)=0xffffffffu;
ecx=0x3d1e798u;
M32(0x3d1e740u,0)=0x0u;
M32(0x3d1e750u,0)=0x0u;
M32(0x3d1e754u,0)=0xfu;
M64(0x3d1e758u,0)=v_lo64(x0);
M64(0x3d1e760u,0)=v_lo64(x0);
M64(0x3d1e768u,0)=v_lo64(x0);
M64(0x3d1e770u,0)=v_lo64(x0);
M64(0x3d1e778u,0)=v_lo64(x0);
M64(0x3d1e780u,0)=v_lo64(x0);
M64(0x3d1e788u,0)=v_lo64(x0);
M64(0x3d1e790u,0)=v_lo64(x0);
CP(0x1ce232f)g_esp=esp;eax=f_1ce2360(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x28ac710u;
M32(0x3d1e830u,0)=0x0u;
CP(0x1ce2343)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43249d0u;
CP(0x1ce234d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2285;
}
u32 f_1ce2360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce2360:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0xffffffffu;
M32(ecx,28)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0xfu;
M32(ecx,52)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,72)=0xfu;
M32(ecx,76)=0x0u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0xfu;
M32(ecx,100)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0xfu;
M32(ecx,124)=0x0u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0xfu;
esp+=4;return eax;
}
u32 f_1ce2410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce2410:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,144);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce242d;}
L1ce2420:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+124);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,124);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce242d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce242d:;
M32(edi,140)=0x0u;
M32(edi,144)=0xfu;
M8(edi,124)=0x0u;
eax=M32(edi,120);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce245a;}
L1ce244d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+100);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,100);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce245a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce245a:;
M32(edi,116)=0x0u;
M32(edi,120)=0xfu;
M8(edi,100)=0x0u;
eax=M32(edi,96);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce2481;}
L1ce2474:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce2481)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce2481:;
M32(edi,92)=0x0u;
M32(edi,96)=0xfu;
M8(edi,76)=0x0u;
eax=M32(edi,72);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce24a8;}
L1ce249b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+52);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce24a8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce24a8:;
M32(edi,68)=0x0u;
M32(edi,72)=0xfu;
M8(edi,52)=0x0u;
eax=M32(edi,48);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce24cf;}
L1ce24c2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce24cf)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce24cf:;
M32(edi,44)=0x0u;
M32(edi,48)=0xfu;
M8(edi,28)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ce24f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ce24f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2bddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,82));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce2629;}
L1ce251e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1ce2525)g_esp=esp;eax=f_b7bb20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(eax+4);
eax=M32(esi,0);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ce253a)g_esp=esp;eax=f_1ce5630(ecx,0);esp+=12;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ebx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+384);
SG(ebx);CP(0x1ce2552)g_esp=esp;eax=f_1cc3b60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi|0xffffffffu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce2593;}
L1ce2559:;
ecx=(ebx+384);
SG(ebx);SG(edi);CP(0x1ce2564)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
ecx=M32(ebx,384);
esi=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2582;}
L1ce2573:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ce2582;}
L1ce257d:;
SG(ebx);CP(0x1ce2582)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce2582:;
M32(ebx,384)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2590;}
L1ce258c:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L1ce2590:;
esi=M32(ebp-0x10u,0);
L1ce2593:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce25b0;}
L1ce25a1:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ce25b0;}
L1ce25ab:;
SG(ebx);CP(0x1ce25b0)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce25b0:;
ecx=(ebp-0x20u);
SG(ebx);CP(0x1ce25b8)g_esp=esp;eax=f_b3bb70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce25f5;}
L1ce25c6:;
eax=(ebp-0x48u);
M32(ebp-0x48u,0)=0x391df8cu;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0x1ce25dd)g_esp=esp;eax=f_b43d20(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce25f5;}
L1ce25e4:;
edx=M32(ecx,0);
eax=(ebp-0x48u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1ce25f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce25f5:;
ecx=M32(esi,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ecx+0x52u;
eax=(eax&0xffffff00u)|(u8)(0);
{u8 e=(u8)eax,n=(u8)edx,o=ACAS8((ecx),e,n);u8 r=e-o;(void)r;eax=(eax&0xffffff00u)|(u8)(o);}
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2627;}
L1ce2609:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce2627;}
L1ce2612:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce2618)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ce2627;}
L1ce2620:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce2627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce2627:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ce2629:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ce2640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce2640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2c0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,81));

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce2706;}
L1ce266b:;
ecx=(ebp-0x14u);
SG(ebx);CP(0x1ce2673)g_esp=esp;eax=f_b3bb70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);SG(edi);CP(0x1ce2685)g_esp=esp;eax=f_1ce3580(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3d17d44u;
CP(0x1ce269a)g_esp=esp;eax=f_b43530(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x34u,0)=0x0u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ce26b1)g_esp=esp;eax=f_b43730(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce26c9;}
L1ce26b8:;
edx=M32(ecx,0);
eax=(ebp-0x58u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1ce26c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce26c9:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce26de;}
L1ce26d1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce26de)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce26de:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2706;}
L1ce26e5:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce2706;}
L1ce26f1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce26f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ce2706;}
L1ce26ff:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce2706)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce2706:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ce2720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce2720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp=esp-0x18cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,16);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce278c;}
L1ce274c:;
M32(esi,0)=ecx;
M32(esi,4)=ecx;
M32(esi,8)=ecx;
M32(esi,12)=ecx;
M32(esi,16)=ecx;
M32(esi,20)=ecx;
M32(esi,24)=ecx;
M32(esi,28)=ecx;
M32(esi,32)=ecx;
M32(esi,36)=ecx;
M32(esi,40)=ecx;
M32(esi,44)=ecx;
CP(0x1ce2774)g_esp=esp;eax=f_1cc5890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,64)=eax;
M32(esi,68)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);SG(ebp);SG(esi);SG(edi);return eax;
L1ce278c:;
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esp;
if((ca<cb)){goto L1ce2799;}
L1ce2797:;
eax=M32(eax,0);
L1ce2799:;
M32(edx,4)=ecx;
ecx=(ebp-0x2cu);
M32(edx,0)=eax;
SG(ebx);CP(0x1ce27a6)g_esp=esp;eax=f_1cc9730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x391ddf0u;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x1ce27c1)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce27c8)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x391de18u;
eax=(ebp-0x14u);
M32(esi,4)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce27de)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce27e5)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,8)=eax;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x391de44u;
eax=(ebp-0x14u);
M32(esi,12)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce27fc)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce2803)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,16)=eax;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x391dd48u;
eax=(ebp-0x14u);
M32(esi,20)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce281a)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce2821)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,24)=eax;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x391dd70u;
eax=(ebp-0x14u);
M32(esi,28)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2838)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce283f)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,32)=eax;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x391dd9cu;
eax=(ebp-0x14u);
M32(esi,36)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2856)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce285d)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,40)=eax;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x391ddccu;
eax=(ebp-0x14u);
M32(esi,44)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2874)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce287b)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,64)=eax;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x391dcf4u;
eax=(ebp-0x14u);
M32(esi,68)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2892)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ce2899)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,72)=eax;
M32(esi,76)=edx;
{u8 a=M8(0x3d17d24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2968;}
L1ce28ac:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,24);
if(((i32)fa<(i32)fb)){goto L1ce28cf;}
L1ce28b5:;
if(((i32)fa>(i32)fb)){goto L1ce28bb;}
L1ce28b7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(0){goto L1ce28cf;}
L1ce28bb:;
ecx=M32(0x3cf3140u,0);
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce28f0;}
L1ce28c9:;
if(((i32)fa>(i32)fb)){goto L1ce28cf;}
L1ce28cb:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce28f0;}
L1ce28cf:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
ecx=M32(0x3cf3140u,0);
L1ce28f0:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,32);
if(((i32)fa<(i32)fb)){goto L1ce290d;}
L1ce28f9:;
if(((i32)fa>(i32)fb)){goto L1ce28ff;}
L1ce28fb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(0){goto L1ce290d;}
L1ce28ff:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 a=M32(esi,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce292f;}
L1ce2907:;
if(((i32)fa>(i32)fb)){goto L1ce290d;}
L1ce2909:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce292f;}
L1ce290d:;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
ecx=M32(0x3cf3140u,0);
L1ce292f:;
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,40);
if(((i32)fa<(i32)fb)){goto L1ce294c;}
L1ce2938:;
if(((i32)fa>(i32)fb)){goto L1ce293e;}
L1ce293a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(0){goto L1ce294c;}
L1ce293e:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 a=M32(esi,44),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce2968;}
L1ce2946:;
if(((i32)fa>(i32)fb)){goto L1ce294c;}
L1ce2948:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce2968;}
L1ce294c:;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
L1ce2968:;
esp-=4;M32(esp,0)=0x391dd18u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x1ce2979)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esi+84);
M8(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x1ce2989)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3329;}
L1ce2994:;
M8(ebp-0x10u,0)=0x1u;
esi=esi+0x30u;
M8(ebp-0x4u,0)=0x1u;
eax=0x6bca1af3u;
M32(ebp,8)=esi;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce29cc;}
L1ce29be:;
ecx=M32(ebp-0x1cu,0);
{u16 a=M16(ecx,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce29cc;}
L1ce29c8:;
ecx=M32(ecx,0);
goto L1ce29ce;
L1ce29cc:;
ecx=0;
L1ce29ce:;
edi=(ecx+eax);
ecx=M32(esi,8);
ecx=ecx-M32(esi,0);
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce29ff;}
L1ce29eb:;
{u32 a=edi,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){g_esp=esp;eax=f_1ce332f(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);SG(ebp);SG(esi);SG(edi);return eax;}
L1ce29f7:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
SG(ebx);CP(0x1ce29ff)g_esp=esp;eax=f_1ce54c0(ecx,0);esp+=8;
L1ce29ff:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0x1ce2a0b)g_esp=esp;eax=f_1cc9270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
edi=M32(eax,0);
esi=M32(eax,8);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce32b9;}
L1ce2a20:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2a75;}
L1ce2a24:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2a75;}
L1ce2a2b:;
esp-=4;M32(esp,0)=0x391dd24u;
eax=(ebp-0xe0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2a3e)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2a75;}
L1ce2a4a:;
esp-=4;M32(esp,0)=0x391dd24u;
ecx=esi;
SG(ebx);CP(0x1ce2a56)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x34u);
M8(ebp-0x30u,0)=(((i32)fr==0)?1:0);
CP(0x1ce2a67)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x198u,0)=eax;
M32(ebp-0x194u,0)=edx;
goto L1ce2ab1;
L1ce2a75:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3334;}
L1ce2a8e:;
ecx=(ebp-0x34u);
M32(ebp-0x34u,0)=0x4304908u;
M8(ebp-0x30u,0)=0x1u;
CP(0x1ce2aa1)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x198u,0)=eax;
M32(ebp-0x194u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2b02;}
L1ce2ab1:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2b02;}
L1ce2ab8:;
esp-=4;M32(esp,0)=0x391dd38u;
eax=(ebp-0xe4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2acb)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2b02;}
L1ce2ad7:;
esp-=4;M32(esp,0)=0x391dd38u;
ecx=esi;
SG(ebx);CP(0x1ce2ae3)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x3cu,0)=eax;
ecx=(ebp-0x3cu);
M8(ebp-0x38u,0)=(((i32)fr==0)?1:0);
CP(0x1ce2af4)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x190u,0)=eax;
M32(ebp-0x18cu,0)=edx;
goto L1ce2b3e;
L1ce2b02:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3374;}
L1ce2b1b:;
ecx=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x4304908u;
M8(ebp-0x38u,0)=0x1u;
CP(0x1ce2b2e)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x190u,0)=eax;
M32(ebp-0x18cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2b8f;}
L1ce2b3e:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2b8f;}
L1ce2b45:;
esp-=4;M32(esp,0)=0x37ad3b0u;
eax=(ebp-0xe8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2b58)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2b8f;}
L1ce2b64:;
esp-=4;M32(esp,0)=0x37ad3b0u;
ecx=esi;
SG(ebx);CP(0x1ce2b70)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x44u,0)=eax;
ecx=(ebp-0x44u);
M8(ebp-0x40u,0)=(((i32)fr==0)?1:0);
CP(0x1ce2b81)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x188u,0)=eax;
M32(ebp-0x184u,0)=edx;
goto L1ce2bcf;
L1ce2b8f:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce33b4;}
L1ce2ba8:;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x4304908u;
M8(ebp-0x40u,0)=0x1u;
CP(0x1ce2bbb)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x188u,0)=eax;
M32(ebp-0x184u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2cda;}
L1ce2bcf:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2cda;}
L1ce2bda:;
esp-=4;M32(esp,0)=0x391dce4u;
eax=(ebp-0xecu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2bed)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2cda;}
L1ce2bfd:;
esp-=4;M32(esp,0)=0x391dce4u;
ecx=esi;
SG(ebx);CP(0x1ce2c09)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce2cf3;}
L1ce2c16:;
edx=M16(eax,14);
ecx=edx;
M32(ebp-0x20u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce2c36;}
L1ce2c29:;
eax=M32(eax,0);
M32(ebp-0x180u,0)=eax;
goto L1ce2d01;
L1ce2c36:;
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce2cce;}
L1ce2c42:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2c60;}
L1ce2c4d:;
x0=v_q(M64(eax,0));
eax=S_tt(v_g(x0));
M32(ebp-0x180u,0)=eax;
goto L1ce2d01;
L1ce2c60:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce2c7c;}
L1ce2c65:;
x0=v_d(M32(eax,0));
x0=S_cvtdq2pd(x0,x0);
eax=S_tt(v_g(x0));
M32(ebp-0x180u,0)=eax;
goto L1ce2d01;
L1ce2c7c:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce2ca3;}
L1ce2c81:;
eax=M32(eax,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=S_tt(v_g(x0));
M32(ebp-0x180u,0)=eax;
goto L1ce2d01;
L1ce2ca3:;
edx=M32(eax,4);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,0);
if(!((i8)fr<0)){goto L1ce2cbd;}
L1ce2cac:;
CP(0x1ce2cb1)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=S_tt(v_g(x0));
M32(ebp-0x180u,0)=eax;
goto L1ce2d01;
L1ce2cbd:;
CP(0x1ce2cc2)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=S_tt(v_g(x0));
M32(ebp-0x180u,0)=eax;
goto L1ce2d01;
L1ce2cce:;
M32(ebp-0x180u,0)=0x0u;
goto L1ce2d01;
L1ce2cda:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce33f4;}
L1ce2cf3:;
M32(ebp-0x180u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2d3e;}
L1ce2d01:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2d3e;}
L1ce2d08:;
esp-=4;M32(esp,0)=0x37a8cccu;
eax=(ebp-0xf0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2d1b)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2d3e;}
L1ce2d27:;
esp-=4;M32(esp,0)=0x37a8cccu;
ecx=esi;
SG(ebx);CP(0x1ce2d33)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4cu,0)=eax;
M8(ebp-0x48u,0)=(((i32)fr==0)?1:0);
goto L1ce2d62;
L1ce2d3e:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3434;}
L1ce2d57:;
M32(ebp-0x4cu,0)=0x4304908u;
M8(ebp-0x48u,0)=0x1u;
L1ce2d62:;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0xfu;
M8(ebp-0xdcu,0)=0x0u;
eax=(ebp-0xdcu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x17cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
SG(edi);CP(0x1ce2da1)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2de2;}
L1ce2da5:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2de2;}
L1ce2dac:;
esp-=4;M32(esp,0)=0x37ad11cu;
eax=(ebp-0xf4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2dbf)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2de2;}
L1ce2dcb:;
esp-=4;M32(esp,0)=0x37ad11cu;
ecx=esi;
SG(ebx);CP(0x1ce2dd7)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x54u,0)=eax;
M8(ebp-0x50u,0)=(((i32)fr==0)?1:0);
goto L1ce2e06;
L1ce2de2:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3474;}
L1ce2dfb:;
M32(ebp-0x54u,0)=0x4304908u;
M8(ebp-0x50u,0)=0x1u;
L1ce2e06:;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0xfu;
M8(ebp-0xc4u,0)=0x0u;
eax=(ebp-0xc4u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
SG(edi);CP(0x1ce2e45)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2e86;}
L1ce2e49:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2e86;}
L1ce2e50:;
esp-=4;M32(esp,0)=0x37ad104u;
eax=(ebp-0xf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2e63)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2e86;}
L1ce2e6f:;
esp-=4;M32(esp,0)=0x37ad104u;
ecx=esi;
SG(ebx);CP(0x1ce2e7b)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x5cu,0)=eax;
M8(ebp-0x58u,0)=(((i32)fr==0)?1:0);
goto L1ce2eaa;
L1ce2e86:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce34b4;}
L1ce2e9f:;
M32(ebp-0x5cu,0)=0x4304908u;
M8(ebp-0x58u,0)=0x1u;
L1ce2eaa:;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0xfu;
M8(ebp-0xacu,0)=0x0u;
eax=(ebp-0xacu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
SG(edi);CP(0x1ce2ee9)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2f2a;}
L1ce2eed:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2f2a;}
L1ce2ef4:;
esp-=4;M32(esp,0)=0x37ad15cu;
eax=(ebp-0xfcu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2f07)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2f2a;}
L1ce2f13:;
esp-=4;M32(esp,0)=0x37ad15cu;
ecx=esi;
SG(ebx);CP(0x1ce2f1f)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x64u,0)=eax;
M8(ebp-0x60u,0)=(((i32)fr==0)?1:0);
goto L1ce2f4e;
L1ce2f2a:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce34f4;}
L1ce2f43:;
M32(ebp-0x64u,0)=0x4304908u;
M8(ebp-0x60u,0)=0x1u;
L1ce2f4e:;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0xfu;
M8(ebp-0x94u,0)=0x0u;
eax=(ebp-0x94u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
SG(edi);CP(0x1ce2f8a)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce2fcb;}
L1ce2f8e:;
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2fcb;}
L1ce2f95:;
esp-=4;M32(esp,0)=0x37ad13cu;
eax=(ebp-0x100u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce2fa8)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce2fcb;}
L1ce2fb4:;
esp-=4;M32(esp,0)=0x37ad13cu;
ecx=esi;
SG(ebx);CP(0x1ce2fc0)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x18u,0)=(((i32)fr==0)?1:0);
goto L1ce2fef;
L1ce2fcb:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3534;}
L1ce2fe4:;
M32(ebp-0x1cu,0)=0x4304908u;
M8(ebp-0x18u,0)=0x1u;
L1ce2fef:;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
SG(edi);CP(0x1ce301f)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0xfu;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3048;}
L1ce302e:;
ecx=(ebp-0x198u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ce303c)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
{u32 t=(eax+4),b=0x98u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ce3055;
L1ce3048:;
edx=(ebp-0x198u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3055)g_esp=esp;eax=f_1ce5bf0(ecx,0);esp+=12;edx=RG(edx);
L1ce3055:;
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x108u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3096;}
L1ce3064:;
ecx=M32(ebp-0x11cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3085;}
L1ce3074:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce3085:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x1ce308f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L1ce3096:;
eax=M32(ebp-0x120u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce30d3;}
L1ce30a1:;
ecx=M32(ebp-0x134u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce30c2;}
L1ce30b1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce30c2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x1ce30cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L1ce30d3:;
eax=M32(ebp-0x138u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3110;}
L1ce30de:;
ecx=M32(ebp-0x14cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce30ff;}
L1ce30ee:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce30ff:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x1ce3109)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L1ce3110:;
eax=M32(ebp-0x150u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce314d;}
L1ce311b:;
ecx=M32(ebp-0x164u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce313c;}
L1ce312b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce313c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x1ce3146)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L1ce314d:;
eax=M32(ebp-0x168u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3186;}
L1ce3158:;
ecx=M32(ebp-0x17cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3179;}
L1ce3168:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce3179:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x1ce3183)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce3186:;
M8(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce31bd;}
L1ce3192:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce31b0;}
L1ce319f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce31b0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0x1ce31ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce31bd:;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce31f7;}
L1ce31c9:;
ecx=M32(ebp-0x94u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce31ea;}
L1ce31d9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce31ea:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0x1ce31f4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce31f7:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x98u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3234;}
L1ce3206:;
ecx=M32(ebp-0xacu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3227;}
L1ce3216:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce3227:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0x1ce3231)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce3234:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0xb0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3271;}
L1ce3243:;
ecx=M32(ebp-0xc4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce3264;}
L1ce3253:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce3264:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0x1ce326e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce3271:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0xc8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce32ae;}
L1ce3280:;
ecx=M32(ebp-0xdcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce32a1;}
L1ce3290:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3324;}
L1ce32a1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0x1ce32ab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce32ae:;
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2a20;}
L1ce32b9:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ce32c1)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce3312;}
L1ce32d2:;
M32(ebp-0x4u,0)=0x1au;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ce32e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x1ce32e9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1bu;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ce32f8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=esi;
SG(ebx);CP(0x1ce3302)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0x1ce330f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce3312:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);SG(ebp);SG(esi);SG(edi);return eax;
L1ce3324:;
SG(ebx);SG(edi);CP(0x1ce3329)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce3329);
L1ce3329:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ce332f)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce332f);
L1ce3334:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce333e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2a8e;}
L1ce334e:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce3362)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce336c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2a8e;
L1ce3374:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce337e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2b1b;}
L1ce338e:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce33a2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce33ac)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2b1b;
L1ce33b4:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce33be)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2ba8;}
L1ce33ce:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce33e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce33ec)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2ba8;
L1ce33f4:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce33fe)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2cf3;}
L1ce340e:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce3422)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce342c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2cf3;
L1ce3434:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce343e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2d57;}
L1ce344e:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce3462)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce346c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2d57;
L1ce3474:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce347e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2dfb;}
L1ce348e:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce34a2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce34ac)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2dfb;
L1ce34b4:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce34be)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2e9f;}
L1ce34ce:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce34e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce34ec)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2e9f;
L1ce34f4:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce34fe)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2f43;}
L1ce350e:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce3522)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce352c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2f43;
L1ce3534:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce353e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce2fe4;}
L1ce354e:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x1ce3562)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1ce356c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce2fe4;
}
u32 f_1ce332f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce332f:;
CP(0x1ce3334)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce3334);
}
u32 f_1ce3580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce3580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2cc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
eax=(esi+84);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=eax;
CP(0x1ce35b3)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3979;}
L1ce35be:;
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x4u,0)=eax;
eax=0x6bca1af3u;
ecx=M32(esi,52);
ecx=ecx-M32(esi,48);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x18u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
SG(ebx);CP(0x1ce35e3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce3967;}
L1ce35f3:;
eax=edi*0x1c2u;
edx=ecx;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
eax=eax+0x1f4u;
M32(ecx,16)=0x0u;
M32(ecx,20)=eax;
M32(ebp-0x30u,0)=ecx;
SG(ebx);CP(0x1ce362d)g_esp=esp;eax=f_1cc98c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp-0x2cu,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
ecx=ebx;
edx=M32(ebx,0);
M32(ebp-0x28u,0)=0x1u;
{u32 t=M32(edx,4);CP(0x1ce3644)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391ddf0u;
CP(0x1ce3656)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391de18u;
CP(0x1ce3669)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391de44u;
CP(0x1ce367c)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391dd48u;
CP(0x1ce368f)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391dd70u;
CP(0x1ce36a2)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391dd9cu;
CP(0x1ce36b5)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391ddccu;
CP(0x1ce36c8)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391dcf4u;
CP(0x1ce36db)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x391dd18u;
{u32 t=M32(eax,36);CP(0x1ce36e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
edi=0x2u;
ecx=ebx;
M32(ebp-0x28u,0)=edi;
{u32 t=M32(eax,16);CP(0x1ce36f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esi=M32(esi,48);
M32(ebp-0x10u,0)=esi;
eax=M32(eax,52);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3884;}
L1ce370d:;
esi=esi+0x30u;
L1ce3710:;
eax=M32(ebx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ebx;
M32(ebp-0x28u,0)=edi;
{u32 t=M32(eax,4);CP(0x1ce371b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x30u);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391dd24u;
CP(0x1ce3730)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391dd38u;
CP(0x1ce3743)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(esi-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37ad3b0u;
CP(0x1ce3756)g_esp=esp;eax=f_1cc9c40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=ebx;
edi=M32(esi-0x18u,0);
esp-=4;M32(esp,0)=0x391dce4u;
{u32 t=M32(eax,36);CP(0x1ce3765)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,40);CP(0x1ce376d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(esi-0x14u);
eax=M32(esi-0x4u,0);
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L1ce377d;}
L1ce377b:;
edi=M32(edi,0);
L1ce377d:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x37a8cccu;
{u32 t=M32(eax,32);CP(0x1ce378d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,32);CP(0x1ce379a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,24),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(esi+4);
eax=M32(esi,20);
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L1ce37ab;}
L1ce37a9:;
edi=M32(edi,0);
L1ce37ab:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=0x37ad11cu;
{u32 t=M32(eax,32);CP(0x1ce37bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,32);CP(0x1ce37c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,48),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(esi+28);
eax=M32(esi,44);
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L1ce37d9;}
L1ce37d7:;
edi=M32(edi,0);
L1ce37d9:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=0x37ad104u;
{u32 t=M32(eax,32);CP(0x1ce37e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,32);CP(0x1ce37f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,72),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(esi+52);
eax=M32(esi,68);
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L1ce3807;}
L1ce3805:;
edi=M32(edi,0);
L1ce3807:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x37ad15cu;
{u32 t=M32(eax,32);CP(0x1ce3817)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,32);CP(0x1ce3824)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,96),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(esi+76);
eax=M32(esi,92);
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L1ce3835;}
L1ce3833:;
edi=M32(edi,0);
L1ce3835:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x37ad13cu;
{u32 t=M32(eax,32);CP(0x1ce3845)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,32);CP(0x1ce3852)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x28u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if(((i32)(fa-fb)<0)){goto L1ce397f;}
L1ce3861:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,12);CP(0x1ce386a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esi=esi+0x98u;
eax=eax+0x98u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce3710;}
L1ce3884:;
{u32 b=0xffffffffu,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x28u,0)=edi;
if(((i32)fr<0)){goto L1ce397f;}
L1ce3890:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,20);CP(0x1ce3899)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=(edi-0x1u);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ce397f;}
L1ce38a7:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,12);CP(0x1ce38b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x1cu,0);
ecx=M32(edi,12);
eax=ecx;
eax=eax-M32(edi,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce38cc;}
L1ce38c2:;
esp-=4;M32(esp,0)=0x391be70u;
goto L1ce3984;
L1ce38cc:;
eax=(ecx+1);
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce38dd;}
L1ce38d4:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1ce38dd)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1ce38dd:;
ecx=M32(edi,12);
esi=M32(ebp,8);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+1);
M32(edi,12)=eax;
M8(ecx,0)=0x0u;
ecx=esi;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,8);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=eax;
M8(esi,0)=0x0u;
CP(0x1ce3914)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1ce391c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ce3928)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ce3937)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1ce3944)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ce394f)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ce3967:;
ecx=(ebp-0x48u);
CP(0x1ce396f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
goto L1ce3994;
L1ce3979:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ce397f)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce397f);
L1ce397f:;
esp-=4;M32(esp,0)=0x391be4cu;
L1ce3984:;
ecx=(ebp-0x3cu);
CP(0x1ce398c)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x3cu);
L1ce3994:;
esp-=4;M32(esp,0)=eax;
CP(0x1ce399a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ce399a);
}
u32 f_1ce39a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L1ce39a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2cedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xccu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=edi;
eax=(edi+84);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=eax;
CP(0x1ce39d6)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce40f9;}
L1ce39e1:;
M8(ebp-0x34u,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=eax;
eax=0x6bca1af3u;
esi=M32(edi,52);
ecx=M32(edi,48);
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(edi,52);
esp-=4;M32(esp,0)=eax;
CP(0x1ce3a0d)g_esp=esp;eax=f_1ce5ee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x98u;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3a20)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
ecx=(ebp-0xd4u);
CP(0x1ce3a2e)g_esp=esp;eax=f_1ce2360(ecx,0);esp+=4;
ebx=(edi+232);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1ce3a3c)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xd4u);
SG(ebx);CP(0x1ce3a47)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
esi=M32(edi,48);
edx=(u32)((i32)eax>>31);
ecx=edx;
M32(ebp-0x30u,0)=eax;
edx=M32(ebp,8);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp,16)=edx;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=M32(edi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3d3e;}
L1ce3a6f:;

L1ce3a70:;
{u32 a=M32(esi,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3d2f;}
L1ce3a7a:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(ebx,8)=eax;
M32(ebx,12)=ecx;
eax=M32(esi,16);
ecx=M32(esi,20);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
ecx=(ebx+28);
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=(esi+28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3abe;}
L1ce3aac:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3ab7;}
L1ce3ab5:;
eax=M32(eax,0);
L1ce3ab7:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3abe)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3abe:;
eax=(esi+52);
ecx=(ebx+52);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3ada;}
L1ce3ac8:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3ad3;}
L1ce3ad1:;
eax=M32(eax,0);
L1ce3ad3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3ada)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3ada:;
eax=(esi+76);
ecx=(ebx+76);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3af6;}
L1ce3ae4:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3aef;}
L1ce3aed:;
eax=M32(eax,0);
L1ce3aef:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3af6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3af6:;
eax=(esi+100);
ecx=(ebx+100);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3b12;}
L1ce3b00:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3b0b;}
L1ce3b09:;
eax=M32(eax,0);
L1ce3b0b:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3b12)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3b12:;
eax=(esi+124);
ecx=(ebx+124);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3b2e;}
L1ce3b1c:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3b27;}
L1ce3b25:;
eax=M32(eax,0);
L1ce3b27:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3b2e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3b2e:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3d3e;}
L1ce3b3a:;
if(((i32)fa<(i32)fb)){goto L1ce3b48;}
L1ce3b3c:;
eax=M32(ebp,16);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce3d3e;}
L1ce3b48:;
eax=M32(esi,24);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce3bab;}
L1ce3b50:;
{u32 t=(edi+8);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(edi,0)=0x0u;
{u32 t=(edi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(edi,4)=0x0u;
{u32 t=(edi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,8);
{u32 b=M32(esi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3b7e;}
L1ce3b78:;
if(!(zf||sf!=of)){goto L1ce3b8c;}
L1ce3b7a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3b8c;}
L1ce3b7e:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ce3b8c:;
{u32 b=M32(edi,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(edi,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,28),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,76)=ecx;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
goto L1ce3cdb;
L1ce3bab:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce3c09;}
L1ce3bb0:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(edi,8)=0x0u;
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+16);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(edi,12)=0x0u;
{u32 t=(edi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,8);
{u32 b=M32(esi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3be0;}
L1ce3bda:;
if(!(zf||sf!=of)){goto L1ce3bee;}
L1ce3bdc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3bee;}
L1ce3be0:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ce3bee:;
{u32 t=(edi+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,28),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,28)=ecx;
ecx=esi;
CP(0x1ce3bfe)g_esp=esp;eax=f_1ce21e0(ecx,0);esp+=4;edx=RG(edx);
M32(edi,32)=eax;
M32(edi,36)=edx;
goto L1ce3d05;
L1ce3c09:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce3c95;}
L1ce3c12:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(edi,16)=0x0u;
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+8);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(edi,20)=0x0u;
{u32 t=(edi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,8);
{u32 b=M32(esi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3c42;}
L1ce3c3c:;
if(!(zf||sf!=of)){goto L1ce3c50;}
L1ce3c3e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3c50;}
L1ce3c42:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ce3c50:;
{u32 t=(edi+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,28),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,28)=ecx;
eax=M32(esi,8);
{u32 b=M32(esi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3c6c;}
L1ce3c66:;
if(!(zf||sf!=of)){goto L1ce3c7a;}
L1ce3c68:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3c7a;}
L1ce3c6c:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ce3c7a:;
{u32 t=(edi+32);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,36),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,36)=ecx;
ecx=esi;
CP(0x1ce3c8a)g_esp=esp;eax=f_1ce21e0(ecx,0);esp+=4;edx=RG(edx);
M32(edi,40)=eax;
M32(edi,44)=edx;
goto L1ce3d2f;
L1ce3c95:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3d2f;}
L1ce3c9d:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+8);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+16);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,8);
{u32 b=M32(esi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3cc4;}
L1ce3cbe:;
if(!(zf||sf!=of)){goto L1ce3cd2;}
L1ce3cc0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3cd2;}
L1ce3cc4:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ce3cd2:;
{u32 t=(edi+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,28),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,28)=ecx;
L1ce3cdb:;
eax=M32(esi,8);
{u32 b=M32(esi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3cee;}
L1ce3ce8:;
if(!(zf||sf!=of)){goto L1ce3cfc;}
L1ce3cea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3cfc;}
L1ce3cee:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ce3cfc:;
{u32 t=(edi+32);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,36),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,36)=ecx;
L1ce3d05:;
eax=M32(esi,8);
{u32 b=M32(esi,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3d18;}
L1ce3d12:;
if(!(zf||sf!=of)){goto L1ce3d26;}
L1ce3d14:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3d26;}
L1ce3d18:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ce3d26:;
{u32 t=(edi+40);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,44),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,44)=ecx;
L1ce3d2f:;
esi=esi+0x98u;
{u32 a=esi,b=M32(edi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce3a70;}
L1ce3d3e:;
eax=M32(edi,48);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3d7d;}
L1ce3d45:;
edx=M32(edi,52);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3d50)g_esp=esp;eax=f_1ce58b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
eax=M32(edi,52);
ebx=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3d7a;}
L1ce3d61:;
edi=eax;
L1ce3d63:;
ecx=ebx;
SG(ebx);CP(0x1ce3d6a)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+0x98u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce3d63;}
L1ce3d74:;
edi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x1cu,0);
L1ce3d7a:;
M32(edi,52)=ecx;
L1ce3d7d:;
eax=M32(ebp-0x30u,0);
ecx=M32(edi,4);
M32(edi,168)=eax;
eax=M32(ebp-0x20u,0);
M32(edi,172)=eax;
eax=M32(edi,0);
M32(edi,200)=eax;
eax=M32(edi,24);
M32(edi,204)=ecx;
ecx=M32(edi,28);
M32(edi,208)=eax;
eax=M32(edi,32);
M32(edi,212)=ecx;
ecx=M32(edi,36);
M32(edi,224)=eax;
eax=M32(edi,40);
M32(edi,228)=ecx;
ecx=M32(edi,44);
M32(edi,216)=eax;
M32(edi,176)=0x0u;
M32(edi,180)=0x0u;
M32(edi,184)=0x0u;
M32(edi,188)=0x0u;
M32(edi,192)=0x0u;
M32(edi,196)=0x0u;
M32(edi,220)=ecx;
ebx=M32(edi,52);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(edi,48);
eax=M32(ebp-0x1cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce40db;}
L1ce3e26:;
{u32 a=M32(ebx,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce40cd;}
L1ce3e30:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edi,232)=eax;
M32(edi,236)=ecx;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(edi,240)=eax;
M32(edi,244)=ecx;
eax=M32(esi,16);
ecx=M32(esi,20);
M32(edi,248)=eax;
M32(edi,252)=ecx;
ecx=(edi+260);
eax=M32(esi,24);
M32(edi,256)=eax;
eax=(esi+28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3e8d;}
L1ce3e7b:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3e86;}
L1ce3e84:;
eax=M32(eax,0);
L1ce3e86:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3e8d)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3e8d:;
eax=(esi+52);
ecx=(edi+284);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3eac;}
L1ce3e9a:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3ea5;}
L1ce3ea3:;
eax=M32(eax,0);
L1ce3ea5:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3eac)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3eac:;
eax=(esi+76);
ecx=(edi+308);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3ecb;}
L1ce3eb9:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3ec4;}
L1ce3ec2:;
eax=M32(eax,0);
L1ce3ec4:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3ecb)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3ecb:;
eax=(esi+100);
ecx=(edi+332);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3eea;}
L1ce3ed8:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3ee3;}
L1ce3ee1:;
eax=M32(eax,0);
L1ce3ee3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3eea)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3eea:;
eax=(esi+124);
ecx=(edi+356);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce3f09;}
L1ce3ef7:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ce3f02;}
L1ce3f00:;
eax=M32(eax,0);
L1ce3f02:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce3f09)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ce3f09:;
eax=M32(ebx,4);
ecx=M32(ebp,12);
edx=M32(ebx,0);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3f24;}
L1ce3f18:;
if(((i32)fa<(i32)fb)){goto L1ce3f1f;}
L1ce3f1a:;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce3f24;}
L1ce3f1f:;
edx=M32(ebp,8);
goto L1ce3f36;
L1ce3f24:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3f39;}
L1ce3f2b:;
eax=M32(ebp,16);
if(((i32)fa<(i32)fb)){goto L1ce3f34;}
L1ce3f30:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce3f39;}
L1ce3f34:;
edx=eax;
L1ce3f36:;
M32(ebp-0x14u,0)=ecx;
L1ce3f39:;
ecx=M32(ebx,12);
eax=M32(ebx,8);
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3f53;}
L1ce3f44:;
if(((i32)fa<(i32)fb)){goto L1ce3f4b;}
L1ce3f46:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce3f53;}
L1ce3f4b:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
goto L1ce3f65;
L1ce3f53:;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce3f65;}
L1ce3f58:;
if(((i32)fa<(i32)fb)){goto L1ce3f5f;}
L1ce3f5a:;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce3f65;}
L1ce3f5f:;
eax=M32(ebp,16);
ecx=M32(ebp-0x28u,0);
L1ce3f65:;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x14u,0),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3f72;}
L1ce3f6c:;
if(!(zf||sf!=of)){goto L1ce3f80;}
L1ce3f6e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3f80;}
L1ce3f72:;
x0=(V){0,0,0,0};
M64(ebp-0x24u,0)=v_lo64(x0);
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
L1ce3f80:;
{u32 t=(edi+192);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+196),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx,8);
{u32 b=M32(ebx,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebx,4),a=edx;u32 r=(u32)(a-b-c);edx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L1ce3f9f;}
L1ce3f99:;
if(!(zf||sf!=of)){goto L1ce3fad;}
L1ce3f9b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3fad;}
L1ce3f9f:;
x0=(V){0,0,0,0};
M64(ebp-0x24u,0)=v_lo64(x0);
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
L1ce3fad:;
{u32 b=M32(edi,208),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(edi,208)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,212),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,212)=edx;
ecx=M32(ebx,8);
{u32 b=M32(ebx,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebx,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebx,4),a=edi;u32 r=(u32)(a-b-c);edi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x2cu,0);
if(sf){goto L1ce3fde;}
L1ce3fd8:;
if(!(zf||sf!=of)){goto L1ce3fef;}
L1ce3fda:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce3fef;}
L1ce3fde:;
x0=(V){0,0,0,0};
M64(ebp-0x24u,0)=v_lo64(x0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x24u,0);
L1ce3fef:;
{u32 t=(edi+224);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x14u,0);
{u32 t=(edi+228),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebx,8);
{u32 b=M32(ebx,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebx,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebx,4),a=edi;u32 r=(u32)(a-b-c);edi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x2cu,0);
if(sf){goto L1ce4017;}
L1ce4011:;
if(!(zf||sf!=of)){goto L1ce4028;}
L1ce4013:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce4028;}
L1ce4017:;
x0=(V){0,0,0,0};
M64(ebp-0x24u,0)=v_lo64(x0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x24u,0);
L1ce4028:;
{u32 t=(edi+216);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x14u,0);
{u32 t=(edi+220),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+200);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+204),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+184);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+188),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebx,24);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce4098;}
L1ce405b:;
{u32 t=(edi+176);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(edi,200)=0x0u;
{u32 t=(edi+180),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(edi,204)=0x0u;
M32(edi,72)=eax;
M32(edi,76)=edx;
M32(edi,208)=0x0u;
M32(edi,212)=0x0u;
goto L1ce40ca;
L1ce4098:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce40b2;}
L1ce409d:;
ecx=ebx;
CP(0x1ce40a4)g_esp=esp;eax=f_1ce21e0(ecx,0);esp+=4;edx=RG(edx);
M32(edi,224)=eax;
M32(edi,228)=edx;
goto L1ce40ca;
L1ce40b2:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce40ca;}
L1ce40b7:;
ecx=ebx;
CP(0x1ce40be)g_esp=esp;eax=f_1ce21e0(ecx,0);esp+=4;edx=RG(edx);
M32(edi,216)=eax;
M32(edi,220)=edx;
L1ce40ca:;
eax=M32(ebp-0x1cu,0);
L1ce40cd:;
ebx=ebx+0x98u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce3e26;}
L1ce40db:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ce40e3)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1ce40f9:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ce40ff)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce40ff);
}
u32 f_1ce4100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce4100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,0);
edx=M32(ebx,4);
M32(edi,0)=eax;
esi=(edi+28);
M32(edi,4)=edx;
eax=M32(ebx,8);
edx=M32(ebx,12);
M32(edi,8)=eax;
M32(edi,12)=edx;
eax=M32(ebx,16);
ecx=M32(ebx,20);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebx,24);
M32(edi,24)=eax;
eax=(ebx+28);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce4187;}
L1ce413d:;
ecx=M32(esi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce4155;}
L1ce4145:;
eax=(ecx+1);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce4152)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+28);
L1ce4155:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
L1ce4187:;
ebx=ebx+0x34u;
esi=(edi+52);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce41d6;}
L1ce4191:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce41a4;}
L1ce4199:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce41a4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce41a4:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(ebx,0);
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
M32(ebx,16)=0x0u;
M32(ebx,20)=0xfu;
M8(ebx,0)=0x0u;
L1ce41d6:;
eax=M32(ebp,8);
esi=(edi+76);
ebx=(eax+76);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce422d;}
L1ce41e3:;
ecx=M32(esi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce41fb;}
L1ce41eb:;
eax=(ecx+1);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce41f8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
L1ce41fb:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(ebx,0);
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
M32(ebx,16)=0x0u;
M32(ebx,20)=0xfu;
M8(ebx,0)=0x0u;
L1ce422d:;
ebx=(eax+100);
esi=(edi+100);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce4281;}
L1ce4237:;
ecx=M32(esi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce424f;}
L1ce423f:;
eax=(ecx+1);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce424c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
L1ce424f:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(ebx,0);
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
M32(ebx,16)=0x0u;
M32(ebx,20)=0xfu;
M8(ebx,0)=0x0u;
L1ce4281:;
ebx=(eax+124);
esi=(edi+124);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce42d0;}
L1ce428b:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce429e;}
L1ce4293:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce429e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce429e:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(ebx,0);
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
M32(ebx,16)=0x0u;
M32(ebx,20)=0xfu;
M8(ebx,0)=0x0u;
L1ce42d0:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ce42e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce42e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2d20u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,82));

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce4977;}
L1ce430f:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,81));

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce4977;}
L1ce431b:;
CP(0x1ce4320)g_esp=esp;eax=f_1cc5890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3cf3138u,0);
ebx=eax;
eax=edx;
M32(ebp-0x34u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
M32(ebp-0x30u,0)=eax;
SG(ebx);SG(esi);CP(0x1ce433a)g_esp=esp;eax=f_1ce39a0(ecx,edx);esp+=16;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ce4346)g_esp=esp;eax=f_1ce49b0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4362;}
L1ce434a:;
ecx=edi;
SG(ebx);SG(edi);CP(0x1ce4351)g_esp=esp;eax=f_1ce2640(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce4362:;
esp-=4;M32(esp,0)=0x3d17d5cu;
ecx=(ebp-0x110u);
SG(ebx);CP(0x1ce4372)g_esp=esp;eax=f_72c6e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
eax=esp;
ecx=(ebp-0x110u);
M32(eax,0)=0x379ef84u;
M32(eax,4)=0x7u;
SG(edi);CP(0x1ce4396)g_esp=esp;eax=f_1b2e670(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,168);
ecx=0x2a4f2d4u;
ebx=M32(edi,172);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);
L1ce43b2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce43b2;}
L1ce43b9:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f2d4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce43d4)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,176);
ecx=0x2a4f2e4u;
ebx=M32(edi,180);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);
L1ce43f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce43f0;}
L1ce43f7:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f2e4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce4412)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,184);
ecx=0x2a4f3a8u;
ebx=M32(edi,188);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);

L1ce4430:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4430;}
L1ce4437:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f3a8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce4452)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,192);
ecx=0x2a4f3c0u;
ebx=M32(edi,196);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);

L1ce4470:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4470;}
L1ce4477:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f3c0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce4492)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,200);
ecx=0x2a4f368u;
ebx=M32(edi,204);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);

L1ce44b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce44b0;}
L1ce44b7:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f368u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce44d2)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,208);
ecx=0x2a4f384u;
ebx=M32(edi,212);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);

L1ce44f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce44f0;}
L1ce44f7:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f384u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce4512)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,224);
ecx=0x2a4f314u;
ebx=M32(edi,228);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);

L1ce4530:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4530;}
L1ce4537:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f314u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce4552)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,216);
ecx=0x2a4f33cu;
ebx=M32(edi,220);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);

L1ce4570:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4570;}
L1ce4577:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f33cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce4592)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,72);
ecx=0x2a4f2fcu;
ebx=M32(edi,76);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);
L1ce45a8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce45a8;}
L1ce45af:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f2fcu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce45ca)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,64);
ecx=0x2a4f304u;
ebx=M32(edi,68);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
edx=esp;
esi=(ecx+1);
L1ce45e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce45e0;}
L1ce45e7:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f304u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
CP(0x1ce4602)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,80));
ecx=0x2a4f3e0u;
esp=esp-0x8u;
edx=esp;
esi=(ecx+1);
L1ce4612:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4612;}
L1ce4619:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f3e0u;
esp-=4;M32(esp,0)=ecx;
M32(edx,4)=ecx;
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=ebx;
SG(edi);CP(0x1ce4631)g_esp=esp;eax=f_1b2d790(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=(edi+84);
M8(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x3cu,0)=ebx;
CP(0x1ce4641)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce4988;}
L1ce464c:;
M8(ebp-0x38u,0)=0x1u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(edi,256),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce4941;}
L1ce4661:;
edx=M32(edi,276);
eax=(edi+260);
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1ce467a;}
L1ce4678:;
eax=M32(eax,0);
L1ce467a:;
M32(ecx,4)=edx;
esp=esp-0x8u;
M32(ecx,0)=eax;
edx=esp;
ecx=0x2a4f45cu;
esi=(ecx+1);

L1ce4690:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4690;}
L1ce4697:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f45cu;
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
SG(ebx);CP(0x1ce46ae)g_esp=esp;eax=f_1b2d550(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,300);
eax=(edi+284);
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1ce46c7;}
L1ce46c5:;
eax=M32(eax,0);
L1ce46c7:;
M32(ecx,4)=edx;
esp=esp-0x8u;
M32(ecx,0)=eax;
edx=esp;
ecx=0x2a4f420u;
esi=(ecx+1);

L1ce46e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce46e0;}
L1ce46e7:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f420u;
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
SG(ebx);CP(0x1ce46fe)g_esp=esp;eax=f_1b2d550(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,324);
eax=(edi+308);
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1ce4717;}
L1ce4715:;
eax=M32(eax,0);
L1ce4717:;
M32(ecx,4)=edx;
esp=esp-0x8u;
M32(ecx,0)=eax;
edx=esp;
ecx=0x2a4f434u;
esi=(ecx+1);

L1ce4730:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4730;}
L1ce4737:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f434u;
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
SG(ebx);CP(0x1ce474e)g_esp=esp;eax=f_1b2d550(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,348);
eax=(edi+332);
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1ce4767;}
L1ce4765:;
eax=M32(eax,0);
L1ce4767:;
M32(ecx,4)=edx;
esp=esp-0x8u;
M32(ecx,0)=eax;
edx=esp;
ecx=0x2a4f3f8u;
esi=(ecx+1);

L1ce4780:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce4780;}
L1ce4787:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f3f8u;
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
SG(ebx);CP(0x1ce479e)g_esp=esp;eax=f_1b2d550(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,372);
eax=(edi+356);
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1ce47b7;}
L1ce47b5:;
eax=M32(eax,0);
L1ce47b7:;
M32(ecx,4)=edx;
esp=esp-0x8u;
M32(ecx,0)=eax;
edx=esp;
ecx=0x2a4f40cu;
esi=(ecx+1);

L1ce47d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce47d0;}
L1ce47d7:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f40cu;
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
SG(ebx);CP(0x1ce47ee)g_esp=esp;eax=f_1b2d550(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,256);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce48b2;}
L1ce47fe:;
switch(eax){case 0:goto L1ce4805;case 1:goto L1ce4828;case 2:goto L1ce484d;case 3:goto L1ce4868;case 4:goto L1ce488a;default:BADJMP(0x1ce47fe,eax);}
L1ce4805:;
x0=v_q(M64(0x378d3f4u,0));
esi=0x9u;
eax=(eax&0xffffff00u)|(u8)(M8(0x378d3fcu,0));
M64(ebp-0x2cu,0)=v_lo64(x0);
M8(ebp-0x24u,0)=(u8)eax;
M8(ebp-0x23u,0)=0x0u;
goto L1ce48bf;
L1ce4828:;
eax=M32(0x3778bc0u,0);
esi=0x7u;
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778bc4u,0));
M16(ebp-0x28u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778bc6u,0));
M8(ebp-0x26u,0)=(u8)eax;
M8(ebp-0x25u,0)=0x0u;
goto L1ce48bf;
L1ce484d:;
eax=M32(0x376eec0u,0);
esi=0x5u;
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x376eec4u,0));
M8(ebp-0x28u,0)=(u8)eax;
M8(ebp-0x27u,0)=0x0u;
goto L1ce48bf;
L1ce4868:;
x0=v_q(M64(0x391dec8u,0));
esi=0xau;
eax=(eax&0xffff0000u)|(u16)(M16(0x391ded0u,0));
M64(ebp-0x2cu,0)=v_lo64(x0);
M16(ebp-0x24u,0)=(u16)eax;
M8(ebp-0x22u,0)=0x0u;
goto L1ce48bf;
L1ce488a:;
eax=M32(0x391dde8u,0);
esi=0xdu;
x0=v_q(M64(0x391dde0u,0));
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x391ddecu,0));
M64(ebp-0x2cu,0)=v_lo64(x0);
M8(ebp-0x20u,0)=(u8)eax;
M8(ebp-0x1fu,0)=0x0u;
goto L1ce48bf;
L1ce48b2:;
M32(ebp-0x2cu,0)=0x0u;
esi=0;
M8(ebp-0x2cu,0)=0x0u;
L1ce48bf:;
edx=0xfu;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=edx;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x8u;
ecx=esp;
eax=(ebp-0x2cu);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x2cu,0);}
esp=esp-0x8u;
M32(ecx,4)=esi;
edx=esp;
M32(ecx,0)=eax;
ecx=0x2a4f448u;
esi=(ecx+1);

L1ce48f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce48f0;}
L1ce48f7:;
ecx=ecx-esi;
M32(edx,0)=0x2a4f448u;
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
SG(ebx);CP(0x1ce490e)g_esp=esp;eax=f_1b2d550(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce4941;}
L1ce491a:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce4934;}
L1ce4927:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce498e;}
L1ce4934:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x1ce493e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce4941:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x0u;
CP(0x1ce494b)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x110u);
SG(ebx);CP(0x1ce4959)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
ecx=edi;
M32(edi,64)=eax;
eax=M32(ebp-0x30u,0);
M32(edi,68)=eax;
SG(ebx);SG(edi);CP(0x1ce496c)g_esp=esp;eax=f_1ce2640(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x110u);
SG(ebx);SG(edi);CP(0x1ce4977)g_esp=esp;eax=f_726c40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ce4977:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce4988:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ce498e)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce498e);
L1ce498e:;
SG(ebx);SG(edi);CP(0x1ce4993)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce4993);
}
u32 f_1ce49b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce49b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=(u32)((i32)eax>>31);
ecx=M32(ebp,12);
ebx=eax;
eax=edx;
M32(esp,16)=eax;
{u32 b=M32(edi,64),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(edi,68),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce4b03;}
L1ce49de:;
if(((i32)fa>(i32)fb)){goto L1ce49e8;}
L1ce49e0:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce4b03;}
L1ce49e8:;
eax=M32(edi,136);
eax=eax&M32(edi,140);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce4b03;}
L1ce49fd:;
SG(ebx);SG(edi);CP(0x1ce4a02)g_esp=esp;eax=f_1cc51e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
ecx=0x64u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ce4a09);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(0x3cf313cu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce4b03;}
L1ce4a17:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ce4a27)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ce4a3d;}
L1ce4a2d:;
if(((i32)fr<0)){goto L1ce4a33;}
L1ce4a2f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1ce4a3d;}
L1ce4a33:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=edx;u32 r=~a;edx=r;}
M32(esp,16)=eax;
goto L1ce4a41;
L1ce4a3d:;
M32(esp,16)=ecx;
L1ce4a41:;
eax=edx;
ebx=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+ecx;
ebx=ebx+eax;
ebx=ebx^edx;
edx=M32(edi,140);
M32(esp,16)=ebx;
esi=(ebx+0x9e3779b9u);
ebx=M32(edi,136);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ce4a73;}
L1ce4a6b:;
if(((i32)fr<0)){goto L1ce4a71;}
L1ce4a6d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(!0){goto L1ce4a73;}
L1ce4a71:;
{u32 a=edx;u32 r=~a;edx=r;}
L1ce4a73:;
eax=edx;
ecx=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(esp,16);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^edx;
ecx=ecx+eax;
eax=esi;
ecx=ecx+0x2c15e7f9u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
ecx=(esp+32);
esp-=4;M32(esp,0)=0x3d07288u;
esi=esi^eax;
CP(0x1ce4aa9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esp+32);
CP(0x1ce4ab2)g_esp=esp;eax=f_8d1580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=esi;
ecx=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+0x9e3779b9u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+ecx;
eax=eax+edx;
esi=esi^eax;
eax=M32(esp,52);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce4adf;}
L1ce4ad0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce4adf)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce4adf:;
eax=0xd1b71759u;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x2710u;
esi=esi-eax;
{u32 a=esi,b=M32(0x3cf3134u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1ce4b03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1ce4b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce4b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2db5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=esi;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(0x3f408ecu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4b5c;}
L1ce4b58:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4b5c:;
eax=M32(0x3f408e8u,0);
esp=esp-0x8u;
M32(edx,0)=eax;
ecx=esp;
eax=M32(0x3f408ecu,0);
M32(edx,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4b88;}
L1ce4b84:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4b88:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
SG(ebx);SG(edi);CP(0x1ce4b98)g_esp=esp;eax=f_af50e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ce5154;}
L1ce4ba3:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f4097cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4bc2;}
L1ce4bbe:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4bc2:;
eax=M32(0x3f40978u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f4097cu,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4bee;}
L1ce4bea:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4bee:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
SG(ebx);SG(edi);CP(0x1ce4bfe)g_esp=esp;eax=f_af50e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x1cu,0)=eax;
ecx=esp;
M32(ebp-0x20u,0)=edx;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f408f4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4c23;}
L1ce4c1f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4c23:;
eax=M32(0x3f408f0u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f408f4u,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4c4f;}
L1ce4c4b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4c4f:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
SG(ebx);SG(edi);CP(0x1ce4c5f)g_esp=esp;eax=f_af50e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x24u,0)=eax;
ecx=esp;
M32(ebp-0x28u,0)=edx;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f40a3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4c84;}
L1ce4c80:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4c84:;
eax=M32(0x3f40a38u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f40a3cu,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4cb0;}
L1ce4cac:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4cb0:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
SG(ebx);SG(edi);CP(0x1ce4cc0)g_esp=esp;eax=f_af50e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x2cu,0)=eax;
ecx=esp;
M32(ebp-0x10u,0)=edx;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f408dcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4ce5;}
L1ce4ce1:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4ce5:;
eax=M32(0x3f408d8u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f408dcu,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4d11;}
L1ce4d0d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4d11:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=(ebp-0xc0u);
SG(ebx);CP(0x1ce4d27)g_esp=esp;eax=f_1ce57c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x1u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f40a14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4d4a;}
L1ce4d46:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4d4a:;
eax=M32(0x3f40a10u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f40a14u,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4d76;}
L1ce4d72:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4d76:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=(ebp-0xa8u);
SG(ebx);CP(0x1ce4d8c)g_esp=esp;eax=f_1ce57c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f4091cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4daf;}
L1ce4dab:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4daf:;
eax=M32(0x3f40918u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f4091cu,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4ddb;}
L1ce4dd7:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4ddb:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=(ebp-0x90u);
SG(ebx);CP(0x1ce4df1)g_esp=esp;eax=f_1ce57c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x3u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f40944u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4e14;}
L1ce4e10:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4e14:;
eax=M32(0x3f40940u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f40944u,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4e40;}
L1ce4e3c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4e40:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=(ebp-0x78u);
SG(ebx);CP(0x1ce4e53)g_esp=esp;eax=f_1ce57c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x4u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f40964u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4e76;}
L1ce4e72:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4e76:;
eax=M32(0x3f40960u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f40964u,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4ea2;}
L1ce4e9e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4ea2:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=(ebp-0x60u);
SG(ebx);CP(0x1ce4eb5)g_esp=esp;eax=f_1ce57c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x5u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f40a4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4ed8;}
L1ce4ed4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4ed8:;
eax=M32(0x3f40a48u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f40a4cu,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4f04;}
L1ce4f00:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4f04:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=(ebp-0x48u);
SG(ebx);CP(0x1ce4f17)g_esp=esp;eax=f_1ce57c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x6u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce4f38;}
L1ce4f34:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce4f38:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
SG(ebx);CP(0x1ce4f48)g_esp=esp;eax=f_1ce51d0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=(esi+84);
M8(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ebx=eax;
M32(ebp-0x18u,0)=edi;
CP(0x1ce4f5a)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce518f;}
L1ce4f65:;
M8(ebp-0x14u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x13cu);
M8(ebp-0x4u,0)=0x7u;
M32(ebp-0x158u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x154u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x150u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x148u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x144u,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x140u,0)=ebx;
CP(0x1ce4fbb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x90u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x124u);
CP(0x1ce4fd1)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x78u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x10cu);
CP(0x1ce4fe4)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf4u);
CP(0x1ce4ff7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xdcu);
CP(0x1ce500a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x30u,0);
ecx=(ebp-0x158u);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebx,52);
{u32 a=eax,b=M32(ebx,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5030;}
L1ce5020:;
ecx=eax;
CP(0x1ce5027)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+52),b=0x98u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ce5039;
L1ce5030:;
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x1ce5039)g_esp=esp;eax=f_1ce5bf0(ecx,0);esp+=12;edx=RG(edx);
L1ce5039:;
ecx=(ebp-0x158u);
SG(ebx);CP(0x1ce5044)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x6u;
CP(0x1ce504e)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=ebx;
CP(0x1ce5058)g_esp=esp;eax=f_1ce42e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce506d;}
L1ce5060:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce506d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce506d:;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5094;}
L1ce5087:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce5094)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce5094:;
eax=M32(ebp-0x64u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce50bb;}
L1ce50ae:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce50bb)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce50bb:;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce50e8;}
L1ce50d5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce50e8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce50e8:;
eax=M32(ebp-0x94u,0);
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0xfu;
M8(ebp-0x90u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce511b;}
L1ce5108:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce511b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce511b:;
eax=M32(ebp-0xacu,0);
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M8(ebp-0xa8u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5154;}
L1ce5141:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce5154)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce5154:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce517c;}
L1ce515b:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce517c;}
L1ce5167:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce516d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ce517c;}
L1ce5175:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce517c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce517c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ce518f:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ce5195)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce5195);
}
u32 f_1ce51a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ce51a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ebp,12);
{u32 a=edx,b=M32(ecx,136);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce51b9;}
L1ce51b1:;
{u32 a=eax,b=M32(ecx,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce51ca;}
L1ce51b9:;
M32(ecx,136)=edx;
M32(ecx,140)=eax;
CP(0x1ce51ca)g_esp=esp;eax=f_1ce42e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ce51ca:;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ce51d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce51d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277588du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x8u;
x0=MV(0x399a870u,0);
ecx=esp;
M32(ebp-0x20u,0)=0x63637553u;
M32(ebp-0x1cu,0)=0x737365u;
M32(ebp-0x30u,0)=0x65666e49u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(0x3f408dcu,0);
M32(ebp-0x2cu,0)=0x64657272u;
M32(ebp-0x28u,0)=0x4d4f4f2du;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x38u,0)=0x7a69726fu;
M16(ebp-0x34u,0)=0x6465u;
M8(ebp-0x32u,0)=0x0u;
M32(ebp-0x18u,0)=0x6f727245u;
M16(ebp-0x14u,0)=0x72u;
MV(ebp-0x48u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5264;}
L1ce5260:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce5264:;
eax=M32(0x3f408d8u,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(0x3f408dcu,0);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5290;}
L1ce528c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce5290:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=(ebp-0x60u);
SG(ebx);CP(0x1ce52a3)g_esp=esp;eax=f_1ce57c0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x4cu,0);
eax=(ebp-0x60u);
ebx=M32(ebp-0x60u,0);
ecx=(ebp-0x20u);
esp=esp+0x10u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ebx;}
L1ce52b8:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce52d8;}
L1ce52be:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce52d4;}
L1ce52c2:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce52d8;}
L1ce52ca:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce52b8;}
L1ce52d4:;
eax=0;
goto L1ce52dd;
L1ce52d8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1ce52dd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce52e8;}
L1ce52e1:;
esi=0;
goto L1ce539d;
L1ce52e8:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x60u);
ecx=(ebp-0x30u);
if((ca>=cb)){eax=ebx;}
L1ce52f4:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5314;}
L1ce52fa:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce5310;}
L1ce52fe:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5314;}
L1ce5306:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce52f4;}
L1ce5310:;
eax=0;
goto L1ce5319;
L1ce5314:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1ce5319:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5398;}
L1ce531d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x60u);
ecx=(ebp-0x48u);
if((ca>=cb)){eax=ebx;}

L1ce5330:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5350;}
L1ce5336:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce534c;}
L1ce533a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5350;}
L1ce5342:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce5330;}
L1ce534c:;
eax=0;
goto L1ce5355;
L1ce5350:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1ce5355:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5398;}
L1ce5359:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x60u);
ecx=(ebp-0x18u);
if((ca>=cb)){eax=ebx;}
L1ce5365:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5385;}
L1ce536b:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ce5381;}
L1ce536f:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5385;}
L1ce5377:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce5365;}
L1ce5381:;
eax=0;
goto L1ce538a;
L1ce5385:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1ce538a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce5393;}
L1ce538e:;
esi=(eax+2);
goto L1ce539d;
L1ce5393:;
esi=esi|0xffffffffu;
goto L1ce539d;
L1ce5398:;
esi=0x1u;
L1ce539d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce53af;}
L1ce53a2:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x60u);
SG(ebx);SG(edi);CP(0x1ce53af)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce53af:;
edi=M32(ebp,12);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce53e9;}
L1ce53c8:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce53e9;}
L1ce53d4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ce53da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1ce53e9;}
L1ce53e2:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1ce53e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce53e9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1ce54c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce54c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fcf60u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5560;}
L1ce5506:;
eax=eax*0x98u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce5512)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esi,4);
esp=esp+0x4u;
esi=M32(esi,0);
edi=eax;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce553e;}
L1ce5523:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ce552b)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x98u;
edi=edi+0x98u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5523;}
L1ce553b:;
eax=M32(ebp-0x10u,0);
L1ce553e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ce554d)g_esp=esp;eax=f_1ce5570(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1ce5560:;
CP(0x1ce5565)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1ce5565);
}
u32 f_1ce5570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce5570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce55f5;}
L1ce5593:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce55b1;}
L1ce559a:;

L1ce55a0:;
ecx=esi;
SG(ebx);CP(0x1ce55a7)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x98u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce55a0;}
L1ce55b1:;
ecx=M32(edi,8);
eax=0x6bca1af3u;
esi=M32(edi,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x98u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce55e5;}
L1ce55d6:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5625;}
L1ce55e3:;
esi=ecx;
L1ce55e5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ce55f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ce55f5:;
eax=M32(ebp,12)*0x98u;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16)*0x98u;
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ce5625:;
SG(ebx);SG(edi);CP(0x1ce562a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce562a);
}
u32 f_1ce5630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ce5630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1ce567f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0x1ce5689)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce56cb;}
L1ce5692:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x1ce61a0u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce56c1;}
L1ce56bd:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce56c1:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto L1ce56cd;
L1ce56cb:;
ebx=0;
L1ce56cd:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0x1ce56d8)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ce56e0)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce57ab;}
L1ce56eb:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce570d;}
L1ce56f5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce56fc;}
L1ce56f9:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L1ce56fc:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5776;}
L1ce5706:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L1ce5756;
L1ce570d:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5745;}
L1ce571d:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ce5742;}
L1ce5724:;
ecx=esi;
SG(ebx);CP(0x1ce572b)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ce573f;}
L1ce5738:;
ecx=esi;
SG(ebx);CP(0x1ce573f)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce573f:;
ecx=M32(ebp,12);
L1ce5742:;
eax=eax|0xffffffffu;
L1ce5745:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce574c;}
L1ce5749:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L1ce574c:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5776;}
L1ce5756:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ce5776;}
L1ce575d:;
ecx=esi;
SG(ebx);CP(0x1ce5764)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ce5776;}
L1ce576f:;
ecx=esi;
SG(ebx);CP(0x1ce5776)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce5776:;
esp-=4;M32(esp,0)=edi;
CP(0x1ce577c)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce578d;}
L1ce5789:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L1ce578d:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ce57ab:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ce57b1)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce57b1);
}
u32 f_1ce57c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ce57c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fb475u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ce57ed)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce580a;}
L1ce5806:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce580a:;
eax=M32(ebp,16);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(ebp,20);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5832;}
L1ce582e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ce5832:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ecx,4)=eax;
SG(edi);CP(0x1ce5843)g_esp=esp;eax=f_b5f7f0(0,edx);esp+=24;edx=RG(edx);
esi=M32(ebp,12);
ebx=ebx|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce586c;}
L1ce584d:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce586c;}
L1ce5856:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce585c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce586c;}
L1ce5865:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce586c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce586c:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce5891;}
L1ce5873:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce5891;}
L1ce587c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce5882)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1ce5891;}
L1ce588a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce5891)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce5891:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ce58b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce58b0:;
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
esp-=4;M32(esp,0)=0x2710c00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=edx;
edx=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5bc7;}
L1ce58f1:;
edi=(ecx+48);
M32(ebp-0x14u,0)=edx;
ecx=ecx-edx;
esi=(edx+48);
ecx=ecx-0x30u;
M32(ebp-0x18u,0)=ecx;
L1ce5902:;
eax=M32(ecx+esi,0);
ecx=M32(ecx+esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M32(edi-0x28u,0);
ecx=M32(edi-0x24u,0);
M32(esi-0x28u,0)=eax;
M32(esi-0x24u,0)=ecx;
eax=M32(edi-0x20u,0);
ecx=M32(edi-0x1cu,0);
M32(esi-0x20u,0)=eax;
M32(esi-0x1cu,0)=ecx;
eax=M32(edi-0x18u,0);
M32(esi-0x18u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce59a0;}
L1ce5930:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce596c;}
L1ce5937:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5955;}
L1ce5942:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5bdc;}
L1ce5953:;
ecx=edx;
L1ce5955:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ce5962)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce596c:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(edi-0x14u,0);
MV(esi-0x14u,0)=x0;
x0=v_q(M64(edi-0x4u,0));
M64(esi-0x4u,0)=v_lo64(x0);
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
L1ce59a0:;
eax=(esi+4);
ecx=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5a20;}
L1ce59aa:;
edx=M32(esi,24);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce59ee;}
L1ce59b2:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce59d1;}
L1ce59be:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5bdc;}
L1ce59cf:;
ecx=edx;
L1ce59d1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ce59de)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+4);
ecx=(edi+4);
L1ce59ee:;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(ecx,0)=0x0u;
L1ce5a20:;
eax=(esi+28);
ecx=(edi+28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5aa0;}
L1ce5a2a:;
edx=M32(esi,48);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5a6e;}
L1ce5a32:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5a51;}
L1ce5a3e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5bdc;}
L1ce5a4f:;
ecx=edx;
L1ce5a51:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ce5a5e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+28);
ecx=(edi+28);
L1ce5a6e:;
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,44)=0x0u;
M32(edi,48)=0xfu;
M8(ecx,0)=0x0u;
L1ce5aa0:;
eax=(esi+52);
ecx=(edi+52);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5b20;}
L1ce5aaa:;
edx=M32(esi,72);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5aee;}
L1ce5ab2:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5ad1;}
L1ce5abe:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5bdc;}
L1ce5acf:;
ecx=edx;
L1ce5ad1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ce5ade)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+52);
ecx=(edi+52);
L1ce5aee:;
M32(esi,68)=0x0u;
M32(esi,72)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,68)=0x0u;
M32(edi,72)=0xfu;
M8(ecx,0)=0x0u;
L1ce5b20:;
eax=(esi+76);
ecx=(edi+76);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5ba0;}
L1ce5b2a:;
edx=M32(esi,96);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5b6e;}
L1ce5b32:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce5b51;}
L1ce5b3e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5bdc;}
L1ce5b4f:;
ecx=edx;
L1ce5b51:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1ce5b5e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+76);
ecx=(edi+76);
L1ce5b6e:;
M32(esi,92)=0x0u;
M32(esi,96)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,92)=0x0u;
M32(edi,96)=0xfu;
M8(ecx,0)=0x0u;
L1ce5ba0:;
ecx=M32(ebp-0x18u,0);
esi=esi+0x98u;
edx=M32(ebp-0x14u,0);
edi=edi+0x98u;
edx=edx+0x98u;
M32(ebp-0x14u,0)=edx;
eax=(ecx+esi);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5902;}
L1ce5bc7:;
ecx=M32(ebp-0xcu,0);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ce5bdc:;
SG(ebx);SG(edi);CP(0x1ce5be1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce5be1);
}
u32 f_1ce5bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce5bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e74e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=edi;
M32(ebp-0x18u,0)=esi;
edx=edx-M32(esi,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x6bca1af3u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1af286bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5d5a;}
L1ce5c4c:;
ecx=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(esi,0);
M32(ebp-0x14u,0)=eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1af286bu;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce5cd2;}
L1ce5c75:;
ecx=0x1af286bu;
M32(ebp-0x10u,0)=ecx;
L1ce5c7d:;
eax=ecx*0x98u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ce5c89)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ebx*0x98u;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
CP(0x1ce5ca4)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
ebx=M32(esi,4);
esi=M32(esi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5cea;}
L1ce5cad:;
edi=M32(ebp,8);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5d33;}
L1ce5cb8:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ce5cc0)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x98u;
edi=edi+0x98u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5cb8;}
L1ce5cd0:;
goto L1ce5d33;
L1ce5cd2:;
eax=(edx+ecx);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce5d5f;}
L1ce5ce8:;
goto L1ce5c7d;
L1ce5cea:;
ebx=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5d09;}
L1ce5cf1:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1ce5cf9)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x98u;
ebx=ebx+0x98u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5cf1;}
L1ce5d09:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
esi=esi+0x98u;
ebx=M32(ebx,4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce5d33;}
L1ce5d1c:;
esi=esi-edi;

L1ce5d20:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+edi);
CP(0x1ce5d29)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x98u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce5d20;}
L1ce5d33:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ce5d44)g_esp=esp;eax=f_1ce5570(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x1cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ce5d5a:;
CP(0x1ce5d5f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce5d5f);
L1ce5d5f:;
CP(0x1ce5d64)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1ce5d64);
}
u32 f_1ce5d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ce5d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,0);
edx=M32(esi,4);
M32(edi,0)=eax;
M32(edi,4)=edx;
eax=M32(esi,8);
edx=M32(esi,12);
M32(edi,8)=eax;
M32(edi,12)=edx;
eax=M32(esi,16);
ecx=M32(esi,20);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=edi;
M32(edi,28)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
x0=MV(esi,28);
MV(edi,28)=x0;
x0=v_q(M64(esi,44));
M64(edi,44)=v_lo64(x0);
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(esi,28)=0x0u;
M32(edi,52)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
x0=MV(esi,52);
MV(edi,52)=x0;
x0=v_q(M64(esi,68));
M64(edi,68)=v_lo64(x0);
M32(esi,68)=0x0u;
M32(esi,72)=0xfu;
M8(esi,52)=0x0u;
M32(edi,76)=0x0u;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
x0=MV(esi,76);
MV(edi,76)=x0;
x0=v_q(M64(esi,92));
M64(edi,92)=v_lo64(x0);
M32(esi,92)=0x0u;
M32(esi,96)=0xfu;
M8(esi,76)=0x0u;
M32(edi,100)=0x0u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
x0=MV(esi,100);
MV(edi,100)=x0;
x0=v_q(M64(esi,116));
M64(edi,116)=v_lo64(x0);
M32(esi,116)=0x0u;
M32(esi,120)=0xfu;
M8(esi,100)=0x0u;
M32(edi,124)=0x0u;
M32(edi,140)=0x0u;
M32(edi,144)=0x0u;
x0=MV(esi,124);
MV(edi,124)=x0;
x0=v_q(M64(esi,140));
M64(edi,140)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(esi,140)=0x0u;
M32(esi,144)=0xfu;
M8(esi,124)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ce5ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ce5ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
eax=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1398u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce5f96;}
L1ce5f02:;
edi=M32(ebp,8);
L1ce5f05:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ce5fac;}
L1ce5f10:;
esp-=4;M32(esp,0)=esi;
edx=ebx;
ecx=(esp+24);
CP(0x1ce5f1c)g_esp=esp;eax=f_1ce6f40(ecx,edx);esp+=4;
eax=edi;
ecx=esi;
ecx=ecx-M32(esp,28);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,16);
eax=0x6bca1af3u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-ebx;
M32(ebp,8)=edi;
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
if(((i32)fa>=(i32)fb)){goto L1ce5f75;}
L1ce5f64:;
edx=M32(esp,24);
ecx=ebx;
CP(0x1ce5f6f)g_esp=esp;eax=f_1ce5ee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,28);
goto L1ce5f84;
L1ce5f75:;
ecx=M32(esp,28);
edx=esi;
CP(0x1ce5f80)g_esp=esp;eax=f_1ce5ee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
L1ce5f84:;
eax=esi;
esp=esp+0x8u;
eax=eax-ebx;
{u32 a=eax,b=0x1398u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce5f05;}
L1ce5f96:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
CP(0x1ce5fa2)g_esp=esp;eax=f_1ce6270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1ce5fa5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce5fac:;
edx=esi;
ecx=ebx;
CP(0x1ce5fb5)g_esp=esp;eax=f_1ce6b70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi-ebx;
esp=esp+0x4u;
{u32 a=esi,b=0x130u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce5fa5;}
L1ce5fc2:;
eax=0xaf286bcbu;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
eax=esi;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce6028;}
L1ce5fd9:;
edi=(esi-0x98u);
edi=edi+ebx;
ecx=(esp+24);
esp-=4;M32(esp,0)=edi;
CP(0x1ce5feb)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1ce5ff3)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x98u);
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0x1ce601c)g_esp=esp;eax=f_1ce76a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ecx=(esp+24);
SG(ebx);CP(0x1ce6028)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ce6028:;
esi=esi-0x98u;
{u32 a=esi,b=0x130u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce5fc2;}
L1ce6036:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ce6040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce6040:;
eax=0x3d550e4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ce6050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce6050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2dedu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1ce6071)g_esp=esp;eax=f_1ce2270(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esi=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4264280u;
once_begin(M32(esp,0),M32(esp,8));eax=1;esp+=16;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce617c;}
L1ce608e:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce616b;}
L1ce6098:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=0x4264280u;
M32(ebp-0x1cu,0)=0x4u;
edi=(esi+81);
M32(ebp-0x4u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce6157;}
L1ce60bb:;
eax=M32(esi,48);
ecx=(ebp-0x18u);
{u32 a=eax,b=M32(esi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(esi,80)=(u8)eax;
SG(ebx);CP(0x1ce60cf)g_esp=esp;eax=f_b3bb70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3d17d44u;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ce60e4)g_esp=esp;eax=f_b433e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ce60f3)g_esp=esp;eax=f_1ce2720(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)(0);
{u8 e=(u8)eax,n=(u8)ecx,o=ACAS8((edi),e,n);u8 r=e-o;(void)r;eax=(eax&0xffffff00u)|(u8)(o);}
{u8 a=M8(esi,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce6108;}
L1ce6101:;
ecx=esi;
CP(0x1ce6108)g_esp=esp;eax=f_1ce42e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ce6108:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce611d;}
L1ce6110:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ce611d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ce611d:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce6157;}
L1ce6136:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce6157;}
L1ce6142:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce6148)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ce6157;}
L1ce6150:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce6157)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce6157:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4264280u;
once_end(M32(esp,0),!(M32(esp,4)&4));eax=1;esp+=12;
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce617c;}
L1ce616b:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ce617c:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ce6181)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce6181);
}
u32 f_1ce6190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce6190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x391df8cu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1ce61a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ce61a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fe105u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce61d5;}
L1ce61ce:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp,16);
L1ce61d5:;
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
esp=esp-0x8u;
edx=M32(eax,24);
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce61ff;}
L1ce61fb:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L1ce61ff:;
M32(eax,0)=ecx;
ecx=edx;
M32(eax,4)=esi;
SG(ebx);SG(edi);CP(0x1ce620b)g_esp=esp;eax=f_1ce4b10(ecx,0);esp+=12;edx=RG(edx);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce6231;}
L1ce6212:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce6231;}
L1ce621b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce6221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce6231;}
L1ce622a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce6231)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce6231:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce6256;}
L1ce6238:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ce6256;}
L1ce6241:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ce6247)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ce6256;}
L1ce624f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ce6256)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ce6256:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce6270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce6270:;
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
esp-=4;M32(esp,0)=0x27f2e00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x140u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=edx;
edi=ecx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce65db;}
L1ce62b6:;
ecx=(edi+152);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce65db;}
L1ce62c7:;
x0=MV(ecx,28);
edi=M32(ecx,16);
eax=M32(ecx,0);
esi=M32(ecx,4);
edx=M32(ecx,20);
MV(ebp-0x110u,0)=x0;
M32(ebp-0x34u,0)=edi;
MV(ebp-0xbcu,0)=x0;
M32(ebp-0xc8u,0)=edi;
edi=edx;
x0=v_q(M64(ecx,44));
M64(ebp-0xe0u,0)=v_lo64(x0);
M64(ebp-0xacu,0)=v_lo64(x0);
M32(ebp-0x18u,0)=edx;
edx=M32(ecx,24);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=esi;
M32(ebp-0xd8u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0xd4u,0)=esi;
esi=M32(ecx,12);
M32(ecx,44)=0x0u;
M32(ecx,48)=0xfu;
M8(ecx,28)=0x0u;
x0=MV(ecx,52);
M32(ebp-0xc4u,0)=edi;
edi=M32(ebp-0x28u,0);
MV(ebp-0x120u,0)=x0;
M32(ebp-0x38u,0)=edx;
MV(ebp-0xa4u,0)=x0;
M32(ebp-0xc0u,0)=edx;
edx=ecx;
x0=v_q(M64(ecx,68));
M32(ecx,68)=0x0u;
M32(ecx,72)=0xfu;
M8(ecx,52)=0x0u;
M64(ebp-0xe8u,0)=v_lo64(x0);
M64(ebp-0x94u,0)=v_lo64(x0);
x0=MV(ecx,76);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x130u,0)=x0;
M32(ebp-0x20u,0)=esi;
MV(ebp-0x8cu,0)=x0;
M32(ebp-0xd0u,0)=eax;
x0=v_q(M64(ecx,92));
M32(ecx,92)=0x0u;
M32(ecx,96)=0xfu;
M8(ecx,76)=0x0u;
M64(ebp-0xf0u,0)=v_lo64(x0);
M64(ebp-0x7cu,0)=v_lo64(x0);
x0=MV(ecx,100);
M32(ebp-0xccu,0)=esi;
MV(ebp-0x140u,0)=x0;
MV(ebp-0x74u,0)=x0;
x0=v_q(M64(ecx,116));
M32(ecx,116)=0x0u;
M32(ecx,120)=0xfu;
M8(ecx,100)=0x0u;
M64(ebp-0xf8u,0)=v_lo64(x0);
M64(ebp-0x64u,0)=v_lo64(x0);
x0=MV(ecx,124);
MV(ebp-0x150u,0)=x0;
MV(ebp-0x5cu,0)=x0;
x0=v_q(M64(ecx,140));
M32(ecx,140)=0x0u;
M32(ecx,144)=0xfu;
M8(ecx,124)=0x0u;
M64(ebp-0x100u,0)=v_lo64(x0);
M64(ebp-0x4cu,0)=v_lo64(x0);
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce65ee;}
L1ce6444:;
if(((i32)fa<(i32)fb)){goto L1ce644f;}
L1ce6446:;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce65ee;}
L1ce644f:;
eax=(ecx+152);
edx=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1ce645f)g_esp=esp;eax=f_1ce7350(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0xd8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce6470)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x78u,0);
edi=M32(ebp-0x60u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x90u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0xa8u,0);
M32(ebp-0x18u,0)=eax;
L1ce648b:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce64c8;}
L1ce6493:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce64b1;}
L1ce64a0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce64b1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x1ce64be)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce64c8:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6504;}
L1ce64cd:;
ecx=M32(ebp-0x74u,0);
eax=(edi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce64ed;}
L1ce64dc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce64ed:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x1ce64fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6504:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6544;}
L1ce650c:;
ecx=M32(ebp-0x8cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce652d;}
L1ce651c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce652d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x1ce653a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6544:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6584;}
L1ce654c:;
ecx=M32(ebp-0xa4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce656d;}
L1ce655c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce656d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x1ce657a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6584:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce65c4;}
L1ce658c:;
ecx=M32(ebp-0xbcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce65ad;}
L1ce659c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce65ad:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x1ce65ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce65c4:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x3cu,0);
ecx=ecx+0x98u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce62c7;}
L1ce65db:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce65ee:;
esi=(ecx+48);
L1ce65f1:;
ecx=M32(ebp-0x20u,0);
esi=(esi-0x98u);
edi=(edx+28);
{u32 a=ecx,b=M32(esi-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce68bb;}
L1ce6606:;
if(((i32)fa<(i32)fb)){goto L1ce6611;}
L1ce6608:;
{u32 a=eax,b=M32(esi-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce68bb;}
L1ce6611:;
eax=M32(esi-0x30u,0);
ecx=M32(esi-0x2cu,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M32(esi-0x28u,0);
ecx=M32(esi-0x24u,0);
M32(edx,8)=eax;
M32(edx,12)=ecx;
eax=M32(esi-0x20u,0);
ecx=M32(esi-0x1cu,0);
M32(edx,16)=eax;
M32(edx,20)=ecx;
eax=M32(esi-0x18u,0);
M32(edx,24)=eax;
eax=(esi-0x14u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce66b3;}
L1ce6641:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6680;}
L1ce6649:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6666;}
L1ce6653:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce6664:;
ecx=edx;
L1ce6666:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ce6673)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6680:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(esi-0x14u,0);
MV(edi,0)=x0;
x0=v_q(M64(esi-0x4u,0));
M64(edi,16)=v_lo64(x0);
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
L1ce66b3:;
edi=(edx+52);
eax=(esi+4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce6732;}
L1ce66bd:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6700;}
L1ce66c3:;
eax=M32(edi,20);
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce66e3;}
L1ce66d0:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce66e1:;
ecx=edx;
L1ce66e3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ce66f0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
eax=(esi+4);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6700:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(eax,0);
MV(edi,0)=x0;
x0=v_q(M64(eax,16));
M64(edi,16)=v_lo64(x0);
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
L1ce6732:;
edi=(edx+76);
eax=(esi+28);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce67b1;}
L1ce673c:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce677f;}
L1ce6742:;
eax=M32(edi,20);
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6762;}
L1ce674f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce6760:;
ecx=edx;
L1ce6762:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ce676f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
eax=(esi+28);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce677f:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(eax,0);
MV(edi,0)=x0;
x0=v_q(M64(eax,16));
M64(edi,16)=v_lo64(x0);
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(eax,0)=0x0u;
L1ce67b1:;
edi=(edx+100);
eax=(esi+52);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce6830;}
L1ce67bb:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce67fe;}
L1ce67c1:;
eax=M32(edi,20);
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce67e1;}
L1ce67ce:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce67df:;
ecx=edx;
L1ce67e1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ce67ee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
eax=(esi+52);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce67fe:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(eax,0);
MV(edi,0)=x0;
x0=v_q(M64(eax,16));
M64(edi,16)=v_lo64(x0);
M32(esi,68)=0x0u;
M32(esi,72)=0xfu;
M8(eax,0)=0x0u;
L1ce6830:;
edi=(edx+124);
eax=(esi+76);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce68ad;}
L1ce683a:;
edx=M32(edi,20);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce687b;}
L1ce6842:;
ecx=M32(edi,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6861;}
L1ce684e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce685f:;
ecx=edx;
L1ce6861:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1ce686e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+76);
L1ce687b:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(eax,0);
MV(edi,0)=x0;
x0=v_q(M64(eax,16));
M64(edi,16)=v_lo64(x0);
M32(esi,92)=0x0u;
M32(esi,96)=0xfu;
M8(eax,0)=0x0u;
L1ce68ad:;
eax=M32(ebp-0x1cu,0);
edx=(esi-0x30u);
M32(ebp-0x14u,0)=edx;
goto L1ce65f1;
L1ce68bb:;
esi=M32(ebp-0x2cu,0);
M32(edx,8)=eax;
eax=M32(ebp-0x34u,0);
M32(edx,16)=eax;
eax=M32(ebp-0x18u,0);
M32(edx,20)=eax;
eax=M32(ebp-0x38u,0);
M32(edx,24)=eax;
eax=(ebp-0xbcu);
M32(edx,0)=esi;
esi=M32(ebp-0x30u,0);
M32(edx,4)=esi;
M32(edx,12)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce695f;}
L1ce68e8:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6927;}
L1ce68f0:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce690d;}
L1ce68fa:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce690b:;
ecx=edx;
L1ce690d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1ce691a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6927:;
x0=MV(ebp-0x110u,0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
MV(edi,0)=x0;
M32(ebp-0x18u,0)=0xfu;
x0=v_q(M64(ebp-0xe0u,0));
M64(edi,16)=v_lo64(x0);
M8(ebp-0xbcu,0)=0x0u;
goto L1ce6968;
L1ce695f:;
eax=M32(ebp-0xa8u,0);
M32(ebp-0x18u,0)=eax;
L1ce6968:;
esi=(edx+52);
eax=(ebp-0xa4u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce69e9;}
L1ce6975:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce69b4;}
L1ce697d:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce699a;}
L1ce6987:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce6998:;
ecx=edx;
L1ce699a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1ce69a7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce69b4:;
x0=MV(ebp-0x120u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
M32(ebp-0x20u,0)=0xfu;
x0=v_q(M64(ebp-0xe8u,0));
M64(esi,16)=v_lo64(x0);
M8(ebp-0xa4u,0)=0x0u;
goto L1ce69f2;
L1ce69e9:;
eax=M32(ebp-0x90u,0);
M32(ebp-0x20u,0)=eax;
L1ce69f2:;
esi=(edx+76);
eax=(ebp-0x8cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce6a73;}
L1ce69ff:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6a3e;}
L1ce6a07:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6a24;}
L1ce6a11:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce6a22:;
ecx=edx;
L1ce6a24:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x1ce6a31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6a3e:;
x0=MV(ebp-0x130u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
M32(ebp-0x1cu,0)=0xfu;
x0=v_q(M64(ebp-0xf0u,0));
M64(esi,16)=v_lo64(x0);
M8(ebp-0x8cu,0)=0x0u;
goto L1ce6a79;
L1ce6a73:;
eax=M32(ebp-0x78u,0);
M32(ebp-0x1cu,0)=eax;
L1ce6a79:;
esi=(edx+100);
eax=(ebp-0x74u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce6af2;}
L1ce6a83:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6ac2;}
L1ce6a8b:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6aa8;}
L1ce6a95:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce6aa6:;
ecx=edx;
L1ce6aa8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1ce6ab5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6ac2:;
x0=MV(ebp-0x140u,0);
M32(esi,16)=0x0u;
edi=0xfu;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
M8(ebp-0x74u,0)=0x0u;
x0=v_q(M64(ebp-0xf8u,0));
M64(esi,16)=v_lo64(x0);
goto L1ce6af5;
L1ce6af2:;
edi=M32(ebp-0x60u,0);
L1ce6af5:;
esi=(edx+124);
eax=(ebp-0x5cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce648b;}
L1ce6b03:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6b3b;}
L1ce6b0b:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6b24;}
L1ce6b15:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6b65;}
L1ce6b22:;
ecx=edx;
L1ce6b24:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x1ce6b31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6b3b:;
x0=MV(ebp-0x150u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x100u,0));
M64(esi,16)=v_lo64(x0);
goto L1ce64c8;
L1ce6b65:;
SG(ebx);SG(edi);CP(0x1ce6b6a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce6b6a);
}
u32 f_1ce6b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce6b70:;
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
esp-=4;M32(esp,0)=0x2710c00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x6bca1af3u;
edx=edx-edi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ce6f17;}
L1ce6bc8:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=(edi+48);
M32(ebp-0x20u,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=edx*0x98u;
esi=esi+eax;

L1ce6be0:;
eax=M32(esi-0xc8u,0);
esi=esi-0x98u;
M32(ebp-0xc8u,0)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x14u,0)=edx;
x0=MV(esi-0x14u,0);
eax=M32(esi-0x28u,0);
ecx=M32(esi-0x2cu,0);
MV(ebp-0xacu,0)=x0;
M32(ebp-0xc4u,0)=ecx;
ecx=M32(esi-0x24u,0);
x0=v_q(M64(esi-0x4u,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0xc0u,0)=eax;
eax=M32(esi-0x20u,0);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xbcu,0)=ecx;
ecx=M32(esi-0x1cu,0);
M32(ebp-0xb8u,0)=eax;
eax=M32(esi-0x18u,0);
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(esi,4);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0xb4u,0)=ecx;
ecx=edx;
MV(ebp-0x94u,0)=x0;
x0=v_q(M64(esi,20));
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(esi,4)=0x0u;
M64(ebp-0x84u,0)=v_lo64(x0);
x0=MV(esi,28);
MV(ebp-0x7cu,0)=x0;
x0=v_q(M64(esi,44));
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(esi,28)=0x0u;
M64(ebp-0x6cu,0)=v_lo64(x0);
x0=MV(esi,52);
MV(ebp-0x64u,0)=x0;
x0=v_q(M64(esi,68));
M32(esi,68)=0x0u;
M32(esi,72)=0xfu;
M8(esi,52)=0x0u;
M64(ebp-0x54u,0)=v_lo64(x0);
x0=MV(esi,76);
MV(ebp-0x4cu,0)=x0;
x0=v_q(M64(esi,92));
M32(esi,92)=0x0u;
M32(esi,96)=0xfu;
M8(esi,76)=0x0u;
esi=edx;
M64(ebp-0x3cu,0)=v_lo64(x0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce6d55;}
L1ce6cff:;

L1ce6d00:;
esi=esi+esi;
edx=esi*0x98u;
edx=edx+edi;
eax=M32(edx,316);
{u32 a=eax,b=M32(edx,164);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce6d2f;}
L1ce6d18:;
if(((i32)fa<(i32)fb)){goto L1ce6d28;}
L1ce6d1a:;
eax=M32(edx,312);
{u32 a=eax,b=M32(edx,160);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce6d2f;}
L1ce6d28:;
eax=0x1u;
goto L1ce6d34;
L1ce6d2f:;
eax=0x2u;
L1ce6d34:;
esi=esi+eax;
ecx=ecx*0x98u;
eax=esi*0x98u;
ecx=ecx+edi;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce6d4c)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce6d00;}
L1ce6d55:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce6d7e;}
L1ce6d59:;
eax=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce6d7e;}
L1ce6d60:;
eax=eax*0x98u;
ecx=ecx*0x98u;
eax=eax+0xffffff68u;
eax=eax+edi;
ecx=ecx+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce6d7b)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
L1ce6d7e:;
esi=(ecx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce6dc2;}
L1ce6d88:;

L1ce6d90:;
edx=M32(ebp-0x24u,0);
eax=esi*0x98u;
eax=eax+edi;
{u32 a=M32(eax,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce6dc2;}
L1ce6da0:;
if(((i32)fa<(i32)fb)){goto L1ce6daa;}
L1ce6da2:;
edx=M32(ebp-0x28u,0);
{u32 a=M32(eax,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce6dc2;}
L1ce6daa:;
ecx=ecx*0x98u;
esp-=4;M32(esp,0)=eax;
ecx=ecx+edi;
CP(0x1ce6db8)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce6d90;}
L1ce6dc2:;
ecx=ecx*0x98u;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+edi;
CP(0x1ce6dd6)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6e13;}
L1ce6dde:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6dfc;}
L1ce6deb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6f2a;}
L1ce6dfc:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ce6e09)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6e13:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6e50;}
L1ce6e1b:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6e39;}
L1ce6e28:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6f2a;}
L1ce6e39:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ce6e46)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6e50:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6e8d;}
L1ce6e58:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6e76;}
L1ce6e65:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6f2a;}
L1ce6e76:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ce6e83)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6e8d:;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6ec9;}
L1ce6e95:;
ecx=M32(ebp-0x94u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6eb2;}
L1ce6ea5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6f2a;}
L1ce6eb2:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ce6ebf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6ec9:;
eax=M32(ebp-0x98u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6f08;}
L1ce6ed4:;
ecx=M32(ebp-0xacu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce6ef1;}
L1ce6ee4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce6f2a;}
L1ce6ef1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1ce6efe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce6f08:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ce6f17;}
L1ce6f0f:;
esi=M32(ebp-0x2cu,0);
goto L1ce6be0;
L1ce6f17:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ce6f2a:;
SG(ebx);SG(edi);CP(0x1ce6f2f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce6f2f);
}
u32 f_1ce6f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce6f40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
eax=edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=edi;
esi=esi-eax;
edi=edi+0xffffff68u;
eax=0x6bca1af3u;
M32(ebp-0x14u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0x6bca1af3u;
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=ecx*0x98u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,12));
M8(ebp-0x10u,0)=(u8)ecx;
ecx=edi;
ecx=ecx-M32(ebp-0xcu,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=esi+M32(ebp-0xcu,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ce701d;}
L1ce6fb6:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=eax*0x98u;
ecx=eax*0x130u;
eax=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=ecx;
edx=(edi+eax);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=edx;
SG(ebx);CP(0x1ce6fe0)g_esp=esp;eax=f_1ce7790(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
SG(ebx);CP(0x1ce6ff2)g_esp=esp;eax=f_1ce7790(ecx,edx);esp+=4;
eax=M32(ebp-0x14u,0);
edi=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edi=edi-M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x4u,0);
edx=edi;
ecx=eax;
SG(ebx);CP(0x1ce700a)g_esp=esp;eax=f_1ce7790(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1ce7018)g_esp=esp;eax=f_1ce7790(ecx,edx);esp+=4;
esp=esp+0x20u;
goto L1ce702b;
L1ce701d:;
ecx=M32(ebp-0xcu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1ce7028)g_esp=esp;eax=f_1ce7790(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ce702b:;
eax=(esi+152);
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce7072;}
L1ce7039:;
eax=M32(ebp-0xcu,0);

L1ce7040:;
edi=M32(esi-0x8cu,0);
ecx=M32(esi-0x90u,0);
edx=M32(esi,8);
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce706f;}
L1ce7054:;
if(((i32)fa>(i32)fb)){goto L1ce705a;}
L1ce7056:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce706f;}
L1ce705a:;
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce706f;}
L1ce705f:;
if(((i32)fa>(i32)fb)){goto L1ce7065;}
L1ce7061:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce706f;}
L1ce7065:;
esi=esi-0x98u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7040;}
L1ce706f:;
eax=M32(ebp-0x4u,0);
L1ce7072:;
edx=M32(ebx,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce70b0;}
L1ce7079:;
edi=M32(esi,8);

L1ce7080:;
edx=M32(eax,12);
ecx=M32(eax,8);
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce70aa;}
L1ce708b:;
if(((i32)fa>(i32)fb)){goto L1ce7091;}
L1ce708d:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce70aa;}
L1ce7091:;
{u32 a=M32(esi,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce70aa;}
L1ce7096:;
if(((i32)fa>(i32)fb)){goto L1ce709c;}
L1ce7098:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce70aa;}
L1ce709c:;
edx=M32(ebx,8);
eax=eax+0x98u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7080;}
L1ce70a8:;
goto L1ce70ad;
L1ce70aa:;
edx=M32(ebx,8);
L1ce70ad:;
M32(ebp-0x4u,0)=eax;
L1ce70b0:;
ecx=esi;
edi=eax;
M32(ebp-0x8u,0)=ecx;
L1ce70b7:;
M32(ebp-0x10u,0)=edi;

L1ce70c0:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce713d;}
L1ce70c4:;
eax=M32(edi,12);
ecx=M32(esi,8);
edx=M32(edi,8);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce712c;}
L1ce70d2:;
if(((i32)fa>(i32)fb)){goto L1ce70d8;}
L1ce70d4:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce712c;}
L1ce70d8:;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L1ce7137;}
L1ce70e0:;
if(((i32)fa>(i32)fb)){goto L1ce70e6;}
L1ce70e2:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7137;}
L1ce70e6:;
ecx=(eax+152);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7129;}
L1ce70f3:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb8u);
CP(0x1ce70ff)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
CP(0x1ce7108)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0xb8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce7116)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);CP(0x1ce7121)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=eax;
goto L1ce712c;
L1ce7129:;
M32(ebp-0x4u,0)=ecx;
L1ce712c:;
edi=edi+0x98u;
{u32 a=edi,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce70c4;}
L1ce7137:;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=edi;
L1ce713d:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ce71cd;}
L1ce7148:;
eax=(ecx-0x98u);
M32(ebp-0x14u,0)=eax;
L1ce7151:;
edi=M32(esi,12);
edx=M32(eax,8);
{u32 a=M32(eax,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce71af;}
L1ce715c:;
if(((i32)fa>(i32)fb)){goto L1ce7163;}
L1ce715e:;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce71af;}
L1ce7163:;
{u32 a=edi,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce71c5;}
L1ce7168:;
if(((i32)fa>(i32)fb)){goto L1ce716f;}
L1ce716a:;
{u32 a=M32(esi,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce71c5;}
L1ce716f:;
esi=esi-0x98u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce71af;}
L1ce7179:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xb8u);
CP(0x1ce7185)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ce718f)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
CP(0x1ce719e)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);CP(0x1ce71a9)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x8u,0);
L1ce71af:;
ecx=ecx-0x98u;
eax=eax-0x98u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7151;}
L1ce71c5:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
L1ce71cd:;
if((fa!=fb)){goto L1ce7262;}
L1ce71d3:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce732e;}
L1ce71df:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7216;}
L1ce71e3:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xb8u);
CP(0x1ce71ef)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ce71f9)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
CP(0x1ce7208)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);CP(0x1ce7213)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
L1ce7216:;
eax=eax+0x98u;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
CP(0x1ce722a)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1ce7232)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0xb8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce7240)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);CP(0x1ce724b)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esi=esi+0x98u;
edx=M32(ebx,8);
edi=edi+0x98u;
goto L1ce70b7;
L1ce7262:;
ecx=ecx+0xffffff68u;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce72ea;}
L1ce7270:;
esi=esi-0x98u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce72a8;}
L1ce727a:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb8u);
CP(0x1ce7286)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1ce728f)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0xb8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce729d)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);CP(0x1ce72a8)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ce72a8:;
{u32 t=(ebp-0x4u),b=0x98u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=esi;
CP(0x1ce72bb)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ce72c5)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
CP(0x1ce72d4)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);CP(0x1ce72df)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
edx=M32(ebx,8);
goto L1ce70c0;
L1ce72ea:;
M32(ebp-0x8u,0)=ecx;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=edi;
CP(0x1ce72f9)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1ce7303)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
CP(0x1ce7312)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);CP(0x1ce731d)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
edi=edi+0x98u;
edx=M32(ebx,8);
goto L1ce70b7;
L1ce732e:;
ecx=M32(ebp-0x1cu,0);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
M32(ecx,4)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce7350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce7350:;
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
esp-=4;M32(esp,0)=0x2710c00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=edx;
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7669;}
L1ce738e:;
edx=M32(ebx,8);
edi=(eax+48);
eax=eax-edx;
eax=eax-0x30u;
M32(ebp-0x14u,0)=eax;
esi=(edx+48);

L1ce73a0:;
esi=esi-0x98u;
edi=edi-0x98u;
edx=edx-0x98u;
M32(ebp-0x18u,0)=edx;
ecx=(eax+esi);
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M32(edi-0x28u,0);
ecx=M32(edi-0x24u,0);
M32(esi-0x28u,0)=eax;
M32(esi-0x24u,0)=ecx;
eax=M32(edi-0x20u,0);
ecx=M32(edi-0x1cu,0);
M32(esi-0x20u,0)=eax;
M32(esi-0x1cu,0)=ecx;
eax=M32(edi-0x18u,0);
M32(esi-0x18u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7454;}
L1ce73e4:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7420;}
L1ce73eb:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7409;}
L1ce73f6:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce7695;}
L1ce7407:;
ecx=edx;
L1ce7409:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ce7416)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7420:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(edi-0x14u,0);
MV(esi-0x14u,0)=x0;
x0=v_q(M64(edi-0x4u,0));
M64(esi-0x4u,0)=v_lo64(x0);
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
L1ce7454:;
eax=(esi+4);
ecx=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce74d4;}
L1ce745e:;
edx=M32(esi,24);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce74a2;}
L1ce7466:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7485;}
L1ce7472:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce7695;}
L1ce7483:;
ecx=edx;
L1ce7485:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ce7492)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+4);
ecx=(edi+4);
L1ce74a2:;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(ecx,0)=0x0u;
L1ce74d4:;
eax=(esi+28);
ecx=(edi+28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7554;}
L1ce74de:;
edx=M32(esi,48);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7522;}
L1ce74e6:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7505;}
L1ce74f2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce7695;}
L1ce7503:;
ecx=edx;
L1ce7505:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ce7512)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+28);
ecx=(edi+28);
L1ce7522:;
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,44)=0x0u;
M32(edi,48)=0xfu;
M8(ecx,0)=0x0u;
L1ce7554:;
eax=(esi+52);
ecx=(edi+52);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce75d4;}
L1ce755e:;
edx=M32(esi,72);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce75a2;}
L1ce7566:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7585;}
L1ce7572:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce7695;}
L1ce7583:;
ecx=edx;
L1ce7585:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ce7592)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+52);
ecx=(edi+52);
L1ce75a2:;
M32(esi,68)=0x0u;
M32(esi,72)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,68)=0x0u;
M32(edi,72)=0xfu;
M8(ecx,0)=0x0u;
L1ce75d4:;
eax=(esi+76);
ecx=(edi+76);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7654;}
L1ce75de:;
edx=M32(esi,96);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7622;}
L1ce75e6:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7605;}
L1ce75f2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce7695;}
L1ce7603:;
ecx=edx;
L1ce7605:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1ce7612)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+76);
ecx=(edi+76);
L1ce7622:;
M32(esi,92)=0x0u;
M32(esi,96)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,92)=0x0u;
M32(edi,96)=0xfu;
M8(ecx,0)=0x0u;
L1ce7654:;
eax=M32(ebp-0x14u,0);
eax=eax+esi;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce767f;}
L1ce765e:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
goto L1ce73a0;
L1ce7669:;
eax=M32(ebx,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce767f:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ce7695:;
SG(ebx);SG(edi);CP(0x1ce769a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce769a);
}
u32 f_1ce76a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce76a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=(eax-0x1u);
esi=edx;
ebx=ecx;
M32(ebp-0x8u,0)=ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce7716;}
L1ce76c1:;
esi=esi+esi;
ecx=esi*0x98u;
ecx=ecx+edi;
eax=M32(ecx,316);
{u32 a=eax,b=M32(ecx,164);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce76f0;}
L1ce76d9:;
if(((i32)fa<(i32)fb)){goto L1ce76e9;}
L1ce76db:;
eax=M32(ecx,312);
{u32 a=eax,b=M32(ecx,160);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce76f0;}
L1ce76e9:;
eax=0x1u;
goto L1ce76f5;
L1ce76f0:;
eax=0x2u;
L1ce76f5:;
esi=esi+eax;
ecx=edx*0x98u;
eax=esi*0x98u;
ecx=ecx+edi;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce770d)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
edx=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce76c1;}
L1ce7713:;
eax=M32(ebp,8);
L1ce7716:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce773c;}
L1ce771a:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ce773c;}
L1ce771e:;
eax=eax*0x98u;
ecx=edx*0x98u;
eax=eax+0xffffff68u;
eax=eax+edi;
ecx=ecx+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce7739)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x8u,0);
L1ce773c:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ce7778;}
L1ce7744:;
esi=(edx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=esi*0x98u;
ecx=ecx+edi;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce7778;}
L1ce7759:;
if(((i32)fa<(i32)fb)){goto L1ce7763;}
L1ce775b:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce7778;}
L1ce7763:;
esp-=4;M32(esp,0)=ecx;
ecx=edx*0x98u;
ecx=ecx+edi;
CP(0x1ce7771)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
edx=esi;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ce7744;}
L1ce7778:;
ecx=edx*0x98u;
esp-=4;M32(esp,0)=ebx;
ecx=ecx+edi;
CP(0x1ce7786)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ce7790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ce7790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
eax=M32(esi,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce77df;}
L1ce77a8:;
if(((i32)fa<(i32)fb)){goto L1ce77b2;}
L1ce77aa:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce77df;}
L1ce77b2:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x98u);
CP(0x1ce77be)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1ce77c6)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x98u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce77d4)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x98u);
SG(ebx);CP(0x1ce77df)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ce77df:;
ebx=M32(ebp,8);
eax=M32(ebx,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce7860;}
L1ce77ea:;
if(((i32)fa<(i32)fb)){goto L1ce77f4;}
L1ce77ec:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce7860;}
L1ce77f4:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x98u);
CP(0x1ce7800)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1ce7808)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce7816)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x98u);
SG(ebx);CP(0x1ce7821)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce7860;}
L1ce7829:;
if(((i32)fa<(i32)fb)){goto L1ce7833;}
L1ce782b:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ce7860;}
L1ce7833:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x98u);
CP(0x1ce783f)g_esp=esp;eax=f_1ce5d70(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1ce7847)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x98u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ce7855)g_esp=esp;eax=f_1ce4100(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x98u);
SG(ebx);CP(0x1ce7860)g_esp=esp;eax=f_1ce2410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ce7860:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ce7870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce7870:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf3144u;
esp-=4;M32(esp,0)=0x391e0f0u;
SG(edi);CP(0x1ce7888)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce7890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ce7890:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d17d80u;
esp-=4;M32(esp,0)=0x391e114u;
SG(edi);CP(0x1ce78a8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ce78b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ce78b0:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43249d4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce78cb;}
L1ce78c5:;
eax=0x43249d8u;
esp+=4;SG(edx);return eax;
L1ce78cb:;
esp-=4;M32(esp,0)=0x43249d4u;
CP(0x1ce78d5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43249d4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce78c5;}
L1ce78e1:;
esp-=4;M32(esp,0)=0x28ac790u;
CP(0x1ce78eb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43249d4u;
CP(0x1ce78f5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce78c5;
}
u32 f_1ce7900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ce7900:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43249dcu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ce791b;}
L1ce7915:;
eax=0x43249e0u;
esp+=4;SG(edx);return eax;
L1ce791b:;
esp-=4;M32(esp,0)=0x43249dcu;
CP(0x1ce7925)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43249dcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce7915;}
L1ce7931:;
esp-=4;M32(esp,0)=0x28ac7a0u;
CP(0x1ce793b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43249dcu;
CP(0x1ce7945)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1ce7915;
}
u32 f_1ce7950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ce7950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2e65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x391e0b0u;
CP(0x1ce797e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=0x2u;
ecx=(ebp-0x17u);
CP(0x1ce798b)g_esp=esp;eax=f_718580(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x44u,0)=0x0u;
edx=0;
eax=(ebp-0x17u);
M32(ebp-0x34u,0)=edx;
esi=0xfu;
M32(ebp-0x30u,0)=esi;
M8(ebp-0x44u,0)=(u8)edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce79bd;}
L1ce79ab:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x44u);
CP(0x1ce79b7)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
L1ce79bd:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x44u);
ecx=edi;
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce79d7)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7a1b;}
L1ce79e6:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7a04;}
L1ce79f3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce80a5;}
L1ce7a04:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ce7a11)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7a1b:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x391e0bcu;
ecx=edi;
CP(0x1ce7a29)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
SG(ebx);SG(esi);SG(edi);CP(0x1ce7a2e)g_esp=esp;eax=f_b88190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x18u;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ce7a3a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x2cu);
eax=(ebp-0x2cu);
if((ca>=cb)){edx=M32(ebp-0x2cu,0);}
edx=edx+M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x2cu,0);}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7a64;}
L1ce7a57:;
{u8 a=M8(eax,0),b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce7a5f;}
L1ce7a5c:;
M8(eax,0)=0x5fu;
L1ce7a5f:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce7a57;}
L1ce7a64:;
x1=MV(ebp-0x2cu,0);
M8(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
MV(ebp-0x44u,0)=x1;
M32(ebp-0x1cu,0)=0x0u;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x44u);
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
eax=x1[0];
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1ce7aa8)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7aec;}
L1ce7ab7:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7ad5;}
L1ce7ac4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce8091;}
L1ce7ad5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1ce7ae2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7aec:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x391e0c8u;
ecx=edi;
CP(0x1ce7afa)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
SG(ebx);SG(esi);SG(edi);CP(0x1ce7aff)g_esp=esp;eax=f_b88190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x44u);
eax=M32(eax,56);
esp-=4;M32(esp,0)=eax;
CP(0x1ce7b0d)g_esp=esp;eax=f_a4afe0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x5u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1ce7b22;}
L1ce7b20:;
eax=M32(eax,0);
L1ce7b22:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1ce7b2b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7b6f;}
L1ce7b3a:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7b58;}
L1ce7b47:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce8096;}
L1ce7b58:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1ce7b65)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7b6f:;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x391e0dcu;
ecx=edi;
CP(0x1ce7b7d)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
SG(ebx);SG(esi);SG(edi);CP(0x1ce7b82)g_esp=esp;eax=f_b88190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x44u);
eax=M32(eax,48);
esp-=4;M32(esp,0)=eax;
CP(0x1ce7b90)g_esp=esp;eax=f_a4afe0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x7u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1ce7ba5;}
L1ce7ba3:;
eax=M32(eax,0);
L1ce7ba5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1ce7bae)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7bf2;}
L1ce7bbd:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7bdb;}
L1ce7bca:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce809b;}
L1ce7bdb:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1ce7be8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7bf2:;
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=0x391e070u;
ecx=edi;
CP(0x1ce7c00)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
SG(ebx);SG(esi);SG(edi);CP(0x1ce7c05)g_esp=esp;eax=f_b88190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x44u);
eax=M32(eax,52);
esp-=4;M32(esp,0)=eax;
CP(0x1ce7c13)g_esp=esp;eax=f_a4afe0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x9u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1ce7c28;}
L1ce7c26:;
eax=M32(eax,0);
L1ce7c28:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1ce7c31)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7c75;}
L1ce7c40:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7c5e;}
L1ce7c4d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce80a0;}
L1ce7c5e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x1ce7c6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7c75:;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x391e084u;
ecx=edi;
CP(0x1ce7c83)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=0;
esp-=4;M32(esp,0)=eax;
M32(M32(esp,4),0)=0;eax=1;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce7cac;}
L1ce7c9f:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7cac;}
L1ce7ca5:;
edx=0x1u;
goto L1ce7cae;
L1ce7cac:;
edx=0;
L1ce7cae:;
ecx=(ebp-0x17u);
CP(0x1ce7cb6)g_esp=esp;eax=f_718580(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x44u,0)=0x0u;
edx=0;
eax=(ebp-0x17u);
M32(ebp-0x34u,0)=edx;
esi=0xfu;
M32(ebp-0x30u,0)=esi;
M8(ebp-0x44u,0)=(u8)edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7ce8;}
L1ce7cd6:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x44u);
CP(0x1ce7ce2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
L1ce7ce8:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xbu;
eax=(ebp-0x44u);
ecx=edi;
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ce7d02)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7d46;}
L1ce7d11:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7d2f;}
L1ce7d1e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce80a5;}
L1ce7d2f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x1ce7d3c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7d46:;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x391e090u;
ecx=edi;
CP(0x1ce7d54)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x2cu,0)=0x0u;
x1=MV(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
MV(ebp-0x44u,0)=x1;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=0xfu;
ecx=(ebp-0x44u);
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
eax=x1[0];
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1ce7d9b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7ddf;}
L1ce7daa:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7dc8;}
L1ce7db7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce80aa;}
L1ce7dc8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x1ce7dd5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7ddf:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x391e0a4u;
ecx=edi;
CP(0x1ce7ded)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x44u);
CP(0x1ce7df5)g_esp=esp;eax=f_b64e30(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x44u);
eax=(ebp-0x44u);
if((ca>=cb)){edx=M32(ebp-0x44u,0);}
edx=edx+M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7e1f;}
L1ce7e12:;
{u8 a=M8(eax,0),b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce7e1a;}
L1ce7e17:;
M8(eax,0)=0x5fu;
L1ce7e1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce7e12;}
L1ce7e1f:;
x1=MV(ebp-0x44u,0);
M8(ebp-0x44u,0)=0x0u;
x0=v_q(M64(ebp-0x34u,0));
MV(ebp-0x2cu,0)=x1;
M32(ebp-0x34u,0)=0x0u;
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x4u,0)=0x12u;
ecx=(ebp-0x2cu);
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=x1[0];
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1ce7e63)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7ea7;}
L1ce7e72:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7e90;}
L1ce7e7f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce80af;}
L1ce7e90:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x1ce7e9d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7ea7:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x391e038u;
ecx=edi;
CP(0x1ce7eb5)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x3cfb9c8u;
ecx=(ebp-0x44u);
CP(0x1ce7ec2)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x44u);
eax=(ebp-0x44u);
if((ca>=cb)){edx=M32(ebp-0x44u,0);}
edx=edx+M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce7eed;}
L1ce7edf:;

L1ce7ee0:;
{u8 a=M8(eax,0),b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce7ee8;}
L1ce7ee5:;
M8(eax,0)=0x5fu;
L1ce7ee8:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ce7ee0;}
L1ce7eed:;
x1=MV(ebp-0x44u,0);
M8(ebp-0x44u,0)=0x0u;
x0=v_q(M64(ebp-0x34u,0));
MV(ebp-0x2cu,0)=x1;
M32(ebp-0x34u,0)=0x0u;
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x4u,0)=0x15u;
ecx=(ebp-0x2cu);
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=x1[0];
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1ce7f31)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7f75;}
L1ce7f40:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7f5e;}
L1ce7f4d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce80b4;}
L1ce7f5e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0x1ce7f6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7f75:;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x391e04cu;
ecx=edi;
CP(0x1ce7f83)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
CP(0x1ce7f88)g_esp=esp;eax=f_b65cd0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
CP(0x1ce7f92)g_esp=esp;eax=f_a4afe0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x17u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1ce7fa7;}
L1ce7fa5:;
eax=M32(eax,0);
L1ce7fa7:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1ce7fb0)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7ff4;}
L1ce7fbf:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ce7fdd;}
L1ce7fcc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ce80b9;}
L1ce7fdd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0x1ce7fea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ce7ff4:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376ac90u;
ecx=edi;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x1ce8014)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0xdu,0)=0x0u;
CP(0x1ce801d)g_esp=esp;eax=f_1ce7900(0,edx);esp+=4;edx=RG(edx);
M32(ebp-0x14u,0)=eax;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ce807e;}
L1ce8026:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ce807e;}
L1ce802c:;
SG(ebx);SG(edi);CP(0x1ce8031)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ce8039)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ce80be;}
L1ce8040:;
ecx=0x1u;
eax=(edi+16);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
edi=M32(edi,8);
esp-=4;M32(esp,0)=esi;
CP(0x1ce8055)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esp=esp+0x4u;
ecx=edi;
CP(0x1ce8062)g_esp=esp;eax=f_7ee6a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
CP(0x1ce806c)g_esp=esp;eax=f_1cc4090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ce807e:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ce8091:;
SG(ebx);SG(edi);CP(0x1ce8096)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce8096);
L1ce8096:;
SG(ebx);SG(edi);CP(0x1ce809b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce809b);
L1ce809b:;
SG(ebx);SG(edi);CP(0x1ce80a0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce80a0);
L1ce80a0:;
SG(ebx);SG(edi);CP(0x1ce80a5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce80a5);
L1ce80a5:;
SG(ebx);SG(edi);CP(0x1ce80aa)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce80aa);
L1ce80aa:;
SG(ebx);SG(edi);CP(0x1ce80af)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce80af);
L1ce80af:;
SG(ebx);SG(edi);CP(0x1ce80b4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce80b4);
L1ce80b4:;
SG(ebx);SG(edi);CP(0x1ce80b9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce80b9);
L1ce80b9:;
SG(ebx);SG(edi);CP(0x1ce80be)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ce80be);
L1ce80be:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ce80c4)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ce80c4);
}

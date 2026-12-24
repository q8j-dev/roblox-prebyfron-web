#include "web.h"
u32 f_802130(u32,u32);
u32 f_1c91020(u32,u32);
u32 f_1c913b0(u32,u32);
u32 f_1c91b40(u32,u32);
u32 f_1c91e30(u32,u32);
u32 f_1c91f40(u32,u32);
u32 f_1c926d0(u32,u32);
u32 f_1c927a0(u32,u32);
u32 f_1c92a90(u32,u32);
u32 f_1c92c30(u32,u32);
u32 f_1c92f60(u32,u32);
u32 f_1c933c0(u32,u32);
u32 f_1c938f0(u32,u32);
u32 f_1c95f00(u32,u32);
u32 f_1c9a030(u32,u32);
u32 f_1c9a0f0(u32,u32);
u32 f_1c9a120(u32,u32);
u32 f_1c9a160(u32,u32);
u32 f_1c9a2e0(u32,u32);
u32 f_1c9a5f0(u32,u32);
u32 f_1c9a6c0(u32,u32);
u32 f_1c9aa30(u32,u32);
u32 f_1c9ac00(u32,u32);
u32 f_1c9ad80(u32,u32);
u32 f_1c9b200(u32,u32);
u32 f_1c9b380(u32,u32);
u32 f_1c9b720(u32,u32);
u32 f_1ca02e0(u32,u32);
u32 f_1ca03c0(u32,u32);
u32 f_1ca0440(u32,u32);
u32 f_1ca0470(u32,u32);
u32 f_1ca0560(u32,u32);
u32 f_1ca0580(u32,u32);
u32 f_1ca0690(u32,u32);
u32 f_1ca06d0(u32,u32);
u32 f_1ca0780(u32,u32);
u32 f_1ca0810(u32,u32);
u32 f_1ca0860(u32,u32);
u32 f_1ca0890(u32,u32);
u32 f_1ca09e0(u32,u32);
u32 f_1ca0c20(u32,u32);
u32 f_1ca0ec0(u32,u32);
u32 f_1ca0ef0(u32,u32);
u32 f_1ca10c0(u32,u32);
u32 f_1ca1240(u32,u32);
u32 f_1ca1320(u32,u32);
u32 f_1ca1530(u32,u32);
u32 f_1ca1670(u32,u32);
u32 f_1ca18d0(u32,u32);
u32 f_1ca48d0(u32,u32);
u32 f_1ca5740(u32,u32);
u32 f_1ca5980(u32,u32);
u32 f_1ca6570(u32,u32);
u32 f_1ca9320(u32,u32);
u32 f_1ca9480(u32,u32);
u32 f_1ca94e0(u32,u32);
u32 f_1ca95d0(u32,u32);
u32 f_1ca96f0(u32,u32);
u32 f_1ca9880(u32,u32);
u32 f_1cdd960(u32,u32);
u32 f_1cdda80(u32,u32);
u32 f_1cddd50(u32,u32);
u32 f_1cdf870(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a04d0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af6c9(u32,u32);
u32 imp_kernel32_ExitProcess(u32,u32);
u32 f_1ca0270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;u32 df=0;
L1ca0270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x314u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca02d9;}
L1ca0285:;
esp-=4;M32(esp,0)=0x310u;
ecx=0xc4u;
edi=(esp+20);
esi=ebx;
esp-=4;M32(esp,0)=0x0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esp-=4;M32(esp,0)=ebx;
CP(0x1ca029f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,636);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca02c8;}
L1ca02ae:;
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1ca02b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
ecx=(esp+16);
SG(ebx);SG(edi);CP(0x1ca02c1)g_esp=esp;eax=f_1ca0780(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca02c8:;
CP(0x1ca02cd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(esp+16);
SG(ebx);SG(edi);CP(0x1ca02d9)g_esp=esp;eax=f_1ca0780(ecx,0);esp+=4;edx=RG(edx);
L1ca02d9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca02e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca02e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=eax|0xffffffffu;
edx=0;
{u32 d=M32(ebp,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca02eb);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca031e;}
L1ca02f2:;
esi=esi*M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca031e;}
L1ca02fa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0312;}
L1ca02fe:;
eax=M32(ecx,604);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0312;}
L1ca0308:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1ca030c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca0312:;
esp-=4;M32(esp,0)=esi;
CP(0x1ca0318)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca031e:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca0330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca0330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca03b5;}
L1ca0345:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ca03b5;}
L1ca034c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca0354;}
L1ca0350:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ca03b5;}
L1ca0354:;
eax=0x7fffffffu;
eax=eax-esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ca03ac;}
L1ca035f:;
ebx=M32(ebp,16);
edx=(esi+edi);
esp-=4;M32(esp,0)=ebx;
CP(0x1ca036b)g_esp=esp;eax=f_1ca02e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca03ac;}
L1ca0375:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca038e;}
L1ca0379:;
ecx=esi;
ecx=ecx*ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ca0388)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
L1ca038e:;
edi=edi*ebx;
esi=esi*ebx;
esp-=4;M32(esp,0)=edi;
esi=esi+eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1ca039f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca03ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca03b5:;
edx=0x391b320u;
SG(ebx);CP(0x1ca03bf)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca03bf);
}
u32 f_1ca03c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ca03c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0430;}
L1ca03c7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca03ea;}
L1ca03cb:;
eax=M32(esi,604);
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca03de;}
L1ca03d6:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca03d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca03e6;
L1ca03de:;
CP(0x1ca03e3)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca03e6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca0432;}
L1ca03ea:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x37ce630u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0400;}
L1ca03f6:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca03f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca0400:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca040c)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca0415)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca0424)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca042d)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1ca0430:;
eax=0;
L1ca0432:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca0440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ca0440:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0459;}
L1ca044b:;
eax=M32(esi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0459;}
L1ca0452:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca0456)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1ca0459:;
edx=edi;
ecx=esi;
SG(ebx);CP(0x1ca0462)g_esp=esp;eax=f_1ca0810(ecx,edx);esp=RG(esp);
TRAP(0x1ca0462);
}
u32 f_1ca0470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca0470:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca04ad;}
L1ca0479:;
{u8 a=M8(edx,0),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca049b;}
L1ca047e:;
eax=0x1u;
L1ca0483:;
{u8 a=M8(eax+edx,0),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca049b;}
L1ca0489:;
{u8 a=M8(eax+edx,1),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca049a;}
L1ca0490:;
eax=eax+0x2u;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca0483;}
L1ca0498:;
goto L1ca049b;
L1ca049a:;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ca049b:;
ecx=M32(esi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca04ad;}
L1ca04a2:;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca04a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ca04ad:;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca04bc)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca04c5)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca04d4)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca04dd)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1ca04f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca04f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,116);
eax=eax&0x8000u;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca053b;}
L1ca050d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0531;}
L1ca0511:;
{u32 a=M32(esi,284),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca0531;}
L1ca051a:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xd8u);
CP(0x1ca0526)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xd8u);
ecx=esi;
L1ca0531:;
SG(ebx);CP(0x1ca0536)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca053b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0548;}
L1ca053f:;
{u32 a=M32(esi,284),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca054d;}
L1ca0548:;
SG(ebx);CP(0x1ca054d)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca054d);
L1ca054d:;
SG(ebx);CP(0x1ca0552)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca0552);
}
u32 f_1ca0560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ca0560:;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ecx,120),b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0571;}
L1ca056a:;
SG(ebx);CP(0x1ca056f)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca0571:;
SG(ebx);CP(0x1ca0576)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca0576);
}
u32 f_1ca0580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca0580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,284);
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=0x18u;
L1ca0595:;
ecx=esi;
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-0x8u;
edx=(u8)edx;
{u32 a=edx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca05ba;}
L1ca05a6:;
{u32 a=edx,b=0x7au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca05ba;}
L1ca05ab:;
{u32 a=edx,b=0x5au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca05b5;}
L1ca05b0:;
{u32 a=edx,b=0x61u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca05ba;}
L1ca05b5:;
M8(eax+edi,0)=(u8)edx;
goto L1ca05e3;
L1ca05ba:;
ecx=edx;
M8(eax+edi,0)=0x5bu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0xfu;
ecx=M8(ecx+0x2a42eb4u,0);
M8(eax+edi,1)=(u8)ecx;
ecx=M8(edx+0x2a42eb4u,0);
M8(eax+edi,2)=(u8)ecx;
eax=eax+0x3u;
M8(eax+edi,0)=0x5du;
L1ca05e3:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ca0595;}
L1ca05e8:;
ebx=M32(ebp,8);
ecx=(eax+edi);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca05f9;}
L1ca05f2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx,0)=(u8)ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca05f9:;
esi=(eax+1);
M8(ecx,0)=0x3au;
M8(esi+edi,0)=0x20u;
edx=(edi+2);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ebx+2);
eax=0xfffffffeu;
edx=edx+esi;
eax=eax-ebx;
ebx=eax;
L1ca0615:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x2u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0686;}
L1ca061c:;
M8(edx-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0685;}
L1ca0626:;
M8(edx-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0679;}
L1ca062f:;
M8(edx,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca066d;}
L1ca0638:;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0661;}
L1ca0642:;
ecx=ecx+0x5u;
M8(edx,2)=(u8)eax;
esi=esi+0x5u;
edx=edx+0x5u;
eax=(ebx+ecx);
{u32 a=eax,b=0xc3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca0615;}
L1ca0658:;
M8(esi+edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0661:;
esi=esi+0x4u;
M8(esi+edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca066d:;
esi=esi+0x3u;
M8(esi+edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0679:;
esi=esi+0x2u;
M8(esi+edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0685:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1ca0686:;
M8(esi+edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ca0690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ca0690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca06a5;}
L1ca06a0:;
SG(ebx);CP(0x1ca06a5)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca06a5);
L1ca06a5:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xd8u);
CP(0x1ca06b1)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xd8u);
ecx=esi;
SG(ebx);CP(0x1ca06c1)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca06c1);
}
u32 f_1ca06d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ca06d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0706;}
L1ca06e5:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xd8u);
CP(0x1ca06f1)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xd8u);
ecx=esi;
SG(ebx);CP(0x1ca0701)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ca0706:;
SG(ebx);CP(0x1ca070b)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca070b);
}
u32 f_1ca0710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca0710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0755;}
L1ca0725:;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca0734;}
L1ca072b:;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0771;}
L1ca0734:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xd8u);
CP(0x1ca0740)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xd8u);
ecx=esi;
L1ca074b:;
SG(ebx);CP(0x1ca0750)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca0755:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,120);
if(((i32)fa>=(i32)fb)){goto L1ca0765;}
L1ca075e:;
{u32 a=eax,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
goto L1ca076a;
L1ca0765:;
{u32 a=eax,b=0x400000u;u32 r=a&b;(void)r;fr=r;}
L1ca076a:;
if(!((i32)fr==0)){goto L1ca074b;}
L1ca076c:;
SG(ebx);CP(0x1ca0771)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca0771);
L1ca0771:;
SG(ebx);CP(0x1ca0776)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca0776);
}
u32 f_1ca0780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca0780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0804;}
L1ca0790:;
eax=M32(esi,68);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca07ef;}
L1ca079a:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca07ef;}
L1ca07a0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca07ef;}
L1ca07a4:;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca07af)g_esp=esp;eax=f_26a04d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca07ef;}
L1ca07b9:;
eax=(ebp-0x48u);
M32(esi,72)=0x0u;
M32(esi,68)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,64)=0x269fcc6u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca07ef;}
L1ca07d4:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca07e7;}
L1ca07df:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca07e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca07ef;
L1ca07e7:;
CP(0x1ca07ec)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca07ef:;
M32(esi,72)=0x0u;
M32(esi,68)=0x0u;
M32(esi,64)=0x0u;
L1ca0804:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca0810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ca0810:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x37e1ef4u;
esp-=4;M32(esp,0)=esi;
if(!((i32)fr==0)){eax=edx;}
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x391b340u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca082a)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca0833)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca0842)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca084b)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ecx=esi;
CP(0x1ca0855)g_esp=esp;eax=f_1ca0860(ecx,edx);esp=RG(esp);
TRAP(0x1ca0855);
}
u32 f_1ca0860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ca0860:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca087a;}
L1ca0864:;
eax=M32(ecx,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca087a;}
L1ca086b:;
ecx=M32(ecx,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca087a;}
L1ca0872:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1ca0877)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1ca087a:;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ca0882)g_esp=esp;eax=imp_kernel32_ExitProcess(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca0882);
}
u32 f_1ca0890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca0890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
{u8 a=M8(eax,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca09d1;}
L1ca08a3:;
{u8 a=M8(eax,10),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca09d1;}
L1ca08ad:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca0948;}
L1ca08bc:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca090b;}
L1ca08c1:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0992;}
L1ca08ca:;
edi=ecx;
ebx=0;
esi=edx;
ecx=(eax+4);
edi=M32(edi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0992;}
L1ca08dd:;

L1ca08e0:;
eax=M8(edx,0);
eax=eax&0xfu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca08fa;}
L1ca08ee:;
M8(esi,0)=(u8)ebx;
ecx=0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=0;
goto L1ca08fd;
L1ca08fa:;
ecx=ecx-0x4u;
L1ca08fd:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca08e0;}
L1ca0903:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ca098e;
L1ca090b:;
edi=ecx;
ebx=0;
esi=edx;
ecx=0x6u;
edi=M32(edi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0992;}
L1ca091c:;

L1ca0920:;
eax=M8(edx,0);
eax=eax&0x3u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca093a;}
L1ca092e:;
M8(esi,0)=(u8)ebx;
ecx=0x6u;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=0;
goto L1ca093d;
L1ca093a:;
ecx=ecx-0x2u;
L1ca093d:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0920;}
L1ca0943:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ca098e;
L1ca0948:;
edi=ecx;
ebx=0;
esi=edx;
ecx=0x80u;
edi=M32(edi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0992;}
L1ca0959:;

L1ca0960:;
eax=ebx;
edx=(edx+1);
eax=eax|ecx;
{u8 a=M8(edx-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
ebx=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ca0979;}
L1ca0975:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
goto L1ca0983;
L1ca0979:;
M8(esi,0)=(u8)ebx;
ecx=0x80u;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=0;
L1ca0983:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0960;}
L1ca0988:;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1ca098e:;
if((fa==fb)){goto L1ca0992;}
L1ca0990:;
M8(esi,0)=(u8)ebx;
L1ca0992:;
ebx=M32(ebp-0x4u,0);
edx=M32(ebp,8);
ecx=(u8)edx;
eax=M8(ebx,10);
ecx=ecx*eax;
eax=M32(ebx,0);
M8(ebx,9)=(u8)edx;
M8(ebx,11)=(u8)ecx;
edx=(u8)ecx;
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca09c2;}
L1ca09b2:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca09c2:;
edx=edx*eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edx=edx+0x7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebx,4)=edx;
ebx=M32(esp,0);esp+=4;
L1ca09d1:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ca09e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca09e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx,8))<<8);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
{u8 a=(u8)(ebx>>8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca0c0e;}
L1ca09fc:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,9));
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=(u8)ebx;
{u8 a=(u8)(ebx>>8),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0a46;}
L1ca0a0b:;
edx=M8(eax,0);
ecx=esi;
ecx=ecx-edx;
M32(ebp-0x8u,0)=0x3u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M8(eax,1);
eax=esi;
eax=eax-ecx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,8);
ecx=M8(eax,2);
eax=esi;
eax=eax-ecx;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,8);
goto L1ca0a5e;
L1ca0a46:;
edx=M8(eax,3);
edi=esi;
edi=edi-edx;
M32(ebp-0x8u,0)=0x1u;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x4u,0);
L1ca0a5e:;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x10u,0)=edx;
{u8 a=(u8)(ebx>>8),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0a8e;}
L1ca0a69:;
edx=M32(ebp-0x8u,0);
eax=M8(eax,4);
esi=esi-eax;
M32(ebp+edx*4-0x2cu,0)=esi;
esi=edx;
M32(ebp+esi*4-0x3cu,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=edx;
goto L1ca0a91;
L1ca0a8e:;
esi=M32(ebp-0x8u,0);
L1ca0a91:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca0b29;}
L1ca0a9a:;
eax=M32(ebp,8);
ecx=M32(ecx,4);
M32(ebp-0x14u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,3));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0ab8;}
L1ca0aaa:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0ab8;}
L1ca0aaf:;
M32(ebp-0x8u,0)=0x55u;
goto L1ca0acf;
L1ca0ab8:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0ac8;}
L1ca0abd:;
M32(ebp-0x8u,0)=0x11u;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca0acf;}
L1ca0ac8:;
M32(ebp-0x8u,0)=0xffu;
L1ca0acf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0c0d;}
L1ca0ad7:;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x18u,0)=eax;

L1ca0ae0:;
edx=M32(ebp-0xcu,0);
ebx=0;
esi=M8(edi,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ca0b14;}
L1ca0aec:;
edi=M32(ebp-0x10u,0);

L1ca0af0:;
eax=esi;
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca0afc;}
L1ca0af8:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ca0b03;
L1ca0afc:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(ebp-0x8u,0);
L1ca0b03:;
ebx=ebx|eax;
edx=edx-edi;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ca0af0;}
L1ca0b0e:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
L1ca0b14:;
M8(edi,0)=(u8)ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L1ca0ae0;}
L1ca0b22:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0b29:;
ecx=M32(ecx,0);
eax=0;
ecx=ecx*esi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u8 a=(u8)ebx,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0b9f;}
L1ca0b3b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0c0d;}
L1ca0b43:;
edx=0;
ebx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca0b47);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M8(edi,0);
M32(ebp-0x18u,0)=eax;
esi=M32(ebp+edx*4-0x2cu,0);
eax=M32(ebp+edx*4-0x3cu,0);
edx=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ca0b84;}
L1ca0b62:;
edi=M32(ebp-0x18u,0);
L1ca0b65:;
eax=edi;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca0b71;}
L1ca0b6d:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ca0b75;
L1ca0b71:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1ca0b75:;
esi=esi-M32(ebp-0xcu,0);
ebx=ebx|eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ca0b65;}
L1ca0b7e:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
L1ca0b84:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(edi,0)=(u8)ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca0b43;}
L1ca0b98:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0b9f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0c0d;}
L1ca0ba3:;
edx=0;
ecx=M8(edi,0);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca0ba8);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(edi+1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
ebx=0;
eax=M8(eax,0);
ecx=ecx+eax;
esi=M32(ebp+edx*4-0x2cu,0);
eax=M32(ebp+edx*4-0x3cu,0);
edx=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ca0bee;}
L1ca0bd0:;
edi=ecx;
L1ca0bd2:;
eax=edi;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca0bde;}
L1ca0bda:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ca0be2;
L1ca0bde:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1ca0be2:;
esi=esi-M32(ebp-0xcu,0);
ebx=ebx|eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ca0bd2;}
L1ca0beb:;
edi=M32(ebp-0x4u,0);
L1ca0bee:;
esi=M32(ebp-0x8u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
M8(edi,0)=(u8)ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=edi;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca0ba3;}
L1ca0c0d:;
esi=M32(esp,0);esp+=4;
L1ca0c0e:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ca0c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ca0c20:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,8));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0cb7;}
L1ca0c2e:;
{u8 a=M8(ecx,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
edi=M32(ecx,0);
if((fa!=fb)){goto L1ca0c6a;}
L1ca0c38:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d15;}
L1ca0c40:;
eax=M8(esi,1);
esi=(esi+4);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x4u,0));
edx=(edx+4);
M8(edx-0x4u,0)=(u8)eax;
eax=M8(esi-0x2u,0);
M8(edx-0x3u,0)=(u8)eax;
eax=M8(esi-0x1u,0);
M8(edx-0x2u,0)=(u8)eax;
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0c40;}
L1ca0c66:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0c6a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d15;}
L1ca0c72:;
eax=M8(esi,2);
esi=(esi+8);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x8u,0));
edx=(edx+8);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi-0x7u,0));
M8(edx-0x8u,0)=(u8)eax;
eax=M8(esi-0x5u,0);
M8(edx-0x7u,0)=(u8)eax;
eax=M8(esi-0x4u,0);
M8(edx-0x6u,0)=(u8)eax;
eax=M8(esi-0x3u,0);
M8(edx-0x5u,0)=(u8)eax;
eax=M8(esi-0x2u,0);
M8(edx-0x4u,0)=(u8)eax;
eax=M8(esi-0x1u,0);
M8(edx-0x3u,0)=(u8)eax;
M8(edx-0x2u,0)=(u8)ecx;
M8(edx-0x1u,0)=(u8)ebx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0c72;}
L1ca0cb3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0cb7:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0d15;}
L1ca0cbb:;
{u8 a=M8(ecx,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
edi=M32(ecx,0);
if((fa!=fb)){goto L1ca0ceb;}
L1ca0cc5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d15;}
L1ca0cc9:;

L1ca0cd0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
esi=(esi+2);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x2u,0));
edx=(edx+2);
M8(edx-0x2u,0)=(u8)eax;
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0cd0;}
L1ca0ce7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca0ceb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d15;}
L1ca0cef:;

L1ca0cf0:;
eax=M8(esi,2);
esi=(esi+4);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x4u,0));
edx=(edx+4);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi-0x3u,0));
M8(edx-0x4u,0)=(u8)eax;
eax=M8(esi-0x1u,0);
M8(edx-0x3u,0)=(u8)eax;
M8(edx-0x2u,0)=(u8)ecx;
M8(edx-0x1u,0)=(u8)ebx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0cf0;}
L1ca0d15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ca0d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ca0d20:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0eb6;}
L1ca0d2e:;
{u32 a=M32(esi,124),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d4d;}
L1ca0d37:;
ecx=M32(esi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d4d;}
L1ca0d3e:;
eax=M32(esi,292);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca0d4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1ca0d4d:;
{u32 a=M32(esi,124),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d73;}
L1ca0d56:;
eax=M32(esi,120);
ecx=ebx;
edx=M32(esi,292);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1ca0d70)g_esp=esp;eax=f_1c9a160(ecx,edx);esp+=4;
esp=esp+0x4u;
L1ca0d73:;
{u32 a=M32(esi,124),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0d8a;}
L1ca0d7c:;
edx=M32(esi,292);
ecx=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1ca0d8a)g_esp=esp;eax=f_1c9a120(ecx,edx);esp+=4;
L1ca0d8a:;
{u8 a=M8(esi,124),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0da9;}
L1ca0d90:;
eax=M8(esi,336);
ecx=ebx;
edx=M32(esi,292);
esp-=4;M32(esp,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1ca0da6)g_esp=esp;eax=f_1ca0890(ecx,edx);esp+=4;
esp=esp+0x4u;
L1ca0da9:;
{u8 a=M8(esi,124),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0dbd;}
L1ca0daf:;
edx=M32(esi,292);
ecx=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1ca0dbd)g_esp=esp;eax=f_1c9a0f0(ecx,edx);esp+=4;
L1ca0dbd:;
{u8 a=M8(esi,124),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0ddb;}
L1ca0dc3:;
edx=M32(esi,292);
eax=(esi+425);
esp-=4;M32(esp,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ebx;
CP(0x1ca0dd8)g_esp=esp;eax=f_1ca09e0(ecx,edx);esp+=4;
esp=esp+0x4u;
L1ca0ddb:;
{u32 a=M32(esi,124),b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0df2;}
L1ca0de4:;
edx=M32(esi,292);
ecx=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1ca0df2)g_esp=esp;eax=f_1ca0c20(ecx,edx);esp+=4;
L1ca0df2:;
edx=M32(esi,124);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x80000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0e2e;}
L1ca0dfe:;
eax=M32(esi,292);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,8));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0e70;}
L1ca0e0d:;
{u8 a=M8(ebx,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,0);
if((fa!=fb)){goto L1ca0e58;}
L1ca0e15:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0e2b;}
L1ca0e19:;

L1ca0e20:;
{u32 t=(eax+3);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
eax=(eax+4);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0e20;}
L1ca0e2b:;
edx=M32(esi,124);
L1ca0e2e:;
edi=M32(esp,0);esp+=4;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0e42;}
L1ca0e34:;
edx=M32(esi,292);
ecx=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1ca0e42)g_esp=esp;eax=f_1c9a2e0(ecx,edx);esp+=4;edx=RG(edx);
L1ca0e42:;
{u8 a=M8(esi,124),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca0eb6;}
L1ca0e48:;
edx=M32(esi,292);
ecx=ebx;
esi=M32(esp,0);esp+=4;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1c9a030(ecx,edx);esp+=4;return eax;
L1ca0e58:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0e2b;}
L1ca0e5c:;

L1ca0e60:;
{u32 t=(eax+6);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
eax=(eax+8);
{u32 t=(eax-0x1u);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0e60;}
L1ca0e6e:;
goto L1ca0e2b;
L1ca0e70:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0e2e;}
L1ca0e75:;
{u8 a=M8(ebx,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,0);
if((fa!=fb)){goto L1ca0e9f;}
L1ca0e7d:;
edx=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0e2b;}
L1ca0e83:;
ecx=M8(edx,0);
eax=(eax+2);
M8(eax-0x2u,0)=(u8)ecx;
edx=(edx+2);
ecx=M8(edx-0x1u,0);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(eax-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0e83;}
L1ca0e9d:;
goto L1ca0e2b;
L1ca0e9f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0e2e;}
L1ca0ea3:;
{u32 t=(eax+2);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
eax=(eax+4);
{u32 t=(eax-0x1u);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca0ea3;}
L1ca0eb1:;
goto L1ca0e2e;
L1ca0eb6:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ca0ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ca0ec0:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=eax|0xffffffffu;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
esp+=4;return eax;
}
u32 f_1ca0ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca0ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,92);
M32(esi,684)=0x21u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca108f;}
L1ca0f10:;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca0f19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M8(ebp-0xcu,0);
esp=esp+0xcu;
eax=M8(ebp-0xbu,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ebp-0xau,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ebp-0x9u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca1099;}
L1ca0f47:;
ebx=M8(ebp-0x8u,0);
edx=(ebp-0x8u);
eax=M8(ebp-0x7u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
M32(esi,312)=0x0u;
eax=M8(ebp-0x6u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(ebp-0x5u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M32(esi,120);
M32(ebp-0x4u,0)=ebx;
M32(esi,284)=ebx;
{u32 a=ebx,b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0f95;}
L1ca0f87:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca0fae;}
L1ca0f93:;
goto L1ca0f9c;
L1ca0f95:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca0fae;}
L1ca0f9c:;
esp-=4;M32(esp,0)=0x4u;
ecx=0;
CP(0x1ca0fa5)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca0fae:;
edx=0x1u;
L1ca0fb3:;
ecx=(u8)ebx;
eax=(ecx-0x41u);
{u32 a=eax,b=0x39u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca10b1;}
L1ca0fc2:;
{u32 a=ecx,b=0x5au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca0fd0;}
L1ca0fc7:;
{u32 a=ecx,b=0x61u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca10b1;}
L1ca0fd0:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ca0fb3;}
L1ca0fd9:;
eax=M32(esi,644);
ebx=0x7fffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca0fed;}
L1ca0fe8:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
L1ca0fed:;
{u32 a=M32(ebp-0x4u,0),b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1078;}
L1ca0ffa:;
eax=(eax&0xffffff00u)|(u8)(0x8u);
edx=0x7u;
{u8 a=(u8)eax,b=M8(esi,336);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M8(esi,339);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*eax;
eax=0x1u;
ecx=ecx*M32(esi,256);
{u8 a=M8(esi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
edx=0;
ecx=ecx+eax;
eax=eax|0xffffffffu;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca1033);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(esi,260);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca1046;}
L1ca103f:;
edx=0x7fffffffu;
goto L1ca1049;
L1ca1046:;
edx=edx*ecx;
L1ca1049:;
eax=0x7f36u;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca105a);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
eax=(eax+ecx*4);
ecx=0x7fffffffu;
eax=eax+0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=ecx;}
L1ca1078:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca10a5;}
L1ca107c:;
eax=edi;
M32(esi,684)=0x41u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca108f:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca1099)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca1099);
L1ca1099:;
edx=0x391b6ccu;
ecx=esi;
SG(ebx);CP(0x1ca10a5)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca10a5);
L1ca10a5:;
edx=0x391b4f8u;
ecx=esi;
SG(ebx);CP(0x1ca10b1)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca10b1);
L1ca10b1:;
edx=0x391b4e4u;
ecx=esi;
SG(ebx);CP(0x1ca10bd)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca10bd);
}
u32 f_1ca10c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca10c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1144;}
L1ca10d4:;
edi=0x400u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ebx;}
ebx=ebx-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1140;}
L1ca10e4:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca121a;}
L1ca10ef:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x408u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca10fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x408u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1120;}
L1ca1112:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca1140;}
L1ca111e:;
goto L1ca1127;
L1ca1120:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1140;}
L1ca1127:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1140;}
L1ca112b:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=edi;
CP(0x1ca1137)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca1140:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca10d4;}
L1ca1144:;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
ebx=0x1u;
eax=M32(esi,120);
if(((i32)fr==0)){goto L1ca1169;}
L1ca1158:;
eax=eax&0x300u;
ebx=0;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
goto L1ca1176;
L1ca1169:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(!((i32)fr==0)){ebx=eax;}
L1ca1176:;
eax=M32(esi,92);
M32(esi,684)=0x81u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca121a;}
L1ca118b:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca1194)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1211;}
L1ca119b:;
eax=M32(ebp-0x4u,0);
ecx=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)(eax>>8);
ecx=ecx+eax;
eax=M8(ebp-0x2u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=M32(esi,312);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca1211;}
L1ca11c3:;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
eax=M32(esi,120);
if(((i32)fr==0)){goto L1ca11d9;}
L1ca11d2:;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
goto L1ca11dc;
L1ca11d9:;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1ca11dc:;
eax=eax&0x1u;
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1226;}
L1ca11e5:;
esp-=4;M32(esp,0)=0x391b810u;
edx=(ebp-0xe0u);
CP(0x1ca11f5)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1ca1205)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ca1211:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ca121a:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca1226)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca1226);
L1ca1226:;
edx=0x391b810u;
SG(ebx);CP(0x1ca1230)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca1230);
}
u32 f_1ca1240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca1240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,672);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1291;}
L1ca125a:;
{u32 a=ebx,b=M32(esi,676);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca12ce;}
L1ca1262:;
eax=M32(esi,608);
M32(esi,672)=0x0u;
M32(esi,676)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1289;}
L1ca1281:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca1284)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca1291;
L1ca1289:;
CP(0x1ca128e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca1291:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca12d7;}
L1ca1295:;
eax=M32(esi,604);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca12a8;}
L1ca12a0:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca12a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca12b0;
L1ca12a8:;
CP(0x1ca12ad)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca12b0:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca12d9;}
L1ca12b6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1ca12bf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,672)=edi;
M32(esi,676)=ebx;
L1ca12ce:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca12d7:;
edi=0;
L1ca12d9:;
eax=M32(ebp,8);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ca12ce;}
L1ca12e1:;
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1310;}
L1ca12e7:;
esp-=4;M32(esp,0)=0x391b81cu;
edx=(ebp-0xd8u);
CP(0x1ca12f7)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xd8u);
ecx=esi;
SG(ebx);CP(0x1ca1307)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca1310:;
edx=0x391b81cu;
SG(ebx);CP(0x1ca131a)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca131a);
}
u32 f_1ca1320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca1320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x124u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca13aa;}
L1ca133b:;
eax=ecx;
M8(ebp-0x45u,0)=(u8)ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x4u;
M8(ebp-0x48u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x47u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x46u,0)=(u8)eax;

L1ca1360:;
{u32 a=edx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca137a;}
L1ca1365:;
ecx=0x391ad10u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx-0x4u,0));
M8(ebp+edx-0x48u,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(ecx+edx-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1360;}
L1ca137a:;
eax=(ebp-0x48u);
M8(ebp+edx-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x120u);
ecx=ebx;
CP(0x1ca1390)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x120u);
ecx=ebx;
SG(ebx);CP(0x1ca13a0)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,128)=0x0u;
L1ca13aa:;
eax=M32(ebx,524);
esi=(ebx+132);
ecx=0;
eax=eax&0xcu;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0xfu;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
if((fa!=fb)){edi=ecx;}
M8(ebx,344)=(u8)eax;
{u8 a=M8(ebx,120),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=ecx;
M32(ebx,136)=ecx;
M32(ebx,144)=ecx;
M32(ebx,148)=ecx;
if(((i8)fr==0)){goto L1ca13f9;}
L1ca13e9:;
edx=edi;
ecx=esi;
CP(0x1ca13f2)g_esp=esp;eax=f_1cdda80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L1ca14ab;
L1ca13f9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1405;}
L1ca13fd:;
edi=(esi-0x2u);
goto L1ca14ab;
L1ca1405:;
eax=M32(esi,32);
M32(esi,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca141e;}
L1ca140f:;
M32(esi,32)=0x1cdf5c0u;
eax=0x1cdf5c0u;
M32(esi,40)=ecx;
L1ca141e:;
{u32 a=M32(esi,36),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca142a;}
L1ca1423:;
M32(esi,36)=0x1cdf5e0u;
L1ca142a:;
esp-=4;M32(esp,0)=0x1bd0u;
{u32 a=eax,b=0x1cdf5c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1440;}
L1ca1436:;
CP(0x1ca143b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1ca144a;
L1ca1440:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1ca1447)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1ca144a:;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1456;}
L1ca1451:;
edi=(eax-0x4u);
goto L1ca14ab;
L1ca1456:;
edx=edi;
M32(esi,28)=eax;
ecx=esi;
M32(eax,0)=esi;
M32(eax,56)=0x0u;
M32(eax,4)=0x3f34u;
CP(0x1ca1472)g_esp=esp;eax=f_1cdda80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca14a7;}
L1ca1478:;
eax=M32(esi,36);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1496;}
L1ca1485:;
CP(0x1ca148a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,28)=0x0u;
goto L1ca14ab;
L1ca1496:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1ca149b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,28)=0x0u;
goto L1ca14ab;
L1ca14a7:;
{u32 t=(ebx+120),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
L1ca14ab:;
eax=M32(ebx,524);
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1514;}
L1ca14bd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca14fd;}
L1ca14c1:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca14fd;}
L1ca14c7:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca14fd;}
L1ca14cd:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca14fd;}
L1ca14d4:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca14fd;}
L1ca14d8:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca14fd;}
L1ca14e5:;
{u32 t=(ecx+12),b=0xfffffffbu;M32(t,0)=(u32)(M32(t,0)&b);}
edi=0;
eax=M32(ebp-0x8u,0);
M32(ebx,128)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca14fd:;
edi=0xfffffffeu;
L1ca1502:;
edx=edi;
ecx=ebx;
CP(0x1ca150b)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca1514:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1502;}
L1ca1518:;
eax=M32(ebp-0x8u,0);
M32(ebx,128)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca1530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca1530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x400u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,128),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca165a;}
L1ca1548:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
M32(esi,132)=eax;
eax=M32(ebp,20);
ebx=M32(ebx,0);
edi=M32(edi,0);
M32(esi,136)=0x0u;
M32(esi,148)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1580;}
L1ca1578:;
M32(esi,144)=eax;

L1ca1580:;
ebx=ebx+M32(esi,136);
edx=edx|0xffffffffu;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ebx;}
edi=edi+M32(esi,148);
ebx=ebx-edx;
M32(esi,136)=edx;
ecx=ecx|0xffffffffu;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca15b7;}
L1ca15a6:;
eax=(ebp-0x400u);
ecx=0x400u;
M32(esi,144)=eax;
L1ca15b7:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca>=cb)){eax=ecx;}
edi=edi-eax;
M32(esi,148)=eax;
eax=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffcu;
ecx=ecx+0x4u;
{u8 a=M8(esi,344),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca15f3;}
L1ca15da:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca15f3;}
L1ca15de:;
eax=M32(esi,132);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
{u8 a=(u8)eax,b=0x70u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca160f;}
L1ca15ec:;
M8(esi,344)=0x0u;
L1ca15f3:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+132);
esp-=4;M32(esp,0)=eax;
CP(0x1ca1600)g_esp=esp;eax=f_1cddd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1580;}
L1ca160d:;
goto L1ca161e;
L1ca160f:;
M32(esi,156)=0x391b840u;
edx=0xfffffffdu;
L1ca161e:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca162e;}
L1ca1624:;
M32(esi,144)=0x0u;
L1ca162e:;
ebx=ebx+M32(esi,136);
{u32 b=M32(esi,148),a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ca1641;}
L1ca163c:;
eax=M32(ebp,24);
{u32 t=(eax),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L1ca1641:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca164a;}
L1ca1645:;
eax=M32(ebp,16);
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
L1ca164a:;
ecx=esi;
CP(0x1ca1651)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca165a:;
M32(esi,156)=0x391b860u;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca1670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca1670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=ecx|0xffffffffu;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,644);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1691;}
L1ca168b:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
L1ca1691:;
ebx=M32(ebp,8);
eax=(ebx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca18a6;}
L1ca169f:;
eax=eax|0xffffffffu;
eax=eax-ebx;
ecx=ecx+eax;
eax=M32(ebp,12);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca16af;}
L1ca16ad:;
M32(eax,0)=ecx;
L1ca16af:;
edx=M32(esi,284);
ecx=esi;
CP(0x1ca16bc)g_esp=esp;eax=f_1ca1320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1892;}
L1ca16c6:;
eax=M32(ebp-0x4u,0);
edx=M32(esi,284);
eax=eax-ebx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,672);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1ca16f1)g_esp=esp;eax=f_1ca1530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x14u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1875;}
L1ca16ff:;
ecx=(esi+132);
CP(0x1ca170a)g_esp=esp;eax=f_1cdd960(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1851;}
L1ca1712:;
edi=M32(ebp,12);
eax=M32(edi,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=eax;
if(((i32)fr==0)){goto L1ca1826;}
L1ca1726:;
ecx=M32(esi,604);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1739;}
L1ca1731:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca1734)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca1741;
L1ca1739:;
CP(0x1ca173e)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca1741:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1826;}
L1ca174b:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ca1756)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
edx=M32(esi,284);
esp-=4;M32(esp,0)=edi;
eax=(ebx+ecx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,672);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1ca177c)g_esp=esp;eax=f_1ca1530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x14u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca17d2;}
L1ca1786:;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca17c7;}
L1ca1790:;
ecx=(eax+ebx);
eax=M32(ebp,8);
M8(ecx+eax,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca17ae;}
L1ca179e:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,672);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1ca17ab)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ca17ae:;
eax=M32(esi,672);
ecx=M32(ebp-0xcu,0);
M32(esi,672)=ebx;
ebx=eax;
M32(esi,676)=ecx;
goto L1ca17cc;
L1ca17c7:;
edi=0xfffffff9u;
L1ca17cc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca17f6;}
L1ca17d0:;
goto L1ca17db;
L1ca17d2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca17db;}
L1ca17d6:;
edi=0xfffffff9u;
L1ca17db:;
eax=M32(esi,608);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca17ee;}
L1ca17e6:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca17e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1ca17f6;
L1ca17ee:;
CP(0x1ca17f3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca17f6:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca187f;}
L1ca17ff:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca187f;}
L1ca1807:;
edx=0x391b7bcu;
ecx=esi;
SG(ebx);CP(0x1ca1813)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,128)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca1826:;
{u32 a=M32(esi,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0xfffffffcu;
if((fa!=fb)){goto L1ca187f;}
L1ca1834:;
M32(esi,156)=0x3919ca0u;
eax=edi;
M32(esi,128)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca1851:;
edx=0x1u;
ecx=esi;
CP(0x1ca185d)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
edi=0xfffffff9u;
M32(esi,128)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca1875:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=0xfffffff9u;
if(((i32)fr==0)){edi=eax;}
L1ca187f:;
M32(esi,128)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca1892:;
eax=0xfffffff9u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca18a6:;
{u32 a=M32(esi,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca18b9;}
L1ca18af:;
M32(esi,156)=0x3919ca0u;
L1ca18b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffcu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ca18d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca18d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=0x400u;
eax=M32(esi,128);
{u32 a=eax,b=M32(esi,284);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1a20;}
L1ca18f2:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
M32(esi,144)=eax;
M32(esi,148)=0x0u;
goto L1ca1913;
L1ca1910:;
edx=M32(ebp-0x4u,0);
L1ca1913:;
ebx=M32(esi,136);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1965;}
L1ca191d:;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((fa<=fb)){eax=edi;}
edi=eax;
eax=M32(ebp,12);
ecx=ecx-edi;
ebx=edi;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1959;}
L1ca1938:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1a35;}
L1ca1943:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca1948)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ca1953)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0x10u;
L1ca1959:;
M32(esi,132)=edx;
M32(esi,136)=edi;
L1ca1965:;
{u32 a=M32(esi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1986;}
L1ca196e:;
edx=M32(ebp,20);
ecx=ecx|0xffffffffu;
eax=M32(edx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=eax-ecx;
M32(esi,148)=ecx;
M32(edx,0)=eax;
L1ca1986:;
eax=M32(ebp,12);
ecx=0;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca199c;}
L1ca198f:;
{u32 a=M32(ebp,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=(ecx*2+2);
L1ca199c:;
{u8 a=M8(esi,344),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca19be;}
L1ca19a5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca19be;}
L1ca19a9:;
eax=M32(esi,132);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
{u8 a=(u8)eax,b=0x70u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca19ec;}
L1ca19b7:;
M8(esi,344)=0x0u;
L1ca19be:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+132);
esp-=4;M32(esp,0)=eax;
CP(0x1ca19cb)g_esp=esp;eax=f_1cddd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca19fb;}
L1ca19d4:;
eax=M32(ebp,20);
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca1910;}
L1ca19df:;
{u32 a=M32(esi,148),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca19fb;}
L1ca19e7:;
goto L1ca1910;
L1ca19ec:;
M32(esi,156)=0x391b840u;
edx=0xfffffffdu;
L1ca19fb:;
edi=M32(ebp,20);
ecx=esi;
eax=M32(esi,148);
M32(esi,148)=0x0u;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x1ca1a17)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca1a20:;
edi=M32(esp,0);esp+=4;
M32(esi,156)=0x391b860u;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca1a35:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca1a41)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca1a41);
}
u32 f_1ca1a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca1a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca1c10;}
L1ca1a69:;
{u32 a=M32(ebp,8),b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1c1a;}
L1ca1a73:;
eax=eax|0x1u;
M32(esi,116)=eax;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1c06;}
L1ca1a84:;
esp-=4;M32(esp,0)=0xdu;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca1a8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x24u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1ab0;}
L1ca1aa2:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca1acd;}
L1ca1aae:;
goto L1ca1ab7;
L1ca1ab0:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1acd;}
L1ca1ab7:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0xdu;
CP(0x1ca1ac4)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca1acd:;
edx=0;
ecx=esi;
CP(0x1ca1ad6)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M8(ebp-0x24u,0);
eax=M8(ebp-0x23u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebp-0x22u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebp-0x21u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca1c24;}
L1ca1b01:;
edi=M8(ebp-0x20u,0);
eax=M8(ebp-0x1fu,0);
ecx=M32(ebp-0x1du,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ebp-0x1eu,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca1c24;}
L1ca1b2e:;
eax=M8(ebp-0x1bu,0);
ebx=(u8)(ecx>>8);
ecx=M8(ebp-0x1au,0);
M32(ebp-0x8u,0)=eax;
eax=M8(ebp-0x18u,0);
M32(ebp-0x10u,0)=eax;
M8(esi,332)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
ecx=M8(ebp-0x19u,0);
M8(esi,335)=(u8)eax;
eax=(u8)eax;
M32(ebp-0xcu,0)=ecx;
M8(esi,596)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi,256)=edx;
M32(esi,260)=edi;
M8(esi,336)=(u8)ebx;
M8(esi,628)=(u8)ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca1bad;}
L1ca1b85:;
switch(eax){case 0:case 1:goto L1ca1bad;case 2:goto L1ca1b8c;case 3:goto L1ca1bad;case 4:goto L1ca1b97;case 5:goto L1ca1bad;case 6:goto L1ca1ba2;default:BADJMP(0x1ca1b85,eax);}
L1ca1b8c:;
M8(esi,339)=0x3u;
eax=(eax&0xffffff00u)|(u8)(0x3u);
goto L1ca1bb6;
L1ca1b97:;
M8(esi,339)=0x2u;
eax=(eax&0xffffff00u)|(u8)(0x2u);
goto L1ca1bb6;
L1ca1ba2:;
M8(esi,339)=0x4u;
eax=(eax&0xffffff00u)|(u8)(0x4u);
goto L1ca1bb6;
L1ca1bad:;
M8(esi,339)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1ca1bb6:;
eax=(u8)eax;
ecx=ebx;
ecx=ecx*eax;
M8(esi,338)=(u8)ecx;
eax=(u8)ecx;
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca1bd4;}
L1ca1bcc:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*edx;
goto L1ca1bdd;
L1ca1bd4:;
eax=eax*edx;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1ca1bdd:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(esi,272)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x14u,0);
CP(0x1ca1bfc)g_esp=esp;eax=f_1c9a5f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1c06:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca1c10)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca1c10);
L1ca1c10:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca1c1a)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca1c1a);
L1ca1c1a:;
edx=0x382d1b8u;
SG(ebx);CP(0x1ca1c24)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca1c24);
L1ca1c24:;
edx=0x391b6ccu;
ecx=esi;
SG(ebx);CP(0x1ca1c30)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca1c30);
}
u32 f_1ca1c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca1c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x318u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=edi;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1e5d;}
L1ca1c6e:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca1e67;}
L1ca1c76:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1c95;}
L1ca1c7a:;
edx=M32(ebp,8);
CP(0x1ca1c82)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b7d4u;
ecx=esi;
SG(ebx);CP(0x1ca1c8e)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca1c8e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1c95:;
eax=eax|0x2u;
M32(esi,116)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,335));
M8(ebp-0x5u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca1cc3;}
L1ca1ca8:;
edx=M32(ebp,8);
CP(0x1ca1cb0)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b7f4u;
ecx=esi;
SG(ebx);CP(0x1ca1cbc)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1cc3:;
ebx=M32(ebp,8);
{u32 a=ebx,b=0x300u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca1e38;}
L1ca1cd2:;
eax=0xaaaaaaabu;
ecx=ebx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1e38;}
L1ca1ce8:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u8 a=M8(ebp-0x5u,0),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca1d0b;}
L1ca1cfc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,336));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
goto L1ca1d10;
L1ca1d0b:;
ebx=0x100u;
L1ca1d10:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
if(((i32)fa<=(i32)fb)){ebx=eax;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca1da9;}
L1ca1d24:;
edi=(ebp-0x312u);

L1ca1d30:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1e71;}
L1ca1d3b:;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca1d44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0xcu);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1d67;}
L1ca1d59:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca1d84;}
L1ca1d65:;
goto L1ca1d6e;
L1ca1d67:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1d84;}
L1ca1d6e:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x3u;
CP(0x1ca1d7b)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca1d84:;
eax=M8(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
M8(edi-0x2u,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebp-0xbu,0);
M8(edi-0x1u,0)=(u8)eax;
eax=M8(ebp-0xau,0);
M8(edi,0)=(u8)eax;
edi=edi+0x3u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca1d30;}
L1ca1da6:;
edi=M32(ebp-0x14u,0);
L1ca1da9:;
edx=M32(ebp,8);
eax=(ebx+ebx*2);
edx=edx-eax;
ecx=esi;
CP(0x1ca1db8)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x314u);
edx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ca1dc9)g_esp=esp;eax=f_1c9ac00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u16 a=M16(esi,328),b=0x0u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca1de4;}
L1ca1dd6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1c8e;}
L1ca1dde:;
{u8 a=M8(edi,8),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1e09;}
L1ca1de4:;
eax=0;
M16(esi,328)=(u16)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1df5;}
L1ca1df1:;
M16(edi,22)=(u16)eax;
L1ca1df5:;
edx=0x391b770u;
ecx=esi;
SG(ebx);CP(0x1ca1e01)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1c8e;}
L1ca1e09:;
{u8 a=M8(edi,8),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1e1b;}
L1ca1e0f:;
edx=0x391b784u;
ecx=esi;
SG(ebx);CP(0x1ca1e1b)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca1e1b:;
{u8 a=M8(edi,8),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1c8e;}
L1ca1e25:;
edx=0x391b798u;
ecx=esi;
SG(ebx);CP(0x1ca1e31)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1e38:;
edx=ebx;
ecx=esi;
CP(0x1ca1e41)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(esi,335),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x382d1b8u;
ecx=esi;
if((fa==fb)){goto L1ca1e62;}
L1ca1e51:;
SG(ebx);CP(0x1ca1e56)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1e5d:;
edx=0x391b7e4u;
L1ca1e62:;
SG(ebx);CP(0x1ca1e67)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca1e67);
L1ca1e67:;
edx=0x3919e64u;
SG(ebx);CP(0x1ca1e71)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca1e71);
L1ca1e71:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca1e7d)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca1e7d);
}
u32 f_1ca1e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca1e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe4u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1f86;}
L1ca1e9a:;
edx=M32(ebp,8);
{u8 a=(u8)eax,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1edb;}
L1ca1ea1:;
CP(0x1ca1ea6)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca1f90;}
L1ca1eb5:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xe0u);
CP(0x1ca1ec5)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1ca1ed5)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca1ed5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1edb:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca1ef7;}
L1ca1ee0:;
CP(0x1ca1ee5)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca1ef1)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1ef7:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1f7c;}
L1ca1efe:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca1f07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x4u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca1f2a;}
L1ca1f1c:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca1f47;}
L1ca1f28:;
goto L1ca1f31;
L1ca1f2a:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1f47;}
L1ca1f31:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x4u;
CP(0x1ca1f3e)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca1f47:;
edx=0;
ecx=esi;
CP(0x1ca1f50)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca1ed5;}
L1ca1f54:;
edx=(ebp-0x4u);
CP(0x1ca1f5c)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
edx=(esi+708);
ecx=esi;
CP(0x1ca1f6a)g_esp=esp;eax=f_1c91e30(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=edi;
ecx=esi;
CP(0x1ca1f76)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1f7c:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca1f86)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca1f86);
L1ca1f86:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca1f90)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca1f90);
L1ca1f90:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca1f9a)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca1f9a);
}
u32 f_1ca1fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca1fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2156;}
L1ca1fbc:;
{u8 a=(u8)eax,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca1ffe;}
L1ca1fc0:;
edx=M32(ebp,8);
CP(0x1ca1fc8)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca2160;}
L1ca1fd7:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xe0u);
CP(0x1ca1fe7)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1ca1ff7)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca1ffe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2023;}
L1ca2002:;
{u8 a=M8(edx,8),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2023;}
L1ca2008:;
edx=M32(ebp,8);
CP(0x1ca2010)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca201c)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2023:;
{u8 a=M8(esi,335),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca2035;}
L1ca202c:;
edi=0x3u;
ebx=(ebx&0xffffff00u)|(u8)(0x8u);
goto L1ca2042;
L1ca2035:;
edi=M8(esi,339);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,336));
L1ca2042:;
eax=M32(ebp,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca213b;}
L1ca204d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca213b;}
L1ca2056:;
eax=M32(esi,92);
M8(ebp-0x1u,0)=(u8)ebx;
M8(ebp-0x2u,0)=(u8)ebx;
M8(ebp-0x3u,0)=(u8)ebx;
M8(ebp-0x4u,0)=(u8)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca216a;}
L1ca206d:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca2075)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ca2083)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
ecx=esi;
CP(0x1ca208f)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca214f;}
L1ca2097:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca20b1;}
L1ca209b:;

L1ca20a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+eax-0x4u,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca20e0;}
L1ca20a8:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca20e0;}
L1ca20ac:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca20a0;}
L1ca20b1:;
{u8 a=M8(esi,335),b=0x2u;u8 r=a&b;(void)r;fr=r;}
edx=(esi+420);
if(((i8)fr==0)){goto L1ca20f3;}
L1ca20c0:;
eax=M8(ebp-0x4u,0);
M8(edx,0)=(u8)eax;
eax=M8(ebp-0x3u,0);
M8(esi,421)=(u8)eax;
eax=M8(ebp-0x2u,0);
M8(esi,422)=(u8)eax;
eax=M8(ebp-0x1u,0);
goto L1ca210e;
L1ca20e0:;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca20ec)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca20f3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(esi,423)=(u8)eax;
M8(edx,0)=(u8)eax;
M8(esi,421)=(u8)eax;
M8(esi,422)=(u8)eax;
eax=M8(ebp-0x3u,0);
L1ca210e:;
ecx=M32(ebp-0x8u,0);
M8(esi,424)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca214f;}
L1ca211b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca214f;}
L1ca211f:;
eax=M32(edx,0);
{u32 t=(ecx+8),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ecx,148)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(ecx,152)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca213b:;
edx=0x382d1b8u;
SG(ebx);CP(0x1ca2145)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca214f)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca214f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2156:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca2160)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca2160);
L1ca2160:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca216a)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca216a);
L1ca216a:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca2174)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca2174);
}
u32 f_1ca2180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca2180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x120u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
eax=M32(edi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca237a;}
L1ca219b:;
edx=M32(ebp,8);
{u8 a=(u8)eax,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca21dd;}
L1ca21a2:;
CP(0x1ca21a7)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(edi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=edi;
if(((i32)fr==0)){goto L1ca2384;}
L1ca21b6:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0x11cu);
CP(0x1ca21c6)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x11cu);
ecx=edi;
SG(ebx);CP(0x1ca21d6)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca21dd:;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca21fa;}
L1ca21e2:;
CP(0x1ca21e7)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=edi;
SG(ebx);CP(0x1ca21f3)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca21f3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca21fa:;
eax=M32(edi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2370;}
L1ca2205:;
esp-=4;M32(esp,0)=0x20u;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca220e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,120);
edx=(ebp-0x44u);
esp=esp+0xcu;
{u32 a=M32(edi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2231;}
L1ca2223:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca224e;}
L1ca222f:;
goto L1ca2238;
L1ca2231:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca224e;}
L1ca2238:;
ecx=M32(edi,312);
esp-=4;M32(esp,0)=0x20u;
CP(0x1ca2245)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,312)=eax;
L1ca224e:;
edx=0;
ecx=edi;
CP(0x1ca2257)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca21f3;}
L1ca225b:;
edx=(ebp-0x44u);
CP(0x1ca2263)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
esi=eax;
edx=(ebp-0x40u);
M32(ebp-0xcu,0)=esi;
CP(0x1ca2270)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
edx=(ebp-0x3cu);
M32(ebp-0x8u,0)=eax;
CP(0x1ca227b)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
edx=(ebp-0x38u);
M32(ebp-0x24u,0)=eax;
CP(0x1ca2286)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
edx=(ebp-0x34u);
M32(ebp-0x20u,0)=eax;
CP(0x1ca2291)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
edx=(ebp-0x30u);
M32(ebp-0x1cu,0)=eax;
CP(0x1ca229c)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
edx=(ebp-0x2cu);
M32(ebp-0x18u,0)=eax;
CP(0x1ca22a7)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
edx=(ebp-0x28u);
M32(ebp-0x14u,0)=eax;
CP(0x1ca22b2)g_esp=esp;eax=f_1ca0ec0(0,edx);esp+=4;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22be:;
{u32 a=M32(ebp-0x8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22c8:;
{u32 a=M32(ebp-0x24u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22d2:;
{u32 a=M32(ebp-0x20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22dc:;
{u32 a=M32(ebp-0x1cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22e2:;
{u32 a=M32(ebp-0x18u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22e8:;
{u32 a=M32(ebp-0x14u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22ee:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca235d;}
L1ca22f3:;
eax=M16(edi,782);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L1ca21f3;}
L1ca2303:;
ecx=edi;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca232f;}
L1ca2309:;
eax=eax|0x8000u;
edx=ebx;
M16(edi,782)=(u16)eax;
CP(0x1ca231c)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
edx=0x3919e64u;
ecx=edi;
SG(ebx);CP(0x1ca2328)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca232f:;
eax=eax|0x10u;
edx=(edi+708);
M16(edi,782)=(u16)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1ca234a)g_esp=esp;eax=f_1c926d0(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=ebx;
ecx=edi;
CP(0x1ca2356)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca235d:;
edx=0x391b7acu;
ecx=edi;
SG(ebx);CP(0x1ca2369)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2370:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca237a)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca237a);
L1ca237a:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca2384)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca2384);
L1ca2384:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca238e)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca238e);
}
u32 f_1ca2390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca2390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe4u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca24cb;}
L1ca23aa:;
edx=M32(ebp,8);
{u8 a=(u8)eax,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca23eb;}
L1ca23b1:;
CP(0x1ca23b6)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca24d5;}
L1ca23c5:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xe0u);
CP(0x1ca23d5)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1ca23e5)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca23eb:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca2407;}
L1ca23f0:;
CP(0x1ca23f5)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca2401)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca2401:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2407:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca24c1;}
L1ca2412:;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca241b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x1u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca243e;}
L1ca2430:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca245b;}
L1ca243c:;
goto L1ca2445;
L1ca243e:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca245b;}
L1ca2445:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x1u;
CP(0x1ca2452)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca245b:;
edx=0;
ecx=esi;
CP(0x1ca2464)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca2401;}
L1ca2468:;
eax=M16(esi,782);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L1ca2401;}
L1ca2474:;
ecx=esi;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca249f;}
L1ca247a:;
eax=eax|0x8000u;
edx=edi;
M16(esi,782)=(u16)eax;
CP(0x1ca248d)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
edx=0x391b728u;
ecx=esi;
SG(ebx);CP(0x1ca2499)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca249f:;
eax=M8(ebp-0x1u,0);
edx=(esi+708);
esp-=4;M32(esp,0)=eax;
CP(0x1ca24af)g_esp=esp;eax=f_1c92a90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edx=edi;
ecx=esi;
CP(0x1ca24bb)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca24c1:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca24cb)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca24cb);
L1ca24cb:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca24d5)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca24d5);
L1ca24d5:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca24df)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca24df);
}
u32 f_1ca24e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ca24e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x630u;
esp-=4;M32(esp,0)=ebx;
eax=0;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
edi=edx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,116);
M32(ebp-0xcu,0)=edi;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2a34;}
L1ca2506:;
{u8 a=(u8)eax,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2548;}
L1ca250a:;
edx=M32(ebp,8);
CP(0x1ca2512)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebx,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=ebx;
if(((i32)fr==0)){goto L1ca2a3e;}
L1ca2521:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0x154u);
CP(0x1ca2531)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x154u);
ecx=ebx;
SG(ebx);CP(0x1ca2541)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2548:;
esi=M32(ebp,8);
{u32 a=esi,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca256a;}
L1ca2550:;
edx=esi;
CP(0x1ca2557)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919d5cu;
ecx=ebx;
SG(ebx);CP(0x1ca2563)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca256a:;
eax=M16(ebx,782);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L1ca2584;}
L1ca2576:;
edx=esi;
CP(0x1ca257d)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2584:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca29f7;}
L1ca258c:;
eax=M32(ebx,92);
edi=0x51u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=esi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2a48;}
L1ca25a1:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1ca25a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x7cu);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1ca25b7)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi-edi;
esp=esp+0x4u;
M32(ebp,8)=esi;
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca25e0;}
L1ca25c4:;
edx=esi;
ecx=ebx;
CP(0x1ca25cd)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919d5cu;
ecx=ebx;
SG(ebx);CP(0x1ca25d9)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca25e0:;
esi=0;
ecx=(esi+3);
edx=(esi+1);
L1ca25e8:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca2645;}
L1ca25ec:;
{u8 a=M8(ebp+edx-0x7du,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca2645;}
L1ca25f3:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca2644;}
L1ca25f7:;
{u8 a=M8(ebp+edx-0x7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca2644;}
L1ca25fe:;
eax=(ecx-0x1u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca263f;}
L1ca2605:;
{u8 a=M8(ebp+ecx-0x7du,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca263f;}
L1ca260c:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca263a;}
L1ca2610:;
{u8 a=M8(ebp+ecx-0x7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca263a;}
L1ca2617:;
eax=(esi+4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca2635;}
L1ca261e:;
{u8 a=M8(ebp+esi-0x78u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca2635;}
L1ca2625:;
edx=edx+0x5u;
esi=esi+0x5u;
ecx=ecx+0x5u;
{u32 a=edx,b=0x51u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca25e8;}
L1ca2633:;
goto L1ca2645;
L1ca2635:;
esi=esi+0x4u;
goto L1ca2645;
L1ca263a:;
esi=esi+0x3u;
goto L1ca2645;
L1ca263f:;
esi=esi+0x2u;
goto L1ca2645;
L1ca2644:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1ca2645:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca29e8;}
L1ca2651:;
ecx=(esi+1);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca29d9;}
L1ca265f:;
{u8 a=M8(ebp+esi-0x7bu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca29d9;}
L1ca266a:;
edx=0x69434350u;
ecx=ebx;
CP(0x1ca2676)g_esp=esp;eax=f_1ca1320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca29c8;}
L1ca267e:;
esp-=4;M32(esp,0)=0x84u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
CP(0x1ca2690)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x10u,0)=0x84u;
eax=(ebp-0x7au);
edi=edi-esi;
eax=eax+esi;
edx=(ebp-0x62cu);
M32(ebx,132)=eax;
edi=edi-0x2u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x10u);
M32(ebx,136)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1ca26cf)g_esp=esp;eax=f_1ca18d0(ecx,edx);esp+=4;
esp=esp+0x14u;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca29a7;}
L1ca26dc:;
esi=M8(ebp-0x104u,0);
eax=M8(ebp-0x103u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ebp-0x102u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ebp-0x101u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=0x84u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca2734;}
L1ca2712:;
esp-=4;M32(esp,0)=0x3919d5cu;
eax=(ebp-0x7cu);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebx+708);
CP(0x1ca2729)g_esp=esp;eax=f_1c927a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca29b0;}
L1ca2734:;
eax=M32(ebx,644);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2764;}
L1ca273e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca2764;}
L1ca2742:;
esp-=4;M32(esp,0)=0x3919d68u;
eax=(ebp-0x7cu);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebx+708);
CP(0x1ca2759)g_esp=esp;eax=f_1c927a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca29b0;}
L1ca2764:;
eax=M8(ebx,335);
edx=(ebx+708);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x104u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ca2785)g_esp=esp;eax=f_1c92c30(ecx,edx);esp+=4;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca29b0;}
L1ca2790:;
ecx=M8(ebp-0x84u,0);
edx=esi;
eax=M8(ebp-0x83u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x82u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x81u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca27c9)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca299e;}
L1ca27d7:;
edi=eax;
esi=(ebp-0x104u);
ecx=0x21u;
edx=(ebp-0x62cu);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x10u,0);
eax=eax+0x84u;
esp-=4;M32(esp,0)=0x0u;
ecx=(edi+edi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1ca2813)g_esp=esp;eax=f_1ca18d0(ecx,edx);esp+=4;
esp=esp+0x14u;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca29a7;}
L1ca2820:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x20u,0);
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebx+708);
ecx=ebx;
CP(0x1ca2838)g_esp=esp;eax=f_1c92f60(ecx,edx);esp+=4;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca29b0;}
L1ca2843:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x62cu);
eax=esi;
edi=edi+0xbu;
eax=eax-M32(ebp-0x24u,0);
eax=eax-0x84u;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(edi+edi*2);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1ca2875)g_esp=esp;eax=f_1ca18d0(ecx,edx);esp+=4;
edi=M32(ebp,8);
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2894;}
L1ca287f:;
{u32 a=M32(ebx,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca2894;}
L1ca2888:;
M32(ebp-0x8u,0)=0x391b7bcu;
goto L1ca29b0;
L1ca2894:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca29a7;}
L1ca289e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca28c4;}
L1ca28a2:;
esp-=4;M32(esp,0)=0x391b7bcu;
edx=(ebp-0x22cu);
ecx=ebx;
CP(0x1ca28b4)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x22cu);
ecx=ebx;
SG(ebx);CP(0x1ca28c4)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca28c4:;
edx=edi;
ecx=ebx;
CP(0x1ca28cd)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebx,180);esp-=4;M32(esp,0)=t;}
edx=(ebx+708);
M32(ebp-0x1cu,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1ca28ea)g_esp=esp;eax=f_1c933c0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2968;}
L1ca28f4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=edi;
ecx=ebx;
CP(0x1ca2901)g_esp=esp;eax=f_1c913b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2979;}
L1ca290b:;
ecx=M32(ebx,604);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca291e;}
L1ca2916:;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1ca2919)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca2926;
L1ca291e:;
CP(0x1ca2923)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca2926:;
M32(edi,116)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2980;}
L1ca292d:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ca293b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 t=(edi+244),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=edi;
{u32 t=(edi+8),b=0x1000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=ebx;
M32(edi,124)=esi;
M32(edi,120)=eax;
M32(ebx,672)=0x0u;
CP(0x1ca2968)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
L1ca2968:;
M32(ebx,128)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2979:;
M32(edi,116)=0x0u;
L1ca2980:;
eax=0x8000u;
M32(ebp-0x8u,0)=0x391b73cu;
{u32 t=(ebx+782),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
edx=edi;
ecx=ebx;
CP(0x1ca299c)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
goto L1ca29b3;
L1ca299e:;
M32(ebp-0x8u,0)=0x391b73cu;
goto L1ca29b0;
L1ca29a7:;
eax=M32(ebx,156);
M32(ebp-0x8u,0)=eax;
L1ca29b0:;
edi=M32(ebp-0xcu,0);
L1ca29b3:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,128)=0x0u;
if((fa!=fb)){goto L1ca2a08;}
L1ca29c3:;
esi=M32(ebp,8);
goto L1ca29ff;
L1ca29c8:;
edi=M32(ebx,156);
esi=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0xcu,0);
goto L1ca29ff;
L1ca29d9:;
esi=M32(ebp,8);
edi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=0x391b74cu;
goto L1ca29ff;
L1ca29e8:;
esi=M32(ebp,8);
edi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=0x391b764u;
goto L1ca29ff;
L1ca29f7:;
eax=0x391b728u;
M32(ebp-0x8u,0)=eax;
L1ca29ff:;
edx=esi;
ecx=ebx;
CP(0x1ca2a08)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca2a08:;
eax=0x8000u;
edx=edi;
{u32 t=(ebx+782),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=ebx;
CP(0x1ca2a1d)g_esp=esp;eax=f_1c91f40(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2a2d;}
L1ca2a24:;
edx=eax;
ecx=ebx;
SG(ebx);CP(0x1ca2a2d)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca2a2d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2a34:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca2a3e)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca2a3e);
L1ca2a3e:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca2a48)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca2a48);
L1ca2a48:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca2a52)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca2a52);
}
u32 f_1ca2a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca2a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=edi;
eax=M32(edi,640);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2af0;}
L1ca2a7b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca2adf;}
L1ca2a80:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,640)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca2af0;}
L1ca2a8c:;
eax=M32(edi,80);
esp-=4;M32(esp,0)=0x391b478u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2aaf;}
L1ca2a98:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca2a9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
esp=esp+0x8u;
ecx=edi;
CP(0x1ca2aa8)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2aaf:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca2abb)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca2ac4)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca2ad3)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca2adc)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1ca2adf:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1ca2ae9)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2af0:;
eax=M32(edi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2d9d;}
L1ca2afb:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2b1a;}
L1ca2aff:;
edx=M32(ebp,8);
CP(0x1ca2b07)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b7d4u;
ecx=edi;
SG(ebx);CP(0x1ca2b13)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2b1a:;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
edx=(ebx+1);
CP(0x1ca2b27)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca2b4f;}
L1ca2b33:;
edx=ebx;
ecx=edi;
CP(0x1ca2b3c)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b73cu;
ecx=edi;
SG(ebx);CP(0x1ca2b48)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2b4f:;
eax=M32(edi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2d91;}
L1ca2b5a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca2b5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=esi;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ca2b6c)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
ecx=edi;
CP(0x1ca2b78)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca2d38;}
L1ca2b80:;
edx=esi;
M8(esi+ebx,0)=(u8)eax;
{u8 a=M8(edx,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca2b96;}
L1ca2b89:;

L1ca2b90:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca2b90;}
L1ca2b96:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca2d4e;}
L1ca2ba0:;
eax=(ebx-0x2u);
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca2d4e;}
L1ca2bad:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=0;
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ebp-0x5u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x20u,0)=(u8)eax;
eax=edx;
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=eax-esi;
eax=eax+ebx;
edx=0;
ecx=(ecx*4+6);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca2bcc);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2bf1;}
L1ca2bd4:;
eax=M32(edi,80);
esp-=4;M32(esp,0)=0x391b4b4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2d5a;}
L1ca2be4:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca2be7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2bf1:;
{u32 a=ebx,b=0x19999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca2c16;}
L1ca2bf9:;
eax=M32(edi,80);
esp-=4;M32(esp,0)=0x391b4d0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2d5a;}
L1ca2c09:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca2c0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2c16:;
edx=(ebx+ebx*4);
M32(ebp-0x18u,0)=ebx;
edx=edx+edx;
ecx=edi;
SG(ebx);CP(0x1ca2c25)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca2c49;}
L1ca2c2c:;
eax=M32(edi,80);
esp-=4;M32(esp,0)=0x391b414u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2d5a;}
L1ca2c3c:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca2c3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2c49:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca2d0d;}
L1ca2c51:;
{u8 a=M8(ebp-0x5u,0),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca2c9e;}
L1ca2c57:;
edx=(eax+4);
edi=0x100u;

L1ca2c60:;
eax=M8(esi,0);
esi=(esi+6);
M16(edx-0x4u,0)=(u16)eax;
edx=(edx+10);
eax=M8(esi-0x5u,0);
M16(edx-0xcu,0)=(u16)eax;
eax=M8(esi-0x4u,0);
M16(edx-0xau,0)=(u16)eax;
eax=M8(esi-0x3u,0);
M16(edx-0x8u,0)=(u16)eax;
ecx=M8(esi-0x2u,0);
eax=M8(esi-0x1u,0);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(edx-0x6u,0)=(u16)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca2c60;}
L1ca2c9c:;
goto L1ca2d0a;
L1ca2c9e:;
edi=(eax+4);
edx=0x100u;
L1ca2ca6:;
ecx=M8(esi,0);
esi=(esi+10);
eax=M8(esi-0x9u,0);
edi=(edi+10);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(edi-0xeu,0)=(u16)ecx;
ecx=M8(esi-0x8u,0);
eax=M8(esi-0x7u,0);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(edi-0xcu,0)=(u16)ecx;
ecx=M8(esi-0x6u,0);
eax=M8(esi-0x5u,0);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(edi-0xau,0)=(u16)ecx;
ecx=M8(esi-0x4u,0);
eax=M8(esi-0x3u,0);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(edi-0x8u,0)=(u16)ecx;
ecx=M8(esi-0x2u,0);
eax=M8(esi-0x1u,0);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(edi-0x6u,0)=(u16)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca2ca6;}
L1ca2d0a:;
edi=M32(ebp-0xcu,0);
L1ca2d0d:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x1ca2d22)g_esp=esp;eax=f_1c9b380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,608);
esp=esp+0x8u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2d3f;}
L1ca2d32:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca2d35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1ca2d38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2d3f:;
CP(0x1ca2d44)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2d4e:;
eax=M32(edi,80);
esp-=4;M32(esp,0)=0x391b49cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca2d32;}
L1ca2d5a:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca2d66)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca2d6f)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca2d7e)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca2d87)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2d91:;
edx=0x391a6ecu;
ecx=edi;
SG(ebx);CP(0x1ca2d9d)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca2d9d);
L1ca2d9d:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca2da7)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca2da7);
}
u32 f_1ca2db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca2db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1f0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,116);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3046;}
L1ca2dcc:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2e11;}
L1ca2dd1:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca2ddb)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca3052;}
L1ca2dea:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0x1ecu);
CP(0x1ca2dfa)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x1ecu);
ecx=esi;
SG(ebx);CP(0x1ca2e0a)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2e11:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2e38;}
L1ca2e15:;
{u8 a=M8(ebx,8),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca2e38;}
L1ca2e1b:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca2e25)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca2e31)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2e38:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,335));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca2ecb;}
L1ca2e46:;
edx=M32(ebp,8);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca300f;}
L1ca2e52:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca305c;}
L1ca2e5d:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca2e65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x8u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2e88;}
L1ca2e7a:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca2ea5;}
L1ca2e86:;
goto L1ca2e8f;
L1ca2e88:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca2ea5;}
L1ca2e8f:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca2e9c)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca2ea5:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x8u,0));
ecx=0x100u;
edx=(u8)eax;
edx=edx*ecx;
eax=(u8)(eax>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0x1u;
M16(esi,444)=(u16)edx;
goto L1ca2fc0;
L1ca2ecb:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca2f4b;}
L1ca2ecf:;
edx=M32(ebp,8);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca300f;}
L1ca2edb:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca305c;}
L1ca2ee6:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca2eee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x10u);
ecx=esi;
esp-=4;M32(esp,0)=0x6u;
CP(0x1ca2efd)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(ebp-0x10u,0);
edx=0x100u;
eax=M8(ebp-0xfu,0);
esp=esp+0x4u;
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M8(ebp-0xdu,0);
M16(esi,438)=(u16)ecx;
ecx=M8(ebp-0xeu,0);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M8(ebp-0xbu,0);
M16(esi,440)=(u16)ecx;
ecx=M8(ebp-0xcu,0);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x1u;
M16(esi,442)=(u16)ecx;
goto L1ca2fc0;
L1ca2f4b:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3029;}
L1ca2f53:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca2f75;}
L1ca2f58:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca2f62)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b7d4u;
ecx=esi;
SG(ebx);CP(0x1ca2f6e)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2f75:;
eax=M16(esi,320);
edi=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca300d;}
L1ca2f87:;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca300d;}
L1ca2f8f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca300d;}
L1ca2f93:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca305c;}
L1ca2f9e:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca2fa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x114u);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ca2fba)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(u16)edi;
L1ca2fc0:;
edx=0;
M16(esi,328)=(u16)eax;
ecx=esi;
CP(0x1ca2fd0)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca2fe4;}
L1ca2fd4:;
eax=0;
M16(esi,328)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca2fe4:;
eax=(esi+436);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=M16(esi,328);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
CP(0x1ca3003)g_esp=esp;eax=f_1c9b200(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca300d:;
edx=edi;
L1ca300f:;
ecx=esi;
CP(0x1ca3016)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca3022)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3029:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca3033)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b438u;
ecx=esi;
SG(ebx);CP(0x1ca303f)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3046:;
edx=0x391b7e4u;
ecx=esi;
SG(ebx);CP(0x1ca3052)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca3052);
L1ca3052:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca305c)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca305c);
L1ca305c:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca3068)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca3068);
}
u32 f_1ca3070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca3070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca32db;}
L1ca308b:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca3295;}
L1ca3093:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,335));
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca30a6;}
L1ca309e:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3295;}
L1ca30a6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca30cd;}
L1ca30aa:;
{u8 a=M8(ebx,8),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca30cd;}
L1ca30b0:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca30ba)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca30c6)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca30c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca30cd:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca30d9;}
L1ca30d2:;
edi=0x1u;
goto L1ca30e4;
L1ca30d9:;
edi=(u8)ecx;
edi=edi&0x2u;
edi=edi|0x1u;
edi=edi+edi;
L1ca30e4:;
edx=M32(ebp,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3105;}
L1ca30eb:;
ecx=esi;
CP(0x1ca30f2)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca30fe)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3105:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca32e5;}
L1ca3110:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca3118)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0xcu);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ca3126)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
ecx=esi;
CP(0x1ca3132)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca30c6;}
L1ca3136:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,335));
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca31a4;}
L1ca3140:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
M8(ebp-0x18u,0)=(u8)ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3196;}
L1ca314a:;
edx=M16(ebx,20);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1ca3196;}
L1ca3153:;
eax=(u8)ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca316e;}
L1ca315b:;
edx=0x391b454u;
ecx=esi;
SG(ebx);CP(0x1ca3167)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca316e:;
eax=(u8)ecx;
ecx=(eax+eax*2);
ecx=ecx+M32(esi,316);
eax=M8(ecx,0);
M16(ebp-0x16u,0)=(u16)eax;
eax=M8(ecx,1);
M16(ebp-0x14u,0)=(u16)eax;
eax=M8(ecx,2);
M16(ebp-0x12u,0)=(u16)eax;
goto L1ca326c;
L1ca3196:;
eax=0;
M32(ebp-0x14u,0)=eax;
M16(ebp-0x16u,0)=(u16)eax;
goto L1ca326c;
L1ca31a4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,336));
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca3203;}
L1ca31ae:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xcu,0))<<8);
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca31dc;}
L1ca31b6:;
{u8 a=(u8)(ecx>>8),b=(u8)(ecx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca31c9;}
L1ca31ba:;
eax=M8(ebp-0xbu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca31dc;}
L1ca31c9:;
edx=0x391b464u;
ecx=esi;
SG(ebx);CP(0x1ca31d5)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca31dc:;
ecx=(u8)(ecx>>8);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebp-0xbu,0);
M8(ebp-0x18u,0)=0x0u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
M16(ebp-0x14u,0)=(u16)ecx;
M16(ebp-0x12u,0)=(u16)eax;
M16(ebp-0x16u,0)=(u16)ecx;
goto L1ca326e;
L1ca3203:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x8u,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xau,0))<<8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca3230;}
L1ca3211:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca321d;}
L1ca3215:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca321d;}
L1ca3219:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3230;}
L1ca321d:;
edx=0x391b3b0u;
ecx=esi;
SG(ebx);CP(0x1ca3229)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3230:;
ecx=(u8)eax;
esi=0x100u;
eax=M8(ebp-0xbu,0);
ecx=ecx*esi;
M8(ebp-0x18u,0)=0x0u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M8(ebp-0x9u,0);
M16(ebp-0x16u,0)=(u16)ecx;
ecx=(u8)(edx>>8);
ecx=ecx*esi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M8(ebp-0x7u,0);
M16(ebp-0x14u,0)=(u16)ecx;
ecx=(u8)edx;
ecx=ecx*esi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(ebp-0x12u,0)=(u16)ecx;
L1ca326c:;
eax=0;
L1ca326e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca30c6;}
L1ca3276:;
x0=v_q(M64(ebp-0x18u,0));
{u32 t=(ebx+8),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
M64(ebx,170)=v_lo64(x0);
M16(ebx,178)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3295:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca329f)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca32d1;}
L1ca32aa:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xf4u);
CP(0x1ca32ba)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xf4u);
ecx=esi;
SG(ebx);CP(0x1ca32ca)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca32d1:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca32db)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca32db);
L1ca32db:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca32e5)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca32e5);
L1ca32e5:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca32f1)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca32f1);
}
u32 f_1ca3300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca3300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=esi;
{u8 a=M8(esi,116),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca35bf;}
L1ca331d:;
ebx=M32(ebp,8);
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca3362;}
L1ca3325:;
edx=ebx;
CP(0x1ca332c)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca35c9;}
L1ca333b:;
esp-=4;M32(esp,0)=0x3919d5cu;
L1ca3340:;
edx=(ebp-0xe8u);
CP(0x1ca334b)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe8u);
ecx=esi;
SG(ebx);CP(0x1ca335b)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca335b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3362:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3599;}
L1ca336a:;
{u32 a=M32(edi,8),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3599;}
L1ca3377:;
{u32 t=(edi+244),b=0x8000u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
SG(ebx);CP(0x1ca3388)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,212)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca33ae;}
L1ca3392:;
edx=ebx;
ecx=esi;
CP(0x1ca339b)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b73cu;
ecx=esi;
SG(ebx);CP(0x1ca33a7)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca33ae:;
ebx=0;
L1ca33b0:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca35d3;}
L1ca33bb:;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca33c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x1u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca33e7;}
L1ca33d9:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3404;}
L1ca33e5:;
goto L1ca33ee;
L1ca33e7:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3404;}
L1ca33ee:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x1u;
CP(0x1ca33fb)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca3404:;
ecx=M32(edi,212);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx+ebx,0)=(u8)eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3424;}
L1ca3415:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=(u8)eax,b=0x4du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3424;}
L1ca341c:;
{u8 a=(u8)eax,b=0x49u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3424;}
L1ca3420:;
{u8 a=M8(ecx,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3465;}
L1ca3424:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca33b0;}
L1ca342a:;
edx=0;
ecx=esi;
CP(0x1ca3433)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca335b;}
L1ca343b:;
eax=M32(edi,212);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca34d2;}
L1ca3452:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca34c0;}
L1ca345d:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca3460)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1ca34c8;
L1ca3465:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1ca346f)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b3c0u;
ecx=esi;
SG(ebx);CP(0x1ca347b)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,212);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca34af;}
L1ca3485:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca34a7;}
L1ca3490:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca3493)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,212)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca34a7:;
CP(0x1ca34ac)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca34af:;
M32(edi,212)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca34c0:;
CP(0x1ca34c5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca34c8:;
M32(edi,208)=0x0u;
L1ca34d2:;
eax=M32(ebp,8);
ecx=esi;
edx=eax;
M32(edi,204)=eax;
SG(ebx);CP(0x1ca34e4)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(edi,208)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3536;}
L1ca34f0:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a79cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3504;}
L1ca34fc:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca34ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca3565;
L1ca3504:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca3510)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca3519)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca3528)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca3531)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
goto L1ca3565;
L1ca3536:;
{u32 t=(edi+244),b=0x8000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=0;
edx=M32(edi,204);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca355e;}
L1ca354c:;
esi=M32(ebp-0x8u,0);

L1ca3550:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
M8(ebx+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca3550;}
L1ca355b:;
esi=M32(ebp-0xcu,0);
L1ca355e:;
{u32 t=(edi+8),b=0x10000u;M32(t,0)=(u32)(M32(t,0)|b);}
L1ca3565:;
eax=M32(edi,212);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca34af;}
L1ca3573:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca34a7;}
L1ca3582:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca3585)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,212)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3599:;
edx=ebx;
CP(0x1ca35a0)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca35b5;}
L1ca35ab:;
esp-=4;M32(esp,0)=0x3919e64u;
goto L1ca3340;
L1ca35b5:;
edx=0x3919e64u;
SG(ebx);CP(0x1ca35bf)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca35bf);
L1ca35bf:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca35c9)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca35c9);
L1ca35c9:;
edx=0x3919d5cu;
SG(ebx);CP(0x1ca35d3)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca35d3);
L1ca35d3:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca35df)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca35df);
}
u32 f_1ca35e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca35e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x208u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca380b;}
L1ca35fb:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca37c7;}
L1ca3603:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca37c7;}
L1ca360b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3630;}
L1ca360f:;
{u8 a=M8(edi,8),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3630;}
L1ca3615:;
edx=M32(ebp,8);
CP(0x1ca361d)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca3629)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3630:;
edx=M32(ebp,8);
ebx=edx;
eax=M16(esi,320);
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca37af;}
L1ca3646:;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca37af;}
L1ca3652:;
M32(ebp-0x8u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca36dc;}
L1ca365d:;

L1ca3660:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3815;}
L1ca366b:;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca3674)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x4u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3697;}
L1ca3689:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca36b4;}
L1ca3695:;
goto L1ca369e;
L1ca3697:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca36b4;}
L1ca369e:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca36ab)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca36b4:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4u,0));
ecx=0x100u;
edx=(u8)eax;
edx=edx*ecx;
ecx=M32(ebp-0x8u,0);
eax=(u8)(eax>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
M16(ebp+ecx*2-0x208u,0)=(u16)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca3660;}
L1ca36dc:;
edx=0;
ecx=esi;
CP(0x1ca36e5)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca373a;}
L1ca36e9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca373a;}
L1ca36ed:;
eax=M16(edi,20);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1ca376e;}
L1ca36f6:;
ecx=0x100u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca376e;}
L1ca3700:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
edx=edi;
ecx=esi;
CP(0x1ca370d)g_esp=esp;eax=f_1c913b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edx=0x200u;
ecx=esi;
SG(ebx);CP(0x1ca371c)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(edi,216)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3741;}
L1ca3728:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a7f4u;
L1ca3730:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3778;}
L1ca3734:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca3737)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1ca373a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3741:;
esi=M16(edi,20);
ecx=0;
{u32 t=(edi+244),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3763;}
L1ca3752:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ecx*2-0x208u,0));
M16(edx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca3752;}
L1ca3763:;
{u32 t=(edi+8),b=0x40u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca376e:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a7c4u;
goto L1ca3730;
L1ca3778:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca3784)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca378d)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca379c)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca37a5)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca37af:;
CP(0x1ca37b4)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca37c0)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca37c7:;
edx=M32(ebp,8);
CP(0x1ca37cf)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca3801;}
L1ca37da:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xe0u);
CP(0x1ca37ea)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1ca37fa)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3801:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca380b)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca380b);
L1ca380b:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca3815)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca3815);
L1ca3815:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca3821)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca3821);
}
u32 f_1ca3830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca3830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xecu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca39a5;}
L1ca384a:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca388b;}
L1ca384e:;
edx=M32(ebp,8);
CP(0x1ca3856)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca39af;}
L1ca3865:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xe8u);
CP(0x1ca3875)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe8u);
ecx=esi;
SG(ebx);CP(0x1ca3885)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca388b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca38af;}
L1ca388f:;
{u8 a=M8(edi,8),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca38af;}
L1ca3895:;
edx=M32(ebp,8);
CP(0x1ca389d)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca38a9)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca38a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca38af:;
edx=M32(ebp,8);
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca38ce;}
L1ca38b7:;
CP(0x1ca38bc)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca38c8)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca38ce:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca399b;}
L1ca38d9:;
esp-=4;M32(esp,0)=0x9u;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca38e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0xcu);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3905;}
L1ca38f7:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3922;}
L1ca3903:;
goto L1ca390c;
L1ca3905:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3922;}
L1ca390c:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x9u;
CP(0x1ca3919)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca3922:;
edx=0;
ecx=esi;
CP(0x1ca392b)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca38a9;}
L1ca3933:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca38a9;}
L1ca393b:;
ecx=M8(ebp-0xcu,0);
eax=M8(ebp-0xbu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0xau,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x9u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x7u,0);
M32(edi,192)=ecx;
ecx=M8(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x6u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x5u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
{u32 t=(edi+8),b=0x80u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,196)=ecx;
M8(edi,200)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca399b:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca39a5)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca39a5);
L1ca39a5:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca39af)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca39af);
L1ca39af:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca39b9)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca39b9);
}
u32 f_1ca39c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca39c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xecu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3b98;}
L1ca39da:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3a1b;}
L1ca39de:;
edx=M32(ebp,8);
CP(0x1ca39e6)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca3ba2;}
L1ca39f5:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xe8u);
CP(0x1ca3a05)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe8u);
ecx=esi;
SG(ebx);CP(0x1ca3a15)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3a1b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3a42;}
L1ca3a1f:;
{u32 a=M32(edi,8),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3a42;}
L1ca3a28:;
edx=M32(ebp,8);
CP(0x1ca3a30)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca3a3c)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca3a3c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3a42:;
edx=M32(ebp,8);
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3a61;}
L1ca3a4a:;
CP(0x1ca3a4f)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca3a5b)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3a61:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3b8e;}
L1ca3a6c:;
esp-=4;M32(esp,0)=0x9u;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca3a75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0xcu);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3a98;}
L1ca3a8a:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3ab5;}
L1ca3a96:;
goto L1ca3a9f;
L1ca3a98:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3ab5;}
L1ca3a9f:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x9u;
CP(0x1ca3aac)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca3ab5:;
edx=0;
ecx=esi;
CP(0x1ca3abe)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3a3c;}
L1ca3ac6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1ca3af7;}
L1ca3acd:;
edx=M8(ebp-0x9u,0);
ecx=(u8)eax;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=M8(ebp-0xbu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0xau,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-ecx;
edx=edx&0x7fffffffu;
{u32 a=edx;u32 r=0-a;edx=r;}
goto L1ca3b15;
L1ca3af7:;
edx=(u8)eax;
eax=M8(ebp-0xbu,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebp-0xau,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebp-0x9u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L1ca3b15:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x8u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1ca3b46;}
L1ca3b1c:;
esi=M8(ebp-0x5u,0);
ecx=(u8)eax;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=M8(ebp-0x7u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebp-0x6u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi-ecx;
esi=esi&0x7fffffffu;
{u32 a=esi;u32 r=0-a;esi=r;}
goto L1ca3b64;
L1ca3b46:;
esi=(u8)eax;
eax=M8(ebp-0x7u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ebp-0x6u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ebp-0x5u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
L1ca3b64:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3a3c;}
L1ca3b6c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
{u32 t=(edi+8),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,184)=esi;
M32(edi,180)=edx;
M8(edi,188)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3b8e:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca3b98)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca3b98);
L1ca3b98:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca3ba2)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca3ba2);
L1ca3ba2:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca3bac)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca3bac);
}
u32 f_1ca3bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca3bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edx;
eax=M32(edi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3e64;}
L1ca3bcc:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3c0e;}
L1ca3bd0:;
edx=M32(ebp,8);
CP(0x1ca3bd8)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(edi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=edi;
if(((i32)fr==0)){goto L1ca3e6e;}
L1ca3be7:;
esp-=4;M32(esp,0)=0x391b7d4u;
L1ca3bec:;
edx=(ebp-0xf8u);
CP(0x1ca3bf7)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xf8u);
ecx=edi;
SG(ebx);CP(0x1ca3c07)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3c0e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3c36;}
L1ca3c12:;
{u32 a=M32(edx,8),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3c36;}
L1ca3c1b:;
edx=M32(ebp,8);
CP(0x1ca3c23)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=edi;
SG(ebx);CP(0x1ca3c2f)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca3c2f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3c36:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
edx=(esi+1);
CP(0x1ca3c43)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3c6b;}
L1ca3c4f:;
edx=esi;
ecx=edi;
CP(0x1ca3c58)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca3c58:;
edx=0x391b73cu;
ecx=edi;
SG(ebx);CP(0x1ca3c64)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3c6b:;
eax=M32(edi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3e58;}
L1ca3c76:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca3c7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ca3c88)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
ecx=edi;
CP(0x1ca3c94)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3c2f;}
L1ca3c98:;
ebx=ebx+esi;
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
esi=eax;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3cac;}
L1ca3ca6:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3ca6;}
L1ca3cac:;
eax=ebx;
eax=eax-esi;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ca3cc8;}
L1ca3cb5:;
edx=0x382d1b8u;
ecx=edi;
SG(ebx);CP(0x1ca3cc1)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3cc8:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M8(esi,2);
ecx=(u8)edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1ca3cf6;}
L1ca3ced:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x7fffffffu;
{u32 a=eax;u32 r=0-a;eax=r;}
L1ca3cf6:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,5));
M32(ebp-0x10u,0)=eax;
eax=M8(esi,6);
ecx=(u8)edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1ca3d27;}
L1ca3d1e:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x7fffffffu;
{u32 a=eax;u32 r=0-a;eax=r;}
L1ca3d27:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,9));
edx=(esi+11);
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,10));
M8(ebp-0x2u,0)=(u8)ecx;
M8(ebp-0x1u,0)=(u8)eax;
M32(ebp-0x8u,0)=edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca3d46;}
L1ca3d40:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3d65;}
L1ca3d44:;
goto L1ca3d8f;
L1ca3d46:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3d51;}
L1ca3d4b:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3d65;}
L1ca3d4f:;
goto L1ca3d8f;
L1ca3d51:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3d5c;}
L1ca3d56:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3d65;}
L1ca3d5a:;
goto L1ca3d8f;
L1ca3d5c:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3d78;}
L1ca3d61:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3d8f;}
L1ca3d65:;
edx=0x391b3e0u;
ecx=edi;
SG(ebx);CP(0x1ca3d71)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3d78:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca3d8f;}
L1ca3d7d:;
edx=0x391b3f8u;
ecx=edi;
SG(ebx);CP(0x1ca3d89)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=M32(ebp-0x8u,0);
L1ca3d8f:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if((fa==fb)){goto L1ca3d9c;}
L1ca3d96:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca3d96;}
L1ca3d9c:;
edx=(u8)eax;
ecx=edi;
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
SG(ebx);CP(0x1ca3dac)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3c58;}
L1ca3db9:;
edx=M32(ebp-0x1cu,0);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3df2;}
L1ca3dc2:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+eax*4,0)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca3dda;}
L1ca3dca:;

L1ca3dd0:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3ded;}
L1ca3dd5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca3dd0;}
L1ca3dda:;
eax=M32(edi,608);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3e2c;}
L1ca3de5:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca3de8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1ca3e34;
L1ca3ded:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca3dc2;}
L1ca3df2:;
eax=M8(ebp-0x2u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ca3e0f)g_esp=esp;eax=f_1c9a6c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,608);
esp=esp+0x1cu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3e49;}
L1ca3e1f:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca3e22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3e2c:;
CP(0x1ca3e31)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca3e34:;
{u32 a=M32(edi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=edi;
if(((i32)fr==0)){goto L1ca3e78;}
L1ca3e3f:;
esp-=4;M32(esp,0)=0x391b368u;
goto L1ca3bec;
L1ca3e49:;
CP(0x1ca3e4e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3e58:;
edx=0x391a6ecu;
ecx=edi;
SG(ebx);CP(0x1ca3e64)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca3e64);
L1ca3e64:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca3e6e)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca3e6e);
L1ca3e6e:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca3e78)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca3e78);
L1ca3e78:;
edx=0x391b368u;
SG(ebx);CP(0x1ca3e82)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca3e82);
}
u32 f_1ca3e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca3e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca40be;}
L1ca3eac:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca3eee;}
L1ca3eb0:;
edx=M32(ebp,8);
CP(0x1ca3eb8)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca40c8;}
L1ca3ec7:;
esp-=4;M32(esp,0)=0x391b7d4u;
edx=(ebp-0xf0u);
CP(0x1ca3ed7)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xf0u);
ecx=esi;
SG(ebx);CP(0x1ca3ee7)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3eee:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3f16;}
L1ca3ef2:;
{u32 a=M32(edx,8),b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca3f16;}
L1ca3efb:;
edx=M32(ebp,8);
CP(0x1ca3f03)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca3f0f)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca3f0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3f16:;
edi=M32(ebp,8);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca3f38;}
L1ca3f1e:;
edx=edi;
CP(0x1ca3f25)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1ca3f31)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3f38:;
esp-=4;M32(esp,0)=0x2u;
edx=(edi+1);
CP(0x1ca3f42)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3f67;}
L1ca3f4b:;
edx=0x391b73cu;
ecx=esi;
SG(ebx);CP(0x1ca3f57)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=edi;
ecx=esi;
CP(0x1ca3f60)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3f67:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca40b2;}
L1ca3f72:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca3f77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ca3f84)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebx+edi,0)=0x0u;
edx=0;
ecx=esi;
CP(0x1ca3f94)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca3f0f;}
L1ca3f9c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3fbc;}
L1ca3fa5:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca3fbc;}
L1ca3fa9:;
edx=0x391b378u;
ecx=esi;
SG(ebx);CP(0x1ca3fb5)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca3fbc:;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=ebx;
CP(0x1ca3fdb)g_esp=esp;eax=f_1c938f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca409f;}
L1ca3fe6:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca409f;}
L1ca3ff1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x8u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca409f;}
L1ca4003:;
eax=M32(ebp-0xcu,0);
eax=eax&0x188u;
{u32 a=eax,b=0x108u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4025;}
L1ca4012:;
edx=0x391b39cu;
ecx=esi;
SG(ebx);CP(0x1ca401e)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4025:;
eax=(ebp-0x8u);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1ca403d)g_esp=esp;eax=f_1c938f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca408c;}
L1ca4044:;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca408c;}
L1ca4049:;
eax=M32(ebp-0xcu,0);
ecx=esi;
eax=eax&0x188u;
{u32 a=eax,b=0x108u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca406b;}
L1ca405a:;
edx=0x391b674u;
SG(ebx);CP(0x1ca4064)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca406b:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca4082)g_esp=esp;eax=f_1c9aa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca408c:;
edx=0x391b660u;
ecx=esi;
SG(ebx);CP(0x1ca4098)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca409f:;
edx=0x391b388u;
ecx=esi;
SG(ebx);CP(0x1ca40ab)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca40b2:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca40be)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca40be);
L1ca40be:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca40c8)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca40c8);
L1ca40c8:;
edx=0x391b7d4u;
SG(ebx);CP(0x1ca40d2)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca40d2);
}
u32 f_1ca40e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca40e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca42b3;}
L1ca40fb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4123;}
L1ca40ff:;
{u32 a=M32(edi,8),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4123;}
L1ca4108:;
edx=M32(ebp,8);
CP(0x1ca4110)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x3919e64u;
ecx=esi;
SG(ebx);CP(0x1ca411c)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4123:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca412d;}
L1ca4127:;
eax=eax|0x8u;
M32(esi,116)=eax;
L1ca412d:;
edx=M32(ebp,8);
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4170;}
L1ca4135:;
CP(0x1ca413a)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca42bd;}
L1ca4149:;
esp-=4;M32(esp,0)=0x382d1b8u;
edx=(ebp-0xe8u);
CP(0x1ca4159)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe8u);
ecx=esi;
SG(ebx);CP(0x1ca4169)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4170:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca42a9;}
L1ca417b:;
esp-=4;M32(esp,0)=0x7u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca4184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x8u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca41a7;}
L1ca4199:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca41c4;}
L1ca41a5:;
goto L1ca41ae;
L1ca41a7:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca41c4;}
L1ca41ae:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x7u;
CP(0x1ca41bb)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1ca41c4:;
edx=0;
ecx=esi;
CP(0x1ca41cd)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca426b;}
L1ca41d5:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
ecx=M8(ebp-0x8u,0);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x3u,0))<<8);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M8(ebp-0xcu,0)=(u8)eax;
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebp-0x7u,0);
M8(ebp-0xau,0)=(u8)(edx>>8);
M8(ebp-0xbu,0)=(u8)(ebx>>8);
M8(ebp-0xdu,0)=(u8)edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M8(ebp-0xeu,0)=(u8)ebx;
M16(ebp-0x10u,0)=(u16)ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca426b;}
L1ca420e:;
{u32 a=M32(esi,116),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca426b;}
L1ca4217:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4259;}
L1ca421b:;
{u8 a=(u8)ebx,b=0xcu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4259;}
L1ca4220:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4259;}
L1ca4224:;
{u8 a=(u8)edx,b=0x1fu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4259;}
L1ca4229:;
{u8 a=M8(ebp-0x4u,0),b=0x17u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4259;}
L1ca422f:;
{u8 a=(u8)(ebx>>8),b=0x3bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4259;}
L1ca4234:;
{u8 a=(u8)(edx>>8),b=0x3cu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4259;}
L1ca4239:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
{u32 t=(edi+8),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,140)=eax;
M32(edi,144)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4259:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x3919d20u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4272;}
L1ca4265:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca4268)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1ca426b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4272:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca427e)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca4287)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca4296)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca429f)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca42a9:;
edx=0x391a6ecu;
SG(ebx);CP(0x1ca42b3)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca42b3);
L1ca42b3:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca42bd)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca42bd);
L1ca42bd:;
edx=0x382d1b8u;
SG(ebx);CP(0x1ca42c7)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca42c7);
}
u32 f_1ca42d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca42d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,640);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4323;}
L1ca42e8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca42fc;}
L1ca42ed:;
edx=M32(ebp,8);
CP(0x1ca42f5)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca42fc:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,640)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4323;}
L1ca4308:;
edx=M32(ebp,8);
CP(0x1ca4310)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b688u;
ecx=esi;
SG(ebx);CP(0x1ca431c)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4323:;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4451;}
L1ca432e:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4338;}
L1ca4332:;
eax=eax|0x8u;
M32(esi,116)=eax;
L1ca4338:;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
edx=(ebx+1);
CP(0x1ca4345)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4361;}
L1ca434e:;
edx=0x391b73cu;
ecx=esi;
SG(ebx);CP(0x1ca435a)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4361:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4445;}
L1ca436c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca4371)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ca437e)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
ecx=esi;
CP(0x1ca438a)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4407;}
L1ca438e:;
edx=(edi+ebx);
M8(edx,0)=(u8)eax;
eax=edi;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca43a6;}
L1ca439a:;

L1ca43a0:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca43a0;}
L1ca43a6:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0xffffffffu;
ecx=(eax+1);
M32(ebp-0x1cu,0)=edi;
if((fa==fb)){ecx=eax;}
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
edx=(ecx+1);
L1ca43d3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca43d3;}
L1ca43da:;
ecx=ecx-edx;
eax=(ebp-0x20u);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ca43ee)g_esp=esp;eax=f_1c9ad80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4407;}
L1ca43f5:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391b6a0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca440e;}
L1ca4401:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca4404)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1ca4407:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca440e:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca441a)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca4423)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca4432)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ca443b)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4445:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca4451)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca4451);
L1ca4451:;
edx=0x391b7e4u;
SG(ebx);CP(0x1ca445b)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca445b);
}
u32 f_1ca4460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca4460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,640);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca44b6;}
L1ca447b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca448f;}
L1ca4480:;
edx=M32(ebp,8);
CP(0x1ca4488)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca448f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,640)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca44b6;}
L1ca449b:;
edx=M32(ebp,8);
CP(0x1ca44a3)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b688u;
ecx=esi;
SG(ebx);CP(0x1ca44af)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca44af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca44b6:;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4656;}
L1ca44c1:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca44cb;}
L1ca44c5:;
eax=eax|0x8u;
M32(esi,116)=eax;
L1ca44cb:;
ebx=M32(ebp,8);
edx=ebx;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ca44d7)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca44ff;}
L1ca44e3:;
edx=ebx;
ecx=esi;
CP(0x1ca44ec)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b73cu;
ecx=esi;
SG(ebx);CP(0x1ca44f8)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca44ff:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca464a;}
L1ca450a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca450f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ca451c)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
ecx=esi;
CP(0x1ca4528)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca44af;}
L1ca452c:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4617;}
L1ca4536:;
ecx=M32(ebp-0x4u,0);

L1ca4540:;
{u8 a=M8(edi+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca454b;}
L1ca4546:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca4540;}
L1ca454b:;
{u32 a=edi,b=0x4fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4617;}
L1ca4554:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca4617;}
L1ca455d:;
eax=(edi+3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca456e;}
L1ca4564:;
edx=0x3919cb4u;
goto L1ca461c;
L1ca456e:;
{u8 a=M8(edi+ecx,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca457f;}
L1ca4575:;
edx=0x391b5e8u;
goto L1ca461c;
L1ca457f:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(edi+2);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ca4598)g_esp=esp;eax=f_1ca1670(ecx,edx);esp+=4;
esp=esp+0xcu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4607;}
L1ca45a0:;
edx=M32(esi,672);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca45b1;}
L1ca45aa:;
edx=0x391b604u;
goto L1ca461c;
L1ca45b1:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x18u,0)=ecx;
eax=(ecx+edi);
M32(ebp-0x24u,0)=0x0u;
M8(eax+edx,2)=0x0u;
ecx=esi;
eax=(edx+2);
M32(ebp-0x14u,0)=0x0u;
edx=M32(ebp-0x8u,0);
eax=eax+edi;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
CP(0x1ca45f5)g_esp=esp;eax=f_1c9ad80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca44af;}
L1ca4600:;
edx=0x3919ca0u;
goto L1ca461c;
L1ca4607:;
edx=M32(esi,156);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca44af;}
L1ca4615:;
goto L1ca461c;
L1ca4617:;
edx=0x391b764u;
L1ca461c:;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca465b;}
L1ca4627:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x100u);
CP(0x1ca4633)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x100u);
ecx=esi;
SG(ebx);CP(0x1ca4643)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca464a:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca4656)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca4656);
L1ca4656:;
edx=0x391b7e4u;
L1ca465b:;
SG(ebx);CP(0x1ca4660)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca4660);
}
u32 f_1ca4670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca4670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,640);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca46c6;}
L1ca468b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca469f;}
L1ca4690:;
edx=M32(ebp,8);
CP(0x1ca4698)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca469f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,640)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca46c6;}
L1ca46ab:;
edx=M32(ebp,8);
CP(0x1ca46b3)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b688u;
ecx=ebx;
SG(ebx);CP(0x1ca46bf)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca46bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca46c6:;
eax=M32(ebx,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca48bb;}
L1ca46d1:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca46db;}
L1ca46d5:;
eax=eax|0x8u;
M32(ebx,116)=eax;
L1ca46db:;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
edx=(edi+1);
CP(0x1ca46e8)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4710;}
L1ca46f4:;
edx=edi;
ecx=ebx;
CP(0x1ca46fd)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b73cu;
ecx=ebx;
SG(ebx);CP(0x1ca4709)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4710:;
eax=M32(ebx,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca48af;}
L1ca471b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1ca4720)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=esi;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1ca472d)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
ecx=ebx;
CP(0x1ca4739)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca46bf;}
L1ca473d:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca487c;}
L1ca4747:;
ecx=M32(ebp-0x8u,0);

L1ca4750:;
{u8 a=M8(esi+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca475b;}
L1ca4756:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca4750;}
L1ca475b:;
{u32 a=esi,b=0x4fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca487c;}
L1ca4764:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca487c;}
L1ca476d:;
eax=(esi+5);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca477e;}
L1ca4774:;
edx=0x3919cb4u;
goto L1ca4881;
L1ca477e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,1));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca479b;}
L1ca4786:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4791;}
L1ca478a:;
{u8 a=M8(esi+ecx,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca479b;}
L1ca4791:;
edx=0x391b624u;
goto L1ca4881;
L1ca479b:;
esi=esi+0x3u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca47b0;}
L1ca47a5:;
{u8 a=M8(esi+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca47b0;}
L1ca47ab:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca47a5;}
L1ca47b0:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=esi;
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca47cb;}
L1ca47ba:;

L1ca47c0:;
{u8 a=M8(esi+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca47cb;}
L1ca47c6:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca47c0;}
L1ca47cb:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca47e6;}
L1ca47d0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4774;}
L1ca47d4:;
edi=edi-esi;
M32(ebp-0x30u,0)=0x1u;
eax=(ecx+esi);
M8(eax+edi,0)=0x0u;
goto L1ca483a;
L1ca47e6:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca4774;}
L1ca47ea:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
CP(0x1ca4800)g_esp=esp;eax=f_1ca1670(ecx,edx);esp+=4;
esp=esp+0xcu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca481a;}
L1ca4808:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebx,672);
eax=(esi+edi);
M8(eax+ecx,0)=0x0u;
goto L1ca4830;
L1ca481a:;
edx=M32(ebx,156);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4881;}
L1ca4824:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
eax=(ecx+edi);
M8(eax+esi,0)=(u8)edx;
L1ca4830:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x30u,0)=0x2u;
L1ca483a:;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x1cu,0)=eax;
eax=(edx+ecx);
edx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
eax=(esi+ecx);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=edi;
CP(0x1ca486a)g_esp=esp;eax=f_1c9ad80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca46bf;}
L1ca4875:;
edx=0x3919ca0u;
goto L1ca4881;
L1ca487c:;
edx=0x391b764u;
L1ca4881:;
{u32 a=M32(ebx,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=ebx;
if(((i32)fr==0)){goto L1ca48c0;}
L1ca488c:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x108u);
CP(0x1ca4898)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x108u);
ecx=ebx;
SG(ebx);CP(0x1ca48a8)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca48af:;
edx=0x391a6ecu;
ecx=ebx;
SG(ebx);CP(0x1ca48bb)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca48bb);
L1ca48bb:;
edx=0x391b7e4u;
L1ca48c0:;
SG(ebx);CP(0x1ca48c5)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca48c5);
}
u32 f_1ca48d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca48d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=ebx|0xffffffffu;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,656);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4912;}
L1ca48ed:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4900;}
L1ca48f8:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca48fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca4908;
L1ca4900:;
CP(0x1ca4905)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca4908:;
M32(esi,656)=0x0u;
L1ca4912:;
eax=M32(esi,644);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4922;}
L1ca491c:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
L1ca4922:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca499f;}
L1ca4926:;
eax=M8(esi,287);
M8(esi,648)=(u8)eax;
eax=M8(esi,286);
M8(esi,649)=(u8)eax;
eax=M8(esi,285);
M8(esi,650)=(u8)eax;
eax=M8(esi,284);
M8(esi,651)=(u8)eax;
eax=M8(esi,116);
M8(esi,652)=0x0u;
M32(esi,660)=edi;
M8(esi,664)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4990;}
L1ca4975:;
M32(esi,656)=edi;
L1ca497b:;
edx=0;
ecx=esi;
CP(0x1ca4984)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca4990:;
edx=edi;
ecx=esi;
SG(ebx);CP(0x1ca4999)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,656)=eax;
L1ca499f:;
ebx=M32(esi,656);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca497b;}
L1ca49a9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca49ea;}
L1ca49ad:;
edx=edi;
ecx=esi;
CP(0x1ca49b6)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1ca4a17;}
L1ca49c1:;
esp-=4;M32(esp,0)=0x391b63cu;
edx=(ebp-0xd8u);
CP(0x1ca49d1)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xd8u);
ecx=esi;
SG(ebx);CP(0x1ca49e1)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca49ea:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4a0b;}
L1ca49f1:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca49f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ca4a03)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1ca497b;
L1ca4a0b:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca4a17)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca4a17);
L1ca4a17:;
edx=0x391b63cu;
SG(ebx);CP(0x1ca4a21)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca4a21);
}
u32 f_1ca4a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca4a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
ebx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,568),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4abd;}
L1ca4a4b:;
edx=M32(ebp,8);
CP(0x1ca4a53)g_esp=esp;eax=f_1ca48d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4b46;}
L1ca4a5b:;
eax=(esi+648);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,568);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca4a6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ca4ba4;}
L1ca4a76:;
if(!((i32)fr==0)){goto L1ca4b41;}
L1ca4a7c:;
edi=M32(ebp,12);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ca4af6;}
L1ca4a84:;
{u32 a=M32(esi,572),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ca4b00;}
L1ca4a8d:;
esp-=4;M32(esp,0)=0x391b564u;
edx=(ebp-0xe0u);
ecx=esi;
CP(0x1ca4a9f)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1ca4aaf)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x391b580u;
ecx=esi;
SG(ebx);CP(0x1ca4abb)g_esp=esp;eax=f_1ca0560(ecx,edx);esp+=4;edx=RG(edx);
goto L1ca4b00;
L1ca4abd:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4aca;}
L1ca4ac4:;
edi=M32(esi,572);
L1ca4aca:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4aea;}
L1ca4acf:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4ae0;}
L1ca4ad4:;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4aea;}
L1ca4ae0:;
edx=M32(ebp,8);
CP(0x1ca4ae8)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1ca4afb;
L1ca4aea:;
edx=M32(ebp,8);
CP(0x1ca4af2)g_esp=esp;eax=f_1ca48d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4b46;}
L1ca4af6:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4b0c;}
L1ca4afb:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4b46;}
L1ca4b00:;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4b46;}
L1ca4b0c:;
ecx=M32(esi,640);
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4b2c;}
L1ca4b19:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4b46;}
L1ca4b1e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4b63;}
L1ca4b23:;
eax=(ecx-0x1u);
M32(esi,640)=eax;
L1ca4b2c:;
edx=M32(ebp-0x4u,0);
eax=(esi+648);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ca4b3e)g_esp=esp;eax=f_1c9b720(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1ca4b41:;
ebx=0x1u;
L1ca4b46:;
eax=M32(esi,656);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4b83;}
L1ca4b50:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4b7b;}
L1ca4b5b:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca4b5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca4b83;
L1ca4b63:;
edx=0x391b688u;
M32(esi,640)=0x1u;
ecx=esi;
SG(ebx);CP(0x1ca4b79)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1ca4b46;
L1ca4b7b:;
CP(0x1ca4b80)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca4b83:;
M32(esi,656)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca4b9d;}
L1ca4b91:;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4bb0;}
L1ca4b9d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4ba4:;
edx=0x391b550u;
ecx=esi;
SG(ebx);CP(0x1ca4bb0)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca4bb0);
L1ca4bb0:;
edx=0x391b5ccu;
ecx=esi;
SG(ebx);CP(0x1ca4bbc)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca4bbc);
}
u32 f_1ca4bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1ca4bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=0x0u;
esi=edx;
M32(ebp-0x24u,0)=edi;
M8(ebp-0x1u,0)=0x0u;
eax=M32(edi,292);
edx=M8(edi,343);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(edi,256);
M32(ebp-0xcu,0)=eax;
eax=M8(edi,333);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5008;}
L1ca4c07:;
{u32 a=M32(edi,304),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4c36;}
L1ca4c10:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca4c1f;}
L1ca4c15:;
ecx=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*ebx;
goto L1ca4c2a;
L1ca4c1f:;
ecx=ebx;
ecx=ecx*edx;
ecx=ecx+0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
L1ca4c2a:;
{u32 a=M32(edi,304),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5012;}
L1ca4c36:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca501e;}
L1ca4c3e:;
ecx=ebx;
ecx=ecx*edx;
M32(ebp-0x18u,0)=ecx;
{u32 b=0x7u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x14u,0)=ecx;
if(((i32)fr==0)){goto L1ca4c8b;}
L1ca4c4e:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca4c5d;}
L1ca4c53:;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*ebx;
goto L1ca4c66;
L1ca4c5d:;
eax=M32(ebp-0x18u,0);
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1ca4c66:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
{u32 a=M32(edi,124),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=0xffu;
if(((i32)fr==0)){goto L1ca4c83;}
L1ca4c7f:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ca4c85;
L1ca4c83:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1ca4c85:;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
L1ca4c8b:;
{u8 a=M8(edi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4fc6;}
L1ca4c98:;
ecx=M32(edi,124);
M32(ebp-0x20u,0)=ecx;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4fc6;}
L1ca4ca7:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca4fc6;}
L1ca4cb0:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4cc8;}
L1ca4cb7:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4fc6;}
L1ca4cc0:;
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4fc6;}
L1ca4cc8:;
edi=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x3u;
ecx=ecx-eax;
eax=edi;
eax=eax&0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax&0x7u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5001;}
L1ca4ce7:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca4db7;}
L1ca4cf0:;
ecx=M32(ebp-0x10u,0);
edx=0;
eax=0x8u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca4cfa);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x18u,0)=eax;
eax=0;
{u32 a=M32(ebp-0x20u,0),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca4d46;}
L1ca4d0a:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4d2b;}
L1ca4d0f:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4d1b;}
L1ca4d14:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L1ca4d1b:;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(eax+eax*2);
edi=edi+eax;
edx=M32(edi*4+0x2a42f08u,0);
goto L1ca4d81;
L1ca4d2b:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4d37;}
L1ca4d30:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L1ca4d37:;
eax=(eax+eax*2);
eax=(edi+eax*2);
edx=M32(eax*4+0x2a42f60u,0);
goto L1ca4d81;
L1ca4d46:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4d68;}
L1ca4d4c:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4d58;}
L1ca4d51:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L1ca4d58:;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(eax+eax*2);
edi=edi+eax;
edx=M32(edi*4+0x2a42f2cu,0);
goto L1ca4d81;
L1ca4d68:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4d74;}
L1ca4d6d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L1ca4d74:;
eax=(eax+eax*2);
eax=(edi+eax*2);
edx=M32(eax*4+0x2a42fa8u,0);
L1ca4d81:;
edi=M32(ebp-0xcu,0);
edi=edi-esi;
L1ca4d86:;
eax=edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca4da7;}
L1ca4d92:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,0));
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4da5;}
L1ca4d9d:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
L1ca4da5:;
M8(esi,0)=(u8)eax;
L1ca4da7:;
eax=M32(ebp-0x18u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca4fea;}
L1ca4db2:;
ebx=ebx-eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1ca4d86;
L1ca4db7:;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca502a;}
L1ca4dc0:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax*edx;
ebx=ebx*edx;
edi=eax;
M32(ebp-0x24u,0)=eax;
edi=edi+M32(ebp-0xcu,0);
ebx=ebx-eax;
esi=esi+eax;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4df5;}
L1ca4ddb:;
ecx=0x6u;
eax=edx;
ecx=ecx-M32(ebp-0x8u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
M32(ebp-0xcu,0)=ecx;
goto L1ca4df8;
L1ca4df5:;
M32(ebp-0xcu,0)=edx;
L1ca4df8:;
ecx=0x7u;
ecx=ecx-M32(ebp-0x8u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0xcu,0);
eax=ecx;
M32(ebp-0x10u,0)=edx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4fa6;}
L1ca4e15:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4f80;}
L1ca4e1e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca4f3b;}
L1ca4e27:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca4ef5;}
L1ca4e30:;
eax=esi;
edx=0;
eax=eax|edi;
{u32 n=(u16)edx&15,a=(u16)eax;cf=a>>n&1;}
edx=M32(ebp-0x10u,0);
if(cf){goto L1ca4ef5;}
L1ca4e43:;
eax=edx;
eax=eax|ecx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca4ef5;}
L1ca4e4f:;
eax=edx;
eax=eax-ecx;
M32(ebp-0x8u,0)=eax;
eax=edx;
eax=eax|ecx;
eax=eax|edi;
eax=eax|esi;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca4ea7;}
L1ca4e62:;
{u32 t=(ebp-0x8u);u32 n=2;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
L1ca4e66:;
eax=M32(edi,0);
edi=edi+0x4u;
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4e66;}
L1ca4e75:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5001;}
L1ca4e7d:;
eax=M32(ebp-0x8u,0);
ebx=ebx-edx;
ecx=M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
edi=edi+eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca4e66;}
L1ca4e90:;
edi=edi-esi;
L1ca4e92:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,0));
esi=(esi+1);
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4e92;}
L1ca4ea0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4ea7:;
{u32 t=(ebp-0x8u);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}

L1ca4eb0:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
esi=(esi+2);
M16(esi-0x2u,0)=(u16)eax;
edi=(edi+2);
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4eb0;}
L1ca4ec2:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5001;}
L1ca4eca:;
eax=M32(ebp-0x8u,0);
ebx=ebx-edx;
ecx=M32(ebp-0xcu,0);
esi=(esi+eax*2);
edi=(edi+eax*2);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca4eb0;}
L1ca4edc:;
edi=edi-esi;

L1ca4ee0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,0));
esi=(esi+1);
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca4ee0;}
L1ca4eee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4ef5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ca4efd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5001;}
L1ca4f0b:;

L1ca4f10:;
edi=edi+eax;
esi=esi+eax;
ebx=ebx-eax;
{u32 a=M32(ebp-0xcu,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((fa<=fb)){eax=M32(ebp-0xcu,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1ca4f2a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4f10;}
L1ca4f34:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4f3b:;
eax=M8(edi,0);
M8(esi,0)=(u8)eax;
eax=M8(edi,1);
M8(esi,1)=(u8)eax;
eax=M8(edi,2);
M8(esi,2)=(u8)eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5001;}
L1ca4f56:;
eax=M8(edi+edx,0);
edi=edi+edx;
esi=esi+edx;
ebx=ebx-edx;
M8(esi,0)=(u8)eax;
eax=M8(edi,1);
M8(esi,1)=(u8)eax;
eax=M8(edi,2);
M8(esi,2)=(u8)eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4f56;}
L1ca4f74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4f80:;
eax=M8(edi,0);
M8(esi,0)=(u8)eax;
eax=M8(edi,1);
M8(esi,1)=(u8)eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5001;}
L1ca4f90:;
ebx=ebx-edx;
edi=edi+edx;
esi=esi+edx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4f80;}
L1ca4f9b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esi,0)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4fa6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esi,0)=(u8)eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5001;}
L1ca4fae:;

L1ca4fb0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx,0));
edi=edi+edx;
esi=esi+edx;
ebx=ebx-edx;
M8(esi,0)=(u8)eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca4fb0;}
L1ca4fbf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca4fc6:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca4fd3;}
L1ca4fcb:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*ebx;
goto L1ca4fdc;
L1ca4fd3:;
edx=M32(ebp-0x18u,0);
edx=edx+0x7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1ca4fdc:;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ca4fe7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ca4fea:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5001;}
L1ca4ff1:;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(ebp-0x1u,0));
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(edx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,0)=(u8)eax;
L1ca5001:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca5008:;
edx=0x391b510u;
SG(ebx);CP(0x1ca5012)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca5012);
L1ca5012:;
edx=0x391b52cu;
ecx=edi;
SG(ebx);CP(0x1ca501e)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca501e);
L1ca501e:;
edx=0x391b8b8u;
ecx=edi;
SG(ebx);CP(0x1ca502a)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca502a);
L1ca502a:;
ecx=M32(ebp-0x24u,0);
edx=0x391b8d4u;
SG(ebx);CP(0x1ca5037)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca5037);
}
u32 f_1ca5040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca5040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
M32(ebp-0x30u,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca546d;}
L1ca5057:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca546d;}
L1ca505f:;
eax=M32(ebp,8);
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax*4+0x2a42eecu,0);
edi=M8(ebx,11);
M32(ebp-0x10u,0)=esi;
esi=ecx;
esi=esi*M32(eax*4+0x2a42eecu,0);
M32(ebp-0x38u,0)=esi;
eax=(esi-0x1u);
esi=edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5325;}
L1ca508f:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5215;}
L1ca5098:;
{u32 b=0x2u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5107;}
L1ca509d:;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=edi;
ecx=ecx*edi;
esi=esi*eax;
ebx=0;
M32(ebp-0x1cu,0)=ebx;
ecx=ecx+edx;
esi=esi+edx;
M32(ebp-0x20u,0)=ecx;
edx=M32(ebp-0x8u,0);
{u32 a=M32(edx,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca543f;}
L1ca50c0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1ca50cb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca50ef;}
L1ca50d5:;
ebx=eax;
L1ca50d7:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ca50e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi-edi;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca50d7;}
L1ca50ec:;
ebx=M32(ebp-0x1cu,0);
L1ca50ef:;
eax=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x20u,0);
ecx=ecx-edi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca50c0;}
L1ca5102:;
goto L1ca543f;
L1ca5107:;
ebx=(ecx-0x1u);
edi=eax;
ecx=ebx;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx&0x1u;
ecx=ecx+edx;
M32(ebp-0x2cu,0)=ebx;
edi=edi+edx;
M32(ebp-0xcu,0)=ecx;
eax=eax&0x1u;
{u32 a=M32(ebp,12),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5147;}
L1ca512b:;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=(eax*4);
M32(ebp-0x18u,0)=0x4u;
edx=0;
M32(ebp-0x14u,0)=0xfffffffcu;
goto L1ca5168;
L1ca5147:;
esi=0x1u;
M32(ebp-0x18u,0)=0x0u;
ebx=esi;
edx=0x4u;
ebx=ebx-M32(ebp-0x2cu,0);
esi=esi-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x14u,0)=edx;
L1ca5168:;
ecx=M32(ebp-0x8u,0);
eax=0;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa==fb)){goto L1ca543f;}
L1ca5181:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M32(ebp-0x30u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
M32(ebp-0x2cu,0)=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca51dd;}
L1ca5199:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M32(ebp-0x28u,0)=eax;

L1ca51a0:;
ecx=0x4u;
edx=0xf0fu;
ecx=ecx-esi;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
edx=(edx&0xffffff00u)|(u8)((u8)edx&M8(edi,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x14u,0);
eax=eax+esi;
M8(edi,0)=(u8)edx;
edx=M32(ebp-0x24u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
eax=(edi-0x1u);
if((fa!=fb)){eax=edi;}
esi=ecx;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=eax;
if((fa!=fb)){goto L1ca51a0;}
L1ca51da:;
ebx=M32(ebp-0x1cu,0);
L1ca51dd:;
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x18u,0);
if((fa!=fb)){ecx=M32(ebp-0x30u,0);}
eax=eax+M32(ebp-0x2cu,0);
{u32 a=M32(ebp-0x2cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x8u,0);
if((fa!=fb)){ebx=eax;}
eax=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((ca<cb)){goto L1ca5181;}
L1ca5210:;
goto L1ca543f;
L1ca5215:;
ebx=(ecx-0x1u);
edi=eax;
ecx=ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx&0x3u;
ecx=ecx+edx;
M32(ebp-0x30u,0)=ebx;
edi=edi+edx;
M32(ebp-0xcu,0)=ecx;
eax=eax&0x3u;
{u32 a=M32(ebp,12),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5252;}
L1ca523b:;
ebx=ebx+ebx;
M32(ebp-0x1cu,0)=0x6u;
esi=(eax+eax);
M32(ebp-0x20u,0)=0xfffffffeu;
edx=0;
goto L1ca5275;
L1ca5252:;
esi=0x3u;
M32(ebp-0x1cu,0)=0x0u;
ebx=esi;
M32(ebp-0x20u,0)=0x2u;
ebx=ebx-M32(ebp-0x30u,0);
esi=esi-eax;
ebx=ebx+ebx;
edx=0x6u;
esi=esi+esi;
L1ca5275:;
ecx=M32(ebp-0x8u,0);
eax=0;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa==fb)){goto L1ca543f;}
L1ca528e:;

L1ca5290:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M32(ebp-0x30u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M32(ebp-0x24u,0)=ebx;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca52ed;}
L1ca52a8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M32(ebp-0x28u,0)=eax;

L1ca52b0:;
ecx=0x6u;
edx=0x3f3fu;
ecx=ecx-esi;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
edx=(edx&0xffffff00u)|(u8)((u8)edx&M8(edi,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x20u,0);
eax=eax+esi;
M8(edi,0)=(u8)edx;
edx=M32(ebp-0x2cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
eax=(edi-0x1u);
if((fa!=fb)){eax=edi;}
esi=ecx;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=eax;
if((fa!=fb)){goto L1ca52b0;}
L1ca52ea:;
ebx=M32(ebp-0x18u,0);
L1ca52ed:;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x1cu,0);
if((fa!=fb)){ecx=M32(ebp-0x30u,0);}
eax=eax+M32(ebp-0x24u,0);
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x8u,0);
if((fa!=fb)){ebx=eax;}
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((ca<cb)){goto L1ca5290;}
L1ca5320:;
goto L1ca543f;
L1ca5325:;
edi=M32(ebp,12);
ebx=(ecx-0x1u);
ecx=0;
M32(ebp-0x14u,0)=0x0u;
edi=edi&0x10000u;
edx=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=eax;
edx=edx+M32(ebp-0x30u,0);
ebx=ebx&0x7u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x7u;
esi=esi+M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ebp-0x30u,0)=0x7u;
edi=0;
M32(ebp-0x18u,0)=edx;
ecx=(ecx*2-0x1u);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=M32(ebp-0x30u,0);}
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x7u;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca543f;}
L1ca538d:;
ecx=0x7u;
ecx=ecx-ebx;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=ecx;}
ecx=0x7u;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}

L1ca53b0:;
M32(ebp-0xcu,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edx,0))<<8);
{u32 n=(ecx&31);u8 a=(u8)(edx>>8);u8 r=(u8)((u32)a>>n);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=M32(ebp-0x10u,0);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)&0x1u)<<8);
M32(ebp-0x20u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ca540d;}
L1ca53c6:;
M32(ebp-0x2cu,0)=ecx;

L1ca53d0:;
ecx=0x7u;
M32(ebp-0x30u,0)=eax;
ecx=ecx-eax;
ebx=0x7f7fu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&M8(esi,0));
ecx=eax;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)edx);
M8(esi,0)=(u8)ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca53f6;}
L1ca53f1:;
eax=M32(ebp-0x28u,0);
goto L1ca53f9;
L1ca53f6:;
eax=eax+M32(ebp-0x24u,0);
L1ca53f9:;
{u32 a=M32(ebp-0x30u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi-0x1u);
if((fa!=fb)){ecx=esi;}
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=ecx;
if((fa!=fb)){goto L1ca53d0;}
L1ca540a:;
ebx=M32(ebp-0x1cu,0);
L1ca540d:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5416;}
L1ca5411:;
ebx=M32(ebp-0x28u,0);
goto L1ca5419;
L1ca5416:;
ebx=ebx+M32(ebp-0x24u,0);
L1ca5419:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){edx=M32(ebp-0xcu,0);}
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((ca<cb)){goto L1ca53b0;}
L1ca543f:;
ebx=M32(ebp-0x8u,0);
edx=M32(ebp-0x38u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u8 a=M8(ebx,11),b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M8(ebx,11);
M32(ebx,0)=edx;
if((ca<cb)){goto L1ca5461;}
L1ca5453:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*edx;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca5461:;
ecx=ecx*edx;
ecx=ecx+0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebx,4)=ecx;
L1ca546d:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ca5480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ca5480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
eax=M8(eax,11);
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(eax+esi);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca54af;}
L1ca549f:;
esi=esi-eax;
L1ca54a1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
edx=(edx+1);
{u32 t=(edx-0x1u),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca54a1;}
L1ca54af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ca54c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca54c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
edi=0;
eax=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5555;}
L1ca54d7:;
esp-=4;M32(esp,0)=ebx;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca5542;}
L1ca54dd:;
ecx=(edx-0x1u);
ebx=(eax-0x1u);
ecx=ecx+esi;
ebx=ebx+esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca54ef;}
L1ca54eb:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca5542;}
L1ca54ef:;
ecx=esi;
ecx=ecx&0xffffffc0u;
L1ca54f4:;
x0=MV(eax,0);
edi=edi+0x40u;
x1=MV(edx,0);
x1=S_paddb(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edx,16);
x1=S_paddb(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(edx,32);
x1=S_paddb(x1,x0);
MV(eax,32)=x1;
x0=MV(eax,48);
x1=MV(edx,48);
edx=edx+0x40u;
x1=S_paddb(x1,x0);
MV(eax,48)=x1;
eax=eax+0x40u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca54f4;}
L1ca553e:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca5554;}
L1ca5542:;
edx=edx-eax;
esi=esi-edi;
L1ca5546:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+eax,0));
eax=(eax+1);
{u32 t=(eax-0x1u),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5546;}
L1ca5554:;
ebx=M32(esp,0);esp+=4;
L1ca5555:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ca5560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ca5560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=M8(ecx,11);
ebx=M32(ecx,4);
edx=edx+0x7u;
esi=M32(ebp,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx-edx;
M32(ebp,12)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5594;}
L1ca5584:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 t=(eax),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5584;}
L1ca5591:;
edx=M32(ebp,12);
L1ca5594:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca55ba;}
L1ca5598:;
esp-=4;M32(esp,0)=edi;
edi=eax;
edi=edi-edx;
esi=esi-eax;

L1ca55a0:;
edx=M8(esi+eax,0);
eax=(eax+1);
ecx=M8(edi,0);
edi=(edi+1);
edx=edx+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 t=(eax-0x1u),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca55a0;}
L1ca55b9:;
edi=M32(esp,0);esp+=4;
L1ca55ba:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ca55c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ca55c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
ecx=M32(ebp,12);
edx=M32(ebp,16);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M8(edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(eax,4);
ebx=ebx+esi;
eax=eax+ecx;
M8(ecx,0)=(u8)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=eax;
M32(ebp,8)=esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca5653;}
L1ca55ec:;
esp-=4;M32(esp,0)=edi;

L1ca55f0:;
edi=M8(edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)ebx;
M32(ebp-0x4u,0)=eax;
M32(ebp,16)=edx;
M32(ebp-0x8u,0)=esi;
M32(ebp,12)=edi;
edi=edi-esi;
esi=eax;
eax=edi;
esi=esi-M32(ebp,8);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
M32(ebp,8)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
ebx=eax;
eax=(esi+edi);
edi=M32(ebp,12);
ebx=ebx^edx;
ebx=ebx-edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp,8);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=edi;
esi=M32(ebp,8);
if(((i32)fa>=(i32)fb)){edi=M32(ebp-0x4u,0);}
if(((i32)fa<(i32)fb)){edx=ebx;}
ebx=M32(ebp-0x8u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(ecx,0);
edx=M32(ebp,16);
if(((i32)fa>=(i32)fb)){ebx=edi;}
ebx=ebx+eax;
M8(ecx,0)=(u8)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca55f0;}
L1ca5652:;
edi=M32(esp,0);esp+=4;
L1ca5653:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ca5660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ca5660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M8(ebx,11);
edi=edi+0x7u;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=(edi+ecx);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca568d;}
L1ca5683:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca5683;}
L1ca568d:;
eax=M32(ebx,4);
eax=eax-edi;
edx=edx+eax;
M32(ebp-0x18u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca5735;}
L1ca569f:;
edx=ecx;
eax=esi;
edx=edx-edi;
eax=eax-edi;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=eax;

L1ca56b0:;
ebx=M8(edx,0);
edx=M8(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(ebp,12);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=esi;
esi=ebx;
M32(ebp-0x10u,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp,11)=(u8)eax;
eax=(u8)eax;
esi=esi-eax;
M32(ebp,12)=edi;
edi=edx;
edi=edi-eax;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
M32(ebp-0x8u,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
ebx=eax;
eax=(esi+edi);
ebx=ebx^edx;
ebx=ebx-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
M32(ebp-0x14u,0)=ebx;
eax=M32(ebp-0xcu,0);
edi=edi^edx;
edi=edi-edx;
edx=M32(ebp-0x8u,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i32)fa<(i32)fb)){esi=ebx;}
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M8(ebp,11);
ebx=(u8)eax;
eax=M32(ebp-0x10u,0);
eax=(u8)eax;
if(((i32)fa>=(i32)fb)){ebx=eax;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
eax=(u8)ebx;
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 t=(ecx),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca56b0;}
L1ca5735:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ca5740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca5740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4e8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
ebx=0;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
if(!((i32)fr==0)){ebx=M32(ebp,8);}
M32(esi,144)=eax;
M32(esi,148)=0x0u;

L1ca5770:;
edi=M32(esi,136);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca5811;}
L1ca577e:;
edi=M32(esi,308);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca57bc;}
L1ca5788:;

L1ca5790:;
edx=0;
ecx=esi;
CP(0x1ca5799)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=esi;
SG(ebx);CP(0x1ca57a0)g_esp=esp;eax=f_1ca0ef0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(esi,284),b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
M32(esi,308)=edi;
if((fa!=fb)){goto L1ca5950;}
L1ca57b8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5790;}
L1ca57bc:;
eax=M32(esi,680);
ecx=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((fa<=fb)){edi=eax;}
edx=edi;
CP(0x1ca57d2)g_esp=esp;eax=f_1ca1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,92);
esp=esp+0x4u;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca595c;}
L1ca57e3:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ca57e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ca57f6)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 t=(esi+308),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esi,132)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,136)=edi;
L1ca5811:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5822;}
L1ca5815:;
eax=eax|0xffffffffu;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
ebx=ebx-eax;
goto L1ca5833;
L1ca5822:;
eax=(ebp-0x4e4u);
M32(esi,144)=eax;
eax=0x400u;
L1ca5833:;
M32(esi,148)=eax;
{u8 a=M8(esi,344),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca586c;}
L1ca5842:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca586c;}
L1ca5846:;
eax=M32(esi,132);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
{u8 a=(u8)eax,b=0x70u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5865;}
L1ca5854:;
M32(esi,156)=0x391b840u;
edx=0xfffffffdu;
goto L1ca587f;
L1ca5865:;
M8(esi,344)=0x0u;
L1ca586c:;
eax=(esi+132);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ca587a)g_esp=esp;eax=f_1cddd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edx=eax;
L1ca587f:;
eax=M32(ebp-0x8u,0);
ecx=M32(esi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5890;}
L1ca588c:;
ebx=ebx+ecx;
goto L1ca589c;
L1ca5890:;
eax=0x400u;
eax=eax-ecx;
ebx=ebx+eax;
eax=M32(ebp-0x8u,0);
L1ca589c:;
M32(esi,148)=0x0u;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca58d7;}
L1ca58ab:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca58be;}
L1ca58af:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca5770;}
L1ca58b7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ca58be:;
ecx=esi;
CP(0x1ca58c5)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,156);
if((fa!=fb)){goto L1ca5968;}
L1ca58d5:;
goto L1ca593a;
L1ca58d7:;
eax=M32(esi,120);
{u32 t=(esi+116),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=eax|0x8u;
{u32 a=M32(esi,136),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,144)=0x0u;
M32(esi,120)=eax;
if((fa>fb)){goto L1ca5900;}
L1ca58f7:;
{u32 a=M32(esi,308),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5929;}
L1ca5900:;
ecx=esi;
{u32 a=eax,b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5946;}
L1ca5909:;
esp-=4;M32(esp,0)=0x391b910u;
edx=(ebp-0xe4u);
CP(0x1ca5919)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe4u);
ecx=esi;
SG(ebx);CP(0x1ca5929)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca5929:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca58b7;}
L1ca592d:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa!=fb)){goto L1ca596d;}
L1ca5935:;
edx=0x391b874u;
L1ca593a:;
SG(ebx);CP(0x1ca593f)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ca5946:;
edx=0x391b910u;
SG(ebx);CP(0x1ca5950)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca5950);
L1ca5950:;
edx=0x391b8f8u;
ecx=esi;
SG(ebx);CP(0x1ca595c)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca595c);
L1ca595c:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1ca5968)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca5968);
L1ca5968:;
SG(ebx);CP(0x1ca596d)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1ca596d);
L1ca596d:;
edx=0x391b8f8u;
SG(ebx);CP(0x1ca5977)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca5977);
}
u32 f_1ca5980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca5980:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,120),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca59b0;}
L1ca5989:;
esp-=4;M32(esp,0)=0x0u;
edx=0;
CP(0x1ca5992)g_esp=esp;eax=f_1ca5740(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,120);
esp=esp+0x4u;
M32(esi,144)=0x0u;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca59b0;}
L1ca59a6:;
{u32 t=(esi+116),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=eax|0x8u;
M32(esi,120)=eax;
L1ca59b0:;
{u32 a=M32(esi,128),b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca59e8;}
L1ca59bc:;
edx=M32(esi,308);
ecx=esi;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,128)=0x0u;
esi=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ca59e8:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1ca59f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca59f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=(esi+280);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,280);
{u32 a=eax,b=M32(esi,264);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca5ad3;}
L1ca5a13:;
{u8 a=M8(esi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5acc;}
L1ca5a20:;
eax=M32(esi,272);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,280)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,288);esp-=4;M32(esp,0)=t;}
CP(0x1ca5a3f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;


L1ca5a50:;
{u32 t=(esi+333);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,333));
{u8 a=(u8)ebx,b=0x7u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca5acc;}
L1ca5a61:;
ecx=M32(esi,256);
edx=0;
eax=(u8)ebx;
M32(ebp-0x4u,0)=eax;
edi=M8(eax+0x2a42f50u,0);
eax=M8(eax+0x2a43010u,0);
ecx=ecx-eax;
eax=(edi-0x1u);
eax=eax+ecx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca5a84);eax=(u32)(n/d);edx=(u32)(n%d);}
{u8 a=M8(esi,124),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=eax;
M32(esi,276)=eax;
if(!((i8)fr==0)){goto L1ca5ad3;}
L1ca5a95:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,260);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M8(ecx+0x2a43000u,0);
ecx=M8(ecx+0x2a42ff0u,0);
edx=edi;
edx=edx-ecx;
eax=eax+edx;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca5ab5);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,264)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5a50;}
L1ca5ac1:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5a50;}
L1ca5ac7:;
{u8 a=(u8)ebx,b=0x7u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca5ad3;}
L1ca5acc:;
ecx=esi;
CP(0x1ca5ad3)g_esp=esp;eax=f_1ca5980(ecx,0);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ca5ad3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1ca5ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca5ae0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1ca5aea)g_esp=esp;eax=f_1c95f00(ecx,0);esp+=4;
{u8 a=M8(edi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,260);
if((fa==fb)){goto L1ca5b33;}
L1ca5af9:;
{u8 a=M8(edi,124),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca5b05;}
L1ca5aff:;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1ca5b05:;
M32(edi,264)=eax;
edx=0;
eax=M8(edi,333);
esi=M8(eax+0x2a43008u,0);
eax=M8(eax+0x2a42f58u,0);
ecx=esi;
ecx=ecx-eax;
eax=M32(edi,256);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ca5b2f);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L1ca5b3f;
L1ca5b33:;
M32(edi,264)=eax;
eax=M32(edi,256);
L1ca5b3f:;
M32(edi,276)=eax;
ecx=0x8u;
ebx=M32(edi,124);
edx=M8(edi,338);
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca5b62;}
L1ca5b59:;
{u8 a=M8(edi,336),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
L1ca5b62:;
esi=ebx;
{u32 b=0x1000u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1ca5bc4;}
L1ca5b6c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,335));
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5b8b;}
L1ca5b76:;
edx=0;
{u16 a=M16(edi,328),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=(edx*8+24);
goto L1ca5bc4;
L1ca5b8b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca5ba6;}
L1ca5b8f:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u16 a=M16(edi,328),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
edx=(eax+eax);
if((fa==fb)){edx=eax;}
goto L1ca5bc4;
L1ca5ba6:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5bc4;}
L1ca5baa:;
{u16 a=M16(edi,328),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5bc4;}
L1ca5bb4:;
ecx=(edx*4);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1ca5bc4:;
{u32 a=ebx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5be6;}
L1ca5bcc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5bdd;}
L1ca5bd0:;
{u8 a=M8(edi,336),b=0x10u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca5be6;}
L1ca5bd9:;
edx=edx+edx;
goto L1ca5be6;
L1ca5bdd:;
ebx=ebx&0xfffffdffu;
M32(edi,124)=ebx;
L1ca5be6:;
ecx=ebx;
{u32 b=0x8000u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1ca5c20;}
L1ca5bf0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,335));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca5c0b;}
L1ca5bfa:;
eax=0x8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0x10u;
edx=edx+0x10u;
goto L1ca5c20;
L1ca5c0b:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5c13;}
L1ca5c0f:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5c20;}
L1ca5c13:;
eax=0x20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
edx=edx+eax;
L1ca5c20:;
{u32 a=ebx,b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5c7d;}
L1ca5c28:;
{u16 a=M16(edi,328),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5c3a;}
L1ca5c32:;
{u32 a=ebx,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca5c6e;}
L1ca5c3a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca5c6e;}
L1ca5c3e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,335));
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5c6e;}
L1ca5c48:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5c5d;}
L1ca5c4d:;
edx=0;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=(edx*8+24);
goto L1ca5c7d;
L1ca5c5d:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x30u;
ecx=0x40u;
if((fa==fb)){edx=ecx;}
goto L1ca5c7d;
L1ca5c6e:;
eax=0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0x20u;
edx=edx+0x20u;
L1ca5c7d:;
{u32 a=ebx,b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5c95;}
L1ca5c85:;
ecx=M8(edi,113);
eax=M8(edi,112);
ecx=ecx*eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=ecx;}
L1ca5c95:;
eax=M32(edi,256);
eax=eax+0x7u;
M8(edi,342)=(u8)edx;
eax=eax&0xfffffff8u;
M8(edi,343)=0x0u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca5cbd;}
L1ca5cb3:;
ecx=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*eax;
goto L1ca5cc5;
L1ca5cbd:;
ecx=eax;
ecx=ecx*edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
L1ca5cc5:;
eax=(edx+7);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+49);
esi=esi+eax;
{u32 a=esi,b=M32(edi,668);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca5df4;}
L1ca5cdc:;
eax=M32(edi,612);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5d01;}
L1ca5ce6:;
ecx=M32(edi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5cf9;}
L1ca5cf1:;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ca5cf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca5d01;
L1ca5cf9:;
CP(0x1ca5cfe)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca5d01:;
eax=M32(edi,688);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5d26;}
L1ca5d0b:;
ecx=M32(edi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5d1e;}
L1ca5d16:;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ca5d19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca5d26;
L1ca5d1e:;
CP(0x1ca5d23)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca5d26:;
{u8 a=M8(edi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca5d70;}
L1ca5d2f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5e62;}
L1ca5d37:;
eax=M32(edi,604);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5d4a;}
L1ca5d42:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca5d45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca5d52;
L1ca5d4a:;
CP(0x1ca5d4f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca5d52:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5e62;}
L1ca5d5c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ca5d65)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,612)=ebx;
goto L1ca5da1;
L1ca5d70:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5e62;}
L1ca5d78:;
eax=M32(edi,604);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5d8b;}
L1ca5d83:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ca5d86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca5d93;
L1ca5d8b:;
CP(0x1ca5d90)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca5d93:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5e62;}
L1ca5d9b:;
M32(edi,612)=eax;
L1ca5da1:;
ecx=M32(edi,604);
eax=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5db6;}
L1ca5dae:;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ca5db1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1ca5dbe;
L1ca5db6:;
CP(0x1ca5dbb)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca5dbe:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5e62;}
L1ca5dc8:;
eax=M32(edi,612);
eax=eax+0x20u;
M32(edi,688)=ecx;
eax=eax&0xfffffff0u;
M32(edi,668)=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,292)=eax;
eax=(ecx+32);
eax=eax&0xfffffff0u;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,288)=eax;
L1ca5df4:;
eax=M32(edi,272);
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5e6e;}
L1ca5dff:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,288);esp-=4;M32(esp,0)=t;}
CP(0x1ca5e0e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,672);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5e4a;}
L1ca5e1b:;
ecx=M32(edi,608);
M32(edi,676)=0x0u;
M32(edi,672)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5e42;}
L1ca5e3a:;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ca5e3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1ca5e4a;
L1ca5e42:;
CP(0x1ca5e47)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ca5e4a:;
edx=0x49444154u;
ecx=edi;
CP(0x1ca5e56)g_esp=esp;eax=f_1ca1320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca5e7a;}
L1ca5e5a:;
{u32 t=(edi+120),b=0x40u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ca5e62:;
edx=0x37ce630u;
ecx=edi;
SG(ebx);CP(0x1ca5e6e)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca5e6e);
L1ca5e6e:;
edx=0x391b888u;
ecx=edi;
SG(ebx);CP(0x1ca5e7a)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca5e7a);
L1ca5e7a:;
edx=M32(edi,156);
ecx=edi;
SG(ebx);CP(0x1ca5e87)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1ca5e87);
}
u32 f_1ca5e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca5e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x1bcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5f4a;}
L1ca5ea7:;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5f4a;}
L1ca5eb0:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5f4a;}
L1ca5ebc:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5ed4;}
L1ca5ec2:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5f52;}
L1ca5ecc:;
if((ca<cb)){goto L1ca5ed4;}
L1ca5ece:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5f52;}
L1ca5ed4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5f52;}
L1ca5ed8:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
M32(esp,60)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca5f52;}
L1ca5ee2:;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5f52;}
L1ca5ee6:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca5ef1;}
L1ca5eed:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca5f52;}
L1ca5ef1:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca5f52;}
L1ca5ef6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca5f10;}
L1ca5efa:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
ecx=(esp+72);
SG(ebx);SG(esi);CP(0x1ca5f07)g_esp=esp;eax=f_1ca94e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ca5f52;}
L1ca5f0e:;
goto L1ca5f1f;
L1ca5f10:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
ecx=(esp+64);
SG(ebx);SG(edi);CP(0x1ca5f1b)g_esp=esp;eax=f_1ca9480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ca5f52;}
L1ca5f1f:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
ecx=(esp+68);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1ca5f31)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=(esp+76);
SG(ebx);SG(edi);CP(0x1ca5f40)g_esp=esp;eax=f_1ca96f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca5f4a:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca5f52:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca5f57)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca5f57);
}
u32 f_1ca5f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca5f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x1f8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=esi;
if(!((i32)fr==0)){edi=ecx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edi;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca60c3;}
L1ca5f84:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=(esp+100);
CP(0x1ca5f93)g_esp=esp;eax=f_1ca9880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca5fa3;}
L1ca5f9a:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca5fa3:;
edx=(edx&0xffffff00u)|(u8)(0x40u);
ecx=(esp+128);
SG(ebx);SG(edi);CP(0x1ca5fb1)g_esp=esp;eax=f_1ca9480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
edx=(esp+104);
ecx=(esp+136);
CP(0x1ca5fc5)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(esp+96);
ecx=0x20u;
L1ca5fd1:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca5fd1;}
L1ca5fdc:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x20u;
ecx=(esp+136);
CP(0x1ca5fee)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,16);
ecx=(esp+136);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1ca6001)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
edx=(esp+52);
ecx=(esp+148);
SG(ebx);SG(edi);CP(0x1ca6013)g_esp=esp;eax=f_1ca96f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=(esp+128);
ecx=0x180u;
L1ca6022:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca6022;}
L1ca602d:;
ecx=(esp+95);
edx=0;
eax=(esi+31);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca6042;}
L1ca603a:;
ecx=(esp+32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca605d;}
L1ca6042:;
ecx=(edi+31);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca604d;}
L1ca6049:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca605d;}
L1ca604d:;
eax=(esp+95);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca607e;}
L1ca6055:;
eax=(esp+32);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca607e;}
L1ca605d:;
eax=(esp+64);
esi=esi-eax;
L1ca6063:;
ecx=(esp+64);
ecx=ecx+edx;
eax=M8(ecx-0x20u,0);
M8(edi+edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(ecx,0);
M8(esi+ecx,0)=(u8)eax;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca6063;}
L1ca607c:;
goto L1ca60a0;
L1ca607e:;
x0=MV(esp,32);
MV(edi,0)=x0;
x0=MV(esp,48);
MV(edi,16)=x0;
x0=MV(esp,64);
MV(esi,0)=x0;
x0=MV(esp,80);
MV(esi,16)=x0;
L1ca60a0:;
ecx=0x40u;
eax=(esp+32);

L1ca60b0:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca60b0;}
L1ca60bb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca60c3:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca60c8)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca60c8);
}
u32 f_1ca60d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca60d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x1f8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=esi;
if(!((i32)fr==0)){edi=ecx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edi;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca6243;}
L1ca60f4:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=(esp+100);
CP(0x1ca6103)g_esp=esp;eax=f_1ca9880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca6113;}
L1ca610a:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca6113:;
edx=(edx&0xffffff00u)|(u8)(0x40u);
ecx=(esp+128);
SG(ebx);SG(edi);CP(0x1ca6121)g_esp=esp;eax=f_1ca9480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
edx=(esp+104);
ecx=(esp+136);
CP(0x1ca6135)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(esp+96);
ecx=0x20u;
L1ca6141:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca6141;}
L1ca614c:;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x20u;
ecx=(esp+136);
CP(0x1ca615e)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,8);
ecx=(esp+136);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1ca6171)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
edx=(esp+52);
ecx=(esp+148);
SG(ebx);SG(edi);CP(0x1ca6183)g_esp=esp;eax=f_1ca96f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=(esp+128);
ecx=0x180u;
L1ca6192:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca6192;}
L1ca619d:;
edx=(esp+95);
eax=(edi+31);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca61b0;}
L1ca61a8:;
edx=(esp+32);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca61cb;}
L1ca61b0:;
edx=(esi+31);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca61bb;}
L1ca61b7:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca61cb;}
L1ca61bb:;
eax=(esp+95);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca61fe;}
L1ca61c3:;
eax=(esp+32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca61fe;}
L1ca61cb:;
edx=(esp+32);
eax=(esp+64);
edx=edx-esi;
eax=eax-esi;
M32(esp,28)=eax;

L1ca61e0:;
eax=M8(edx+esi,0);
esi=(esi+1);
M8(esi-0x1u,0)=(u8)eax;
eax=M32(esp,28);
eax=M8(eax+esi-0x1u,0);
M8(edi+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca61e0;}
L1ca61fc:;
goto L1ca6220;
L1ca61fe:;
x0=MV(esp,32);
MV(esi,0)=x0;
x0=MV(esp,48);
MV(esi,16)=x0;
x0=MV(esp,64);
MV(edi,0)=x0;
x0=MV(esp,80);
MV(edi,16)=x0;
L1ca6220:;
ecx=0x40u;
eax=(esp+32);

L1ca6230:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca6230;}
L1ca623b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca6243:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca6248)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca6248);
}
u32 f_1ca6250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca6250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=edx;
M8(ebp-0x1u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca628e;}
L1ca626b:;

L1ca6270:;
eax=M32(ebp-0x8u,0);
ecx=M8(eax+esi,0);
eax=M32(ebp-0xcu,0);
edx=M8(eax+esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M8(ebp-0x1u,0);
edx=edx^ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca6270;}
L1ca628e:;
eax=M8(ebp-0x1u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x1u;
edi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca62a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};
L1ca62a0:;
x0=MV(ecx,0);
x4=(V){0,0,0,0};
x4=S_shufps(x4,x0,16);
MV(edx,0)=x0;
x1=x4;
x2=MV(ecx,16);
x1=S_pxor(x1,x0);
x4=S_shufps(x4,x1,140);
TRAP(0x1ca62bc);
}
u32 f_1ca6570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca6570:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca6599;}
L1ca6594:;
x5=MV(edx,0);
goto L1ca65b6;
L1ca6599:;
x5=(V){0,0,0,0};
MV(ebp-0x10u,0)=x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca65b6;}
L1ca65a4:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1ca65af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=MV(ebp-0x10u,0);
esp=esp+0xcu;
L1ca65b6:;
x5=S_pshufb(x5,MV(0x39978f0u,0));
eax=M32(ebx,12);
x0=MV(esi,0);
x2=MV(eax,0);
x5=S_pxor(x5,x0);
x1=x5;
x0=x5;
TRAP(0x1ca65d2);
}
u32 f_1ca7bfd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1ca7bfd;
L1ca7ae7:;
eax=0x10u;
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x2cu,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca7b06;}
L1ca7afa:;
if((fa>fb)){goto L1ca7b01;}
L1ca7afc:;
{u32 a=ecx,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca7b06;}
L1ca7b01:;
eax=M32(ebx,28);
eax=eax-edx;
L1ca7b06:;
edx=edx+M32(ebx,24);
esi=M32(ebx,32);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca7b16;}
L1ca7b11:;
x6=MV(edx,0);
goto L1ca7b41;
L1ca7b16:;
x6=(V){0,0,0,0};
MV(ebp-0x60u,0)=x6;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca7b3d;}
L1ca7b21:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x1ca7b2c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=MV(ebp-0x60u,0);
esp=esp+0xcu;
x5=MV(ebp-0xd0u,0);
ecx=M32(ebp-0x2cu,0);
L1ca7b3d:;
x7=MV(ebp-0x80u,0);
L1ca7b41:;
edx=ecx;
x6=S_pshufb(x6,MV(0x39978f0u,0));
x6=S_pxor(x6,x5);
x1=x6;
x0=x6;
x3=x6;
TRAP(0x1ca7b59);
L1ca7bfd:;
TRAP(0x1ca7bfd);
x5=S_pxor(x5,x3);
x6=S_pslld(x6,0x1ull);
x5=S_pxor(x5,x1);
x0=S_pslldq(x0,4);
x0=S_por(x0,x6);
x0=S_por(x0,x4);
x5=S_pxor(x5,x0);
MV(ebp-0xd0u,0)=x5;
MV(ebp-0x60u,0)=x5;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca7ae7;}
L1ca7c32:;
if((fa>fb)){goto L1ca7c3d;}
L1ca7c34:;
{u32 a=edx,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca7ae7;}
L1ca7c3d:;
esi=M32(ebx,16);
edx=M32(ebx,12);
x0=(V){0,0,0,0};
edi=edx;
M8(ebp-0x11u,0)=0x0u;
edi=edi&0xffffff80u;
M64(ebp-0x38u,0)=v_lo64(x0);
M32(ebp-0x68u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(0){goto L1ca8084;}
L1ca7c5f:;
if(!(0||((i32)fr==0))){goto L1ca7c69;}
L1ca7c61:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8084;}
L1ca7c69:;
x1=S_pshufd(x1,MV(ebp-0x50u,0),78);
x1=S_pxor(x1,MV(ebp-0x50u,0));
x2=MV(ebp-0xc0u,0);
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
x0=S_pshufd(x0,x7,78);
x0=S_pxor(x0,x7);
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,8);
MV(ebp-0x100u,0)=x0;
MV(ebp-0xe0u,0)=x1;
x1=S_pshufd(x1,MV(ebp-0xb0u,0),78);
x1=S_pxor(x1,MV(ebp-0xb0u,0));
x0=S_pshufd(x0,x2,78);
x0=S_pxor(x0,x2);
MV(ebp-0x110u,0)=x0;
MV(ebp-0x90u,0)=x1;

x0=MV(0x39978f0u,0);
x7=x2;
x1=MV(ecx+eax,48);
x4=MV(ecx+eax,32);
x1=S_pshufb(x1,x0);
x4=S_pshufb(x4,x0);
x5=MV(ecx+eax,16);
x6=MV(ecx+eax,0);
x5=S_pshufb(x5,x0);
x6=S_pshufb(x6,x0);
x0=MV(ebp-0x80u,0);
TRAP(0x1ca7d05);
L1ca8084:;
M32(ebp-0x24u,0)=edi;
ecx=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca826c;}
L1ca8091:;
edi=esi;
L1ca8093:;
eax=0;
edx=0x80u;
esi=ecx;
M32(ebp-0x28u,0)=edx;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0x3cu,0)=esi;
esi=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x8u,0)=esi;
esi=M32(ebx,16);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca80d2;}
L1ca80b6:;
if((fa>fb)){goto L1ca80c3;}
L1ca80b8:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
if((ca<cb)){goto L1ca80d2;}
L1ca80c3:;
edx=M32(ebx,12);
eax=esi;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp-0x4u,0)=eax;
L1ca80d2:;
x0=(V){0,0,0,0};
M64(ebp-0x48u,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(0){goto L1ca8250;}
L1ca80e2:;
if(!(0||((i32)fr==0))){goto L1ca80ec;}
L1ca80e4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8250;}
L1ca80ec:;
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
eax=0x10u;
edi=ecx;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca810d;}
L1ca8103:;
if((fa>fb)){goto L1ca8109;}
L1ca8105:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca810d;}
L1ca8109:;
eax=edx;
eax=eax-ecx;
L1ca810d:;
ecx=ecx+M32(ebp-0x24u,0);
ecx=ecx+M32(ebx,8);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca811d;}
L1ca8118:;
x6=MV(ecx,0);
goto L1ca814a;
L1ca811d:;
x6=(V){0,0,0,0};
MV(ebp-0x90u,0)=x6;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca814a;}
L1ca812b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x1ca8139)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=MV(ebp-0x90u,0);
esp=esp+0xcu;
x5=MV(ebp-0xd0u,0);
L1ca814a:;
ecx=edi;
x2=MV(ebp-0x80u,0);
x6=S_pshufb(x6,MV(0x39978f0u,0));
edx=M32(ebp-0x28u,0);
x6=S_pxor(x6,x5);
x1=x6;
x0=x6;
x3=x6;
TRAP(0x1ca8169);
L1ca8250:;
edi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca8093;}
L1ca8261:;
if((fa>fb)){goto L1ca826c;}
L1ca8263:;
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca8093;}
L1ca826c:;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
edx=(ebp-0xa0u);
ecx=(ebp-0x60u);
CP(0x1ca8283)g_esp=esp;eax=f_1ca6570(ecx,edx);esp=RG(esp);
TRAP(0x1ca8283);
}

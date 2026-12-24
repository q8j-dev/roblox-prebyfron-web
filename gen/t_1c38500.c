#include "web.h"
u32 f_a4afc0(u32,u32);
u32 f_1c35020(u32,u32);
u32 f_1c35120(u32,u32);
u32 f_1c35240(u32,u32);
u32 f_1c36250(u32,u32);
u32 f_1c37bd0(u32,u32);
u32 f_1c37d60(u32,u32);
u32 f_1c37da0(u32,u32);
u32 f_1c37de0(u32,u32);
u32 f_1c37e90(u32,u32);
u32 f_1c37ee0(u32,u32);
u32 f_1c38870(u32,u32);
u32 f_1c38d70(u32,u32);
u32 f_1c39160(u32,u32);
u32 f_1c391c0(u32,u32);
u32 f_1c39220(u32,u32);
u32 f_1c39300(u32,u32);
u32 f_1c39380(u32,u32);
u32 f_1c39460(u32,u32);
u32 f_1c39550(u32,u32);
u32 f_1c3a700(u32,u32);
u32 f_1c3ade0(u32,u32);
u32 f_1c3ae50(u32,u32);
u32 f_1c3af00(u32,u32);
u32 f_1c3afb0(u32,u32);
u32 f_1c3b0e0(u32,u32);
u32 f_1c3c820(u32,u32);
u32 f_1c3c890(u32,u32);
u32 f_1c3c920(u32,u32);
u32 f_1c3cad0(u32,u32);
u32 f_1c3ce00(u32,u32);
u32 f_1c3d810(u32,u32);
u32 f_1c3f6b0(u32,u32);
u32 f_1c46860(u32,u32);
u32 f_1c46920(u32,u32);
u32 f_1c46ad0(u32,u32);
u32 f_1c46b50(u32,u32);
u32 f_1c47930(u32,u32);
u32 f_1c47af0(u32,u32);
u32 f_1c47ba0(u32,u32);
u32 f_1c47c60(u32,u32);
u32 f_1c47de0(u32,u32);
u32 f_1c48bf0(u32,u32);
u32 f_1c48f00(u32,u32);
u32 f_1c4ada0(u32,u32);
u32 f_1c4af40(u32,u32);
u32 f_1c4b810(u32,u32);
u32 f_1c4b9b0(u32,u32);
u32 f_1c4bbf0(u32,u32);
u32 f_1c4c770(u32,u32);
u32 f_1c4e290(u32,u32);
u32 f_1c4e340(u32,u32);
u32 f_1c4e820(u32,u32);
u32 f_1c52b90(u32,u32);
u32 f_1c52d50(u32,u32);
u32 f_1c52d90(u32,u32);
u32 f_1c54440(u32,u32);
u32 f_1c544d0(u32,u32);
u32 f_1c54560(u32,u32);
u32 f_1c54590(u32,u32);
u32 f_1c54da0(u32,u32);
u32 f_1c54e20(u32,u32);
u32 f_1c55020(u32,u32);
u32 f_1c550d0(u32,u32);
u32 f_1c575e0(u32,u32);
u32 f_1c57740(u32,u32);
u32 f_1c57830(u32,u32);
u32 f_1c57e30(u32,u32);
u32 f_1c58450(u32,u32);
u32 f_1c5e6e0(u32,u32);
u32 f_1c635a0(u32,u32);
u32 f_1c63c20(u32,u32);
u32 f_1c643a0(u32,u32);
u32 f_1cdd960(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269f330(u32,u32);
u32 f_269fa30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b038e(u32,u32);
u32 f_26b03da(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_26bad7d(u32,u32);
u32 f_26bb0dc(u32,u32);
u32 f_26bdc30(u32,u32);
u32 f_26beccd(u32,u32);
u32 imp_kernel32_GetEnvironmentVariableA(u32,u32);
u32 imp_ws2_32_freeaddrinfo(u32,u32);
u32 imp_ws2_32_getaddrinfo(u32,u32);
u32 f_1c38500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c38500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax+16);
if((fa!=fb)){goto L1c38518;}
L1c38510:;
eax=0x17u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38518:;
eax=0x1c37d60u;
M32(esi,32)=0x1c37d60u;
M32(esi,36)=0x1c37d80u;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1bd0u;
{u32 a=eax,b=0x1cdf5c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38549;}
L1c3853f:;
CP(0x1c38544)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c38556;
L1c38549:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
CP(0x1c38553)g_esp=esp;eax=f_1c37d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1c38556:;
edi=eax;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38623;}
L1c38561:;
M32(esi,28)=edi;
M32(edi,0)=esi;
M32(edi,56)=0x0u;
M32(edi,4)=0x3f34u;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c385e5;}
L1c3857a:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c385e5;}
L1c38581:;
ebx=M32(esi,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c385e5;}
L1c38588:;
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c385e5;}
L1c3858c:;
eax=M32(ebx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c385e5;}
L1c38599:;
eax=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c385c8;}
L1c385a0:;
{u32 a=M32(ebx,40),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c385c8;}
L1c385a6:;
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c385b9;}
L1c385af:;
CP(0x1c385b4)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c385c1;
L1c385b9:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1c385be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1c385c1:;
M32(ebx,56)=0x0u;
L1c385c8:;
ecx=esi;
M32(ebx,12)=0x5u;
M32(ebx,40)=0xfu;
CP(0x1c385dd)g_esp=esp;eax=f_1cdd960(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38612;}
L1c385e3:;
goto L1c385ea;
L1c385e5:;
ebx=0xfffffffeu;
L1c385ea:;
eax=M32(esi,36);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c385ff;}
L1c385f5:;
CP(0x1c385fa)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c38607;
L1c385ff:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c38604)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c38607:;
M32(esi,28)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38623;}
L1c38612:;
eax=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38623:;
eax=M32(ebp,8);
ecx=M32(esi,24);
eax=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38648;}
L1c3862f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3912c2cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c3863b)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x3du;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38648:;
esp-=4;M32(esp,0)=0x3912bd0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c38653)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x3du;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c38660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c38660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=(esi+8);
edx=(ecx+8);
M32(edx,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(edx,4)=edi;
{u32 a=M32(ecx,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c386c0;}
L1c3867e:;
eax=M32(ecx,4);
esi=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
eax=eax-edi;
M32(ecx,4)=eax;
{u32 t=(edx+4),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edx),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c386af;}
L1c38697:;
esi=0x17u;
L1c3869c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1c386a6)g_esp=esp;eax=f_1c37de0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c386af:;
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3869c;}
L1c386b4:;
edi=M32(esp,0);esp+=4;
eax=esi;
M32(ecx,0)=0x3u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c386c0:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c386cc)g_esp=esp;eax=f_1c37ee0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c386e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c386e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
edx=edx+0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=edx+0x8u;
CP(0x1c386f7)g_esp=esp;eax=f_1c37de0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c38700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c38700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax+16);
if((fa!=fb)){goto L1c38718;}
L1c38710:;
eax=0x17u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38718:;
M32(esi,32)=0x1c37d60u;
M32(esi,36)=0x1c37d80u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3882b;}
L1c38730:;
eax=0x1c37d60u;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=0x1bd0u;
{u32 a=eax,b=0x1cdf5c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38752;}
L1c38748:;
CP(0x1c3874d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c3875f;
L1c38752:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
CP(0x1c3875c)g_esp=esp;eax=f_1c37d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1c3875f:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3882b;}
L1c38769:;
M32(esi,28)=edi;
M32(edi,0)=esi;
M32(edi,56)=0x0u;
M32(edi,4)=0x3f34u;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c387ed;}
L1c38782:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c387ed;}
L1c38789:;
ebx=M32(esi,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c387ed;}
L1c38790:;
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c387ed;}
L1c38794:;
eax=M32(ebx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c387ed;}
L1c387a1:;
eax=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c387d0;}
L1c387a8:;
{u32 a=M32(ebx,40),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c387d0;}
L1c387ae:;
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c387c1;}
L1c387b7:;
CP(0x1c387bc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c387c9;
L1c387c1:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1c387c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1c387c9:;
M32(ebx,56)=0x0u;
L1c387d0:;
ecx=esi;
M32(ebx,12)=0x7u;
M32(ebx,40)=0xfu;
CP(0x1c387e5)g_esp=esp;eax=f_1cdd960(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3881a;}
L1c387eb:;
goto L1c387f2;
L1c387ed:;
ebx=0xfffffffeu;
L1c387f2:;
eax=M32(esi,36);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38807;}
L1c387fd:;
CP(0x1c38802)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c3880f;
L1c38807:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c3880c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c3880f:;
M32(esi,28)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3882b;}
L1c3881a:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=0x6u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c3882b:;
eax=M32(ebp,8);
ecx=M32(esi,24);
eax=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38850;}
L1c38837:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3912c2cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c38843)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x3du;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38850:;
esp-=4;M32(esp,0)=0x3912bd0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c3885b)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x3du;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c38870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c38870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c388ec;}
L1c3887d:;
{u8 a=M8(ecx,0),b=0x1fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3892e;}
L1c38886:;
{u8 a=M8(ecx,1),b=0x8bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3892e;}
L1c38890:;
{u8 a=M8(ecx,2),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3892e;}
L1c3889a:;
ebx=M8(ecx,3);
{u8 a=(u8)ebx,b=0xe0u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3892e;}
L1c388a7:;
edx=edx-0xau;
ecx=ecx+0xau;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c388d8;}
L1c388b2:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c388ec;}
L1c388b7:;
esi=M8(ecx,1);
eax=M8(ecx,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
eax=(esi+2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c388ec;}
L1c388ca:;
eax=0xfffffffeu;
ecx=ecx+0x2u;
eax=eax-esi;
edx=edx+eax;
ecx=ecx+esi;
L1c388d8:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c388f7;}
L1c388dd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c388ec;}
L1c388e1:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c388f6;}
L1c388e7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c388e1;}
L1c388ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c388f6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1c388f7:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c38913;}
L1c388fc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c388ec;}
L1c38900:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38913;}
L1c38906:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38900;}
L1c3890b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(edx+2);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c38913:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c38920;}
L1c38918:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c388ec;}
L1c3891d:;
edx=edx-0x2u;
L1c38920:;
eax=M32(ebp,8);
edi=edi-edx;
M32(eax,0)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3892e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c38940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c38940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+8);
esi=(edi+8);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38979;}
L1c3895b:;
eax=M32(ebp,16);
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x6u;
M32(esi,0)=eax;
M32(esi,4)=ebx;
CP(0x1c3896f)g_esp=esp;eax=f_1c37ee0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38979:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38cdd;}
L1c38983:;
switch(eax){case 0:goto L1c3898a;case 1:goto L1c38cdd;case 2:goto L1c38cc4;case 3:goto L1c38b3b;case 4:goto L1c38cdd;default:BADJMP(0x1c38983,eax);}
L1c3898a:;
ecx=M32(ebp,16);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x1c38998)g_esp=esp;eax=f_1c38870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c38b1c;}
L1c389a4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c38a79;}
L1c389ad:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38a79;}
L1c389b6:;
esp-=4;M32(esp,0)=ebx;
M32(esi,4)=ebx;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c389c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38a5b;}
L1c389cd:;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c389e2;}
L1c389d2:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c389d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c389e2:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38bba;}
L1c389eb:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38bb4;}
L1c389f5:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38bb4;}
L1c38a00:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38bb4;}
L1c38a0b:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38bb4;}
L1c38a13:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38bb4;}
L1c38a24:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38a34;}
L1c38a2b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c38a31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c38a34:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,36);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c38a3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,28)=0x0u;
M32(edi,0)=0x0u;
eax=0x1bu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38a5b:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c38a67)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,0)=0x4u;
L1c38a70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38a79:;
ecx=M32(ebp,8);
edx=esi;
SG(ebx);CP(0x1c38a83)g_esp=esp;eax=f_1c37da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if((fa!=fb)){goto L1c38a9b;}
L1c38a8a:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c38a92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c38a9b:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38b13;}
L1c38aa0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38afd;}
L1c38aa4:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38afd;}
L1c38aaa:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38afd;}
L1c38ab1:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38afd;}
L1c38ab8:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38afd;}
L1c38abc:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38afd;}
L1c38ac9:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38ad9;}
L1c38ad0:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c38ad6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c38ad9:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,36);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c38ae4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,28)=0x0u;
M32(edi,0)=0x0u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38afd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38b0d;}
L1c38b01:;
ecx=M32(ebp,8);
edx=esi;
SG(ebx);CP(0x1c38b0b)g_esp=esp;eax=f_1c37da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
L1c38b0d:;
M32(edi,0)=0x0u;
L1c38b13:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38b1c:;
eax=M32(ebp,16);
eax=eax+M32(ebp-0x4u,0);
ebx=ebx-M32(ebp-0x4u,0);
ecx=M32(ebp,12);
M32(esi,4)=ebx;
M32(esi,0)=eax;
M32(edi,0)=0x5u;
ebx=M32(esi,4);
goto L1c38ce5;
L1c38b3b:;
{u32 t=(edi+12),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,12);
ecx=M32(esi,0);
CP(0x1c38b48)g_esp=esp;eax=f_1c54560(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(esi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38bc6;}
L1c38b50:;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38b65;}
L1c38b55:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c38b5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c38b65:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38bba;}
L1c38b6a:;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38bb4;}
L1c38b70:;
edx=M32(edi,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38bb4;}
L1c38b77:;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38bb4;}
L1c38b7e:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38bb4;}
L1c38b82:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38bb4;}
L1c38b8f:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38b9f;}
L1c38b96:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c38b9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c38b9f:;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
eax=M32(edi,44);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c38baa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
esp=esp+0x8u;
L1c38bb4:;
M32(edi,0)=0x0u;
L1c38bba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1bu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38bc6:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=eax-ebx;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1c38bd7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,12);
eax=(ebp-0x4u);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
CP(0x1c38be5)g_esp=esp;eax=f_1c38870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c38c97;}
L1c38bf1:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c38bff;}
L1c38bf6:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c38a70;}
L1c38bff:;
ecx=M32(ebp,8);
edx=esi;
SG(ebx);CP(0x1c38c09)g_esp=esp;eax=f_1c37da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if((fa!=fb)){goto L1c38c21;}
L1c38c10:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c38c18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c38c21:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38b13;}
L1c38c2a:;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38afd;}
L1c38c34:;
edx=M32(edi,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38afd;}
L1c38c3f:;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38afd;}
L1c38c4a:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38afd;}
L1c38c52:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38afd;}
L1c38c63:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38c73;}
L1c38c6a:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c38c70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c38c73:;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
eax=M32(edi,44);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c38c7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,36)=0x0u;
M32(edi,0)=0x0u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38c97:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c38c9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,12);
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,12);
eax=eax-edx;
eax=eax+M32(ebp,16);
eax=eax+ebx;
edx=edx-M32(ebp-0x4u,0);
M32(esi,0)=eax;
ebx=edx;
M32(edi,12)=edx;
M32(edi,0)=0x5u;
goto L1c38ce5;
L1c38cc4:;
eax=M32(ebp,16);
edx=edi;
ecx=M32(ebp,8);
M32(esi,0)=eax;
M32(edi,12)=ebx;
CP(0x1c38cd6)g_esp=esp;eax=f_1c37e90(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38cdd:;
eax=M32(ebp,16);
M32(esi,0)=eax;
M32(edi,12)=ebx;
L1c38ce5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38a70;}
L1c38ced:;
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x5u;
CP(0x1c38cf9)g_esp=esp;eax=f_1c37ee0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c38d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c38d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=0;
eax=0x17u;
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c38d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c38d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38d4e;}
L1c38d4a:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38d4e:;
eax=M32(ebp,12);
M32(ebp,20)=edx;
eax=M32(eax,4);
M32(ebp,12)=eax;
ecx=M32(eax,0);
eax=M32(ecx,12);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1c38d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c38d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(0x2a41348u,0);
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x2a41348u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38edb;}
L1c38d94:;
eax=M32(eax,0);
edi=0x3775b78u;
esi=eax;
M32(ebp-0x14u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c38df4;}
L1c38da9:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);

L1c38db0:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c38df1;}
L1c38db6:;
edx=(edx&0xffffff00u)|(u8)((u8)(eax>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(u8)ecx;
ecx=(u8)(eax>>8);
if((fa>fb)){ebx=ecx;}
ecx=(eax-0x20u);
M32(ebp-0x8u,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x61u);
edx=(u8)ecx;
{u8 a=(u8)ebx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)eax;
if((fa>fb)){edx=ecx;}
{u8 a=(u8)edx,b=M8(ebp-0x8u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38df1;}
L1c38de8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c38db0;}
L1c38df1:;
eax=M32(ebp-0x14u,0);
L1c38df4:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
ecx=(ebx-0x20u);
ecx=(u8)ecx;
edx=(ebx-0x61u);
M32(ebp-0x8u,0)=ecx;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
ecx=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)((u8)(ebx>>8));
if((fa>fb)){edx=ecx;}
ecx=(ecx&0xffffff00u)|(u8)((u8)(ebx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-0x20u);
M32(ebp-0x8u,0)=edx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x61u);
edx=(u8)ecx;
{u8 a=(u8)ebx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)(ebx>>8);
if((fa>fb)){edx=ecx;}
{u8 a=(u8)edx,b=M8(ebp-0x8u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38e47;}
L1c38e2e:;
edx=(eax+1);
L1c38e31:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c38e31;}
L1c38e38:;
ebx=M32(ebp-0xcu,0);
eax=eax-edx;
ebx=ebx+0x2u;
ebx=ebx+eax;
M32(ebp-0xcu,0)=ebx;
goto L1c38e4a;
L1c38e47:;
ebx=M32(ebp-0xcu,0);
L1c38e4a:;
edx=M32(ebp-0x10u,0);
edx=edx+0x4u;
M32(ebp-0x10u,0)=edx;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38d94;}
L1c38e5d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38edb;}
L1c38e61:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c38e68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38ee9;}
L1c38e72:;
ecx=M32(0x2a41348u,0);
edi=eax;
ebx=0x2a41348u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38ed0;}
L1c38e83:;
esi=M32(ecx,0);
edx=0x3775b78u;
ecx=esi;
CP(0x1c38e91)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38ec3;}
L1c38e95:;
ecx=edi;
L1c38e97:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
esi=(esi+1);
M8(ecx,0)=(u8)eax;
ecx=(ecx+1);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c38e97;}
L1c38ea5:;
ecx=edi;
edx=(ecx+1);

L1c38eb0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c38eb0;}
L1c38eb7:;
ecx=ecx-edx;
edi=edi+ecx;
M16(edi,0)=0x202cu;
edi=edi+0x2u;
L1c38ec3:;
ecx=M32(ebx,4);
ebx=ebx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38e83;}
L1c38ecd:;
eax=M32(ebp-0x14u,0);
L1c38ed0:;
M8(edi-0x2u,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c38edb:;
esp-=4;M32(esp,0)=0x3775b78u;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c38ee6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c38ee9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c38ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c38ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
eax=M32(eax,4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x17u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1c38f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c38f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38f3b;}
L1c38f1a:;
ecx=M32(ebp,8);
eax=M32(ecx,0);
{u8 a=M8(eax,1424),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c38f3b;}
L1c38f28:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=0x1u;
CP(0x1c38f36)g_esp=esp;eax=f_1c4e820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38f3b:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c38f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c38f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c38f49)g_esp=esp;eax=f_1c38d70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38f55;}
L1c38f4f:;
eax=(esi+27);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c38f55:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3912cb0u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c38f65)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c38f6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
eax=0x3du;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c38f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c38f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
esi=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=ebx;
L1c38f95:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u8)eax;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c38fae;}
L1c38fa2:;
ecx=M8(ecx+0x2a41410u,0);
{u32 b=0x8u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1c38fb2;}
L1c38fae:;
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38fb5;}
L1c38fb2:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1c38f95;
L1c38fb5:;
ecx=esi;
edi=0;
M32(ebp-0x8u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c38fef;}
L1c38fc0:;
ecx=0x1u;
ecx=ecx-esi;
L1c38fc7:;
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38fec;}
L1c38fcb:;
eax=(u8)eax;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c38fe1;}
L1c38fd5:;
eax=M8(eax+0x2a41410u,0);
{u32 b=0x8u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1c38fe4;}
L1c38fe1:;
edi=(ecx+esi);
L1c38fe4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c38fc7;}
L1c38fec:;
ecx=M32(ebp-0x8u,0);
L1c38fef:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c39030;}
L1c38ff5:;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39030;}
L1c38ffa:;
esp-=4;M32(esp,0)=edi;
edx=0x3912ca4u;
SG(eax);CP(0x1c39005)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39038;}
L1c3900c:;
eax=M32(ebp-0x10u,0);
{u32 t=(ebx+1424),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(eax,36)=0x0u;
M32(eax,56)=0x0u;
M32(eax,40)=0x0u;
goto L1c3911b;
L1c39030:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3911b;}
L1c39038:;
ebx=M32(0x2a41348u,0);
M32(ebp-0xcu,0)=0x2a41348u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3909b;}
L1c39049:;

L1c39050:;
edx=M32(ebx,0);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
SG(eax);CP(0x1c3905b)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3906a;}
L1c39062:;
eax=M32(ebx,0);
{u8 a=M8(eax+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3909d;}
L1c3906a:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3908c;}
L1c39071:;
ecx=M32(ebp-0x8u,0);
edx=eax;
esp-=4;M32(esp,0)=edi;
SG(eax);CP(0x1c3907c)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3908c;}
L1c39083:;
eax=M32(ebx,4);
{u8 a=M8(eax+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3909d;}
L1c3908c:;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
ebx=M32(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39050;}
L1c3909b:;
ebx=0;
L1c3909d:;
edi=M32(ebp-0x4u,0);
edi=M32(edi,296);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c390d3;}
L1c390aa:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3cf30acu,0);CP(0x1c390b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3912d;}
L1c390c0:;
M32(edi,0)=0x2a41230u;
M32(edi,4)=0x0u;
M32(eax,296)=edi;
L1c390d3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x2a40c24u;
if(!((i32)fr==0)){eax=ebx;}
M32(ebp-0xcu,0)=eax;
eax=M32(eax,20);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3cf30acu,0);CP(0x1c390ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39149;}
L1c390f8:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebx,0)=ecx;
M32(ebx,4)=edi;
ecx=M32(ecx,8);
{u32 t=ecx;CP(0x1c39109)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3913f;}
L1c39110:;
eax=M32(ebp-0x4u,0);
M32(eax,296)=ebx;
ebx=eax;
L1c3911b:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38f95;}
L1c39124:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3912d:;
M32(eax,296)=edi;
eax=0x1bu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3913f:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39146)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c39149:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1bu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c39160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c39160:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3916c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39175)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3917e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39187)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39190)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39199)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c391a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c391ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c391b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c391c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c391c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=(esi+1);
L1c391d1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c391d1;}
L1c391d8:;
esi=esi-edi;
edi=edx;
ecx=(edi+1);

L1c391e0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c391e0;}
L1c391e7:;
edi=edi-ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c39214;}
L1c391ed:;
ecx=M32(ebp-0x4u,0);
ebx=edi;
ebx=ebx-esi;
ebx=ebx+edx;
edx=ebx;
CP(0x1c391fd)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39214;}
L1c39201:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3920b;}
L1c39205:;
{u8 a=M8(ebx-0x1u,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39214;}
L1c3920b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c39214:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c39220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c39220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c392f0;}
L1c39233:;
edx=(ebp-0x4u);
CP(0x1c3923b)g_esp=esp;eax=f_1c46860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c392f0;}
L1c39243:;
edx=(ebp-0x14u);
ecx=esi;
CP(0x1c3924d)g_esp=esp;eax=f_1c46920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c392f0;}
L1c39255:;
edx=esi;
edi=0;
ecx=(edx+1);

L1c39260:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c39260;}
L1c39267:;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3929c;}
L1c3926b:;
ecx=(esi-0x1u);
ecx=ecx+edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3929c;}
L1c39274:;
{u8 a=M8(ecx,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c39280;}
L1c39279:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c39274;}
L1c3927e:;
goto L1c3929c;
L1c39280:;
eax=ecx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3929a;}
L1c39286:;
eax=(ecx-0x1u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3929a;}
L1c3928d:;

L1c39290:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c392e5;}
L1c39295:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c39290;}
L1c3929a:;
edi=0;
L1c3929c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=0x1505u;
if(!((i32)fr==0)){esi=edi;}
edi=(edx+esi);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c392db;}
L1c392ad:;

L1c392b0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x4u,0)=ecx;
eax=(ebx-0x20u);
edx=(ebx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
if((fa>fb)){ecx=eax;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u32)(i32)(i8)(u8)ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx^eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c392b0;}
L1c392db:;
eax=(u8)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c392e5:;
edi=(eax+1);
eax=esi;
eax=eax-edi;
edx=edx+eax;
goto L1c3929c;
L1c392f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c39300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c39300:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39308)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39313;}
L1c39311:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c39313:;
esp-=4;M32(esp,0)=esi;
esi=edi;
ecx=(esi+1);

L1c39320:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c39320;}
L1c39327:;
esi=esi-ecx;
{u8 a=M8(edi,0),b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3933d;}
L1c3932e:;
esp-=4;M32(esp,0)=esi;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1c39339)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi;u32 r=a-1;esi=r;}
L1c3933d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3934e;}
L1c39341:;
{u8 a=M8(esi+edi-0x1u,0),b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3934e;}
L1c39348:;
M8(esi+edi-0x1u,0)=0x0u;
{u32 a=esi;u32 r=a-1;esi=r;}
L1c3934e:;
{u8 a=M8(edi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3936b;}
L1c39353:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3935a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x295dc9cu;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39365)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c3936b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3937b;}
L1c3936f:;
{u8 a=M8(esi+edi-0x1u,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3937b;}
L1c39376:;
M8(esi+edi-0x1u,0)=0x0u;
L1c3937b:;
esi=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c39380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c39380:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,2720);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39453;}
L1c39393:;
eax=M32(ebx,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c393b6;}
L1c3939d:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c393b6;}
L1c393a2:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c393b6;}
L1c393a9:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1c393b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1c393b6:;
eax=M32(ebx,2700);
ecx=ebx;
edx=M32(esi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,2732);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c393d4)g_esp=esp;eax=f_1c3a700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c393ed;}
L1c393db:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3912c80u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c393e8)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L1c393f3;
L1c393ed:;
M32(ebx,2732)=eax;
L1c393f3:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c393b6;}
L1c393fa:;
edi=M32(ebx,2720);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39428;}
L1c39404:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,4);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3940f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3941f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39404;}
L1c39428:;
eax=M32(ebx,140);
M32(ebx,2720)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39453;}
L1c3943c:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39453;}
L1c39441:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39453;}
L1c39448:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1c39450)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1c39453:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c39460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c39460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=esi;
CP(0x1c39475)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
ecx=0x100u;
eax=esi;
M32(ebp-0xcu,0)=edx;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;

L1c39490:;
esi=M32(eax,0);
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39536;}
L1c3949c:;

L1c394a0:;
edx=M32(esi,24);
eax=edx;
ecx=M32(esi,28);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
edi=M32(esi,0);
if(((i32)fr==0)){goto L1c39524;}
L1c394ae:;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c39524;}
L1c394b3:;
if(((i32)fa<(i32)fb)){goto L1c394ba;}
L1c394b5:;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c39524;}
L1c394ba:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c394c5;}
L1c394be:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=edi;
goto L1c394c7;
L1c394c5:;
M32(ebx,0)=edi;
L1c394c7:;
eax=M32(ebp-0x14u,0);
{u32 t=(eax+1032);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c394d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c394e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c394eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c394f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c394fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39506)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3950f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39518)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3951f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
goto L1c39526;
L1c39524:;
ebx=esi;
L1c39526:;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c394a0;}
L1c39530:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1c39536:;
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L1c39490;}
L1c39548:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c39550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c39550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x204cu;
esp=esp-0x204cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x30u,0)=0x0u;
CP(0x1c39574)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x24u,0)=edx;
M8(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3cf30acu,0);CP(0x1c3958b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6db;}
L1c3959b:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a03c;}
L1c395a5:;
edi=M32(ebp,16);
ecx=edi;
edx=(ecx+1);

L1c395b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c395b0;}
L1c395b7:;
ecx=ecx-edx;
{u32 a=ecx,b=0x1388u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c395d4;}
L1c395c1:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c395c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c395d4:;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edi;
CP(0x1c395dc)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
esp=esp+0x8u;
M32(ebp-0x20u,0)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39600;}
L1c395e8:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c395f2;}
L1c395ed:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39600;}
L1c395f2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c395e8;}
L1c395fa:;

L1c39600:;
eax=(ebp-0x2048u);
M8(ebp-0x2048u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1048u);
M8(ebp-0x1048u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3913200u;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);CP(0x1c39627)g_esp=esp;eax=f_a4afc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x10u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c39c3e;}
L1c39633:;
ebx=(ebp-0x2048u);
ecx=(ebx+1);

L1c39640:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c39640;}
L1c39647:;
ebx=ebx-ecx;
esi=(ebp-0x1048u);
M32(ebp-0x14u,0)=ebx;
ecx=(esi+1);
L1c39655:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c39655;}
L1c3965c:;
esi=esi-ecx;
ecx=(esi+edi);
{u32 a=esi,b=0xfffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c39eb9;}
L1c3966d:;
{u32 a=ebx,b=0xfffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c39eb9;}
L1c39679:;
eax=(esi+ebx);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39eb9;}
L1c39687:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0xdu,0)=(u8)edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c396bd;}
L1c39690:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c396a8;}
L1c39698:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c396bd;}
L1c3969c:;

L1c396a0:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c396a8;}
L1c396a4:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c396b5;}
L1c396a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c396b5;}
L1c396ac:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c396a0;}
L1c396b5:;
M8(ebp+esi-0x1048u,0)=0x0u;
L1c396bd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c396e0;}
L1c396c1:;
eax=(ebp+ebx-0x2049u);
L1c396c8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c396d4;}
L1c396cf:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c396dd;}
L1c396d4:;
M8(eax,0)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c396c8;}
L1c396dd:;
M32(ebp-0x14u,0)=ebx;
L1c396e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2048u,0));
ecx=(ebp-0x2048u);
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39706;}
L1c396f3:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c396fb;}
L1c396f7:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39703;}
L1c396fb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c396f3;}
L1c39703:;
M32(ebp-0x18u,0)=ecx;
L1c39706:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c39861;}
L1c3970f:;
{u8 a=M8(ebp-0x1048u,0),b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39861;}
L1c3971c:;
{u8 a=M8(ebp-0x1047u,0),b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39861;}
L1c39729:;
eax=(ebp-0x1048u);
edi=0x9u;
M32(ebp-0x1cu,0)=eax;
esi=0x39131c0u;

L1c39740:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39786;}
L1c39746:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39854;}
L1c3974e:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39774;}
L1c39771:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c39774:;
eax=M32(ebp-0x1cu,0);
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3978e;}
L1c3977b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x1cu,0)=eax;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39740;}
L1c39786:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39854;}
L1c3978e:;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
ecx=(edx-0x61u);
eax=(u8)edx;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c39854;}
L1c397c2:;
eax=(ebp-0x1048u);
edi=0x7u;
M32(ebp-0x1cu,0)=eax;
esi=0x39131b8u;
L1c397d5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39817;}
L1c397db:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3984b;}
L1c397df:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39805;}
L1c39802:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c39805:;
eax=M32(ebp-0x1cu,0);
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3981b;}
L1c3980c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x1cu,0)=eax;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c397d5;}
L1c39817:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3984b;}
L1c3981b:;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
ecx=(edx-0x61u);
eax=(u8)edx;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3985b;}
L1c3984b:;
ebx=M32(ebp-0x4u,0);
{u32 t=(ebx+56),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L1c3985b;
L1c39854:;
ebx=M32(ebp-0x4u,0);
{u32 t=(ebx+56),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
L1c3985b:;
ebx=M32(ebp-0x14u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L1c39861:;
edi=M32(ebp-0x4u,0);
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c398e6;}
L1c3986a:;
{u8 a=(u8)edx,b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39e97;}
L1c39873:;
eax=(ebp-0x1048u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39880)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ebx=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
M32(ebx,4)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39892)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,8)=eax;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c398a6;}
L1c3989e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39c3e;}
L1c398a6:;
M8(ebp-0x8u,0)=0x1u;
L1c398aa:;
ecx=M32(ebx,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39f2e;}
L1c398b5:;
{u8 a=M8(ecx,0),b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c398bb;}
L1c398ba:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1c398bb:;
esi=(ebx+24);
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xau;
CP(0x1c398c8)g_esp=esp;eax=f_1c54e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39edc;}
L1c398d4:;
M32(esi,0)=0xffffffffu;
M32(esi,4)=0x7fffffffu;
goto L1c39f6a;
L1c398e6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39a11;}
L1c398ee:;
edi=(ebp-0x1048u);
esi=0x3913260u;

L1c39900:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39937;}
L1c39906:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3992c;}
L1c39929:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c3992c:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39937;}
L1c39930:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39900;}
L1c39937:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
eax=(u8)edx;
ecx=(edx-0x61u);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39989;}
L1c39967:;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3997d;}
L1c3996d:;
eax=M32(ebp-0x28u,0);
{u8 a=M8(eax,1028),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39ea2;}
L1c3997d:;
ebx=M32(ebp-0x4u,0);
M8(ebx,48)=0x1u;
goto L1c39c3e;
L1c39989:;
edi=(ebp-0x1048u);
esi=0x3913254u;
L1c39994:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c399cb;}
L1c3999a:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c399c0;}
L1c399bd:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c399c0:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c399cb;}
L1c399c4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39994;}
L1c399cb:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
eax=(u8)edx;
ecx=(edx-0x61u);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39a07;}
L1c399fb:;
ebx=M32(ebp-0x4u,0);
M8(ebx,50)=0x1u;
goto L1c39c3e;
L1c39a07:;
{u8 a=M8(ebp-0xdu,0),b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39c3b;}
L1c39a11:;
edi=(ebp-0x1048u);
esi=0x37aa510u;

L1c39a20:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39a57;}
L1c39a26:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39a4c;}
L1c39a49:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c39a4c:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39a57;}
L1c39a50:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39a20;}
L1c39a57:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
eax=(u8)edx;
ecx=(edx-0x61u);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39ad2;}
L1c39a87:;
ebx=M32(ebp-0x4u,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39a93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39aa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c398a6;}
L1c39aae:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39ab7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,12);
esp=esp+0x4u;
CP(0x1c39ac2)g_esp=esp;eax=f_1c39300(ecx,edx);esp+=4;edx=RG(edx);
M32(ebx,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c398a6;}
L1c39acd:;
goto L1c39c3e;
L1c39ad2:;
edi=(ebp-0x1048u);
esi=0x37a5cb4u;

L1c39ae0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39b17;}
L1c39ae6:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39b0c;}
L1c39b09:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c39b0c:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39b17;}
L1c39b10:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39ae0;}
L1c39b17:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
eax=(u8)edx;
ecx=(edx-0x61u);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39caa;}
L1c39b4b:;
edi=M32(ebp-0x18u,0);
{u8 a=M8(edi,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39b54;}
L1c39b53:;
{u32 a=edi;u32 r=a+1;edi=r;}
L1c39b54:;
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=edi;
CP(0x1c39b5c)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39b81;}
L1c39b63:;
edx=0x37df5f0u;
ecx=edi;
CP(0x1c39b6f)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x295ff2cu;
if(!((i32)fr==0)){ecx=M32(ebp,20);}
eax=ecx;
M32(ebp,20)=eax;
goto L1c39b84;
L1c39b81:;
eax=M32(ebp,20);
L1c39b84:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(ebp-0xcu);
esi=edi;
if(!((i32)fr==0)){esi=eax;}
ecx=esi;
CP(0x1c39b95)g_esp=esp;eax=f_1c46860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39bab;}
L1c39b99:;
edx=(ebp-0x44u);
ecx=esi;
CP(0x1c39ba3)g_esp=esp;eax=f_1c46920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39bab;}
L1c39ba7:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1c39bad;
L1c39bab:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1c39bad:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39be9;}
L1c39bb4:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39c19;}
L1c39bb8:;
ecx=eax;
eax=edi;

L1c39bc0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c39be0;}
L1c39bc6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39bdc;}
L1c39bca:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c39be0;}
L1c39bd2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c39bc0;}
L1c39bdc:;
eax=0;
goto L1c39be5;
L1c39be0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c39be5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39c26;}
L1c39be9:;
esi=M32(ebp-0x4u,0);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39bf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39bff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39eae;}
L1c39c0d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=esi;
if(!((i8)fr==0)){goto L1c39c3e;}
L1c39c13:;
M8(ebx,36)=0x1u;
goto L1c39c3e;
L1c39c19:;
edx=eax;
ecx=edi;
CP(0x1c39c22)g_esp=esp;eax=f_1c391c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c39be9;}
L1c39c26:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3913224u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x8u,0)=0x1u;
SG(ebx);CP(0x1c39c38)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1c39c3b:;
ebx=M32(ebp-0x4u,0);
L1c39c3e:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c398aa;}
L1c39c49:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c398aa;}
L1c39c52:;
edi=(eax+1);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39c70;}
L1c39c5b:;

L1c39c60:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c39c68;}
L1c39c64:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39c70;}
L1c39c68:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c39c60;}
L1c39c70:;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edi;
CP(0x1c39c78)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=eax;
esp=esp+0x8u;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39600;}
L1c39c88:;
{u8 a=M8(edi,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c398aa;}
L1c39c90:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1c39c97)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39600;}
L1c39ca5:;
goto L1c398aa;
L1c39caa:;
edi=(ebp-0x1048u);
esi=0x295e798u;
L1c39cb5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39cec;}
L1c39cbb:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39ce1;}
L1c39cde:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c39ce1:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39cec;}
L1c39ce5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39cb5;}
L1c39cec:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
eax=(u8)edx;
ecx=(edx-0x61u);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39d48;}
L1c39d1c:;
ebx=M32(ebp-0x4u,0);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39d28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39d35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c398a6;}
L1c39d43:;
goto L1c39c3e;
L1c39d48:;
edi=(ebp-0x1048u);
esi=0x391321cu;
L1c39d53:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39d8a;}
L1c39d59:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39d7f;}
L1c39d7c:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c39d7f:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39d8a;}
L1c39d83:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39d53;}
L1c39d8a:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
eax=(u8)edx;
ecx=(edx-0x61u);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39de6;}
L1c39dba:;
ebx=M32(ebp-0x4u,0);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39dc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39dd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c398a6;}
L1c39de1:;
goto L1c39c3e;
L1c39de6:;
{u8 a=M8(0x3891890u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(ebp-0x1048u);
esi=0x3891890u;
if((fa==fb)){goto L1c39e37;}
L1c39dfa:;

L1c39e00:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c39e37;}
L1c39e06:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
eax=(u8)eax;
ecx=(edx-0x61u);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
ecx=M32(ebp-0xcu,0);
if((fa>fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c39e2c;}
L1c39e29:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x20u);
L1c39e2c:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39e37;}
L1c39e30:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39e00;}
L1c39e37:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
ebx=(u8)eax;
eax=(u8)edx;
ecx=(edx-0x61u);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x61u);
ecx=(u8)eax;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)(edx>>8);
if((fa>fb)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39c3b;}
L1c39e6b:;
ebx=M32(ebp-0x4u,0);
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c39e77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39e84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c398a6;}
L1c39e92:;
goto L1c39c3e;
L1c39e97:;
M8(ebp-0x8u,0)=0x1u;
ebx=edi;
goto L1c398aa;
L1c39ea2:;
ebx=M32(ebp-0x4u,0);
M8(ebp-0x8u,0)=0x1u;
goto L1c398aa;
L1c39eae:;
M8(ebp-0x8u,0)=0x1u;
ebx=esi;
goto L1c398aa;
L1c39eb9:;
ecx=M32(ebp-0x4u,0);
CP(0x1c39ec1)g_esp=esp;eax=f_1c39160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x39131ccu;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c39ed0)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c39edc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c39f6a;}
L1c39ee4:;
ecx=M32(esi,0);
eax=ecx;
edx=M32(esi,4);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1c39efa;}
L1c39eef:;
M32(esi,0)=0x1u;
M32(esi,4)=eax;
goto L1c39f6a;
L1c39efa:;
edi=edi|0xffffffffu;
eax=0x7fffffffu;
{u32 b=M32(ebp-0x34u,0),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x24u,0),a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c39f21;}
L1c39f0c:;
if(((i32)fa<(i32)fb)){goto L1c39f12;}
L1c39f0e:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c39f21;}
L1c39f12:;
M32(esi,0)=0xffffffffu;
M32(esi,4)=0x7fffffffu;
goto L1c39f6a;
L1c39f21:;
{u32 b=M32(ebp-0x34u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esi,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,4)=edx;
goto L1c39f6a;
L1c39f2e:;
ecx=M32(ebx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39f6a;}
L1c39f35:;
SG(ebx);SG(edi);CP(0x1c39f3a)g_esp=esp;eax=f_1c4c770(ecx,0);esp+=4;edx=RG(edx);
M32(ebx,28)=edx;
edx=eax;
ecx=M32(ebx,28);
M32(ebx,24)=eax;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1c39f52;}
L1c39f49:;
M32(ebx,24)=0x1u;
goto L1c39f63;
L1c39f52:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c39f6a;}
L1c39f56:;
if(((i32)fr<0)){goto L1c39f5c;}
L1c39f58:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L1c39f6a;}
L1c39f5c:;
M32(ebx,24)=0x0u;
L1c39f63:;
M32(ebx,28)=0x0u;
L1c39f6a:;
{u8 a=M8(ebp-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a6d4;}
L1c39f74:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c39f96;}
L1c39f7a:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c39f96;}
L1c39f81:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c39f88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6d4;}
L1c39f96:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a005;}
L1c39f9c:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a005;}
L1c39fa3:;
esp-=4;M32(esp,0)=0x3fu;
esp-=4;M32(esp,0)=edi;
CP(0x1c39fab)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a01f;}
L1c39fb4:;
esp-=4;M32(esp,0)=0x2fu;
esp-=4;M32(esp,0)=edi;
CP(0x1c39fbc)g_esp=esp;eax=f_269f330(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=eax;
L1c39fc1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a005;}
L1c39fc5:;
esi=esi-edi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c39fd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6d4;}
L1c39fe0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1c39fe8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,12);
esp=esp+0xcu;
M8(esi+eax,0)=0x0u;
ecx=M32(ebx,12);
CP(0x1c39ffa)g_esp=esp;eax=f_1c39300(ecx,edx);esp+=4;edx=RG(edx);
M32(ebx,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6d4;}
L1c3a005:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a382;}
L1c3a00f:;
ecx=ebx;
CP(0x1c3a016)g_esp=esp;eax=f_1c39160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3a01f:;
eax=esi;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a005;}
L1c3a025:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3a005;}
L1c3a02a:;

L1c3a030:;
{u8 a=M8(esi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c39fc1;}
L1c3a035:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3a030;}
L1c3a03a:;
goto L1c3a005;
L1c3a03c:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x390e31cu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3a04c)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a05a;}
L1c3a053:;
esi=esi+0xau;
M8(ebx,50)=0x1u;
L1c3a05a:;
{u8 a=M8(esi,0),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c395c1;}
L1c3a063:;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3a06b)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a075;}
L1c3a072:;
M8(eax,0)=0x0u;
L1c3a075:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=esi;
CP(0x1c3a07d)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a087;}
L1c3a084:;
M8(eax,0)=0x0u;
L1c3a087:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a0bd;}
L1c3a08d:;

L1c3a090:;
eax=(u32)(i32)(i8)(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38266bcu;
CP(0x1c3a09e)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a0bd;}
L1c3a0a5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a090;}
L1c3a0ad:;
ecx=ebx;
CP(0x1c3a0b4)g_esp=esp;eax=f_1c39160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3a0bd:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a6d4;}
L1c3a0c6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
edi=(esi+1);
M32(ebp-0x20u,0)=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a109;}
L1c3a0d3:;
ebx=edi;
L1c3a0d5:;
eax=(u32)(i32)(i8)(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38266bcu;
CP(0x1c3a0e3)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a0fb;}
L1c3a0ea:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
edi=(ebx+1);
M32(ebp-0x20u,0)=edi;
ebx=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a0d5;}
L1c3a0f9:;
goto L1c3a109;
L1c3a0fb:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a109;}
L1c3a100:;
eax=(ebx+1);
M8(edi,0)=0x0u;
M32(ebp-0x20u,0)=eax;
L1c3a109:;
ebx=0;
M32(ebp-0x14u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6d1;}
L1c3a116:;
edi=M32(ebp-0x4u,0);

L1c3a120:;
{u8 a=M8(ebp-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a346;}
L1c3a12a:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3a325;}
L1c3a133:;
switch(ebx){case 0:goto L1c3a13a;case 1:goto L1c3a15e;case 2:goto L1c3a177;case 3:goto L1c3a25b;case 4:goto L1c3a295;case 5:goto L1c3a3e0;case 6:goto L1c3a445;default:BADJMP(0x1c3a133,ebx);}
L1c3a13a:;
{u8 a=M8(esi,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a140;}
L1c3a13f:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1c3a140:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a147)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(edi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a325;}
L1c3a155:;
M8(ebp-0x8u,0)=0x1u;
goto L1c3a325;
L1c3a15e:;
edx=0x3767974u;
ecx=esi;
CP(0x1c3a16a)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(edi,36)=(u8)eax;
goto L1c3a325;
L1c3a177:;
ecx=esi;
eax=0x3767974u;

L1c3a180:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a1a0;}
L1c3a186:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a19c;}
L1c3a18a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a1a0;}
L1c3a192:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a180;}
L1c3a19c:;
eax=0;
goto L1c3a1a5;
L1c3a1a0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3a1a5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a211;}
L1c3a1a9:;
ecx=esi;
eax=0x376797cu;
L1c3a1b0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a1d0;}
L1c3a1b6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a1cc;}
L1c3a1ba:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a1d0;}
L1c3a1c2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a1b0;}
L1c3a1cc:;
eax=0;
goto L1c3a1d5;
L1c3a1d0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3a1d5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a211;}
L1c3a1d9:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a1e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(edi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a1f6;}
L1c3a1ed:;
M8(ebp-0x8u,0)=0x1u;
goto L1c3a325;
L1c3a1f6:;
ecx=eax;
CP(0x1c3a1fd)g_esp=esp;eax=f_1c39300(ecx,edx);esp+=4;edx=RG(edx);
M32(edi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a325;}
L1c3a208:;
M8(ebp-0x8u,0)=0x1u;
goto L1c3a325;
L1c3a211:;
esp-=4;M32(esp,0)=0x295dc9cu;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a21c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x4u,0);
esp=esp+0x4u;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=(u8)ecx;
M32(edi,12)=eax;
eax=0x1u;
esp-=4;M32(esp,0)=0x295dc9cu;
if(((i32)fr==0)){ebx=eax;}
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a240)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(edi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(u8)ebx;
eax=0x1u;
if(((i32)fr==0)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
ebx=(eax+2);
goto L1c3a25e;
L1c3a25b:;
edi=M32(ebp-0x4u,0);
L1c3a25e:;
edx=0x3767974u;
M8(edi,48)=0x0u;
ecx=esi;
CP(0x1c3a26e)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a322;}
L1c3a276:;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a28c;}
L1c3a27c:;
eax=M32(ebp-0x28u,0);
{u8 a=M8(eax,1028),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a31e;}
L1c3a28c:;
M8(edi,48)=0x1u;
goto L1c3a322;
L1c3a295:;
CP(0x1c3a29a)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x0u;
eax=M32(ebp-0x4u,0);
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a2e5;}
L1c3a2b7:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);

L1c3a2c0:;
edx=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3a2e5;}
L1c3a2cd:;
eax=M8(edx+0x2a41410u,0);
{u32 b=0x8u,a=eax;u32 r=a&b;eax=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
if(((i32)fr==0)){goto L1c3a2e5;}
L1c3a2db:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a2c0;}
L1c3a2e5:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a31e;}
L1c3a2e9:;
esp-=4;M32(esp,0)=0xau;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c3a2f5)g_esp=esp;eax=f_26b038e(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=eax;
ebx=edx;
CP(0x1c3a301)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(eax,0),b=0x22u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a31b;}
L1c3a306:;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a31b;}
L1c3a30b:;
eax=M32(ebp-0x4u,0);
M32(eax,24)=edi;
edi=eax;
M32(eax,28)=ebx;
ebx=M32(ebp-0x14u,0);
goto L1c3a325;
L1c3a31b:;
ebx=M32(ebp-0x14u,0);
L1c3a31e:;
M8(ebp-0x8u,0)=0x1u;
L1c3a322:;
edi=M32(ebp-0x4u,0);
L1c3a325:;
eax=(ebp-0x20u);
edx=0x38266bcu;
esp-=4;M32(esp,0)=eax;
ecx=0;
CP(0x1c3a335)g_esp=esp;eax=f_1c54da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a120;}
L1c3a346:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a36c;}
L1c3a34b:;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a356)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(ebx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6d4;}
L1c3a367:;
ebx=0x7u;
L1c3a36c:;
{u8 a=M8(ebp-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a6d1;}
L1c3a376:;
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1c3a6d4;}
L1c3a382:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,56));
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a393;}
L1c3a389:;
{u8 a=M8(ebx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a6d4;}
L1c3a393:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a480;}
L1c3a39b:;
{u8 a=M8(ebx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a6d4;}
L1c3a3a5:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6d4;}
L1c3a3b0:;
ecx=0x295dc9cu;
L1c3a3b5:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a46a;}
L1c3a3bf:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a3d9;}
L1c3a3c3:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a46a;}
L1c3a3cf:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a3b5;}
L1c3a3d9:;
eax=0;
goto L1c3a46f;
L1c3a3e0:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a3e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x4u,0);
esi=eax;
eax=M32(ebp-0x8u,0);
esp=esp+0x4u;
ecx=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
edx=esi;
if(((i32)fr==0)){ecx=eax;}
M32(edi,4)=esi;
M8(ebp-0x8u,0)=(u8)ecx;
ecx=0x39131c0u;
esp-=4;M32(esp,0)=0x9u;
SG(eax);CP(0x1c3a413)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a423;}
L1c3a41a:;
{u32 t=(edi+56),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L1c3a325;
L1c3a423:;
esp-=4;M32(esp,0)=0x7u;
edx=esi;
ecx=0x39131b8u;
SG(eax);CP(0x1c3a431)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a325;}
L1c3a43c:;
{u32 t=(edi+56),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L1c3a325;
L1c3a445:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a44c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(edi,8)=eax;
ecx=(u8)ecx;
eax=0x1u;
if(((i32)fr==0)){ecx=eax;}
M8(ebp-0x8u,0)=(u8)ecx;
goto L1c3a325;
L1c3a46a:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3a46f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a6d4;}
L1c3a477:;
{u8 a=M8(ebx,36),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a6d4;}
L1c3a480:;
esi=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1028));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a4a1;}
L1c3a48d:;
{u8 a=M8(esi,1036),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a4a1;}
L1c3a495:;
eax=M32(ebx,24);
{u32 b=M32(ebx,28),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1c3a6d4;}
L1c3a4a1:;
M8(ebx,49)=(u8)ecx;
{u32 t=(esi+1040);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,1040);
M32(ebx,52)=eax;
if((fa!=fb)){goto L1c3a4c0;}
L1c3a4b9:;
ecx=esi;
CP(0x1c3a4c0)g_esp=esp;eax=f_1c39460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3a4c0:;
ecx=M32(ebx,20);
SG(ebx);CP(0x1c3a4c8)g_esp=esp;eax=f_1c39220(ecx,0);esp+=4;edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(0);
edi=(esi+eax*4);
esi=M32(edi,0);
M32(ebp-0x24u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a55e;}
L1c3a4da:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebx,4);
L1c3a4e0:;
ecx=M32(esi,4);
edx=edi;
CP(0x1c3a4ea)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a550;}
L1c3a4ee:;
ecx=M32(esi,20);
eax=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a50f;}
L1c3a4f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a550;}
L1c3a4fc:;
edx=eax;
CP(0x1c3a503)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a550;}
L1c3a507:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,36));
{u8 a=(u8)eax,b=M8(ebx,36);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1c3a511;
L1c3a50f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1c3a511:;
if(!zf){goto L1c3a550;}
L1c3a513:;
ecx=M32(esi,16);
eax=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a548;}
L1c3a51d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a550;}
L1c3a521:;
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a537;}
L1c3a527:;
{u8 a=M8(ebx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a537;}
L1c3a52d:;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a5c6;}
L1c3a537:;
edx=eax;
CP(0x1c3a53e)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a605;}
L1c3a546:;
goto L1c3a550;
L1c3a548:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a605;}
L1c3a550:;
M32(ebp-0x30u,0)=esi;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a4e0;}
L1c3a559:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1c3a55b:;
edi=M32(ebp-0x24u,0);
L1c3a55e:;
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x4u,0);
{u8 a=M8(ecx,1028),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a5a2;}
L1c3a56d:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=0x39130e8u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=0x39130f0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
if(((i8)fr==0)){eax=ecx;}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39130b0u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c3a59c)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x28u,0);
esp=esp+0x24u;
L1c3a5a2:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a6c8;}
L1c3a5aa:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a6c0;}
L1c3a5b5:;
M32(eax,0)=esi;
eax=esi;
{u32 t=(ecx+1032);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3a5c6:;
eax=(ecx+1);
esp-=4;M32(esp,0)=0x2fu;
esp-=4;M32(esp,0)=eax;
CP(0x1c3a5d1)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(esi,16);
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a5e1;}
L1c3a5dd:;
ecx=ecx-edi;
goto L1c3a5ef;
L1c3a5e1:;
ecx=edi;
edx=(ecx+1);
L1c3a5e6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a5e6;}
L1c3a5ed:;
ecx=ecx-edx;
L1c3a5ef:;
edx=M32(ebx,16);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(eax);CP(0x1c3a5fa)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a6d4;}
L1c3a605:;
{u8 a=M8(ebx,49),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a615;}
L1c3a60b:;
{u8 a=M8(esi,49),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a6d4;}
L1c3a615:;
eax=M32(esi,0);
M32(ebx,0)=eax;
eax=M32(esi,52);
M32(ebx,52)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a628)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a634)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a640)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a64c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a658)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a664)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a670)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a67c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(ebx,0);
esp=esp+0x4u;
MV(esi,0)=x0;
x0=MV(ebx,16);
esp-=4;M32(esp,0)=ebx;
MV(esi,16)=x0;
x0=MV(ebx,32);
MV(esi,32)=x0;
x0=MV(ebx,48);
MV(esi,48)=x0;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a6a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x4u,0)=esi;

L1c3a6b0:;
M32(ebp-0x30u,0)=esi;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a6b0;}
L1c3a6b9:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1c3a55b;
L1c3a6c0:;
M32(edi,0)=esi;
{u32 t=(ecx+1032);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1c3a6c8:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3a6d1:;
ebx=M32(ebp-0x4u,0);
L1c3a6d4:;
ecx=ebx;
CP(0x1c3a6db)g_esp=esp;eax=f_1c39160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3a6db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3a700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3a700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edx;
M32(esp,28)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a764;}
L1c3a71e:;
esp-=4;M32(esp,0)=0x414u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3cf30acu,0);CP(0x1c3a72b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a88b;}
L1c3a73a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x37b1648u;
if(!((i32)fr==0)){eax=esi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3a74b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,20);
esp=esp+0x4u;
M32(ecx,1024)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a85f;}
L1c3a760:;
eax=ecx;
goto L1c3a76a;
L1c3a764:;
eax=edi;
M32(esp,16)=edi;
L1c3a76a:;
M8(eax,1028)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a943;}
L1c3a779:;
ecx=0x376dae8u;
eax=esi;
L1c3a780:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a7a0;}
L1c3a786:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a79c;}
L1c3a78a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a7a0;}
L1c3a792:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a780;}
L1c3a79c:;
eax=0;
goto L1c3a7a5;
L1c3a7a0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3a7a5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a7bc;}
L1c3a7a9:;
esp-=4;M32(esp,0)=eax;
CP(0x1c3a7af)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esi=eax;
esp=esp+0x4u;
M32(esp,20)=esi;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
goto L1c3a7f1;
L1c3a7bc:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a7dd;}
L1c3a7c1:;
ecx=M32(esp,16);
M8(ecx,1036)=(u8)ebx;
ebx=ecx;
eax=ebx;
M8(ebx,1028)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3a7dd:;
esp-=4;M32(esp,0)=0x39130acu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c3a7e8)g_esp=esp;eax=f_26bad7d(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esp,20)=eax;
esi=eax;
L1c3a7f1:;
ecx=M32(esp,16);
M8(ecx,1036)=(u8)ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a949;}
L1c3a803:;
esp-=4;M32(esp,0)=0x1388u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3a80e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a863;}
L1c3a819:;
edi=eax;

L1c3a820:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1388u;
esp-=4;M32(esp,0)=edi;
ebx=(ebx&0xffffff00u)|(u8)(0);
SG(ebx);CP(0x1c3a82e)g_esp=esp;eax=f_26beccd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a90f;}
L1c3a83b:;

L1c3a840:;
ecx=edx;
esi=(ecx+1);
L1c3a845:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a845;}
L1c3a84c:;
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a894;}
L1c3a850:;
{u8 a=M8(ecx+edx-0x1u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a894;}
L1c3a857:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a8b1;}
L1c3a85b:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1c3a896;
L1c3a85f:;
eax=0;
esi=0;
L1c3a863:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a86a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a87a;}
L1c3a871:;
ecx=M32(esp,16);
CP(0x1c3a87a)g_esp=esp;eax=f_1c3ae50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3a87a:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a88b;}
L1c3a87e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a88b;}
L1c3a882:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c3a888)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c3a88b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3a894:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1c3a896:;
esi=M32(esp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1388u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c3a8a6)g_esp=esp;eax=f_26beccd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a840;}
L1c3a8af:;
goto L1c3a90f;
L1c3a8b1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a90b;}
L1c3a8b5:;
esp-=4;M32(esp,0)=0xbu;
edx=edi;
ecx=0x39131acu;
SG(eax);CP(0x1c3a8c3)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(edi+11);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3a8cf;}
L1c3a8cd:;
ecx=edi;
L1c3a8cf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=(edx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a8e8;}
L1c3a8d8:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3a8e0;}
L1c3a8dc:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a8e8;}
L1c3a8e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a8d8;}
L1c3a8e8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,40);
SG(esi);CP(0x1c3a8ff)g_esp=esp;eax=f_1c39550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,44);
esp=esp+0x18u;
goto L1c3a820;
L1c3a90b:;
esi=M32(esp,20);
L1c3a90f:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3a916)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,20);
esp=esp+0x4u;
CP(0x1c3a922)g_esp=esp;eax=f_1c39460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3a949;}
L1c3a926:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c3a92c)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,20);
esp=esp+0x4u;
eax=ebx;
M8(ebx,1028)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3a943:;
M8(eax,1036)=(u8)ebx;
L1c3a949:;
ebx=M32(esp,16);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx,1028)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3a960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3a960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ebp,12);
ecx=M32(edi,12);
ebx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a98b;}
L1c3a977:;
edx=(ecx+1);

L1c3a980:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a980;}
L1c3a987:;
ecx=ecx-edx;
goto L1c3a98d;
L1c3a98b:;
ecx=0;
L1c3a98d:;
edx=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a9a2;}
L1c3a994:;
esi=(edx+1);
L1c3a997:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a997;}
L1c3a99e:;
edx=edx-esi;
goto L1c3a9a4;
L1c3a9a2:;
edx=0;
L1c3a9a4:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1c3a9b3;}
L1c3a9a8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax&0x2u;
esi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c3a9b3:;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a9cb;}
L1c3a9ba:;
edx=(ecx+1);

L1c3a9c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a9c0;}
L1c3a9c7:;
ecx=ecx-edx;
goto L1c3a9cd;
L1c3a9cb:;
ecx=0;
L1c3a9cd:;
edx=M32(ebx,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a9e2;}
L1c3a9d4:;
esi=(edx+1);
L1c3a9d7:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a9d7;}
L1c3a9de:;
edx=edx-esi;
goto L1c3a9e4;
L1c3a9e2:;
edx=0;
L1c3a9e4:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a9a8;}
L1c3a9e8:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3a9fd;}
L1c3a9ef:;
edx=(ecx+1);
L1c3a9f2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3a9f2;}
L1c3a9f9:;
ecx=ecx-edx;
goto L1c3a9ff;
L1c3a9fd:;
ecx=0;
L1c3a9ff:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3aa1b;}
L1c3aa06:;
esi=(edx+1);

L1c3aa10:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3aa10;}
L1c3aa17:;
edx=edx-esi;
goto L1c3aa1d;
L1c3aa1b:;
edx=0;
L1c3aa1d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3a9a8;}
L1c3aa21:;
ecx=M32(ebx,52);
eax=0;
{u32 a=ecx,b=M32(edi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax*2-0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c3aa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c3aa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
eax=M32(eax,0);
ecx=M32(eax,52);
eax=0;
{u32 a=ecx,b=M32(edx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax*2-0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c3aa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3aa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=0;
M32(ebp-0x10u,0)=eax;
edi=0;
M32(ebp-0x8u,0)=ebx;
ecx=eax;
M32(ebp-0xcu,0)=edi;
SG(ebx);CP(0x1c3aa91)g_esp=esp;eax=f_1c39220(ecx,0);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad53;}
L1c3aa9b:;
{u32 a=M32(esi+edi*4,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ad53;}
L1c3aaa4:;
ecx=esi;
CP(0x1c3aaab)g_esp=esp;eax=f_1c39460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x18u);
CP(0x1c3aab6)g_esp=esp;eax=f_1c46860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3aacd;}
L1c3aaba:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x28u);
CP(0x1c3aac5)g_esp=esp;eax=f_1c46920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3aacd;}
L1c3aac9:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1c3aacf;
L1c3aacd:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1c3aacf:;
esi=M32(esi+edi*4,0);
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3add5;}
L1c3aadd:;

L1c3aae0:;
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3aaf0;}
L1c3aae6:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ad2d;}
L1c3aaf0:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ab26;}
L1c3aaf7:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ab14;}
L1c3aafd:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3ab14;}
L1c3ab01:;
edx=M32(ebp-0x10u,0);
ecx=eax;
CP(0x1c3ab0b)g_esp=esp;eax=f_1c391c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3ab26;}
L1c3ab0f:;
goto L1c3ad2d;
L1c3ab14:;
ecx=M32(ebp-0x10u,0);
edx=eax;
CP(0x1c3ab1e)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad2d;}
L1c3ab26:;
eax=M32(esi,16);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3abfc;}
L1c3ab34:;
ebx=eax;
ecx=(ebx+1);

L1c3ab40:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3ab40;}
L1c3ab47:;
ebx=ebx-ecx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3abf9;}
L1c3ab52:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3ab5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad2d;}
L1c3ab68:;
esp-=4;M32(esp,0)=0x3fu;
esp-=4;M32(esp,0)=edi;
CP(0x1c3ab70)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ab7a;}
L1c3ab77:;
M8(eax,0)=0x0u;
L1c3ab7a:;
ecx=edi;
edx=(ecx+1);

L1c3ab80:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3ab80;}
L1c3ab87:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ab90;}
L1c3ab8b:;
{u8 a=M8(edi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3abb2;}
L1c3ab90:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ab97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x295dc9cu;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3aba5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad2d;}
L1c3abb2:;
ecx=edi;
edx=(ecx+1);
L1c3abb7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3abb7;}
L1c3abbe:;
ecx=ecx-edx;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3ad23;}
L1c3abcb:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1c3abd5)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ad23;}
L1c3abe0:;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3abef;}
L1c3abe5:;
{u8 a=M8(ebx+edi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ad23;}
L1c3abef:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3abf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3abf9:;
ebx=M32(ebp-0x8u,0);
L1c3abfc:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(0x3cf30acu,0);CP(0x1c3ac06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad4b;}
L1c3ac13:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ac2f;}
L1c3ac1a:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3ac21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3ac2f:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ac4b;}
L1c3ac36:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3ac3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3ac4b:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ac67;}
L1c3ac52:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3ac59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3ac67:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ac83;}
L1c3ac6e:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3ac75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3ac83:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ac9f;}
L1c3ac8a:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3ac91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3ac9f:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3acbb;}
L1c3aca6:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3acad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3acbb:;
eax=M32(esi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3acd3;}
L1c3acc2:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3acc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3acd3:;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3aceb;}
L1c3acda:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3ace1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad44;}
L1c3aceb:;
eax=M32(esi,24);
ecx=M32(esi,28);
M32(edi,24)=eax;
M32(edi,28)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,36));
M8(edi,36)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,48));
M8(edi,48)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,49));
M8(edi,49)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,50));
M8(edi,50)=(u8)eax;
eax=M32(esi,52);
M32(edi,52)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=ebx;
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=eax;
goto L1c3ad33;
L1c3ad23:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ad2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3ad2d:;
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x8u,0);
L1c3ad33:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad5c;}
L1c3ad39:;
ebx=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
goto L1c3aae0;
L1c3ad44:;
ecx=edi;
CP(0x1c3ad4b)g_esp=esp;eax=f_1c39160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3ad4b:;
ecx=M32(ebp-0x8u,0);
CP(0x1c3ad53)g_esp=esp;eax=f_1c3ade0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3ad53:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c3ad5c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3add2;}
L1c3ad60:;
ebx=(eax*4);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3ad6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad4b;}
L1c3ad77:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ad8b;}
L1c3ad7b:;
ecx=esi;

L1c3ad80:;
M32(ecx,0)=edi;
ecx=(ecx+4);
edi=M32(edi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ad80;}
L1c3ad8b:;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x1c3a960u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1c3ad9c)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x10u;
edx=0;
M32(ebp-0x8u,0)=ecx;
{u32 b=0xffffffffu,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1c3adbe;}
L1c3adab:;

L1c3adb0:;
ecx=M32(esi+edx*4,0);
eax=M32(esi+edx*4,4);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3adb0;}
L1c3adbe:;
eax=M32(ebx+esi-0x4u,0);
esp-=4;M32(esp,0)=esi;
M32(eax,0)=0x0u;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3adcf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1c3add2:;
ebx=M32(ebp-0x8u,0);
L1c3add5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c3ade0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c3ade0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ae4b;}
L1c3ade7:;
esp-=4;M32(esp,0)=edi;

L1c3adf0:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
edi=M32(esi,0);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3adfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3adf0;}
L1c3ae4a:;
edi=M32(esp,0);esp+=4;
L1c3ae4b:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3ae50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3ae50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3aef2;}
L1c3ae62:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,1024);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ebx=0;
L1c3ae75:;
esi=M32(edi+ebx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3aedd;}
L1c3ae7c:;

L1c3ae80:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
edi=M32(esi,0);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ae9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3aea6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3aeaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3aeb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3aec1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3aeca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3aed1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ae80;}
L1c3aeda:;
edi=M32(ebp-0x4u,0);
L1c3aedd:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3ae75;}
L1c3aee6:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3aeed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1c3aef2:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3af00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c3af00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=ecx;
ecx=0x3766da3u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,8);
edi=0x295dc9cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=0x37ac5ccu;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)(M8(edx,36));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(edx,20);
if(((i8)fr==0)){goto L1c3af4d;}
L1c3af3f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3af4d;}
L1c3af43:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=0x295eb84u;
if((fa!=fb)){goto L1c3af52;}
L1c3af4d:;
esi=0x3766da3u;
L1c3af52:;
{u8 a=M8(edx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
ecx=0x3767974u;
M32(ebp-0x8u,0)=0x376797cu;
{u32 t=M32(edx,28);esp-=4;M32(esp,0)=t;}
eax=ecx;
{u32 t=M32(edx,24);esp-=4;M32(esp,0)=t;}
if((fa==fb)){eax=M32(ebp-0x8u,0);}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((fa==fb)){ecx=M32(ebp-0x8u,0);}
eax=0x390e31cu;
{u8 a=M8(edx,50),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=0x3766da3u;
esp-=4;M32(esp,0)=esi;
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3913190u;
CP(0x1c3af9b)g_esp=esp;eax=f_1c35120(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3afb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3afb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,20)=edx;
eax=M32(edx,2732);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b097;}
L1c3afd2:;
{u32 a=M32(eax,1032),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b097;}
L1c3afde:;
ecx=0;
M32(esp,16)=ecx;
L1c3afe4:;
eax=M32(edx,2732);
esi=M32(ecx+eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b04d;}
L1c3aff1:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b03f;}
L1c3aff7:;
ecx=esi;
CP(0x1c3affe)g_esp=esp;eax=f_1c3af00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b0a0;}
L1c3b008:;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3b010)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b065;}
L1c3b019:;
M32(edx,4)=0x0u;
M32(edx,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b02a;}
L1c3b026:;
edi=edx;
goto L1c3b03f;
L1c3b02a:;
eax=M32(edi,4);
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b03c;}
L1c3b033:;
ecx=eax;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b033;}
L1c3b03c:;
M32(ecx,4)=edx;
L1c3b03f:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3aff1;}
L1c3b045:;
ecx=M32(esp,16);
edx=M32(esp,20);
L1c3b04d:;
ecx=ecx+0x4u;
M32(esp,16)=ecx;
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3afe4;}
L1c3b05c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c3b065:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b06c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b097;}
L1c3b073:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,4);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b07e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b08e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b073;}
L1c3b097:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c3b0a0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b097;}
L1c3b0a4:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,4);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b0af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b0bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b0a4;}
L1c3b0c8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c3b0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3b0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebx,2368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
if((fa==fb)){goto L1c3b2dd;}
L1c3b100:;
{u32 a=M32(ebx,2720),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b10e;}
L1c3b109:;
CP(0x1c3b10e)g_esp=esp;eax=f_1c39380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3b10e:;
eax=M32(ebx,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b131;}
L1c3b118:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3b131;}
L1c3b11d:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b131;}
L1c3b124:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1c3b12e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1c3b131:;
edi=M32(ebx,2732);
esi=M32(ebx,2368);
M8(ebp-0x1u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b33d;}
L1c3b149:;
ecx=edi;
CP(0x1c3b150)g_esp=esp;eax=f_1c39460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
eax=0x376dae8u;
L1c3b157:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b177;}
L1c3b15d:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3b173;}
L1c3b161:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b177;}
L1c3b169:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3b157;}
L1c3b173:;
eax=0;
goto L1c3b17c;
L1c3b177:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3b17c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b195;}
L1c3b180:;
esp-=4;M32(esp,0)=0x1u;
CP(0x1c3b187)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esi=eax;
M8(ebp-0x1u,0)=0x1u;
esp=esp+0x4u;
M32(ebp-0x8u,0)=esi;
goto L1c3b1b0;
L1c3b195:;
esp-=4;M32(esp,0)=0x391318cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c3b1a0)g_esp=esp;eax=f_26bad7d(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b2c7;}
L1c3b1b0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3913100u;
SG(ebx);CP(0x1c3b1bb)g_esp=esp;eax=f_26bb0dc(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,1032);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b283;}
L1c3b1cc:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3b1d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x4u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b1f9;}
L1c3b1e2:;
{u8 a=M8(ebp-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b2c7;}
L1c3b1eb:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c3b1f1)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1c3b2c7;
L1c3b1f9:;
esi=0;
edx=0;

L1c3b200:;
eax=M32(edi+edx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b217;}
L1c3b207:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b211;}
L1c3b20d:;
M32(ecx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
L1c3b211:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b207;}
L1c3b217:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3b200;}
L1c3b220:;
esp-=4;M32(esp,0)=0x1c3aa40u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(edi,1032);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1c3b233)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b274;}
L1c3b23c:;

L1c3b240:;
eax=M32(ebp-0xcu,0);
ecx=M32(eax+edi*4,0);
CP(0x1c3b24b)g_esp=esp;eax=f_1c3af00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b29b;}
L1c3b251:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x37ac9a4u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1c3b25f)g_esp=esp;eax=f_1c35240(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b269)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0x4u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3b240;}
L1c3b271:;
ebx=M32(ebp-0x10u,0);
L1c3b274:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b27d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x8u,0);
esp=esp+0x4u;
L1c3b283:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b33d;}
L1c3b28d:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1c3b293)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1c3b33d;
L1c3b29b:;
ebx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x39132e4u;
esp-=4;M32(esp,0)=ebx;
CP(0x1c3b2a9)g_esp=esp;eax=f_1c35240(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b2b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b2c4;}
L1c3b2bb:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3b2c1)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c3b2c4:;
ebx=M32(ebp-0x10u,0);
L1c3b2c7:;
{u32 t=M32(ebx,2368);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x39132bcu;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3b2d8)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L1c3b33d;
L1c3b2dd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b31a;}
L1c3b2e1:;
edi=M32(ebx,2720);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b31a;}
L1c3b2eb:;

L1c3b2f0:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,4);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b2fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b30b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b2f0;}
L1c3b314:;
M32(ebx,2720)=esi;
L1c3b31a:;
eax=M32(ebx,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b33d;}
L1c3b324:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3b33d;}
L1c3b329:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b33d;}
L1c3b330:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1c3b33a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1c3b33d:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b363;}
L1c3b343:;
ecx=M32(ebx,140);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b358;}
L1c3b34d:;
eax=M32(ebx,2732);
{u32 a=eax,b=M32(ecx,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b363;}
L1c3b358:;
ecx=M32(ebx,2732);
CP(0x1c3b363)g_esp=esp;eax=f_1c3ae50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3b363:;
eax=M32(ebx,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b384;}
L1c3b36d:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3b384;}
L1c3b372:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b384;}
L1c3b379:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1c3b381)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1c3b384:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3b390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3b390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x8u,0)=esi;
M32(eax,0)=esi;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1c3b3b0)g_esp=esp;eax=imp_ws2_32_getaddrinfo(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b540;}
L1c3b3bb:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b52b;}
L1c3b3c8:;
eax=M32(ebx,4);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b3d7;}
L1c3b3d0:;
eax=0x10u;
goto L1c3b3e5;
L1c3b3d7:;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b499;}
L1c3b3e0:;
eax=0x1cu;
L1c3b3e5:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa==fb)){goto L1c3b499;}
L1c3b3f2:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b499;}
L1c3b3fd:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3b499;}
L1c3b405:;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3b40d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b520;}
L1c3b41a:;
ecx=M32(ebx,0);
M32(edi,0)=ecx;
ecx=M32(ebx,4);
M32(edi,4)=ecx;
ecx=M32(ebx,8);
M32(edi,8)=ecx;
eax=M32(ebx,12);
M32(edi,12)=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
M32(edi,16)=eax;
M32(edi,24)=0x0u;
M32(edi,20)=0x0u;
M32(edi,28)=0x0u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3b452)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b50f;}
L1c3b460:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c3b46c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,20);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b487;}
L1c3b476:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3b47d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b4f5;}
L1c3b487:;
eax=M32(ebp-0x8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b496;}
L1c3b493:;
M32(eax,28)=edi;
L1c3b496:;
M32(ebp-0x8u,0)=edi;
L1c3b499:;
ebx=M32(ebx,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b3c8;}
L1c3b4a4:;
ebx=M32(ebp-0x10u,0);
L1c3b4a7:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b4b5;}
L1c3b4ae:;
esp-=4;M32(esp,0)=eax;
CP(0x1c3b4b5)g_esp=esp;eax=imp_ws2_32_freeaddrinfo(ecx,edx);esp=RG(esp);edx=RG(edx);
L1c3b4b5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b527;}
L1c3b4b9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b4e5;}
L1c3b4bd:;

L1c3b4c0:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b4c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b4d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,28);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b4dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b4c0;}
L1c3b4e5:;
eax=M32(ebp,12);
esi=0;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3b4f5:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ebx=0x8u;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b503)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b50a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c3b4a7;
L1c3b50f:;
esp-=4;M32(esp,0)=edi;
ebx=0x8u;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b51b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1c3b4a7;
L1c3b520:;
ebx=0x8u;
goto L1c3b4a7;
L1c3b527:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b537;}
L1c3b52b:;
ebx=0x2af9u;
esp-=4;M32(esp,0)=ebx;
esp+=4;
L1c3b537:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=ebx;
ebx=M32(esp,0);esp+=4;
L1c3b540:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3b550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c3b550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x28u;
edi=edx;
ebx=ecx;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3b565)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b590;}
L1c3b571:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3b57a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b599;}
L1c3b586:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b58d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3b590:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3b599:;
eax=ebx;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b5cf;}
L1c3b5a0:;
{u32 b=0x15u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b5bf;}
L1c3b5a5:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b5ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b5b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3b5bf:;
x0=MV(edi,0);
ecx=(esi+16);
eax=0x10u;
MV(ecx,0)=x0;
goto L1c3b5db;
L1c3b5cf:;
eax=M32(edi,0);
ecx=(esi+16);
M32(ecx,0)=eax;
eax=0x4u;
L1c3b5db:;
edx=M32(ebp-0x18u,0);
edi=0;
M16(esi,10)=(u16)eax;
eax=(esi+32);
M32(esi,12)=eax;
M32(esi,0)=edx;
M32(esi,4)=0x0u;
M16(esi,8)=(u16)ebx;
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
eax=M32(esi,12);
M32(ebp-0x10u,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b74a;}
L1c3b617:;
M32(ebp-0x14u,0)=edi;
ecx=0x10u;

L1c3b620:;
{u16 a=M16(esi,8),b=0x17u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1cu;
esp-=4;M32(esp,0)=0x20u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0xcu,0)=eax;
{u32 t=M32(0x3cf30acu,0);CP(0x1c3b63a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b71a;}
L1c3b647:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3b64f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b710;}
L1c3b65d:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3cf30acu,0);CP(0x1c3b668)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebx,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b6fb;}
L1c3b676:;
eax=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b685;}
L1c3b682:;
M32(eax,28)=ebx;
L1c3b685:;
eax=(u32)(i32)(i16)M16(esi,8);
ecx=M32(ebp-0xcu,0);
M32(ebx,4)=eax;
M32(ebx,8)=0x1u;
M32(ebx,16)=ecx;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b6b2;}
L1c3b69e:;
{u32 b=0x15u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b6d7;}
L1c3b6a3:;
eax=M32(ebp-0x8u,0);
esi=M32(ebx,24);
x0=MV(eax,0);
MV(esi,8)=x0;
goto L1c3b6bd;
L1c3b6b2:;
eax=M32(ebp-0x8u,0);
esi=M32(ebx,24);
eax=M32(eax,0);
M32(esi,4)=eax;
L1c3b6bd:;
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)(M16(eax,8));
M16(esi,0)=(u16)eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
M16(esi,2)=(u16)eax;
esi=M32(ebp-0x4u,0);
L1c3b6d7:;
ecx=M32(ebp-0x14u,0);
eax=M32(esi,12);
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=ebx;
eax=M32(ecx+eax,0);
ecx=0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b620;}
L1c3b6f9:;
goto L1c3b74a;
L1c3b6fb:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b704)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b70b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c3b71a;
L1c3b710:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b717)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3b71a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b748;}
L1c3b71e:;

L1c3b720:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b729)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b732)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b73c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b720;}
L1c3b745:;
esi=M32(ebp-0x4u,0);
L1c3b748:;
edi=0;
L1c3b74a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b753)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b75a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3b770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3b770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ebx=ebx*M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
eax=eax+ebx;
M32(ebp,20)=eax;
{u32 a=eax,b=0xbb8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3b7b9;}
L1c3b78f:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp,12)=ecx;
{u32 t=M32(0x3cf30a0u,0);CP(0x1c3b79c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=eax;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3b7c0;}
L1c3b7a7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b7c0;}
L1c3b7ab:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b7b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=edi;
L1c3b7b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c3b7c0:;
M32(esi,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b7b9;}
L1c3b7c6:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1c3b7d5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
{u32 t=(esi+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c3b7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c3b7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,2684);
{u32 t=(ebx+1412);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=M32(ebx,1412);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3912ee4u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3b81a)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b838;}
L1c3b824:;
CP(0x1c3b829)g_esp=esp;eax=f_1c54590(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3912ed4u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3b835)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1c3b838:;
{u32 a=M32(ebx,1412),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3b891;}
L1c3b841:;
edi=M32(ebx,344);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b874;}
L1c3b84b:;

L1c3b850:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,4);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b85b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3b86b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b850;}
L1c3b874:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=0x6u;
M32(ebx,344)=0x0u;
ecx=ebx;
SG(ebx);CP(0x1c3b88e)g_esp=esp;eax=f_1c4b9b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L1c3b891:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c3b8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3b8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(esp,40)=ecx;
ecx=M32(ebp,12);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(esp,24)=eax;
eax=eax+0x8u;
M32(esp,20)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,44)=esi;
ebx=(edx+1);
M32(esp,56)=eax;
edi=eax;
L1c3b8d1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3b8d1;}
L1c3b8d8:;
edx=edx-ebx;
M32(esp,52)=edi;
eax=(edx+16);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c3b8f2;}
L1c3b8e8:;
eax=0x4u;
goto L1c3c7fe;
L1c3b8f2:;
M32(edi,0)=0x10000u;
M32(edi,4)=0x100u;
M32(edi,8)=esi;
edi=edi+0xcu;
L1c3b905:;
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=ecx;
CP(0x1c3b90d)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebp,12);
ebx=eax;
esp=esp+0x8u;
M8(esp,18)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3b927;}
L1c3b91e:;
M8(esp,18)=0x1u;
ebx=ebx-ecx;
goto L1c3b939;
L1c3b927:;
ebx=ecx;
edx=(ebx+1);

L1c3b930:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3b930;}
L1c3b937:;
ebx=ebx-edx;
L1c3b939:;
{u32 a=ebx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3c7ef;}
L1c3b942:;
esp-=4;M32(esp,0)=ebx;
M8(edi,0)=(u8)ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1c3b94d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+ebx;
ecx=ecx+ebx;
{u8 a=M8(esp,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=ecx;
if((fa!=fb)){goto L1c3b905;}
L1c3b962:;
eax=M32(ebp,8);
ecx=M32(esp,28);
ebx=M32(esp,48);
M16(edi,0)=(u16)esi;
M8(edi,2)=(u8)eax;
M8(edi,3)=0x0u;
edi=edi+0x4u;
M8(edi,0)=0x1u;
edi=edi-M32(esp,52);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx,520)=edi;
M32(ecx,4)=eax;
eax=(ecx+524);
M32(eax,0)=esi;
M32(ecx,528)=esi;
{u32 a=M32(ebx,2704),b=0x2000000u;u32 r=a&b;(void)r;fr=r;}
M32(esp,60)=eax;
if(((i32)fr==0)){goto L1c3bb5a;}
L1c3b9ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3b9c0;}
L1c3b9b1:;
edi=(ecx+8);
ecx=(edi+1);
L1c3b9b7:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3b9b7;}
L1c3b9be:;
edi=edi-ecx;
L1c3b9c0:;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3c2e4;}
L1c3b9cc:;
ecx=(edi*4);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+0x4u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3b9e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esp,32)=eax;
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c2e4;}
L1c3b9f9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3bb17;}
L1c3ba01:;
edx=M32(esp,56);
esi=eax;
L1c3ba07:;
ebx=0;
eax=0;

L1c3ba10:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ba1b;}
L1c3ba14:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
goto L1c3ba1d;
L1c3ba1b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1c3ba1d:;
M8(esp+eax,20)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c3ba10;}
L1c3ba27:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esp,22))<<8);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,21));
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=2;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,19)=(u8)(eax>>8);
eax=(eax&0xffffff00u)|(u8)(M8(esp,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M32(esp,44)=edx;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(u8)eax;
M32(esp,32)=eax;
eax=M8(esp,21);
edx=M32(esp,32);
M8(esp,18)=(u8)ecx;
ecx=M8(esp,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+0x2a40b78u;
ecx=ecx+0x2a40b78u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3bae2;}
L1c3ba82:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3babb;}
L1c3ba87:;
eax=M8(esp,19);
eax=(u32)(i32)(i8)M8(eax+0x2a40b78u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(esp,22);
eax=(u32)(i32)(i8)M8(eax+0x2a40b78u,0);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(edx,0);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3912e90u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bab6)g_esp=esp;eax=f_1c35020(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
goto L1c3bafa;
L1c3babb:;
eax=M8(esp,18);
eax=(u32)(i32)(i8)M8(eax+0x2a40b78u,0);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(edx,0);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3912e9cu;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3badd)g_esp=esp;eax=f_1c35020(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L1c3bafa;
L1c3bae2:;
eax=(u32)(i32)(i8)M8(edx,0);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3912e00u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3baf7)g_esp=esp;eax=f_1c35020(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1c3bafa:;
edx=M32(esp,44);
esi=esi+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ba07;}
L1c3bb09:;
ebx=M32(esp,48);
M32(esp,32)=esi;
esi=0;
eax=M32(esp,32);
L1c3bb17:;
esp-=4;M32(esp,0)=0x0u;
M8(eax,0)=0x0u;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3bb22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3912f6cu;
CP(0x1c3bb36)g_esp=esp;eax=f_1c35120(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=eax;
M32(esp,44)=edi;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3bb49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c2e4;}
L1c3bb54:;
M32(esp,52)=edi;
goto L1c3bb61;
L1c3bb5a:;
eax=M32(ebp,16);
M32(esp,52)=eax;
L1c3bb61:;
edx=M32(ebx,1600);
ecx=0;
eax=M32(ebx,1604);
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=0x493e0u;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c3bb82;}
L1c3bb7f:;
ecx=ecx|0x2u;
L1c3bb82:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3bb98;}
L1c3bb87:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3bb9a;}
L1c3bb8c:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3bb9f;}
L1c3bb91:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
goto L1c3bb9a;
L1c3bb98:;
eax=edx;
L1c3bb9a:;
edx=(u32)((i32)eax>>31);
esi=eax;
edi=edx;
L1c3bb9f:;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c3bba9)g_esp=esp;eax=f_1c55020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebx,2880);
esp=esp-0xcu;
ecx=esp;
esp=esp-0x10u;
MV(ecx,0)=x0;
ecx=esp;
x0=MV(eax,0);
MV(ecx,0)=x0;
CP(0x1c3bbc8)g_esp=esp;eax=f_1c550d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
M32(esp,48)=esi;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1c3bbe9;}
L1c3bbd9:;
M32(esp,48)=0xffffffffu;
M32(esp,36)=0xffffffffu;
L1c3bbe9:;
ecx=(esp+24);
CP(0x1c3bbf2)g_esp=esp;eax=f_1c57e30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bc00:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2712u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bc0f)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bc1c:;
esp-=4;M32(esp,0)=0x1c3b770u;
esp-=4;M32(esp,0)=0x4e2bu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bc2c)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bc39:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2711u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bc48)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bc55:;
{u32 a=M32(ebx,2704),b=0x2000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3bc9c;}
L1c3bc61:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x271fu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bc70)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bc7d:;
eax=M32(esp,28);
{u32 t=M32(eax,520);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bc8f)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bc9c:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2727u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bcaa)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bcb7:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0xb5u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bcc4)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bcd1:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9bu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bce0)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bced:;
{u32 a=M32(ebx,2700),b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3bd10;}
L1c3bcf9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x29u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bd03)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bd10:;
{u8 a=M8(ebx,2704),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bd30;}
L1c3bd19:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x63u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bd23)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bd30:;
{u8 a=M8(ebx,2176),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bd53;}
L1c3bd39:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xe9u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bd46)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bd53:;
{u8 a=M8(ebx,2132),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bd73;}
L1c3bd5c:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x51u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bd66)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bd73:;
{u8 a=M8(ebx,2216),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bd96;}
L1c3bd7c:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0xf9u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bd89)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bd96:;
{u8 a=M8(ebx,2132),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bdb6;}
L1c3bd9f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bda9)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bdb6:;
{u8 a=M8(ebx,2216),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bdd9;}
L1c3bdbf:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xf8u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bdcc)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bdd9:;
{u8 a=M8(ebx,2132),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bdfc;}
L1c3bde2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xe8u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bdef)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bdfc:;
eax=M32(ebx,2460);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3be1f;}
L1c3be06:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2751u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3be12)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3be1f:;
eax=M32(ebx,2464);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3be42;}
L1c3be29:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2806u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3be35)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3be42:;
eax=M32(ebx,2452);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3be65;}
L1c3be4c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2771u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3be58)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3be65:;
eax=M32(ebx,2456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3be88;}
L1c3be6f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2807u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3be7b)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3be88:;
eax=M32(ebx,2504);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3beab;}
L1c3be92:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x27b9u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3be9e)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3beab:;
eax=M32(ebx,2508);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3bece;}
L1c3beb5:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2814u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bec1)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bece:;
{u8 a=M8(ebx,2176),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bef1;}
L1c3bed7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xacu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bee4)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bef1:;
eax=M32(ebx,2496);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3bf14;}
L1c3befb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x275cu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bf07)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bf14:;
eax=M32(ebx,2492);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3bf37;}
L1c3bf1e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x275du;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bf2a)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bf37:;
{u8 a=M8(ebx,2176),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bf5a;}
L1c3bf40:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0xd8u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bf4d)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bf5a:;
{u8 a=M8(ebx,2260),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3bf7d;}
L1c3bf63:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x105u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bf70)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bf7d:;
eax=M32(ebx,2148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3bfa0;}
L1c3bf87:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4e8cu;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bf93)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bfa0:;
eax=M32(ebx,2152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3bfc3;}
L1c3bfaa:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x277du;
esp-=4;M32(esp,0)=esi;
CP(0x1c3bfb6)g_esp=esp;eax=f_1c52b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c2e9;}
L1c3bfc3:;
eax=M32(esp,28);
M32(esi,2680)=0x1c3b7f0u;
M32(esi,2684)=ebx;
ebx=M32(ebp,20);
M32(eax,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c2e9;}
L1c3bfe4:;
{u32 a=M32(ebx,0),b=0xbab1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c2e9;}
L1c3bff0:;
{u32 a=M32(esi,4184),b=0xc0dedbadu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c2e9;}
L1c3c000:;
{u32 a=M32(esi,132),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c2e9;}
L1c3c00d:;
{u8 a=M8(ebx,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c2e9;}
L1c3c01a:;
M32(esi,3428)=0x0u;
M32(esi,3424)=0x0u;
M32(esi,3416)=0x0u;
M32(esi,3420)=0x0u;
eax=M32(esi,1440);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c04f;}
L1c3c04c:;
M8(eax,0)=0x0u;
L1c3c04f:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c05c;}
L1c3c055:;
M32(esi,48)=0x0u;
L1c3c05c:;
{u8 a=M8(esi,2704),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3c1d7;}
L1c3c069:;
{u32 a=M32(esi,128),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c1d7;}
L1c3c076:;
{u32 a=M32(0x41de880u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c1b8;}
L1c3c083:;
esp-=4;M32(esp,0)=0x70u;
M32(0x41de678u,0)=0x1c3f160u;
M32(0x41de67cu,0)=0x1c3f190u;
M32(0x41de680u,0)=0x1c3fd90u;
M32(0x41de688u,0)=0x0u;
M32(0x41de684u,0)=0x7u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3c0bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(0x41de674u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c1cb;}
L1c3c0cd:;
M32(eax,0)=0x0u;
M32(eax,12)=0x0u;
M32(eax,8)=0x1c3ec50u;
M32(eax,4)=0x0u;
eax=M32(0x41de674u,0);
M32(0x41de880u,0)=0x1u;
M32(eax,28)=0x0u;
M32(eax,24)=0x1c3ec50u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
eax=M32(0x41de674u,0);
M32(eax,44)=0x0u;
M32(eax,40)=0x1c3ec50u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
eax=M32(0x41de674u,0);
M32(eax,60)=0x0u;
M32(eax,56)=0x1c3ec50u;
M32(eax,48)=0x0u;
M32(eax,52)=0x0u;
eax=M32(0x41de674u,0);
M32(eax,76)=0x0u;
M32(eax,72)=0x1c3ec50u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
eax=M32(0x41de674u,0);
M32(eax,92)=0x0u;
M32(eax,88)=0x1c3ec50u;
M32(eax,80)=0x0u;
M32(eax,84)=0x0u;
eax=M32(0x41de674u,0);
M32(eax,108)=0x0u;
M32(eax,104)=0x1c3ec50u;
M32(eax,96)=0x0u;
M32(eax,100)=0x0u;
L1c3c1b8:;
M32(esi,124)=0x41de674u;
M32(esi,128)=0x1u;
goto L1c3c1f6;
L1c3c1cb:;
M32(0x41de684u,0)=0x0u;
goto L1c3c1f6;
L1c3c1d7:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c1e6;}
L1c3c1dd:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c1f6;}
L1c3c1e6:;
eax=(ebx+68);
M32(esi,128)=0x2u;
M32(esi,124)=eax;
L1c3c1f6:;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c20a;}
L1c3c200:;
{u8 a=M8(eax,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3c20a;}
L1c3c205:;
eax=eax+0x18u;
goto L1c3c210;
L1c3c20a:;
eax=(ebx+128);
L1c3c210:;
M32(esi,3128)=eax;
M32(esi,0)=0x0u;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c22c;}
L1c3c222:;
eax=M32(ebx,8);
M32(eax,0)=esi;
M32(esi,4)=eax;
goto L1c3c236;
L1c3c22c:;
M32(esi,4)=0x0u;
M32(ebx,4)=esi;
L1c3c236:;
esp-=4;M32(esp,0)=0x0u;
M32(ebx,8)=esi;
edx=0x6u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
M32(esi,132)=ebx;
SG(ebx);CP(0x1c3c24f)g_esp=esp;eax=f_1c4b9b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=(V){0,0,0,0};
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
MV(ebx,248)=x0;
eax=M32(esi,3128);
ecx=M32(eax,48);
eax=M32(esi,1600);
M32(ecx,1600)=eax;
eax=M32(esi,3128);
ecx=M32(eax,48);
eax=M32(esi,1616);
M32(ecx,1616)=eax;
ecx=ebx;
eax=M32(esi,3128);
edx=M32(eax,48);
eax=M32(esi,2704);
eax=eax^M32(edx,2704);
eax=eax&0x2u;
{u32 t=(edx+2704),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,3128);
edx=M32(eax,48);
eax=M32(esi,2700);
eax=eax^M32(edx,2700);
eax=eax&0x4000000u;
{u32 t=(edx+2700),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
SG(ebx);CP(0x1c3c2ce)g_esp=esp;eax=f_1c4b810(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c2d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3c2e4:;
edi=0x1bu;
L1c3c2e9:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c2f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c7e6;}
L1c3c2fe:;
ecx=esi;
SG(ebx);CP(0x1c3c305)g_esp=esp;eax=f_1c4bbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,132);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c49d;}
L1c3c313:;
{u32 a=M32(ebx,0),b=0xbab1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c49d;}
L1c3c31f:;
{u32 a=M32(esi,4184),b=0xc0dedbadu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c49d;}
L1c3c32f:;
{u8 a=M8(ebx,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c49d;}
L1c3c33c:;
ecx=M32(esi,48);
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,8);
M8(esp,60)=(((i32)fa<(i32)fb)?1:0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c357;}
L1c3c34e:;
M8(esp,18)=0x1u;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c35c;}
L1c3c357:;
M8(esp,18)=0x0u;
L1c3c35c:;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c3c364;}
L1c3c361:;
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1c3c364:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c3a2;}
L1c3c36b:;
eax=M32(esi,48);
eax=eax-0xau;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3c3a2;}
L1c3c376:;
M32(ecx,0)=esi;
ecx=M32(esi,8);
eax=M32(ecx,680);
{u32 a=M32(eax,68),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c39d;}
L1c3c38a:;
eax=M32(ecx,644);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3c39d;}
L1c3c394:;
eax=eax|0x1u;
M32(ecx,644)=eax;
L1c3c39d:;
M8(esp,18)=0x1u;
L1c3c3a2:;
ecx=esi;
SG(ebx);CP(0x1c3c3a9)g_esp=esp;eax=f_1c4bbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c3cf;}
L1c3c3b0:;
{u8 a=M8(esp,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L1c3c3ca;}
L1c3c3b9:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
edx=M32(esi,52);
CP(0x1c3c3c5)g_esp=esp;eax=f_1c48bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1c3c3cf;
L1c3c3ca:;
CP(0x1c3c3cf)g_esp=esp;eax=f_1c58450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3c3cf:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(esi+12);
if((fa==fb)){goto L1c3c3e5;}
L1c3c3d8:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebx+36);
CP(0x1c3c3e2)g_esp=esp;eax=f_1c46ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c3c3e5:;
{u32 a=M32(esi,128),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c3ff;}
L1c3c3ee:;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
L1c3c3ff:;
ecx=(esi+3952);
CP(0x1c3c40a)g_esp=esp;eax=f_1c5e6e0(ecx,edx);esp+=4;
ecx=(esi+3416);
edx=0;
CP(0x1c3c417)g_esp=esp;eax=f_1c46b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=esi;
M32(esi,3128)=0x0u;
ecx=ebx;
M32(esi,48)=0x11u;
SG(ebx);CP(0x1c3c431)g_esp=esp;eax=f_1c4af40(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c445;}
L1c3c438:;
M32(eax,0)=0x0u;
M32(esi,8)=0x0u;
L1c3c445:;
ecx=(ebx+20);
M32(esi,132)=0x0u;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c472;}
L1c3c458:;
eax=M32(edx,0);
{u32 a=M32(eax,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c468;}
L1c3c45f:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c458;}
L1c3c466:;
goto L1c3c472;
L1c3c468:;
esp-=4;M32(esp,0)=0x0u;
CP(0x1c3c46f)g_esp=esp;eax=f_1c46ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c3c472:;
ecx=M32(esi,4);
eax=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c47f;}
L1c3c47b:;
M32(ecx,0)=eax;
goto L1c3c482;
L1c3c47f:;
M32(ebx,4)=eax;
L1c3c482:;
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c490;}
L1c3c48b:;
M32(ecx,4)=eax;
goto L1c3c493;
L1c3c490:;
M32(ebx,8)=eax;
L1c3c493:;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=ebx;
SG(ebx);CP(0x1c3c49d)g_esp=esp;eax=f_1c4b810(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3c49d:;
ecx=M32(esi,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c4b6;}
L1c3c4a7:;
CP(0x1c3c4ac)g_esp=esp;eax=f_1c4ada0(ecx,0);esp+=4;edx=RG(edx);
M32(esi,136)=0x0u;
L1c3c4b6:;
ecx=(esi+3416);
edx=0;
CP(0x1c3c4c3)g_esp=esp;eax=f_1c46b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,3948),b=0x400u;u32 r=a&b;(void)r;fr=r;}
M32(esi,4184)=0x0u;
if(((i32)fr==0)){goto L1c3c4e8;}
L1c3c4d9:;
{u32 t=M32(esi,3840);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c4e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3c4e8:;
{u32 t=M32(esi,340);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c4f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,340)=0x0u;
{u32 t=M32(esi,328);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c50d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,328)=0x0u;
{u32 a=M32(esi,3192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c5de;}
L1c3c527:;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c53a;}
L1c3c531:;
{u8 a=M8(eax,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3c5de;}
L1c3c53a:;
eax=0;
M32(esp,56)=eax;
{u32 a=M32(esi,2264),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c3c5c5;}
L1c3c54c:;
ecx=0;
M32(esp,52)=ecx;
L1c3c552:;
ebx=M32(esi,3192);
ebx=ebx+ecx;
edx=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c5b1;}
L1c3c561:;
eax=M32(0x3cf2e4cu,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,68);
{u32 t=eax;CP(0x1c3c56c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,12)=0x0u;
ecx=(ebx+32);
M32(ebx,20)=0x0u;
CP(0x1c3c585)g_esp=esp;eax=f_1c635a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c58d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c59f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,60);
esp=esp+0x4u;
ecx=M32(esp,52);
M32(ebx,4)=0x0u;
L1c3c5b1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x48u;
M32(esp,56)=eax;
M32(esp,52)=ecx;
{u32 a=eax,b=M32(esi,2264);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3c552;}
L1c3c5c5:;
{u32 t=M32(esi,3192);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c5d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,3192)=0x0u;
L1c3c5de:;
eax=M32(0x3cf2e4cu,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,64);
{u32 t=eax;CP(0x1c3c5e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esi,3184);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c5f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,3184)=0x0u;
{u32 t=M32(esi,3240);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c611)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,3240)=0x0u;
ecx=esi;
CP(0x1c3c625)g_esp=esp;eax=f_1c63c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,328);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c631)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,328)=0x0u;
{u8 a=M8(esi,2728),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3c667;}
L1c3c647:;
{u32 t=M32(esi,2716);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c653)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,2716)=0x0u;
{u32 t=(esi+2728),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
L1c3c667:;
ecx=esi;
M32(esi,2716)=0x0u;
CP(0x1c3c678)g_esp=esp;eax=f_1c57740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,3164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c684)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,3164)=0x0u;
{u32 t=M32(esi,3156);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c69d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,3156)=0x0u;
{u32 t=M32(esi,3168);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c6b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(esi,3168)=0x0u;
edx=0x1u;
ecx=esi;
CP(0x1c3c6cf)g_esp=esp;eax=f_1c3b0e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,4044);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c6db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,4044)=0x0u;
{u32 t=M32(esi,4048);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c6f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,4048)=0x0u;
{u32 t=M32(esi,3352);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c70d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,140);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c771;}
L1c3c71a:;
{u8 a=M8(eax,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3c733;}
L1c3c71f:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c733;}
L1c3c726:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c3c730)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1c3c733:;
eax=M32(esi,140);
ecx=M32(eax,4);
eax=M32(esi,140);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(eax,4)=ecx;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c76d;}
L1c3c750:;
{u8 a=M8(eax,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3c76d;}
L1c3c755:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c76d;}
L1c3c75c:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esi=M32(esp,28);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c3c768)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
goto L1c3c771;
L1c3c76d:;
esi=M32(esp,24);
L1c3c771:;
ebx=(esi+3952);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c7d5;}
L1c3c77b:;
eax=M32(ebx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3c798;}
L1c3c782:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c3c787)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(ebx,32)=0x0u;
M32(ebx,28)=0x0u;
L1c3c798:;
ecx=(ebx+12);
edx=0;
CP(0x1c3c7a2)g_esp=esp;eax=f_1c46b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c7ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,4)=0x0u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c7be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,8)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,0)=0x1u;
L1c3c7d5:;
ecx=esi;
CP(0x1c3c7dc)g_esp=esp;eax=f_1c575e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c7e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3c7e6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3c7ef:;
eax=M32(esp,28);
M32(eax,520)=esi;
eax=0x1u;
L1c3c7fe:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3912eb0u;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c3c80d)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x1bu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3c820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3c820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;

L1c3c830:;
esi=M32(edi,0);
eax=(esi+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3c879;}
L1c3c839:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ebx,0));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0xc0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c869;}
L1c3c844:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3c85f;}
L1c3c848:;
eax=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3c879;}
L1c3c852:;
M32(edi,0)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3c830;}
L1c3c858:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1c3c85f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1c3c869:;
esi=esi+0x2u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3c879;}
L1c3c870:;
M32(edi,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1c3c879:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1c3c890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3c890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c8c5;}
L1c3c8a4:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
M32(esi,8)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3c8b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x4u;
M32(esi,4)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c8fd;}
L1c3c8bd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+5);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3c8c5:;
edx=(edi+1);
edx=edx+M32(esi,8);
{u32 a=M32(esi,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3c8fd;}
L1c3c8d0:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(esi,8)=edx;
{u32 t=M32(0x3cf30a0u,0);CP(0x1c3c8db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3c8fa;}
L1c3c8e4:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3c8ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0x5u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3c8fa:;
M32(esi,4)=ecx;
L1c3c8fd:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
eax=eax+ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1c3c909)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
eax=M32(esi,4);
ecx=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx+eax,0)=0x0u;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3c920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3c920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M16(ebp,12);
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ca87;}
L1c3c93e:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3c98a;}
L1c3c943:;
{u32 b=0x17u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3cabe;}
L1c3c94c:;
{u16 a=M16(ebp,8),b=0x10u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ca8e;}
L1c3c957:;
edx=M32(ebp,20);
eax=M32(edx,4);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c3cabe;}
L1c3c966:;
eax=(eax+eax*4);
ecx=(edx+eax*4);
eax=M32(ebp,16);
M32(ecx,8)=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=MV(ebx+eax,0);
ebx=M32(esp,0);esp+=4;
MV(ecx,12)=x0;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3c98a:;
ecx=M32(ebp,20);
edi=0x80u;
esi=M32(ebp,16);
M32(ebp-0xcu,0)=edi;
eax=M32(ecx,488);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3cabe;}
L1c3c9a7:;
{u32 t=(ecx+488);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax+eax*2);
eax=(eax+123);
eax=(ecx+eax*4);
M32(ebp,12)=eax;

L1c3c9c0:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3ca7b;}
L1c3c9c8:;
ecx=(esi+ebx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0xc0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3c9f6;}
L1c3c9d5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3ca7b;}
L1c3c9de:;
eax=M8(ecx,1);
esi=(u8)ebx;
esi=esi&0x3fu;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3ca61;}
L1c3c9f1:;
ebx=M32(ebp-0x4u,0);
goto L1c3ca49;
L1c3c9f6:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3ca6f;}
L1c3c9fa:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3ca61;}
L1c3c9ff:;
ecx=M32(ebp,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ca24;}
L1c3ca07:;
esp-=4;M32(esp,0)=0x1u;
edx=0x295eb84u;
CP(0x1c3ca13)g_esp=esp;eax=f_1c3c890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cac0;}
L1c3ca1e:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp,12);
L1c3ca24:;
eax=(u8)ebx;
edi=(eax+esi);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3ca6f;}
L1c3ca2e:;
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
edx=(esi+ebx);
CP(0x1c3ca3a)g_esp=esp;eax=f_1c3c890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cac0;}
L1c3ca41:;
edx=M32(ebp-0x8u,0);
esi=edi;
edi=M32(ebp-0xcu,0);
L1c3ca49:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
if((fa!=fb)){goto L1c3c9c0;}
L1c3ca55:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ca61:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cabe;}
L1c3ca65:;
eax=(edi+3);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ca6f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ca7b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ca87:;
{u16 a=M16(ebp,8),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ca9a;}
L1c3ca8e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x6u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ca9a:;
edx=M32(ebp,20);
eax=M32(edx,4);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c3cabe;}
L1c3caa5:;
eax=(eax+eax*4);
ecx=(edx+eax*4);
eax=M32(ebp,16);
M32(ecx,8)=0x1u;
eax=M32(ebx+eax,0);
M32(ecx,12)=eax;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1c3cabe:;
eax=0;
L1c3cac0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3cad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3cad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0xcu;
M32(ebp-0x8u,0)=0x0u;
esi=edx;
M32(ebp-0x4u,0)=edi;
ebx=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3cafa;}
L1c3caf0:;
eax=(edi-0x8u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cafa:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3cde8;}
L1c3cb02:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3cde8;}
L1c3cb0b:;
{u8 a=M8(ebx,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3cde8;}
L1c3cb15:;
{u8 a=M8(ebx,3),b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3cb27;}
L1c3cb1b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cb27:;
ecx=M8(ebx,4);
eax=M8(ebx,5);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c3cb7a;}
L1c3cb41:;
eax=(ebp-0x4u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1c3cb4e)g_esp=esp;eax=f_1c3c820(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cdea;}
L1c3cb59:;
edi=M32(ebp-0x4u,0);
edi=edi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cb67:;
eax=M32(ebp-0xcu,0);
eax=eax+0xffffu;
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c3cb41;}
L1c3cb7a:;
ecx=M8(ebx,6);
eax=M8(ebx,7);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c3cca2;}
L1c3cb98:;
eax=(ebp-0x4u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1c3cba5)g_esp=esp;eax=f_1c3c820(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cdea;}
L1c3cbb0:;
eax=M32(ebp-0x4u,0);
edx=(eax+2);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cbbe:;
ecx=M8(eax+ebx,0);
eax=M8(eax+ebx,1);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3cbe5;}
L1c3cbd9:;
eax=(u16)eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3cd96;}
L1c3cbe5:;
edi=(edx+2);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cbf0:;
ecx=M8(edx+ebx,0);
eax=M8(edx+ebx,1);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=0x1u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3cda2;}
L1c3cc0e:;
edx=(edi+4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cc19:;
ecx=M8(edi+ebx,0);
eax=M8(edi+ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi+ebx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi+ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,12);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3cc44;}
L1c3cc42:;
M32(eax,0)=ecx;
L1c3cc44:;
edi=(edx+2);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cc4f:;
ecx=M8(edx+ebx,0);
eax=M8(edx+ebx,1);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
ecx=(u16)ecx;
edi=edi+ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cc6c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edx+2);
edx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1c3cc80)g_esp=esp;eax=f_1c3c920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cdea;}
L1c3cc8b:;
eax=M32(ebp-0xcu,0);
eax=eax+0xffffu;
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c3cb98;}
L1c3cca2:;
ecx=M8(ebx,8);
eax=M8(ebx,9);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c3cd1c;}
L1c3ccbc:;

L1c3ccc0:;
eax=(ebp-0x4u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1c3cccd)g_esp=esp;eax=f_1c3c820(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cdea;}
L1c3ccd8:;
eax=M32(ebp-0x4u,0);
eax=eax+0x8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cce6:;
edx=(eax+2);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3ccf1:;
edi=M8(eax+ebx,0);
eax=M8(eax+ebx,1);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
edi=edi+edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cd09:;
eax=M32(ebp-0xcu,0);
eax=eax+0xffffu;
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c3ccc0;}
L1c3cd1c:;
ecx=M8(ebx,10);
eax=M8(ebx,11);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c3cd86;}
L1c3cd36:;
eax=(ebp-0x4u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1c3cd43)g_esp=esp;eax=f_1c3c820(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3cdea;}
L1c3cd4e:;
eax=M32(ebp-0x4u,0);
eax=eax+0x8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cd58:;
edx=(eax+2);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cd5f:;
edi=M8(eax+ebx,0);
eax=M8(eax+ebx,1);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
edi=edi+edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3cdae;}
L1c3cd73:;
eax=M32(ebp-0xcu,0);
eax=eax+0xffffu;
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c3cd36;}
L1c3cd86:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3cdba;}
L1c3cd8a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x7u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cd96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x9u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cda2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xau;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cdae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cdba:;
{u16 a=M16(ebp-0x8u,0),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3cddf;}
L1c3cdc1:;
eax=M32(ebp,12);
{u32 a=M32(eax,488),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3cddf;}
L1c3cdcd:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3cddf;}
L1c3cdd3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xbu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cddf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3cde8:;
eax=edi;
L1c3cdea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3ce00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c3ce00:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(ebx,488),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c3ce2d;}
L1c3ce0e:;
esp-=4;M32(esp,0)=edi;
edi=(ebx+496);
L1c3ce15:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ce1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(edi+12);
esp=esp+0x4u;
{u32 a=esi,b=M32(ebx,488);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c3ce15;}
L1c3ce2c:;
edi=M32(esp,0);esp+=4;
L1c3ce2d:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3ce30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3ce30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2ccu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=esi;
ebx=M32(esi,0);
M32(ebp-0x14u,0)=ebx;
M32(eax,0)=0x0u;
edx=M32(ebx,348);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ce90;}
L1c3ce5b:;
{u32 a=M32(ebx,880),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ce90;}
L1c3ce63:;
{u32 t=M32(esi,816);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3913090u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3ce74)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,644);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ce90:;
{u32 a=M32(ebx,1412),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d2f2;}
L1c3ce9d:;
ecx=M32(ebx,132);
SG(ebx);CP(0x1c3cea8)g_esp=esp;eax=f_1c48f00(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,348);
SG(ebx);CP(0x1c3ceb3)g_esp=esp;eax=f_1c57830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,880);
ecx=M32(ebx,132);
SG(ebx);CP(0x1c3cec4)g_esp=esp;eax=f_1c48f00(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,880);
SG(ebx);CP(0x1c3cecf)g_esp=esp;eax=f_1c57830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x218u;
eax=(ebp-0x244u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1c3cee2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,876);
eax=(ebp-0x248u);
ecx=M32(ebx,872);
esp=esp+0xcu;
M32(ebp-0x248u,0)=0x7fffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,352);esp-=4;M32(esp,0)=t;}
CP(0x1c3cf0d)g_esp=esp;eax=f_1c3cad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,872);esp-=4;M32(esp,0)=t;}
esi=eax;
M32(ebp-0x10u,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3cf1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edi=0x37d9a0cu;
edx=0x3913034u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3cf64;}
L1c3cf2f:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3cf3d;}
L1c3cf34:;
ecx=M32(esi*4+0x2a40b44u,0);
goto L1c3cf42;
L1c3cf3d:;
ecx=0x3912f0cu;
L1c3cf42:;
{u32 t=M32(ebx,1416);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebx,352),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
if((fa!=fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3913078u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3cf61)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1c3cf64:;
edx=M32(ebx,1408);
eax=(ebp-0x248u);
ecx=M32(ebx,1404);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,884);esp-=4;M32(esp,0)=t;}
CP(0x1c3cf82)g_esp=esp;eax=f_1c3cad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,1404);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3cf90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3cfcf;}
L1c3cf97:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3cfa5;}
L1c3cf9c:;
eax=M32(esi*4+0x2a40b44u,0);
goto L1c3cfaa;
L1c3cfa5:;
eax=0x3912f0cu;
L1c3cfaa:;
{u32 t=M32(ebx,1416);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebx,884),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3913034u;
if((fa!=fb)){edi=ecx;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3913078u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3cfcc)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1c3cfcf:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3cfdd;}
L1c3cfd5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d2cd;}
L1c3cfdd:;
{u32 t=M32(ebx,1416);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3913064u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3cfee)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 t=M32(ebp-0x248u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3912f30u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3d002)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x244u,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c3d102;}
L1c3d013:;
esi=(ebp-0x23au);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=esi;
edi=eax;
L1c3d021:;
eax=M32(esi-0x6u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d04f;}
L1c3d029:;
eax=M8(esi,1);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
eax=M8(esi-0x1u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(esi-0x2u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3912f1cu;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3d047)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L1c3d0f0;
L1c3d04f:;
{u32 a=eax,b=0x1cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d0f0;}
L1c3d058:;
esp-=4;M32(esp,0)=0x3913054u;
eax=(ebp-0x2c8u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1c3d06e)g_esp=esp;eax=f_1c35020(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x4u,0);
edi=(ebp-0x2beu);
ecx=0x76u;
esp=esp+0xcu;
esi=0;
M32(ebp-0x8u,0)=ecx;
ebx=ebx+0xfffffffeu;
L1c3d087:;
eax=M8(ebx,1);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,0);
edx=0x3766da3u;
esp-=4;M32(esp,0)=eax;
eax=0x295ff2cu;
if(((i32)fr==0)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3913048u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1c3d0ac)g_esp=esp;eax=f_1c35020(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
esp=esp+0x18u;
edx=(eax+1);
L1c3d0b4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d0b4;}
L1c3d0bb:;
ecx=M32(ebp-0x8u,0);
eax=eax-edx;
ecx=ecx-eax;
esi=esi+0x2u;
edi=edi+eax;
M32(ebp-0x8u,0)=ecx;
ebx=ebx+0x2u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c3d087;}
L1c3d0d2:;
ebx=M32(ebp-0x14u,0);
eax=(ebp-0x2c8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37ac9a4u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3d0e7)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0xcu;
edi=M32(ebp-0xcu,0);
L1c3d0f0:;
esi=esi+0x14u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=edi;
if((fa!=fb)){goto L1c3d021;}
L1c3d102:;
edi=M32(ebp-0x60u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c3d128;}
L1c3d109:;
esi=(ebp-0x58u);

L1c3d110:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x391303cu;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1c3d11d)g_esp=esp;eax=f_1c4e290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=(esi+12);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d110;}
L1c3d128:;
eax=M32(ebx,1420);
esi=0;
M32(ebp-0x8u,0)=eax;
edi=0;
eax=M32(ebx,1416);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(ebp-0x244u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c3d340;}
L1c3d14d:;
eax=(ebp-0x23cu);
M32(ebp-0x4u,0)=eax;
edx=(esi+2);
ebx=(esi+16);

L1c3d160:;
ecx=M32(eax-0x4u,0);
eax=0x17u;
{u32 a=ecx,b=0x1cu;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x20u;
if((fa!=fb)){eax=edx;}
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
eax=0x1cu;
if((fa!=fb)){eax=ebx;}
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0xcu,0)=eax;
{u32 t=M32(0x3cf30acu,0);CP(0x1c3d189)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d311;}
L1c3d196:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3d19f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d307;}
L1c3d1ad:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3cf30acu,0);CP(0x1c3d1b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebx,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d2fb;}
L1c3d1c6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=ebx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d1d2;}
L1c3d1cf:;
M32(esi,28)=ebx;
L1c3d1d2:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
eax=(u16)edx;
M32(ebx,4)=eax;
M32(ebx,8)=0x1u;
M32(ebx,16)=ecx;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3d201;}
L1c3d1ed:;
{u32 b=0x15u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d21c;}
L1c3d1f2:;
eax=M32(ebp-0x4u,0);
esi=M32(ebx,24);
x0=MV(eax,0);
MV(esi,8)=x0;
goto L1c3d20c;
L1c3d201:;
eax=M32(ebp-0x4u,0);
esi=M32(ebx,24);
eax=M32(eax,0);
M32(esi,4)=eax;
L1c3d20c:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M16(esi,0)=(u16)edx;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
M16(esi,2)=(u16)eax;
L1c3d21c:;
ecx=M32(ebp-0x10u,0);
edx=0x2u;
eax=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x14u;
M32(ebp-0x10u,0)=ecx;
esi=ebx;
M32(ebp-0x4u,0)=eax;
ebx=(edx+14);
{u32 a=ecx,b=M32(ebp-0x244u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c3d160;}
L1c3d242:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d340;}
L1c3d24a:;
esi=M32(ebp-0x14u,0);
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3d264;}
L1c3d256:;
esp-=4;M32(esp,0)=ecx;
edx=(ebx-0xdu);
ecx=esi;
CP(0x1c3d261)g_esp=esp;eax=f_1c52d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c3d264:;
{u32 t=M32(esi,1420);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(esi,1416);esp-=4;M32(esp,0)=t;}
CP(0x1c3d279)g_esp=esp;eax=f_1c3f6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebx=eax;
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3d293;}
L1c3d287:;
edx=0x3u;
ecx=esi;
CP(0x1c3d293)g_esp=esp;eax=f_1c52d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3d293:;
ecx=(ebp-0x248u);
CP(0x1c3d29e)g_esp=esp;eax=f_1c3ce00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d2e4;}
L1c3d2a2:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d2ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d2b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d2c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d2a2;}
L1c3d2cd:;
ecx=(ebp-0x248u);
CP(0x1c3d2d8)g_esp=esp;eax=f_1c3ce00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3d2e4:;
eax=M32(ebp-0x20u,0);
M32(eax,824)=ebx;
eax=M32(ebp-0x24u,0);
M32(eax,0)=ebx;
L1c3d2f2:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3d2fb:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d304)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3d307:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d30e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3d311:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d340;}
L1c3d315:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d31e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d32a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,28);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d337)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d315;}
L1c3d340:;
ecx=(ebp-0x248u);
CP(0x1c3d34b)g_esp=esp;eax=f_1c3ce00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1bu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3d360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3d360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=edi;
M32(ebp-0xcu,0)=edi;
esi=(edx+1);
L1c3d373:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d373;}
L1c3d37a:;
edx=edx-esi;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3d386)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d3ac;}
L1c3d38f:;
esp-=4;M32(esp,0)=edi;
M8(ebx,0)=0x0u;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3d399)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d3b5;}
L1c3d3a2:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d3a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3d3ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c3d3b5:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L1c3d3d2;}
L1c3d3bf:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d3c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c3d3d2:;
esp-=4;M32(esp,0)=0x3fu;
esp-=4;M32(esp,0)=edi;
CP(0x1c3d3da)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d3e7;}
L1c3d3e4:;
M8(eax,0)=0x0u;
L1c3d3e7:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3913060u;
CP(0x1c3d3f4)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d403;}
L1c3d3fb:;
edi=edi+0x2u;
goto L1c3d579;
L1c3d403:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3912ff4u;
CP(0x1c3d410)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d41f;}
L1c3d417:;
edi=edi+0x3u;
goto L1c3d579;
L1c3d41f:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3912ff0u;
CP(0x1c3d42c)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d43b;}
L1c3d433:;
edi=edi+0x2u;
goto L1c3d579;
L1c3d43b:;
ecx=edi;
eax=0x3912fecu;
L1c3d442:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d462;}
L1c3d448:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3d45e;}
L1c3d44c:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d462;}
L1c3d454:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d442;}
L1c3d45e:;
eax=0;
goto L1c3d467;
L1c3d462:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3d467:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d474;}
L1c3d46b:;
{u32 a=edi;u32 r=a+1;edi=r;}
M8(edi,0)=0x2fu;
goto L1c3d579;
L1c3d474:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3912fe4u;
CP(0x1c3d481)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d4a2;}
L1c3d488:;
edi=edi+0x3u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c3d4ed;}
L1c3d48f:;

L1c3d490:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=M8(esi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3d4ed;}
L1c3d496:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3d490;}
L1c3d49a:;
M8(esi,0)=0x0u;
goto L1c3d579;
L1c3d4a2:;
ecx=edi;
eax=0x3913030u;

L1c3d4b0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d4d0;}
L1c3d4b6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3d4cc;}
L1c3d4ba:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d4d0;}
L1c3d4c2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d4b0;}
L1c3d4cc:;
eax=0;
goto L1c3d4d5;
L1c3d4d0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3d4d5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d4f5;}
L1c3d4d9:;
edi=edi+0x2u;
M8(edi,0)=0x2fu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c3d4ed;}
L1c3d4e3:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=M8(esi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3d4ed;}
L1c3d4e9:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3d4e3;}
L1c3d4ed:;
M8(esi,0)=0x0u;
goto L1c3d579;
L1c3d4f5:;
ecx=edi;
eax=0x295eb84u;

L1c3d500:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d520;}
L1c3d506:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3d51c;}
L1c3d50a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d520;}
L1c3d512:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d500;}
L1c3d51c:;
eax=0;
goto L1c3d525;
L1c3d520:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3d525:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d573;}
L1c3d529:;
ecx=edi;
eax=0x383eca0u;
L1c3d530:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d550;}
L1c3d536:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3d54c;}
L1c3d53a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d550;}
L1c3d542:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d530;}
L1c3d54c:;
eax=0;
goto L1c3d555;
L1c3d550:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3d555:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d573;}
L1c3d559:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));

L1c3d560:;
{u32 a=edi;u32 r=a+1;edi=r;}
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3d4ed;}
L1c3d56a:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d560;}
L1c3d56e:;
M8(esi,0)=0x0u;
goto L1c3d579;
L1c3d573:;
M8(edi,0)=0x0u;
M8(ebx,0)=0x0u;
L1c3d579:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d3e7;}
L1c3d582:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d5ad;}
L1c3d589:;
eax=eax-M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
edx=edx+eax;
ecx=edx;
edi=(ecx+1);
L1c3d596:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d596;}
L1c3d59d:;
ecx=ecx-edi;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1c3d5aa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1c3d5ad:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d5b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c3d790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c3d790:;
eax=(u8)ecx;
eax=eax+0xffffffd3u;
{u32 a=eax,b=0x51u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3d7ac;}
L1c3d79b:;
eax=M8(eax+0x1c3d7b8u,0);
switch(eax){case 0:goto L1c3d7a9;case 1:goto L1c3d7ac;default:BADJMP(0x1c3d7a2,eax);}
L1c3d7a9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1c3d7ac:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1c3d810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3d810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=edi;
ecx=(esi+1);
L1c3d820:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3d820;}
L1c3d827:;
esi=esi-ecx;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3d833)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x4u;
ebx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d84b;}
L1c3d841:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(edx+27);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3d84b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d8db;}
L1c3d853:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
L1c3d856:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ecx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d8c4;}
L1c3d85d:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c3d8c4;}
L1c3d862:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=(u8)edx;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3d8be;}
L1c3d86f:;
eax=M8(eax+0x2a41410u,0);
{u32 b=0x44u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1c3d8be;}
L1c3d87b:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edi,2))<<8);
eax=(edi+2);
M32(ebp-0xcu,0)=eax;
eax=(u8)(ecx>>8);
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3d8be;}
L1c3d88e:;
eax=M8(eax+0x2a41410u,0);
{u32 b=0x44u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1c3d8be;}
L1c3d89a:;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=(u8)edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M8(ebp-0x3u,0)=(u8)(ecx>>8);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x2u,0)=0x0u;
SG(ebx);CP(0x1c3d8b3)g_esp=esp;eax=f_26b03da(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
esi=esi-0x2u;
L1c3d8be:;
edx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
L1c3d8c4:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3d8cd;}
L1c3d8c8:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3d8f6;}
L1c3d8cd:;
M8(ebx+edx,0)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3d856;}
L1c3d8db:;
eax=M32(ebp,16);
M8(ebx+edx,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d8e8;}
L1c3d8e6:;
M32(eax,0)=ebx;
L1c3d8e8:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3d8f6:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3d8fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3d910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c3d910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x8u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1c3d92d)g_esp=esp;eax=f_1c3d810(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=0;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=edx;}
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3d940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3d940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=edx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ebx;
CP(0x1c3d95a)g_esp=esp;eax=f_1c47af0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3d96a;}
L1c3d961:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c3d96a:;
ecx=ebx;
CP(0x1c3d971)g_esp=esp;eax=f_1c47ba0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3d97e:;
ecx=M32(ebp-0x18u,0);
edx=edi;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1c3d98a)g_esp=esp;eax=f_1c47de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dff8;}
L1c3d997:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3e000;}
L1c3d99f:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((fa==fb)){goto L1c3dad8;}
L1c3d9ac:;
esp-=4;M32(esp,0)=0x168u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3d9b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3d9c4:;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x168u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esi=M32(esi,0);
CP(0x1c3d9d6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
M32(edi,0)=esi;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,4)=ecx;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3d9fb;}
L1c3d9f6:;
M32(eax,8)=edi;
goto L1c3d9fe;
L1c3d9fb:;
M32(ecx,8)=edi;
L1c3d9fe:;
M32(ecx,12)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dad2;}
L1c3da09:;
eax=M32(ebp,8);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3da7c;}
L1c3da13:;
ebx=M32(eax,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3da7c;}
L1c3da1a:;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3da24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3da32:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1c3da3a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0xcu;
M8(esi+ebx,0)=0x0u;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3da4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,56)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3da5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,56)=eax;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x1bu;
if(((i32)fr==0)){ebx=eax;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3da77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1c3daab;
L1c3da7c:;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3da85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,56)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3daa9;}
L1c3da93:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3da9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3daa9;}
L1c3daa4:;
ebx=(eax+27);
goto L1c3daab;
L1c3daa9:;
ebx=0;
L1c3daab:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dad2;}
L1c3daaf:;
ecx=M32(ebp-0x1cu,0);
CP(0x1c3dab7)g_esp=esp;eax=f_1c47ba0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3dac2:;
esp-=4;M32(esp,0)=0x1u;
edx=eax;
ecx=edi;
SG(ebx);CP(0x1c3dacd)g_esp=esp;eax=f_1c47de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
L1c3dad2:;
esi=M32(ebp,8);
edi=M32(ebp-0x4u,0);
L1c3dad8:;
M32(ebp-0x8u,0)=esi;
eax=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dfe2;}
L1c3dae5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dfdf;}
L1c3daed:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3daf5:;
esp-=4;M32(esp,0)=0x168u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3db00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3db0d:;
edi=M32(edi,0);
esp-=4;M32(esp,0)=0x168u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1c3db1c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=edi;
esp=esp+0xcu;
edi=M32(ebp-0x4u,0);
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,4)=edi;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3db41;}
L1c3db3c:;
M32(eax,8)=esi;
goto L1c3db44;
L1c3db41:;
M32(edi,8)=esi;
L1c3db44:;
M32(edi,12)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dfce;}
L1c3db4f:;
{u8 a=M8(esi,72),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,32);
M32(ebp-0x14u,0)=eax;
if(((i8)fr==0)){goto L1c3db9e;}
L1c3db5e:;
ebx=M32(esi,44);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3db9a;}
L1c3db65:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3db9a;}
L1c3db69:;

L1c3db70:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,4);
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3db7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebx,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3db8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ebx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3db70;}
L1c3db94:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x8u,0);
L1c3db9a:;
{u32 t=(esi+72),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
L1c3db9e:;
M32(esi,44)=eax;
edi=M32(ecx,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dbd0;}
L1c3dba8:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3dbb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,48)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3dbc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3dbd0:;
ebx=M32(ebp,8);
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3dc87;}
L1c3dbdd:;
edi=M32(ebx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dc4d;}
L1c3dbe4:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dc4d;}
L1c3dbeb:;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3dbf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3dc03:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1c3dc0b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x14u,0);
esp=esp+0xcu;
M8(edi+ebx,0)=0x0u;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3dc1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,56)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3dc2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,56)=eax;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x1bu;
if(((i32)fr==0)){ebx=eax;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3dc48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1c3dc7c;
L1c3dc4d:;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3dc56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,56)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dc7a;}
L1c3dc64:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3dc6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dc7a;}
L1c3dc75:;
ebx=(eax+27);
goto L1c3dc7c;
L1c3dc7a:;
ebx=0;
L1c3dc7c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dfcb;}
L1c3dc84:;
ebx=M32(ebp,8);
L1c3dc87:;
eax=M32(ebx,16);
ecx=M32(ebx,40);
edx=(u32)((i32)eax>>31);
M32(ebp-0xcu,0)=edx;
edi=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1c3dca0;}
L1c3dc97:;
edx=M32(ebx,60);
edi=M32(ebx,56);
M32(ebp-0xcu,0)=edx;
L1c3dca0:;
eax=edi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1c3dcac;}
L1c3dca6:;
edi=edi|0xffffffffu;
M32(ebp-0xcu,0)=edi;
L1c3dcac:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3dd66;}
L1c3dcb5:;
edi=M32(ebp-0x8u,0);
ecx=0x376dae8u;
edi=M32(edi,12);
eax=edi;
L1c3dcc2:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3dce2;}
L1c3dcc8:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3dcde;}
L1c3dccc:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1c3dce2;}
L1c3dcd4:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3dcc2;}
L1c3dcde:;
eax=0;
goto L1c3dce7;
L1c3dce2:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1c3dce7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dd2e;}
L1c3dceb:;
esp-=4;M32(esp,0)=eax;
CP(0x1c3dcf1)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
ecx=esi;
edi=eax;
CP(0x1c3dcfd)g_esp=esp;eax=f_1c47930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=0x26b11cau;
ebx=0;
M32(esi,24)=0x26b0f4fu;
M32(esi,28)=0x0u;
M32(esi,32)=edi;
M32(esi,64)=0xffffffffu;
M32(esi,68)=0xffffffffu;
M32(esi,12)=0x3u;
goto L1c3dd41;
L1c3dd2e:;
edx=edi;
ecx=esi;
CP(0x1c3dd37)g_esp=esp;eax=f_1c47c60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dfcb;}
L1c3dd41:;
eax=M32(ebp,8);
{u8 a=M8(eax,40),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3df92;}
L1c3dd4e:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3dd57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,52)=0x0u;
goto L1c3df8d;
L1c3dd66:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3ddfe;}
L1c3dd6f:;
eax=M32(ebx,24);
edi=edi|0xffffffffu;
ebx=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dd8c;}
L1c3dd84:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c3dd89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3dd8c:;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=esi;
M32(esi,16)=0x0u;
M32(esi,36)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,12)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3df8d;}
L1c3dde4:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3df39;}
L1c3dded:;
edi=ebx;
ecx=(edi+1);
L1c3ddf2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3ddf2;}
L1c3ddf9:;
goto L1c3df37;
L1c3ddfe:;
eax=M32(esi,28);
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3debd;}
L1c3de0a:;
ecx=M32(ebx,48);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3de39;}
L1c3de14:;
ebx=M32(esi,32);
{u32 a=eax,b=0x1c47170u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3de30;}
L1c3de1e:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3de27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,16)=0x0u;
goto L1c3de33;
L1c3de30:;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c3de33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1c3de33:;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
L1c3de39:;
eax=M32(ebp,12);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=esi;
M32(esi,16)=0x0u;
M32(esi,36)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,12)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3df8d;}
L1c3de94:;
M32(esi,20)=eax;
eax=M32(ebp-0xcu,0);
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=ecx;
M32(esi,64)=edi;
M32(esi,68)=eax;
M32(esi,12)=0x3u;
goto L1c3df8d;
L1c3debd:;
ebx=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3decc;}
L1c3dec4:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c3dec9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3decc:;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,16)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,32)=esi;
M32(esi,36)=0x0u;
M32(esi,12)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3df8d;}
L1c3df20:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3df39;}
L1c3df25:;
edi=ebx;
ecx=(edi+1);

L1c3df30:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3df30;}
L1c3df37:;
edi=edi-ecx;
L1c3df39:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3df43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3df51:;
M32(esi,68)=0x0u;
M32(esi,64)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3df6a;}
L1c3df5f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1c3df67)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1c3df6a:;
eax=M32(esi,16);
M8(edi+eax,0)=0x0u;
M32(esi,20)=0x1c470e0u;
M32(esi,12)=0x1u;
M32(esi,28)=0x1c47170u;
M32(esi,24)=0x1c47120u;
L1c3df8d:;
eax=M32(ebp,8);
ebx=0;
L1c3df92:;
edi=M32(eax,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dfcb;}
L1c3df99:;
{u32 a=M32(eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3dfa5;}
L1c3df9f:;
{u8 a=M8(eax,40),b=0x51u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3dfcb;}
L1c3dfa5:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3dfae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,52)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3dfbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dff3;}
L1c3dfc9:;
ebx=0;
L1c3dfcb:;
edi=M32(ebp-0x4u,0);
L1c3dfce:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,36);
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3dae5;}
L1c3dfdf:;
esi=M32(ebp,8);
L1c3dfe2:;
esi=M32(esi,0);
M32(ebp,8)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3dff8;}
L1c3dfeb:;
edi=M32(ebp-0x10u,0);
goto L1c3d997;
L1c3dff3:;
ebx=0x1bu;
L1c3dff8:;
ecx=M32(ebp-0x18u,0);
CP(0x1c3e000)g_esp=esp;eax=f_1c47af0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c3e000:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c3e010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3e010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ebx+1);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a0u,0);CP(0x1c3e029)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3e06c;}
L1c3e032:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=edi;
ebx=esi;
CP(0x1c3e042)g_esp=esp;eax=imp_kernel32_GetEnvironmentVariableA(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3e088;}
L1c3e048:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3e088;}
L1c3e04c:;
{u32 a=esi,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3e088;}
L1c3e054:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3e07f;}
L1c3e058:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a0u,0);CP(0x1c3e060)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3e032;}
L1c3e069:;
ebx=M32(ebp-0x8u,0);
L1c3e06c:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3e073)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e07f:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e088:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3e08f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3e0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c3e0a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=(esi+3124),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(esi+4172),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esi,2816)=0x0u;
M32(esi,2820)=0x0u;
M32(esi,2824)=0x0u;
M32(esi,2828)=0x0u;
M32(esi,2832)=0x0u;
M32(esi,2836)=0x0u;
M32(esi,2840)=0x0u;
M32(esi,2844)=0x0u;
M32(esi,2848)=0x0u;
M32(esi,2852)=0x0u;
M32(esi,2792)=0x0u;
M32(esi,2796)=0x0u;
M32(esi,2856)=0x0u;
M32(esi,2860)=0x0u;
{u32 t=M32(esi,4044);esp-=4;M32(esp,0)=t;}
M32(esi,3992)=0x0u;
M32(esi,3996)=0x0u;
M32(esi,4000)=0x0u;
M32(esi,4008)=0xffffffffu;
M32(esi,4012)=0xffffffffu;
M32(esi,4016)=0x0u;
M32(esi,4020)=0x0u;
M32(esi,4024)=0x0u;
M32(esi,4028)=0x0u;
M32(esi,4032)=0x0u;
M32(esi,4036)=0x0u;
M32(esi,4040)=0x0u;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3e1c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,4048);esp-=4;M32(esp,0)=t;}
M32(esi,4044)=0x0u;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3e1d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,4048)=0x0u;
ecx=esi;
M8(esi,4052)=0x0u;
M8(esi,4104)=0x0u;
M32(esi,4100)=0x0u;
M32(esi,4152)=0x0u;
M32(esi,4156)=0x0u;
M32(esi,4160)=0x0u;
CP(0x1c3e221)g_esp=esp;eax=f_1c63c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3e230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3e230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea5a;}
L1c3e249:;
ebx=M32(ebp,12);
ecx=ebx;
ecx=ecx&0xf00000u;
{u32 a=ecx,b=0x400000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3e81e;}
L1c3e260:;
if((fa==fb)){goto L1c3e708;}
L1c3e266:;
{u32 a=ecx,b=0x100000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3e632;}
L1c3e272:;
{u32 a=ecx,b=0x200000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3e419;}
L1c3e27e:;
{u32 a=ecx,b=0x300000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ea5a;}
L1c3e28a:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea5a;}
L1c3e295:;
ebx=ebx+0xffcffffdu;
{u32 a=ebx,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3e6fc;}
L1c3e2a4:;
eax=M8(ebx+0x1c3eab0u,0);
switch(eax){case 0:goto L1c3e2b2;case 1:goto L1c3e2c3;case 2:goto L1c3e2d4;case 3:goto L1c3e2f6;case 4:goto L1c3e318;case 5:goto L1c3e336;case 6:goto L1c3e354;case 7:goto L1c3e372;case 8:goto L1c3e390;case 9:goto L1c3e3cc;case 10:goto L1c3e307;case 11:goto L1c3e3f3;case 12:goto L1c3e2e5;case 13:goto L1c3e6fc;default:BADJMP(0x1c3e2ab,eax);}
L1c3e2b2:;
edx=M32(esi,2796);
ecx=M32(esi,2792);
goto L1c3e3ff;
L1c3e2c3:;
edx=M32(esi,2820);
ecx=M32(esi,2816);
goto L1c3e3ff;
L1c3e2d4:;
edx=M32(esi,2828);
ecx=M32(esi,2824);
goto L1c3e3ff;
L1c3e2e5:;
edx=M32(esi,2836);
ecx=M32(esi,2832);
goto L1c3e3ff;
L1c3e2f6:;
edx=M32(esi,2844);
ecx=M32(esi,2840);
goto L1c3e3ff;
L1c3e307:;
edx=M32(esi,2852);
ecx=M32(esi,2848);
goto L1c3e3ff;
L1c3e318:;
edx=M32(esi,2772);
ecx=M32(esi,2768);
CP(0x1c3e329)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(edi,0)=v_lo64(x0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e336:;
edx=M32(esi,2764);
ecx=M32(esi,2760);
CP(0x1c3e347)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(edi,0)=v_lo64(x0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e354:;
edx=M32(esi,2804);
ecx=M32(esi,2800);
CP(0x1c3e365)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(edi,0)=v_lo64(x0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e372:;
edx=M32(esi,2812);
ecx=M32(esi,2808);
CP(0x1c3e383)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(edi,0)=v_lo64(x0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e390:;
{u8 a=M8(esi,2788),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3e3b7;}
L1c3e399:;
edx=M32(esi,2748);
ecx=M32(esi,2744);
CP(0x1c3e3aa)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(edi,0)=v_lo64(x0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e3b7:;
x0=v_q(M64(0x3990fe8u,0));
eax=0;
M64(edi,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e3cc:;
{u8 a=M8(esi,2788),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3e3b7;}
L1c3e3d5:;
edx=M32(esi,2756);
ecx=M32(esi,2752);
CP(0x1c3e3e6)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(edi,0)=v_lo64(x0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e3f3:;
edx=M32(esi,2860);
ecx=M32(esi,2856);
L1c3e3ff:;
CP(0x1c3e404)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(0x3990a48u,0)));
eax=0;
M64(edi,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e419:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea5a;}
L1c3e424:;
ebx=ebx+0xffdffffeu;
{u32 a=ebx,b=0x2eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3e6fc;}
L1c3e433:;
eax=M8(ebx+0x1c3eb28u,0);
switch(eax){case 0:goto L1c3e441;case 1:goto L1c3e4b2;case 2:goto L1c3e4c3;case 3:goto L1c3e4d4;case 4:goto L1c3e463;case 5:goto L1c3e4f6;case 6:goto L1c3e452;case 7:goto L1c3e507;case 8:goto L1c3e518;case 9:goto L1c3e529;case 10:goto L1c3e53a;case 11:goto L1c3e54b;case 12:goto L1c3e589;case 13:goto L1c3e59d;case 14:goto L1c3e5ae;case 15:goto L1c3e5bf;case 16:goto L1c3e567;case 17:goto L1c3e578;case 18:goto L1c3e5d0;case 19:goto L1c3e4e5;case 20:goto L1c3e621;case 21:goto L1c3e6fc;default:BADJMP(0x1c3e43a,eax);}
L1c3e441:;
eax=M32(esi,3992);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e452:;
eax=M32(esi,3996);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e463:;
ecx=M32(esi,4012);
eax=M32(esi,4008);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c3e48c;}
L1c3e473:;
if(((i32)fr>0)){goto L1c3e47c;}
L1c3e475:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c3e48c;}
L1c3e47c:;
eax=0x7fffffffu;
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e48c:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c3e627;}
L1c3e495:;
if(((i32)fa<(i32)fb)){goto L1c3e4a2;}
L1c3e497:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3e627;}
L1c3e4a2:;
eax=0x80000000u;
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e4b2:;
eax=M32(esi,4016);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e4c3:;
eax=M32(esi,4024);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e4d4:;
eax=M32(esi,2136);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e4e5:;
eax=M32(esi,2220);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e4f6:;
eax=M32(esi,1480);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e507:;
eax=M32(esi,4036);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e518:;
eax=M32(esi,4032);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e529:;
eax=M32(esi,3244);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e53a:;
eax=M32(esi,4040);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e54b:;
edx=0;
ecx=esi;
CP(0x1c3e554)g_esp=esp;eax=f_1c37bd0(ecx,edx);esp+=4;edx=RG(edx);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
eax=0;
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e567:;
eax=M32(esi,4100);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e578:;
eax=M32(esi,4152);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e589:;
eax=M32(esi,4172);
eax=eax&0x1u;
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e59d:;
eax=M32(esi,3856);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e5ae:;
eax=M32(esi,3860);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e5bf:;
eax=M32(esi,3864);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e5d0:;
eax=M32(esi,4000);
{u32 b=0xau,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3e612;}
L1c3e5db:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3e603;}
L1c3e5e0:;
{u32 b=0x9u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c3e5f4;}
L1c3e5e5:;
M32(edi,0)=0x0u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e5f4:;
M32(edi,0)=0x3u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e603:;
M32(edi,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e612:;
M32(edi,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e621:;
eax=M32(esi,4160);
L1c3e627:;
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e632:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea5a;}
L1c3e63d:;
ebx=ebx+0xffefffffu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3e6fc;}
L1c3e64b:;
eax=M8(ebx+0x1c3eb80u,0);
switch(eax){case 0:goto L1c3e659;case 1:goto L1c3e674;case 2:goto L1c3e685;case 3:goto L1c3e696;case 4:goto L1c3e6a7;case 5:goto L1c3e6b8;case 6:goto L1c3e6da;case 7:goto L1c3e6c9;case 8:goto L1c3e6eb;case 9:goto L1c3e6fc;default:BADJMP(0x1c3e652,eax);}
L1c3e659:;
eax=M32(esi,2712);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x3766da3u;
if(!((i32)fr==0)){esi=eax;}
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e674:;
esi=M32(esi,4044);
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e685:;
esi=M32(esi,2284);
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e696:;
esi=M32(esi,3832);
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e6a7:;
esi=M32(esi,4048);
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e6b8:;
esi=esi+0xfd4u;
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e6c9:;
esi=esi+0x1008u;
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e6da:;
esi=M32(esi,2548);
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e6eb:;
esi=M32(esi,4156);
eax=0;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e6fc:;
eax=0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e708:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea5a;}
L1c3e713:;
eax=(ebx+0xffbfffe5u);
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3e6fc;}
L1c3e71e:;
eax=M8(eax+0x1c3ebc8u,0);
switch(eax){case 0:goto L1c3e72c;case 1:goto L1c3e745;case 2:goto L1c3e79d;case 3:goto L1c3e7ae;case 4:goto L1c3e6fc;default:BADJMP(0x1c3e725,eax);}
L1c3e72c:;
eax=M32(0x3cf2e4cu,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,80);
{u32 t=eax;CP(0x1c3e737)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e745:;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3e768;}
L1c3e74f:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3e768;}
L1c3e754:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3e768;}
L1c3e75b:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c3e765)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1c3e768:;
ecx=esi;
CP(0x1c3e76f)g_esp=esp;eax=f_1c3afb0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,140);
ebx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3e792;}
L1c3e77b:;
{u8 a=M8(ecx,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3e792;}
L1c3e780:;
edx=M32(ecx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3e792;}
L1c3e787:;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1c3e78f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1c3e792:;
M32(edi,0)=ebx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e79d:;
eax=(esi+4164);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e7ae:;
eax=(esi+4176);
esi=M32(esi,8);
M32(ebp,8)=eax;
M32(edi,0)=eax;
CP(0x1c3e7c1)g_esp=esp;eax=f_1c643a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3cf2e4cu,0);
edi=M32(ebp,8);
eax=M32(ecx,0);
M32(edi,0)=eax;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea58;}
L1c3e7dd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea58;}
L1c3e7e5:;
eax=0;
L1c3e7e7:;
{u8 a=M8(esi,504),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3e802;}
L1c3e7f0:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x10u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3e7e7;}
L1c3e7f9:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e802:;
eax=(esi+492);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,56);
{u32 t=eax;CP(0x1c3e80f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,4)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e81e:;
{u32 a=ecx,b=0x500000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3e9ef;}
L1c3e82a:;
{u32 a=ecx,b=0x600000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ea5a;}
L1c3e836:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea5a;}
L1c3e841:;
ebx=ebx+0xff9ffff9u;
{u32 a=ebx,b=0x31u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3e6fc;}
L1c3e850:;
eax=M8(ebx+0x1c3ec18u,0);
switch(eax){case 0:goto L1c3e878;case 1:goto L1c3e892;case 2:goto L1c3e8ac;case 3:goto L1c3e8c6;case 4:goto L1c3e85e;case 5:goto L1c3e8e0;case 6:goto L1c3e916;case 7:goto L1c3e939;case 8:goto L1c3e953;case 9:goto L1c3e96d;case 10:goto L1c3e9a1;case 11:goto L1c3e9bb;case 12:goto L1c3e9d5;case 13:goto L1c3e987;case 14:goto L1c3e6fc;default:BADJMP(0x1c3e857,eax);}
L1c3e85e:;
eax=M32(esi,4008);
ecx=M32(esi,4012);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e878:;
eax=M32(esi,2768);
ecx=M32(esi,2772);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e892:;
eax=M32(esi,2760);
ecx=M32(esi,2764);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e8ac:;
eax=M32(esi,2800);
ecx=M32(esi,2804);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e8c6:;
eax=M32(esi,2808);
ecx=M32(esi,2812);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e8e0:;
{u8 a=M8(esi,2788),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3e903;}
L1c3e8e9:;
eax=M32(esi,2744);
ecx=M32(esi,2748);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e903:;
eax=eax|0xffffffffu;
ecx=ecx|eax;
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e916:;
{u8 a=M8(esi,2788),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c3e903;}
L1c3e91f:;
eax=M32(esi,2752);
ecx=M32(esi,2756);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e939:;
eax=M32(esi,2792);
ecx=M32(esi,2796);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e953:;
eax=M32(esi,2816);
ecx=M32(esi,2820);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e96d:;
eax=M32(esi,2824);
ecx=M32(esi,2828);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e987:;
eax=M32(esi,2832);
ecx=M32(esi,2836);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e9a1:;
eax=M32(esi,2840);
ecx=M32(esi,2844);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e9bb:;
eax=M32(esi,2848);
ecx=M32(esi,2852);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e9d5:;
eax=M32(esi,2856);
ecx=M32(esi,2860);
M32(edx,0)=eax;
eax=0;
M32(edx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3e9ef:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ea5a;}
L1c3e9f5:;
{u32 a=ebx,b=0x50002cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ea5a;}
L1c3e9fd:;
edi=M32(esi,3152);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ea50;}
L1c3ea07:;
edx=M32(esi,136);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ea19;}
L1c3ea11:;
{u32 a=M32(esi,132),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ea50;}
L1c3ea19:;
M32(ebp-0x8u,0)=edi;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ea2a;}
L1c3ea24:;
edx=M32(esi,132);
L1c3ea2a:;
eax=(ebp-0x8u);
edx=edx-0xffffff80u;
esp-=4;M32(esp,0)=0x1c37bb0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1c3ea3d)g_esp=esp;eax=f_1c36250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ea61;}
L1c3ea46:;
M32(esi,3152)=0x0u;
L1c3ea50:;
edx=M32(ebp,16);
eax=eax|0xffffffffu;
M32(edx,0)=eax;
L1c3ea58:;
eax=0;
L1c3ea5a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ea61:;
eax=M32(edi,424);
edx=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3ec50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c3ec50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ec71;}
L1c3ec5e:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=M32(eax,12);
{u32 t=eax;CP(0x1c3ec67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,12)=0x0u;
L1c3ec71:;
esp-=4;M32(esp,0)=esi;
M32(esi,16)=0x0u;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3ec7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c3ec90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c3ec90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
{u32 t=eax;CP(0x1c3ecaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebx,0);
esp=esp+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ed52;}
L1c3ecbe:;

L1c3ecc0:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
{u32 t=eax;CP(0x1c3ecd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ece4;}
L1c3ecdb:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ecc0;}
L1c3ece2:;
goto L1c3ed52;
L1c3ece4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3ed4f;}
L1c3ecea:;
eax=M32(esi,8);
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3ed08;}
L1c3ecf1:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ecfc;}
L1c3ecf7:;
M32(edi,4)=eax;
goto L1c3ed28;
L1c3ecfc:;
eax=M32(esi,8);
M32(eax,4)=0x0u;
goto L1c3ed28;
L1c3ed08:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ed13;}
L1c3ed0f:;
M32(edi,0)=eax;
goto L1c3ed16;
L1c3ed13:;
M32(ecx,8)=eax;
L1c3ed16:;
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ed25;}
L1c3ed20:;
M32(edi,4)=eax;
goto L1c3ed28;
L1c3ed25:;
M32(ecx,4)=eax;
L1c3ed28:;
ecx=M32(esi,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ed4f;}
L1c3ed48:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c3ed4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c3ed4f:;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1c3ed52:;
eax=M32(ebp,8);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c3ed5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ee15;}
L1c3ed6c:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(esi+20);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1c3ed7b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
edx=M32(ebp,12);
M32(esi,16)=eax;
M32(esi,12)=edx;
ecx=M32(edi,4);
M32(esi,0)=esi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3edb9;}
L1c3ed95:;
M32(edi,0)=esi;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(eax,8)=0x0u;
eax=edx;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,4)=esi;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3edb9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3edf7;}
L1c3edbd:;
eax=M32(ecx,8);
M32(esi,8)=eax;
M32(esi,4)=ecx;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ede2;}
L1c3edcd:;
M32(eax,4)=esi;
eax=edx;
M32(ecx,8)=esi;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ede2:;
M32(edi,4)=esi;
eax=edx;
M32(ecx,8)=esi;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3edf7:;
eax=M32(edi,0);
M32(esi,8)=eax;
eax=edx;
M32(esi,4)=ecx;
ecx=M32(edi,0);
M32(ecx,4)=esi;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,0)=esi;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ee15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3ee20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c3ee20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
{u32 t=eax;CP(0x1c3ee3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebx,0);
esp=esp+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ee72;}
L1c3ee4a:;

L1c3ee50:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
{u32 t=eax;CP(0x1c3ee64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ee7e;}
L1c3ee6b:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ee50;}
L1c3ee72:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ee7e:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3eee9;}
L1c3ee84:;
eax=M32(esi,8);
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3eea2;}
L1c3ee8b:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ee96;}
L1c3ee91:;
M32(edi,4)=eax;
goto L1c3eec2;
L1c3ee96:;
eax=M32(esi,8);
M32(eax,4)=0x0u;
goto L1c3eec2;
L1c3eea2:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3eead;}
L1c3eea9:;
M32(edi,0)=eax;
goto L1c3eeb0;
L1c3eead:;
M32(ecx,8)=eax;
L1c3eeb0:;
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3eebf;}
L1c3eeba:;
M32(edi,4)=eax;
goto L1c3eec2;
L1c3eebf:;
M32(ecx,4)=eax;
L1c3eec2:;
ecx=M32(esi,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3eee9;}
L1c3eee2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c3eee6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c3eee9:;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3ef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c3ef00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ef52;}
L1c3ef12:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
{u32 t=eax;CP(0x1c3ef1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebx,0);
eax=eax+eax;
esp=esp+0xcu;
esi=M32(esi+eax*8,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3ef52;}
L1c3ef2c:;

L1c3ef30:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=M32(esi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
{u32 t=eax;CP(0x1c3ef44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ef5b;}
L1c3ef4b:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3ef30;}
L1c3ef52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c3ef5b:;
eax=M32(edi,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3ef70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c3ef70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c3f02c;}
L1c3ef83:;
ecx=0;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;

L1c3ef90:;
esi=M32(edi,0);
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1c3f01b;}
L1c3ef9a:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f01b;}
L1c3efa1:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f011;}
L1c3efa8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f011;}
L1c3efac:;
eax=M32(ecx,8);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3efca;}
L1c3efb3:;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3efbe;}
L1c3efb9:;
M32(esi,4)=eax;
goto L1c3efea;
L1c3efbe:;
eax=M32(ecx,8);
M32(eax,4)=0x0u;
goto L1c3efea;
L1c3efca:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3efd5;}
L1c3efd1:;
M32(esi,0)=eax;
goto L1c3efd8;
L1c3efd5:;
M32(edx,8)=eax;
L1c3efd8:;
edx=M32(ecx,8);
eax=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3efe7;}
L1c3efe2:;
M32(esi,4)=eax;
goto L1c3efea;
L1c3efe7:;
M32(edx,4)=eax;
L1c3efea:;
edx=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f011;}
L1c3f00a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1c3f00e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c3f011:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3efa1;}
L1c3f018:;
ecx=M32(ebp-0x4u,0);
L1c3f01b:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c3ef90;}
L1c3f02b:;
esi=M32(esp,0);esp+=4;
L1c3f02c:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3f034)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=0x0u;
M32(edi,20)=0x0u;
M32(edi,16)=0x0u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3f060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c3f060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f154;}
L1c3f074:;
eax=0;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c3f154;}
L1c3f082:;
ecx=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;

L1c3f090:;
edi=M32(ebx,0);
edi=edi+edx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f13f;}
L1c3f09e:;

L1c3f0a0:;
eax=M32(esi,8);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f0bb;}
L1c3f0aa:;
eax=M32(esi,0);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1c3f0b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f129;}
L1c3f0bb:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3f126;}
L1c3f0c1:;
eax=M32(esi,8);
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f0df;}
L1c3f0c8:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3f0d3;}
L1c3f0ce:;
M32(edi,4)=eax;
goto L1c3f0ff;
L1c3f0d3:;
eax=M32(esi,8);
M32(eax,4)=0x0u;
goto L1c3f0ff;
L1c3f0df:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3f0ea;}
L1c3f0e6:;
M32(edi,0)=eax;
goto L1c3f0ed;
L1c3f0ea:;
M32(ecx,8)=eax;
L1c3f0ed:;
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3f0fc;}
L1c3f0f7:;
M32(edi,4)=eax;
goto L1c3f0ff;
L1c3f0fc:;
M32(ecx,4)=eax;
L1c3f0ff:;
ecx=M32(esi,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f126;}
L1c3f11f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c3f123)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c3f126:;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1c3f129:;
eax=M32(ebp-0x10u,0);
esi=eax;
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3f0a0;}
L1c3f139:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
L1c3f13f:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x10u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c3f090;}
L1c3f152:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1c3f154:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c3f160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c3f160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=0x1505u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi+edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3f186;}
L1c3f175:;
ecx=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=(u32)(i32)(i8)M8(edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax^ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3f175;}
L1c3f186:;
edx=0;
{u32 d=M32(ebp,16);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1c3f188);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(esp,0);esp+=4;
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c3f190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c3f190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f1f2;}
L1c3f19c:;
edx=M32(ebp,8);
esi=M32(ebp,16);
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c3f1b8;}
L1c3f1a7:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f1bd;}
L1c3f1ad:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c3f1a7;}
L1c3f1b8:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3f1ea;}
L1c3f1bd:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f1f2;}
L1c3f1c3:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3f1ea;}
L1c3f1c8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f1f2;}
L1c3f1d0:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3f1ea;}
L1c3f1d5:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f1f2;}
L1c3f1dd:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3f1ea;}
L1c3f1e2:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f1f2;}
L1c3f1ea:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c3f1f2:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c3f200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c3f200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f3b0;}
L1c3f214:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3f3b0;}
L1c3f21d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f3b0;}
L1c3f225:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3f3b0;}
L1c3f22e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3f236)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f3a7;}
L1c3f243:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a8u,0);CP(0x1c3f24a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f39d;}
L1c3f257:;
ecx=ebx;
edx=(ecx+1);

L1c3f260:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3f260;}
L1c3f267:;
ecx=ecx-edx;
{u8 a=M8(ecx+ebx-0x1u,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f274;}
L1c3f270:;
M8(ecx+ebx-0x1u,0)=(u8)eax;
L1c3f274:;
ecx=edi;
edx=(ecx+1);

L1c3f280:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c3f280;}
L1c3f287:;
ecx=ecx-edx;
{u8 a=M8(ecx+edi-0x1u,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3f294;}
L1c3f290:;
M8(ecx+edi-0x1u,0)=(u8)eax;
L1c3f294:;
esp-=4;M32(esp,0)=0x2au;
esp-=4;M32(esp,0)=edi;
CP(0x1c3f29c)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f384;}
L1c3f2aa:;
edx=(ebp-0x8u);
ecx=ebx;
CP(0x1c3f2b4)g_esp=esp;eax=f_1c46860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c3f2bf;}
L1c3f2b8:;
esi=0;
goto L1c3f393;
L1c3f2bf:;
edx=(ebp-0x1cu);
ecx=ebx;
CP(0x1c3f2c9)g_esp=esp;eax=f_1c46920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c3f2b8;}
L1c3f2cd:;
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=edi;
CP(0x1c3f2d5)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f384;}
L1c3f2e2:;
eax=(esi+1);
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=eax;
CP(0x1c3f2ed)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f384;}
L1c3f2f8:;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3f384;}
L1c3f301:;
esp-=4;M32(esp,0)=0x4u;
edx=0x39136b0u;
ecx=edi;
SG(eax);CP(0x1c3f30f)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c3f384;}
L1c3f316:;
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=ebx;
CP(0x1c3f31e)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f2b8;}
L1c3f328:;
edx=eax;
ecx=esi;
CP(0x1c3f331)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f2b8;}
L1c3f335:;
ecx=M32(ebp-0x8u,0);
eax=esi;
ecx=ecx-ebx;
eax=eax-edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c3f2b8;}
L1c3f346:;
eax=M32(ebp-0x4u,0);
edx=ebx;
esi=esi-eax;
ecx=edi;
eax=eax-edi;
{u32 a=esi;u32 r=a-1;esi=r;}
esp-=4;M32(esp,0)=eax;
SG(eax);CP(0x1c3f358)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f2b8;}
L1c3f363:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
edx=edx-esi;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
SG(eax);CP(0x1c3f372)g_esp=esp;eax=f_1c544d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3f2b8;}
L1c3f37d:;
esi=0x1u;
goto L1c3f393;
L1c3f384:;
edx=ebx;
ecx=edi;
CP(0x1c3f38d)g_esp=esp;eax=f_1c54440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
L1c3f393:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3f39a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3f39d:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3f3a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c3f3a7:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c3f3b0:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

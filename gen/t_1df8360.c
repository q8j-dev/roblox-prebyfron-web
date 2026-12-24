#include "web.h"
u32 f_79f380(u32,u32);
u32 f_1d8c800(u32,u32);
u32 f_1d944d0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1da0b80(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafd30(u32,u32);
u32 f_1db0930(u32,u32);
u32 f_1db0bc0(u32,u32);
u32 f_1db0fb0(u32,u32);
u32 f_1db10e0(u32,u32);
u32 f_1db12d0(u32,u32);
u32 f_1db42b0(u32,u32);
u32 f_1db5610(u32,u32);
u32 f_1db5890(u32,u32);
u32 f_1db5c10(u32,u32);
u32 f_1db9a70(u32,u32);
u32 f_1dbc2b0(u32,u32);
u32 f_1ddbda0(u32,u32);
u32 f_1df85e0(u32,u32);
u32 f_1df8c80(u32,u32);
u32 f_1df8e00(u32,u32);
u32 f_1df9bc0(u32,u32);
u32 f_1dfa3a0(u32,u32);
u32 f_1dfa620(u32,u32);
u32 f_1dfa730(u32,u32);
u32 f_1dfa910(u32,u32);
u32 f_1dfae20(u32,u32);
u32 f_1dfb010(u32,u32);
u32 f_1dfb4b0(u32,u32);
u32 f_1dfba50(u32,u32);
u32 f_1dfbd00(u32,u32);
u32 f_1dfbdf0(u32,u32);
u32 f_1dfc120(u32,u32);
u32 f_1dfc210(u32,u32);
u32 f_1dfc5a0(u32,u32);
u32 f_1dfc750(u32,u32);
u32 f_1dfc7d0(u32,u32);
u32 f_1dfcef0(u32,u32);
u32 f_1dfd2a0(u32,u32);
u32 f_1dfd7e0(u32,u32);
u32 f_1dfdc00(u32,u32);
u32 f_1dfe550(u32,u32);
u32 f_1dfe7d0(u32,u32);
u32 f_1dfea30(u32,u32);
u32 f_1dfeb90(u32,u32);
u32 f_1dff340(u32,u32);
u32 f_1e01930(u32,u32);
u32 f_1e15ad0(u32,u32);
u32 f_1e15af0(u32,u32);
u32 f_1e15b20(u32,u32);
u32 f_1e254e0(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b04b2(u32,u32);
u32 f_26bf230(u32,u32);
u32 imp_advapi32_RegCloseKey(u32,u32);
u32 imp_advapi32_RegEnumKeyExA(u32,u32);
u32 imp_advapi32_RegOpenKeyExA(u32,u32);
u32 imp_advapi32_RegQueryInfoKeyA(u32,u32);
u32 imp_advapi32_RegQueryValueExA(u32,u32);
u32 imp_kernel32_GetSystemDirectoryA(u32,u32);
u32 imp_kernel32_LoadLibraryA(u32,u32);
u32 imp_ole32_CLSIDFromString(u32,u32);
u32 imp_ole32_CoCreateInstance(u32,u32);
u32 imp_ole32_PropVariantClear(u32,u32);
u32 imp_user32_GetDesktopWindow(u32,u32);
u32 imp_winmm_waveInAddBuffer(u32,u32);
u32 imp_winmm_waveInClose(u32,u32);
u32 imp_winmm_waveInGetDevCapsW(u32,u32);
u32 imp_winmm_waveInGetNumDevs(u32,u32);
u32 imp_winmm_waveInOpen(u32,u32);
u32 imp_winmm_waveInPrepareHeader(u32,u32);
u32 imp_winmm_waveInReset(u32,u32);
u32 imp_winmm_waveInStart(u32,u32);
u32 imp_winmm_waveInUnprepareHeader(u32,u32);
u32 imp_winmm_waveOutClose(u32,u32);
u32 imp_winmm_waveOutGetDevCapsW(u32,u32);
u32 imp_winmm_waveOutGetNumDevs(u32,u32);
u32 imp_winmm_waveOutGetPosition(u32,u32);
u32 imp_winmm_waveOutOpen(u32,u32);
u32 imp_winmm_waveOutPrepareHeader(u32,u32);
u32 imp_winmm_waveOutReset(u32,u32);
u32 imp_winmm_waveOutUnprepareHeader(u32,u32);
u32 imp_winmm_waveOutWrite(u32,u32);
u32 f_1df8360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1df8360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df852b;}
L1df836e:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
L1df8370:;
edx=M32(eax,24);
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1df851e;}
L1df837c:;
esi=M32(eax,48);
edi=M32(eax,52);
x0=v_d(M32(esi,0));
x0=S_minss(x0,v_d(M32(edi,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_maxss(x0,v_d(M32(edi,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(esi,8));
x0=S_minss(x0,v_d(M32(edi,8)));
M32(eax,8)=x0[0];
x0=v_d(M32(esi,12));
x0=S_maxss(x0,v_d(M32(edi,12)));
M32(eax,12)=x0[0];
x0=v_d(M32(esi,16));
x0=S_minss(x0,v_d(M32(edi,16)));
M32(eax,16)=x0[0];
x0=v_d(M32(esi,20));
x0=S_maxss(x0,v_d(M32(edi,20)));
M32(eax,20)=x0[0];
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df843e;}
L1df83e0:;
x0=v_d(M32(ecx,0));
x0=S_minss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_maxss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_minss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
x0=v_d(M32(ecx,12));
x0=S_maxss(x0,v_d(M32(eax,12)));
M32(eax,12)=x0[0];
x0=v_d(M32(ecx,16));
x0=S_minss(x0,v_d(M32(eax,16)));
M32(eax,16)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_maxss(x0,v_d(M32(eax,20)));
ecx=M32(ecx,56);
M32(eax,20)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df83e0;}
L1df843e:;
edx=edx|0x8u;
M32(eax,24)=edx;
{u8 a=M8(esi,24),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df84af;}
L1df844a:;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df84af;}
L1df8451:;
x0=v_d(M32(ecx,0));
x0=S_minss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_maxss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_minss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
x0=v_d(M32(ecx,12));
x0=S_maxss(x0,v_d(M32(eax,12)));
M32(eax,12)=x0[0];
x0=v_d(M32(ecx,16));
x0=S_minss(x0,v_d(M32(eax,16)));
M32(eax,16)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_maxss(x0,v_d(M32(eax,20)));
ecx=M32(ecx,56);
M32(eax,20)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df8451;}
L1df84af:;
{u8 a=M8(edi,24),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df851e;}
L1df84b5:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df851e;}
L1df84bc:;

L1df84c0:;
x0=v_d(M32(ecx,0));
x0=S_minss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_maxss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_minss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
x0=v_d(M32(ecx,12));
x0=S_maxss(x0,v_d(M32(eax,12)));
M32(eax,12)=x0[0];
x0=v_d(M32(ecx,16));
x0=S_minss(x0,v_d(M32(eax,16)));
M32(eax,16)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_maxss(x0,v_d(M32(eax,20)));
ecx=M32(ecx,56);
M32(eax,20)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df84c0;}
L1df851e:;
eax=M32(eax,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df8370;}
L1df8529:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1df852b:;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1df8530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df8530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edx,24),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1df8548;}
L1df853f:;
eax=M32(edx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df857d;}
L1df8546:;
edx=eax;
L1df8548:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df8562;}
L1df8554:;
eax=M32(edx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8562;}
L1df855b:;
edx=eax;
{u32 a=esi,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df8554;}
L1df8562:;
{u32 a=M32(edx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df858f;}
L1df8568:;
{u32 a=esi,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df858f;}
L1df856d:;
M32(edx,56)=ecx;
{u32 t=(ecx+24),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,0);esp+=4;
M32(ecx,44)=edx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1df857d:;
eax=M32(ebp,12);
M32(edx,56)=eax;
edi=M32(esp,0);esp+=4;
{u32 t=(eax+24),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(eax,44)=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1df858f:;
eax=M32(edx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df859a;}
L1df8596:;
M32(edi,0)=ecx;
goto L1df85c2;
L1df859a:;
{u32 a=M32(eax,56),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df85b5;}
L1df859f:;
M32(eax,56)=ecx;
eax=M32(edx,44);
eax=M32(eax,24);
eax=eax&M32(edx,24);
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df85c2;}
L1df85af:;
{u32 t=(ecx+24),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1df85c2;
L1df85b5:;
{u32 a=M32(eax,48),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df85bf;}
L1df85ba:;
M32(eax,48)=ecx;
goto L1df85c2;
L1df85bf:;
M32(eax,52)=ecx;
L1df85c2:;
eax=M32(edx,44);
M32(ecx,44)=eax;
M32(ecx,56)=edx;
{u32 t=(edx+24),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,0);esp+=4;
M32(edx,44)=ecx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1df85e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1df85e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=M32(ebx,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df860e;}
L1df85f4:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1df85fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df8bf4;}
L1df8607:;
esi=M32(esi,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df85f4;}
L1df860e:;
x6=v_d(M32(ebp,8));
x1=(V){0,0,0,0};
x7=v_d(M32(ebp,20));
x5=x6;
x5=S_subss(x5,v_d(M32(ebx,0)));
x4=x7;
M32(ebp-0x4u,0)=x6[0];
x4=S_subss(x4,v_d(M32(ebx,0)));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1df869d;}
L1df8633:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df869d;}
L1df8638:;
x0=x5;
x2=v_d(M32(ebp,24));
x0=S_subss(x0,x4);
x3=x2;
x3=S_subss(x3,v_d(M32(ebp,12)));
x4=v_d(M32(ebp,28));
x5=S_divss(x5,x0);
x0=x7;
x0=S_subss(x0,x6);
x3=S_mulss(x3,x5);
M32(ebp-0x10u,0)=x5[0];
x3=S_addss(x3,v_d(M32(ebp,12)));
x0=S_mulss(x0,x5);
x5=x4;
x5=S_subss(x5,v_d(M32(ebp,16)));
x6=S_addss(x6,x0);
M32(ebp,12)=x3[0];
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x4u,0)=x6[0];
M32(ebp,8)=x6[0];
x5=S_addss(x5,v_d(M32(ebp,16)));
M32(ebp,16)=x5[0];
goto L1df8726;
L1df869d:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df8704;}
L1df86a2:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1df8704;}
L1df86a7:;
x0=x4;
x3=v_d(M32(ebp,12));
x0=S_subss(x0,x5);
x2=x3;
x2=S_subss(x2,v_d(M32(ebp,24)));
x5=v_d(M32(ebp,16));
x4=S_divss(x4,x0);
x0=x6;
x0=S_subss(x0,x7);
x2=S_mulss(x2,x4);
M32(ebp-0x10u,0)=x4[0];
x2=S_addss(x2,v_d(M32(ebp,24)));
x0=S_mulss(x0,x4);
x4=x5;
x4=S_subss(x4,v_d(M32(ebp,28)));
x7=S_addss(x7,x0);
M32(ebp,24)=x2[0];
x4=S_mulss(x4,v_d(M32(ebp-0x10u,0)));
M32(ebp,20)=x7[0];
x4=S_addss(x4,v_d(M32(ebp,28)));
M32(ebp,28)=x4[0];
goto L1df8726;
L1df8704:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1df8712;}
L1df8709:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1df8c74;}
L1df8712:;
x4=v_d(M32(ebp,28));
x2=v_d(M32(ebp,24));
x5=v_d(M32(ebp,16));
x3=v_d(M32(ebp,12));
L1df8726:;
x0=v_d(M32(ebx,4));
M32(ebp-0x8u,0)=x4[0];
x4=x0;
x4=S_subss(x4,x6);
x0=S_subss(x0,x7);
M32(ebp-0xcu,0)=x4[0];
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x4=v_d(M32(ebp-0x8u,0));
M32(ebp-0x10u,0)=x0[0];
if((!(da>db))){goto L1df87ab;}
L1df874f:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df87ab;}
L1df8754:;
x1=v_d(M32(ebp-0xcu,0));
x0=x1;
x0=S_subss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_divss(x1,x0);
x0=x7;
x0=S_subss(x0,x6);
x0=S_mulss(x0,x1);
x6=S_addss(x6,x0);
x0=x2;
x0=S_subss(x0,x3);
M32(ebp-0x4u,0)=x6[0];
x0=S_mulss(x0,x1);
M32(ebp,8)=x6[0];
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,x5);
M32(ebp,12)=x3[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x5=S_addss(x5,x0);
M32(ebp,16)=x5[0];
goto L1df881d;
L1df87ab:;
x4=v_d(M32(ebp-0xcu,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
x4=v_d(M32(ebp-0x8u,0));
if((!(da>db))){goto L1df880e;}
L1df87ba:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df880e;}
L1df87bf:;
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x1=v_d(M32(ebp-0x10u,0));
x1=S_divss(x1,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_mulss(x0,x1);
x7=S_addss(x7,x0);
x0=x3;
x0=S_subss(x0,x2);
M32(ebp,20)=x7[0];
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
x0=x5;
x0=S_subss(x0,x4);
M32(ebp,24)=x2[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x4=S_addss(x4,x0);
M32(ebp,28)=x4[0];
goto L1df881d;
L1df880e:;
{double a=v_f(x1),b=MF(ebp-0xcu,0);da=a;db=b;}
if((!(da>db))){goto L1df881d;}
L1df8814:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1df8c74;}
L1df881d:;
x6=x3;
x6=S_subss(x6,v_d(M32(ebx,8)));
M32(ebp-0x8u,0)=x6[0];
x6=x2;
{double a=v_f(x1),b=MF(ebp-0x8u,0);da=a;db=b;}
x6=S_subss(x6,v_d(M32(ebx,8)));
M32(ebp-0xcu,0)=x6[0];
x6=v_d(M32(ebp-0x4u,0));
x0=v_d(M32(ebp-0xcu,0));
if((!(da>db))){goto L1df88a3;}
L1df8847:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df88a3;}
L1df884c:;
x1=v_d(M32(ebp-0x8u,0));
x0=x1;
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_divss(x1,x0);
x0=x7;
x0=S_subss(x0,x6);
x0=S_mulss(x0,x1);
x6=S_addss(x6,x0);
x0=x2;
x0=S_subss(x0,x3);
M32(ebp-0x4u,0)=x6[0];
x0=S_mulss(x0,x1);
M32(ebp,8)=x6[0];
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,x5);
M32(ebp,12)=x3[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x5=S_addss(x5,x0);
M32(ebp,16)=x5[0];
goto L1df8915;
L1df88a3:;
x6=v_d(M32(ebp-0x8u,0));
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto L1df8906;}
L1df88b2:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df8906;}
L1df88b7:;
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x1=v_d(M32(ebp-0xcu,0));
x1=S_divss(x1,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_mulss(x0,x1);
x7=S_addss(x7,x0);
x0=x3;
x0=S_subss(x0,x2);
M32(ebp,20)=x7[0];
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
x0=x5;
x0=S_subss(x0,x4);
M32(ebp,24)=x2[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x4=S_addss(x4,x0);
M32(ebp,28)=x4[0];
goto L1df8915;
L1df8906:;
{double a=v_f(x1),b=MF(ebp-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L1df8915;}
L1df890c:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1df8c74;}
L1df8915:;
x0=v_d(M32(ebx,12));
x6=x0;
x0=S_subss(x0,x2);
x6=S_subss(x6,x3);
M32(ebp-0x10u,0)=x0[0];
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
M32(ebp-0x8u,0)=x6[0];
if((!(da>db))){goto L1df899a;}
L1df8934:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df899a;}
L1df8939:;
x0=x6;
x0=S_subss(x0,v_d(M32(ebp-0x10u,0)));
x6=S_divss(x6,x0);
x0=x7;
M32(ebp-0x8u,0)=x6[0];
x6=v_d(M32(ebp-0x4u,0));
x1=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,x6);
x0=S_mulss(x0,x1);
x6=S_addss(x6,x0);
x0=x2;
x0=S_subss(x0,x3);
M32(ebp-0x4u,0)=x6[0];
x0=S_mulss(x0,x1);
M32(ebp,8)=x6[0];
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,x5);
M32(ebp,12)=x3[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x5=S_addss(x5,x0);
M32(ebp,16)=x5[0];
goto L1df8a0c;
L1df899a:;
x6=v_d(M32(ebp-0x8u,0));
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto L1df89fd;}
L1df89a9:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df89fd;}
L1df89ae:;
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x1=v_d(M32(ebp-0x10u,0));
x1=S_divss(x1,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_mulss(x0,x1);
x7=S_addss(x7,x0);
x0=x3;
x0=S_subss(x0,x2);
M32(ebp,20)=x7[0];
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
x0=x5;
x0=S_subss(x0,x4);
M32(ebp,24)=x2[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x4=S_addss(x4,x0);
M32(ebp,28)=x4[0];
goto L1df8a0c;
L1df89fd:;
{double a=v_f(x1),b=MF(ebp-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L1df8a0c;}
L1df8a03:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1df8c74;}
L1df8a0c:;
x6=x5;
x6=S_subss(x6,v_d(M32(ebx,16)));
M32(ebp-0x8u,0)=x6[0];
x6=x4;
{double a=v_f(x1),b=MF(ebp-0x8u,0);da=a;db=b;}
x6=S_subss(x6,v_d(M32(ebx,16)));
M32(ebp-0xcu,0)=x6[0];
x6=v_d(M32(ebp-0x4u,0));
x0=v_d(M32(ebp-0xcu,0));
if((!(da>db))){goto L1df8a92;}
L1df8a36:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df8a92;}
L1df8a3b:;
x1=v_d(M32(ebp-0x8u,0));
x0=x1;
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_divss(x1,x0);
x0=x7;
x0=S_subss(x0,x6);
x0=S_mulss(x0,x1);
x6=S_addss(x6,x0);
x0=x2;
x0=S_subss(x0,x3);
M32(ebp-0x4u,0)=x6[0];
x0=S_mulss(x0,x1);
M32(ebp,8)=x6[0];
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,x5);
M32(ebp,12)=x3[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x5=S_addss(x5,x0);
M32(ebp,16)=x5[0];
goto L1df8b04;
L1df8a92:;
x6=v_d(M32(ebp-0x8u,0));
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto L1df8af5;}
L1df8aa1:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df8af5;}
L1df8aa6:;
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x1=v_d(M32(ebp-0xcu,0));
x1=S_divss(x1,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_mulss(x0,x1);
x7=S_addss(x7,x0);
x0=x3;
x0=S_subss(x0,x2);
M32(ebp,20)=x7[0];
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
x0=x5;
x0=S_subss(x0,x4);
M32(ebp,24)=x2[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x4=S_addss(x4,x0);
M32(ebp,28)=x4[0];
goto L1df8b04;
L1df8af5:;
{double a=v_f(x1),b=MF(ebp-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L1df8b04;}
L1df8afb:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1df8c74;}
L1df8b04:;
x0=v_d(M32(ebx,20));
x6=x0;
x0=S_subss(x0,x4);
x6=S_subss(x6,x5);
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x8u,0)=x6[0];
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
x6=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto L1df8b75;}
L1df8b28:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df8b75;}
L1df8b2d:;
x0=v_d(M32(ebp-0x8u,0));
x7=S_subss(x7,x6);
x0=S_subss(x0,v_d(M32(ebp-0x10u,0)));
x1=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,x3);
x4=S_subss(x4,x5);
x1=S_divss(x1,x0);
x7=S_mulss(x7,x1);
x2=S_mulss(x2,x1);
x4=S_mulss(x4,x1);
x7=S_addss(x7,x6);
x2=S_addss(x2,x3);
x4=S_addss(x4,x5);
M32(ebp,8)=x7[0];
M32(ebp,12)=x2[0];
M32(ebp,16)=x4[0];
goto L1df8bdb;
L1df8b75:;
x6=v_d(M32(ebp-0x8u,0));
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto L1df8bcc;}
L1df8b84:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df8bcc;}
L1df8b89:;
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x1=v_d(M32(ebp-0x10u,0));
x6=S_subss(x6,x7);
x3=S_subss(x3,x2);
x5=S_subss(x5,x4);
x1=S_divss(x1,x0);
x6=S_mulss(x6,x1);
x3=S_mulss(x3,x1);
x5=S_mulss(x5,x1);
x6=S_addss(x6,x7);
x3=S_addss(x3,x2);
x5=S_addss(x5,x4);
M32(ebp,20)=x6[0];
M32(ebp,24)=x3[0];
M32(ebp,28)=x5[0];
goto L1df8bdb;
L1df8bcc:;
{double a=v_f(x1),b=MF(ebp-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L1df8bdb;}
L1df8bd2:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1df8c74;}
L1df8bdb:;
{u8 a=M8(ebx,24),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df8bff;}
L1df8be1:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1df8be9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1df8c74;}
L1df8bf4:;
M8(edi,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1df8bff:;
ecx=M32(ebx,48);
esi=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8c3e;}
L1df8c09:;
x0=v_q(M64(ebp,20));
esp=esp-0xcu;
edx=M32(ebp,16);
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp,8));
M32(eax,8)=esi;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edx;
edx=edi;
CP(0x1df8c35)g_esp=esp;eax=f_1df85e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df8c74;}
L1df8c3e:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8c74;}
L1df8c45:;
x0=v_q(M64(ebp,20));
esp=esp-0xcu;
edx=M32(ebp,16);
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp,8));
M32(eax,8)=esi;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edx;
edx=edi;
CP(0x1df8c71)g_esp=esp;eax=f_1df85e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1df8c74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1df8c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df8c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(eax,352),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1df8dde;}
L1df8c9d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=(eax+100);
L1df8ca2:;
edi=M32(ebx-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8da5;}
L1df8cad:;
esi=M32(0x3cf3208u,0);
M32(ebp-0x8u,0)=0x0u;
esi=M32(esi,324);
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df8ce4;}
L1df8cca:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1df8ce4:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,440),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df8cfc;}
L1df8cf4:;
edx=M32(edi-0x4u,0);
eax=M32(edi-0x8u,0);
goto L1df8d14;
L1df8cfc:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df8d0c;}
L1df8d05:;
eax=M32(edi,0);
edx=M32(ebp-0x8u,0);
goto L1df8d14;
L1df8d0c:;
eax=M32(edi-0x4u,0);
edx=0;
eax=eax&0xfffffffcu;
L1df8d14:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esi,448);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8d39;}
L1df8d24:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,24);
eax=eax&edx;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1df8d37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1df8d6c;
L1df8d39:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df8d5f;}
L1df8d42:;
eax=M32(edi,0);
ecx=M32(esi,460);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1df8d4e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1df8d5d)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1df8d6c;
L1df8d5f:;
ecx=M32(esi,452);
edx=edi;
CP(0x1df8d6c)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1df8d6c:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8d7d;}
L1df8d76:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1df8d7d:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df8d9b;}
L1df8d86:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1df8d9b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1df8d9b:;
esi=M32(ebp-0x4u,0);
M32(ebx-0x4u,0)=0x0u;
L1df8da5:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8dc6;}
L1df8dab:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1df8dc0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,0)=0x0u;
L1df8dc6:;
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x8u;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(eax,352);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df8ca2;}
L1df8ddc:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1df8dde:;
M32(eax,352)=0x0u;
M8(eax,92)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1df8e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df8e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
M32(esp,28)=esi;
CP(0x1df8e16)g_esp=esp;eax=f_1df8c80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df90a1;}
L1df8e1e:;
esi=esi+0x164u;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df8e73;}
L1df8e28:;
edi=M32(0x28b6ad4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3931110u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3931144u;
{u32 t=edi;CP(0x1df8e3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x800401f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df8e64;}
L1df8e45:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df8e68;}
L1df8e53:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3931110u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3931144u;
{u32 t=edi;CP(0x1df8e64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1df8e64:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1df8e73;}
L1df8e68:;
eax=0x33u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df8e73:;
M32(esp,16)=0x0u;
edx=(esp+16);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1df8e8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1df8e9b;}
L1df8e90:;
{u32 a=eax,b=0x80070490u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df909c;}
L1df8e9b:;
M32(esp,44)=0x0u;
{u32 a=eax,b=0x80070490u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df8ecb;}
L1df8eaa:;
ecx=M32(esp,16);
edx=(esp+44);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1df8eb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df909c;}
L1df8ec1:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df8ecb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1df8ecb:;
M32(esp,24)=0x0u;
edx=(esp+24);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1df8ee4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df909c;}
L1df8eec:;
ecx=M32(esp,24);
edx=(esp+20);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1df8f03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df909c;}
L1df8f0b:;
ecx=0x20u;
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,20);}
edi=0;
M32(esp,20)=ecx;
M32(esp,40)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df906d;}
L1df8f2b:;
esi=M32(esp,28);
esi=esi+0x64u;
L1df8f32:;
ecx=M32(esp,24);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1df8f42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df909c;}
L1df8f4a:;
ecx=M32(esp,16);
edx=(esp+32);
M32(esp,32)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1df8f61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df909c;}
L1df8f69:;
ecx=M32(esp,32);
CP(0x1df8f72)g_esp=esp;eax=f_1e15b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9091;}
L1df8f7d:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
ecx=M32(esp,16);
edx=(esp+36);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(esp,48)=0x0u;
{u32 t=M32(eax,16);CP(0x1df8fa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df8fec;}
L1df8fa4:;
ecx=M32(esp,36);
edx=(esp+48);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edx;
MV(esp,52)=x0;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x295b204u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1df8fc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df8fec;}
L1df8fc4:;
ecx=M32(esp,56);
CP(0x1df8fcd)g_esp=esp;eax=f_1e15b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8fec;}
L1df8fd3:;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1df8fde)g_esp=esp;eax=imp_ole32_PropVariantClear(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df8fec;}
L1df8fe2:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df8fec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1df8fec:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df9091;}
L1df8ff5:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df8fff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df904d;}
L1df9007:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df904d;}
L1df900e:;
eax=M32(esi-0x4u,0);
edi=edi-eax;
L1df9013:;
ecx=M16(edi+eax,0);
eax=(eax+2);
edx=M16(eax-0x2u,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1df9028;}
L1df9023:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df9013;}
L1df9028:;
eax=(u32)(i32)(i16)(u16)edx;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df904d;}
L1df9032:;
ecx=M32(esp,28);
edx=M32(esi-0x4u,0);
eax=M32(ecx,96);
M32(ecx,96)=edx;
edx=(ecx+100);
M32(esi-0x4u,0)=eax;
ecx=M32(edx,0);
eax=M32(esi,0);
M32(edx,0)=eax;
M32(esi,0)=ecx;
L1df904d:;
eax=M32(esp,28);
esi=esi+0x8u;
edi=M32(esp,40);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,40)=edi;
{u32 t=(eax+352);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1df8f32;}
L1df906d:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
eax=M32(esp,24);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9081)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,28);
M8(eax,92)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df9091:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df909c:;
eax=0x31u;
L1df90a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1df90b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df90b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
M8(eax,92)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1df90d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df90d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9112;}
L1df90dc:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x1e8u;
esp-=4;M32(esp,0)=0x3934e10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f0u;
{u32 t=eax;CP(0x1df90f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df9102;}
L1df90f8:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1df9102:;
esp-=4;M32(esp,0)=0x1f0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1df910f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df9112:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u8 a=M8(edi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9126;}
L1df911b:;
ecx=esi;
CP(0x1df9122)g_esp=esp;eax=f_1df8e00(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df9133;}
L1df9126:;
eax=M32(ebp,12);
ecx=M32(edi,352);
M32(eax,0)=ecx;
eax=0;
L1df9133:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1df9140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1df9140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9176;}
L1df9155:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df9176;}
L1df915c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi+ebx*8,100);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
L1df9176:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df91c0;}
L1df917d:;
edx=M32(esi+ebx*8,96);
esi=0x811c9dc5u;
ecx=M16(edx,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1df91b8;}
L1df918e:;
ebx=ecx;
L1df9190:;
eax=(u32)(i32)(i8)(u8)ecx;
edx=(edx+2);
eax=eax^esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=eax*0x1000193u;
eax=(u32)(i32)(i8)(u8)ebx;
ecx=ecx^eax;
eax=M16(edx,0);
esi=ecx*0x1000193u;
ebx=eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1df9190;}
L1df91b8:;
x0=(V){0,0,0,0};
MV(edi,0)=x0;
M32(edi,0)=esi;
L1df91c0:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0xbb80u;
eax=M32(ebp,32);
M32(eax,0)=0x8u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1df91e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df91e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=M32(ebp,20);
esp=esp-0x78u;
{u32 a=M32(eax,0),b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1df9203;}
L1df91f6:;
eax=0x35u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1df9203:;
M32(eax,0)=0xbb80u;
eax=M32(ebp,24);
M32(eax,0)=0x8u;
eax=M32(ebp,28);
M32(eax,0)=0xcu;
eax=M32(ebp,32);
M32(eax,0)=0x5u;
eax=M32(ebp,8);
esi=M32(eax,0);
{u32 a=M32(esi,352),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df95dc;}
L1df9236:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x30u;
eax=M32(esi+eax*8,96);
M32(esp,32)=eax;
M32(esi,16)=0x0u;
eax=guest_alloc(M32(esp,0));esp+=4;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df95c2;}
L1df925a:;
esp-=4;M32(esp,0)=edi;
random_bytes(M32(esp,0),16);M8(M32(esp,0),7)=(M8(M32(esp,0),7)&15)|0x40;M8(M32(esp,0),8)=(M8(M32(esp,0),8)&63)|0x80;eax=0;esp+=4;
M32(edi,16)=0xb7b4e913u;
edx=(esp+20);
M32(edi,20)=0x474002f7u;
x0=(V){0,0,0,0};
M32(edi,24)=0xacfb8da3u;
eax=0x41u;
M32(edi,28)=0x84de0b3bu;
M32(edi,32)=0x2u;
M32(edi,36)=0x1u;
M32(edi,40)=0xfu;
M32(edi,44)=0x1e560u;
MV(esp,32)=x0;
M16(esp,32)=(u16)eax;
eax=M32(ebp,8);
M32(esp,40)=0x30u;
M32(esp,44)=edi;
M32(esp,24)=0x0u;
eax=M32(eax,0);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,356);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1df92e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df930e;}
L1df92e5:;
ecx=M32(esp,20);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
edx=(esp+36);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x3934ed8u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1df9300)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1df931b;}
L1df9306:;
{u32 a=edi,b=0x80004002u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df931b;}
L1df930e:;
eax=0x31u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1df931b:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9325)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi,b=0x80004002u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df9334;}
L1df932d:;
eax=M32(esp,24);
M32(esi,16)=eax;
L1df9334:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df95dc;}
L1df933f:;
eax=0x4u;
M32(esp,74)=0x20u;
M16(esp,72)=(u16)eax;
edx=(esp+24);
eax=M32(ebp,20);
M32(esp,60)=0x10003u;
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
M32(esp,68)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,72)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1df937c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df95cf;}
L1df9384:;
edi=M32(0x28b6250u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
ecx=eax;
M32(esi,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df95cf;}
L1df93a1:;
eax=(esp+60);
M32(esp,100)=ecx;
ecx=M32(esi,16);
edx=(esi+20);
M32(esp,80)=eax;
x0=(V){0,0,0,0};
eax=M32(esp,24);
M32(esp,92)=eax;
eax=0x41u;
MV(esp,32)=x0;
esp-=4;M32(esp,0)=edx;
M16(esp,36)=(u16)eax;
edx=(esp+36);
eax=(esp+84);
M32(esp,108)=0x0u;
esp-=4;M32(esp,0)=0x3934ea4u;
M32(esp,92)=0x1ffeu;
M32(esp,96)=0x0u;
M32(esp,104)=0x6u;
M32(esp,48)=0x1cu;
M32(esp,52)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x1df940e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df95cf;}
L1df9416:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
M32(esi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df95cf;}
L1df942b:;
ecx=M32(esi,16);
edx=(esi+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3934ea4u;
M32(esp,92)=0x6u;
edx=(esp+40);
M32(esp,96)=0x0u;
M32(esp,100)=0x0u;
M32(esp,104)=0x7u;
M32(esp,108)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x1df9466)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df95cf;}
L1df946e:;
x0=MV(0x3995390u,0);
edi=0;
MV(esp,80)=x0;
x0=MV(0x3996e30u,0);
MV(esp,96)=x0;
x0=MV(0x3997800u,0);
MV(esp,112)=x0;
L1df9494:;
edx=M32(esi,20);
eax=M32(edx,0);
ecx=M32(eax,40);
eax=(esi+28);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp+edi*4,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1df94aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df95cf;}
L1df94b2:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df9494;}
L1df94b8:;
edi=0;

L1df94c0:;
edx=M32(esi,24);
eax=M32(edx,0);
ecx=M32(eax,40);
eax=(esi+76);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp+edi*4,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1df94d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df95cf;}
L1df94de:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df94c0;}
L1df94e4:;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x2e1u;
esp-=4;M32(esp,0)=0x3934e10u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edi,8);
esp-=4;M32(esp,0)=0xc000u;
{u32 t=eax;CP(0x1df94fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df95c2;}
L1df9507:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=0x2e7u;
esp-=4;M32(esp,0)=0x3934e10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2000u;
{u32 t=eax;CP(0x1df951d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df95c2;}
L1df9528:;
eax=M32(esi,20);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,20);CP(0x1df9531)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df95cf;}
L1df9539:;
eax=M32(esi,24);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,20);CP(0x1df9542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df95cf;}
L1df954a:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2fbu;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934e10u;
esp-=4;M32(esp,0)=0x8u;
CP(0x1df956a)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df95b8;}
L1df9570:;
M32(edx,0)=0x3934eb8u;
M32(edx,4)=0x0u;
ecx=M32(esi,356);
M32(esi,360)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1df9590)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1df95a1;}
L1df9594:;
eax=0x39u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1df95a1:;
eax=M32(esi,360);
M32(eax,4)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1df95b8:;
M32(esi,360)=0x0u;
L1df95c2:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1df95cf:;
eax=0x33u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1df95dc:;
edi=M32(esp,0);esp+=4;
eax=0x34u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1df95f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df95f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9798;}
L1df9603:;
edx=M32(esi,360);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df963e;}
L1df960d:;
eax=M32(esi,356);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,28);CP(0x1df961a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,360);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1df9634)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,360)=0x0u;
L1df963e:;
ebx=0;
{u32 a=M32(esi,364),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1df966d;}
L1df9648:;
edi=(esi+368);

L1df9650:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
M32(edi,0)=0x0u;
edi=(edi+4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,364);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df9650;}
L1df966a:;
edi=M32(ebp,8);
L1df966d:;
ecx=M32(esi,356);
M32(esi,364)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9691;}
L1df9681:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1df9687)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,356)=0x0u;
L1df9691:;
ecx=edi;
CP(0x1df9698)g_esp=esp;eax=f_1df8c80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df979a;}
L1df96a0:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df96bc;}
L1df96a6:;
esp-=4;M32(esp,0)=0x33bu;
esp-=4;M32(esp,0)=0x3934e10u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,12);
{u32 t=eax;CP(0x1df96b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x0u;
L1df96bc:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df96da;}
L1df96c3:;
esp-=4;M32(esp,0)=0x341u;
esp-=4;M32(esp,0)=0x3934e10u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,12);
{u32 t=eax;CP(0x1df96d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,4)=0x0u;
L1df96da:;
edi=(esi+28);
ebx=0xcu;
L1df96e2:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df96f4;}
L1df96e8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1df96ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
L1df96f4:;
edi=edi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df96e2;}
L1df96fc:;
edi=(esi+76);
ebx=0x2u;
L1df9704:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9716;}
L1df970a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1df9710)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
L1df9716:;
edi=edi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9704;}
L1df971e:;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df972e;}
L1df9725:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1df972b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,24)=ebx;
L1df972e:;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9742;}
L1df9735:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1df973b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,20)=0x0u;
L1df9742:;
eax=M32(esi,12);
edi=M32(0x28b61f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9759;}
L1df974f:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(esi,12)=0x0u;
L1df9759:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df976a;}
L1df9760:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(esi,8)=0x0u;
L1df976a:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df977e;}
L1df9771:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1df9777)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,16)=0x0u;
L1df977e:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x375u;
esp-=4;M32(esp,0)=0x3934e10u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 t=eax;CP(0x1df9792)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x0u;
L1df9798:;
eax=0;
L1df979a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df97b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df97b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x64u;
ebx=M32(esi,0);
M32(ebp-0x8u,0)=ebx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df97dd;}
L1df97d0:;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1df97dd:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df97f8;}
L1df97e4:;
M8(ebx,84)=0x1u;
eax=M32(esi,24);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1df97ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1df97f8:;
ecx=M32(ebx,20);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
M32(ebp-0xcu,0)=0x0u;
edx=(ebp-0xcu);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1df9818)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df99b4;}
L1df9820:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(ebx,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df982b;}
L1df9828:;
M32(ebx,88)=eax;
L1df982b:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1df9836)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df99b9;}
L1df983e:;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x1df984a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=(ebp-0x44u);
esi=0;
ebx=ebx+0x1cu;
L1df9855:;
ecx=M32(ebx,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1df9869)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df99b4;}
L1df9871:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
edi=edi+0x4u;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df9855;}
L1df987d:;
ebx=M32(ebp-0x8u,0);
esi=0;
eax=M32(ebx,0);
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df98e4;}
L1df9889:;
edi=(ebp-0x40u);
edx=(eax+8);
edi=edi-eax;
L1df9891:;
ebx=0;
L1df9893:;
ecx=M32(ebp+ebx*4-0x44u,0);
eax=M32(edx-0x8u,0);
M32(ecx+esi*4,0)=eax;
ecx=M32(ebp+ebx*4-0x40u,0);
ebx=ebx+0x6u;
eax=M32(edx-0x4u,0);
M32(ecx+esi*4,0)=eax;
ecx=M32(edx+edi-0x4u,0);
eax=M32(edx,0);
M32(ecx+esi*4,0)=eax;
ecx=M32(edx+edi,0);
eax=M32(edx,4);
M32(ecx+esi*4,0)=eax;
ecx=M32(edx+edi,4);
eax=M32(edx,8);
M32(ecx+esi*4,0)=eax;
ecx=M32(edx+edi,8);
eax=M32(edx,12);
edx=edx+0x18u;
M32(ecx+esi*4,0)=eax;
{u32 a=ebx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df9893;}
L1df98d8:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi-0x30u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1df9891;}
L1df98e1:;
ebx=M32(ebp-0x8u,0);
L1df98e4:;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,36);CP(0x1df98ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,24);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x14u,0)=0x0u;
edx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1df990c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df99b4;}
L1df9914:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1df9925)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df993b;}
L1df9929:;
esp-=4;M32(esp,0)=0x2000u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x1df9938)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df993b:;
x0=(V){0,0,0,0};
edi=(ebp-0x10u);
esi=0;
M64(ebp-0x10u,0)=v_lo64(x0);
ebx=ebx+0x4cu;

L1df9950:;
ecx=M32(ebx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1df9964)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df99b4;}
L1df9968:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
edi=edi+0x4u;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df9950;}
L1df9974:;
edi=M32(ebp-0x8u,0);
edx=0;
esi=M32(edi,4);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df999c;}
L1df9981:;
eax=M32(ebp-0x10u,0);
esi=(esi+8);
ecx=M32(esi-0x8u,0);
M32(eax+edx*4,0)=ecx;
eax=M32(ebp-0xcu,0);
ecx=M32(esi-0x4u,0);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1df9981;}
L1df999c:;
eax=M32(edi,24);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,36);CP(0x1df99a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df99b4;}
L1df99a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1df99b4:;
eax=0x31u;
L1df99b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df99d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df99d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
ecx=M32(eax,88);
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1df99f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1df99f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax,0);
ecx=M32(eax,20);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1df9a0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x88890103u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9a21;}
L1df9a16:;
eax=0x37u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1df9a21:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1df9a30;}
L1df9a25:;
eax=0x31u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1df9a30:;
ecx=M32(ebp,12);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1df9a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1df9a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u8 a=M8(eax,84),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9a75;}
L1df9a4f:;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,16);CP(0x1df9a5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x88890101u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df9a6f;}
L1df9a61:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1df9a6f;}
L1df9a65:;
eax=0x31u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1df9a6f:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x1df9a75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1df9a75:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1df9a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1df9a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
x1=v_d(M32(edi,8));
x0=v_d(M32(edi,12));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(edi,16));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1df9ab0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=x0;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1df9ac8;}
L1df9abb:;
x2=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
goto L1df9ae3;
L1df9ac8:;
x1=v_d(M32(edi,8));
x2=v_d(M32(edi,12));
x0=v_d(M32(edi,16));
x1=S_divss(x1,x3);
x2=S_divss(x2,x3);
x0=S_divss(x0,x3);
L1df9ae3:;
esi=M32(ebp,12);
esp=esp-0xcu;
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(esi,0);
M32(esp,8)=x0[0];
M32(esp,4)=x2[0];
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,28);CP(0x1df9b07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9b5c;}
L1df9b0b:;
x0=v_d(M32(edi,20));
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,32);CP(0x1df9b1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9b5c;}
L1df9b20:;
eax=M32(esi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+16);
M32(ebp,16)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp,12)=0x0u;
{u32 t=M32(eax,12);CP(0x1df9b3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9b5c;}
L1df9b40:;
eax=M32(edi,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1df9b51)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df9b5c:;
edi=M32(esp,0);esp+=4;
eax=0x31u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1df9b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1df9b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9bae;}
L1df9b79:;
eax=M32(ebp,16);
eax=eax&M32(ebp,20);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9bae;}
L1df9b84:;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
eax=M32(ebp,28);
M32(eax,0)=0xbb80u;
eax=M32(ebp,32);
M32(eax,0)=0x2u;
eax=M32(ebp,36);
M32(eax,0)=0x5u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;return eax;
L1df9bae:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;return eax;
}
u32 f_1df9bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df9bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
ebx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,364),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1df9bf4;}
L1df9bd5:;
edi=(esi+368);

L1df9be0:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=(edi+4);
{u32 a=ebx,b=M32(esi,364);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df9be0;}
L1df9bf4:;
M32(esi,364)=0x0u;
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,356);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1df9c19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x80070490u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df9c5c;}
L1df9c20:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9d8a;}
L1df9c28:;
eax=M32(ebp-0x4u,0);
ecx=M32(esi,364);
eax=M32(eax,0);
edx=M32(eax,20);
eax=(ecx+1);
ecx=ecx+0x5cu;
M32(esi,364)=eax;
eax=(esi+ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1df9c4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9d8a;}
L1df9c53:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9c5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1df9c5c:;
M32(ebp-0x8u,0)=0x0u;
edx=(ebp-0x8u);
ecx=M32(esi,356);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1df9c77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9d8a;}
L1df9c7f:;
ecx=M32(ebp-0x8u,0);
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1df9c93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9d8a;}
L1df9c9b:;
edi=0;
M32(ebp-0xcu,0)=edi;
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df9d64;}
L1df9ca9:;

L1df9cb0:;
{u32 a=M32(esi,364),b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df9d64;}
L1df9cbd:;
ecx=M32(ebp-0x8u,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1df9ccb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9d7e;}
L1df9cd3:;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1df9ce7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9d8a;}
L1df9cef:;
{u32 a=M32(esi,364),b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){goto L1df9d47;}
L1df9cfb:;
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9d32;}
L1df9d05:;
edi=ebx;
edi=edi-eax;

L1df9d10:;
ecx=M16(edi+eax,0);
eax=(eax+2);
edx=M16(eax-0x2u,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1df9d25;}
L1df9d20:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df9d10;}
L1df9d25:;
edi=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)(u16)edx;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1df9d47;}
L1df9d32:;
eax=M32(esi,364);
M32(esi+eax*4,368)=ebx;
{u32 t=(esi+364);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1df9d4e;
L1df9d47:;
esp-=4;M32(esp,0)=ebx;
guest_free(M32(esp,0));esp+=4;
L1df9d4e:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9d57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1df9cb0;}
L1df9d64:;
esp-=4;M32(esp,0)=0x0u;
guest_free(M32(esp,0));esp+=4;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9d75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df9d7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x31u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df9d8a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x39u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1df9da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df9da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
esi=M32(edi,360);
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df9de9;}
L1df9db7:;
eax=time_ms();
eax=eax-M32(esi,4);
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df9de9;}
L1df9dc7:;
eax=M32(ebp,16);
ecx=ebx;
M32(esi,4)=0x0u;
M32(eax,0)=0x1u;
CP(0x1df9dde)g_esp=esp;eax=f_1df9bc0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df9df2;}
L1df9de2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df9de9:;
eax=M32(ebp,16);
M32(eax,0)=0x0u;
L1df9df2:;
eax=M32(ebp,12);
ecx=M32(edi,364);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1df9e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df9e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x811c9dc5u;
edi=M32(eax,0);
eax=M32(ebp,12);
eax=eax+0x5cu;
edx=M32(edi+eax*4,0);
eax=(edi+eax*4);
M32(ebp,12)=eax;
ecx=M16(edx,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1df9e69;}
L1df9e39:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;

L1df9e40:;
eax=(u32)(i32)(i8)(u8)ecx;
edx=(edx+2);
eax=eax^esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=eax*0x1000193u;
eax=(u32)(i32)(i8)(u8)ebx;
ecx=ecx^eax;
eax=M16(edx,0);
esi=ecx*0x1000193u;
ebx=eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1df9e40;}
L1df9e68:;
ebx=M32(esp,0);esp+=4;
L1df9e69:;
eax=M32(ebp,24);
edx=(ebp+8);
x0=(V){0,0,0,0};
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
MV(eax,0)=x0;
M32(eax,0)=esi;
ecx=M32(edi,356);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1df9e90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fe4;}
L1df9e98:;
ecx=M32(ebp,8);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(ebp,12)=0x0u;
{u32 t=M32(eax,16);CP(0x1df9eae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fd7;}
L1df9eb6:;
ecx=M32(ebp,12);
edx=(ebp-0x1cu);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edx;
MV(ebp-0x1cu,0)=x0;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x295b204u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1df9ecf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fd7;}
L1df9ed7:;
esi=M32(ebp,20);
edi=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi-0x1u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1df9f02)g_esp=esp;eax=imp_ole32_PropVariantClear(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fd7;}
L1df9f0a:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9f13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edx=(ebp+24);
esp-=4;M32(esp,0)=edx;
M32(ebp,24)=0x0u;
esp-=4;M32(esp,0)=0x3934e84u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x1df9f2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fe4;}
L1df9f33:;
ecx=M32(ebp,24);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1df9f40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fe4;}
L1df9f48:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df9f5e;}
L1df9f4e:;
esp-=4;M32(esp,0)=esi;
edx=0x3934e00u;
ecx=edi;
CP(0x1df9f5b)g_esp=esp;eax=f_1dafd30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1df9f5e:;
ecx=M32(ebp,8);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3934e74u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1df9f7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fe4;}
L1df9f7f:;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1df9f93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df9fe4;}
L1df9f97:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp,28);
esp-=4;M32(esp,0)=edx;
ecx=M32(edx,4);
M32(eax,0)=ecx;
eax=M32(ebp,36);
ecx=M16(edx,2);
M32(eax,0)=ecx;
guest_free(M32(esp,0));esp+=4;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9fbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9fc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1df9fcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1df9fd7:;
edi=M32(esp,0);esp+=4;
eax=0x31u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1df9fe4:;
edi=M32(esp,0);esp+=4;
eax=0x39u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfa000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfa000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb1adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x568u;
esp-=4;M32(esp,0)=0x3934e10u;
esp-=4;M32(esp,0)=0x10u;
ecx=M32(eax,324);
CP(0x1dfa05f)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfa070;}
L1dfa065:;
ecx=M32(ebp-0x1cu,0);
esi=(eax+38);
goto L1dfa17a;
L1dfa070:;
edi=M32(ebp,12);
M32(edi,40)=esi;
edx=M32(ebx,356);
eax=M32(edx,0);
ecx=M32(eax,20);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
{u32 t=M32(ebx+eax*4,368);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dfa091)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa099:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3934e74u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1dfa0ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa0b4:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3934e84u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1dfa0c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa0cd:;
ecx=M32(ebp-0x18u,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1dfa0da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa0de:;
ecx=M32(esi,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1dfa0ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa0ee:;
edx=M32(esi,0);
ebx=0x20000u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,12);
eax=0;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xc3500u;
if((fa==fb)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dfa118)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa11c:;
edx=M32(esi,0);
eax=M32(edx,0);
ecx=M32(eax,56);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3934e94u;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dfa12f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa133:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,40);CP(0x1dfa13b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa14f;}
L1dfa13f:;
ecx=M32(esi,0);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1dfa14b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfa159;}
L1dfa14f:;
ecx=M32(ebp-0x1cu,0);
esi=0x39u;
goto L1dfa17a;
L1dfa159:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,4);
M32(edi,28)=eax;
eax=M16(ecx,2);
M32(edi,32)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+eax;
M32(edi,24)=0x5u;
M32(edi,36)=eax;
esi=0;
L1dfa17a:;
M32(ebp-0x4u,0)=0xbu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa18c;}
L1dfa185:;
esp-=4;M32(esp,0)=ecx;
guest_free(M32(esp,0));esp+=4;
L1dfa18c:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa199;}
L1dfa193:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfa199)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfa199:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa1a6;}
L1dfa1a0:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x1dfa1a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfa1a6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfa220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dfa220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=M32(edi,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa277;}
L1dfa22f:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa23b;}
L1dfa235:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,44);CP(0x1dfa23b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfa23b:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa248;}
L1dfa242:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfa248)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfa248:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa254;}
L1dfa24e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfa254)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfa254:;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa277;}
L1dfa25b:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfa270)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,40)=0x0u;
L1dfa277:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfa280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfa280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(esi,40);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1dfa29e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfa2ae;}
L1dfa2a2:;
eax=0x31u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dfa2ae:;
eax=M32(esi,20);
edx=0;
eax=eax+M32(ebp-0x4u,0);
{u32 d=M32(esi,36);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfa2b6);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp,16);
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfa2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfa2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esi=M32(ebx,40);
esp-=4;M32(esp,0)=0x0u;
M32(ebp,12)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,4);
edi=(esi+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=(ebp+12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1dfa304)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfa316;}
L1dfa308:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x31u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfa316:;
edx=M32(ebx,32);
edx=edx*M32(edi,0);
ecx=M32(esi,12);
eax=M32(ebp,24);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-ecx;
ecx=ecx+M32(ebp,12);
M32(eax,0)=ecx;
ecx=M32(ebp,20);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dfa34c;}
L1dfa333:;
eax=M32(ebp,32);
{u32 t=(esi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfa34c:;
eax=M32(ebp,32);
ecx=edx;
edi=M32(esp,0);esp+=4;
M32(esi,12)=0x0u;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfa370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfa370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=M32(eax,40);
edx=M32(ecx,4);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(edx,0);
{u32 t=M32(eax,16);CP(0x1dfa385)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
edx=0x31u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfa620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dfa620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
M16(ebp-0x4u,0)=(u16)eax;
eax=(ebp-0x14u);
x0=MV(edi,36);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x14u,0)=x0;
SG(ebx);CP(0x1dfa646)g_esp=esp;eax=f_26b04b2(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp,12);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x0u;
M64(ebp-0xcu,0)=v_lo64(x0);
M32(esi,0)=eax;
eax=0;
ecx=M32(edi,58);
M16(ebp-0x4u,0)=(u16)eax;
eax=M32(edi,54);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=ecx;
SG(ebx);CP(0x1dfa672)g_esp=esp;eax=f_26b04b2(0,0);esp+=4;edx=RG(edx);
M16(esi,4)=(u16)eax;
x0=(V){0,0,0,0};
ecx=M32(edi,68);
eax=0;
M16(ebp-0x4u,0)=(u16)eax;
eax=M32(edi,64);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xcu,0)=v_lo64(x0);
M32(ebp-0x10u,0)=ecx;
SG(ebx);CP(0x1dfa69d)g_esp=esp;eax=f_26b04b2(0,0);esp+=4;edx=RG(edx);
M16(esi,6)=(u16)eax;
ebx=(esi+8);
eax=M32(edi,74);
x0=(V){0,0,0,0};
MV(ebp-0x14u,0)=x0;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M16(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1dfa6c4)g_esp=esp;eax=f_26b04b2(0,0);esp+=4;edx=RG(edx);
M8(ebx,0)=(u8)eax;
x0=(V){0,0,0,0};
eax=M32(edi,78);
MV(ebp-0x14u,0)=x0;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M16(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1dfa6e6)g_esp=esp;eax=f_26b04b2(0,0);esp+=4;edx=RG(edx);
esp=esp+0x3cu;
M8(esi,9)=(u8)eax;
edi=edi+0x54u;
esi=0x2u;
L1dfa6f4:;
eax=M32(edi,0);
x0=(V){0,0,0,0};
MV(ebp-0x14u,0)=x0;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M16(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1dfa713)g_esp=esp;eax=f_26b04b2(0,0);esp+=4;edx=RG(edx);
M8(ebx+esi,0)=(u8)eax;
edi=(edi+4);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0xcu;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfa6f4;}
L1dfa722:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dfa730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfa730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp=esp-0x20u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfa749;}
L1dfa745:;
M32(ecx,0)=eax;
goto L1dfa758;
L1dfa749:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,20);CP(0x1dfa750)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa901;}
L1dfa758:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,16)=0x0u;
if((fa==fb)){goto L1dfa7ae;}
L1dfa762:;
eax=M32(ebx,0);
ecx=(ebp+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3934e84u;
esp-=4;M32(esp,0)=ebx;
M32(ebp,20)=0x0u;
{u32 t=M32(eax,0);CP(0x1dfa777)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa803;}
L1dfa77f:;
ecx=M32(ebp,20);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1dfa78c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa803;}
L1dfa790:;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfa799)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,16);
ecx=0x1u;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa==fb)){eax=ecx;}
M32(ebp,16)=eax;
L1dfa7ae:;
eax=M32(ebx,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp,8)=0x0u;
{u32 t=M32(eax,16);CP(0x1dfa7c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa901;}
L1dfa7c9:;
ecx=M32(ebp,8);
edx=(ebp-0x20u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edx;
MV(ebp-0x20u,0)=x0;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x295b204u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1dfa7e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa901;}
L1dfa7ea:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfa810;}
L1dfa7f0:;
edi=0x3934e00u;
L1dfa7f5:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfa7f5;}
L1dfa7fb:;
edi=edi-0x3934e00u;
goto L1dfa812;
L1dfa803:;
eax=0x39u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dfa810:;
edi=0;
L1dfa812:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
ecx=M32(0x3cf3208u,0);
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xddu;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=0x3934f00u;
esp-=4;M32(esp,0)=eax;
M32(ebp,20)=eax;
CP(0x1dfa851)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(edi,4)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfa88a;}
L1dfa877:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
edx=0x3934e00u;
CP(0x1dfa887)g_esp=esp;eax=f_1dafd30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dfa88a:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1dfa894)g_esp=esp;eax=imp_ole32_PropVariantClear(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa901;}
L1dfa898:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfa8a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x3934e74u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,12);CP(0x1dfa8bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa901;}
L1dfa8bf:;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1dfa8d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfa8e7;}
L1dfa8da:;
eax=M16(ecx,2);
M32(edi,8)=eax;
eax=M32(ecx,4);
M32(edi,12)=eax;
L1dfa8e7:;
esp-=4;M32(esp,0)=ecx;
guest_free(M32(esp,0));esp+=4;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfa8f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dfa901:;
edi=M32(esp,0);esp+=4;
eax=0x33u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1dfb240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfb240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
{u32 a=M32(edi,1408),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfb2ab;}
L1dfb258:;
esi=(edi+1416);

L1dfb260:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
eax=M32(esi,0);
M32(esi-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb291;}
L1dfb276:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfb28b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L1dfb291:;
M32(esi,4)=0x0u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,8)=0x0u;
esi=esi+0x10u;
{u32 a=ebx,b=M32(edi,1408);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfb260;}
L1dfb2ab:;
ecx=M32(edi,1348);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
M32(edi,1408)=0x0u;
M32(esp,32)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1dfb2d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x80070490u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfb33b;}
L1dfb2d9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb49f;}
L1dfb2e1:;
ecx=M32(edi,1408);
edx=(edi+1412);
eax=ecx;
esp-=4;M32(esp,0)=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
{u32 a=M32(0x3ef7308u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L1dfb31b;}
L1dfb306:;
CP(0x1dfb30b)g_esp=esp;eax=f_1dfa730(0,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb4a4;}
L1dfb313:;
{u32 t=(edi+1408);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1dfb331;
L1dfb31b:;
eax=(ecx+1);
M32(edi,1408)=eax;
CP(0x1dfb329)g_esp=esp;eax=f_1dfa730(0,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb4a4;}
L1dfb331:;
eax=M32(esp,24);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfb33b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1dfb33b:;
{u32 a=M32(0x3ef7310u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(esp+20);
ecx=M32(edi,1348);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
eax=M32(eax,12);
if((fa==fb)){goto L1dfb362;}
L1dfb35e:;
esp-=4;M32(esp,0)=0x1u;
goto L1dfb364;
L1dfb362:;
esp-=4;M32(esp,0)=0x2u;
L1dfb364:;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1dfb367)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb49f;}
L1dfb36f:;
ecx=M32(esp,20);
edx=(esp+32);
M32(esp,32)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1dfb386)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb49f;}
L1dfb38e:;
esi=0;
M32(esp,28)=esi;
{u32 a=M32(esp,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfb48c;}
L1dfb39e:;

L1dfb3a0:;
ecx=M32(esp,20);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1dfb3b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb49f;}
L1dfb3c0:;
ecx=M32(esp,16);
edx=(esp+36);
M32(esp,36)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1dfb3d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb49f;}
L1dfb3df:;
edx=M32(edi,1408);
ebx=M32(esp,36);
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfb46c;}
L1dfb3ee:;
eax=M32(edi,1412);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb429;}
L1dfb3f8:;
esi=ebx;
esi=esi-eax;

L1dfb400:;
ecx=M16(esi+eax,0);
eax=(eax+2);
edx=M16(eax-0x2u,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1dfb415;}
L1dfb410:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfb400;}
L1dfb415:;
esi=M32(esp,28);
eax=(u32)(i32)(i16)(u16)edx;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1dfb46c;}
L1dfb423:;
edx=M32(edi,1408);
L1dfb429:;
eax=edx;
ecx=(edi+1412);
esp-=4;M32(esp,0)=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=M32(0x3ef7308u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L1dfb458;}
L1dfb447:;
CP(0x1dfb44c)g_esp=esp;eax=f_1dfa730(0,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb4a4;}
L1dfb450:;
{u32 t=(edi+1408);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1dfb473;
L1dfb458:;
eax=(edx+1);
M32(edi,1408)=eax;
CP(0x1dfb466)g_esp=esp;eax=f_1dfa730(0,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb4a4;}
L1dfb46a:;
goto L1dfb473;
L1dfb46c:;
esp-=4;M32(esp,0)=ebx;
guest_free(M32(esp,0));esp+=4;
L1dfb473:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfb47d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,28)=esi;
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfb3a0;}
L1dfb48c:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfb496)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfb49f:;
eax=0x39u;
L1dfb4a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dfb4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfb4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb1cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x34cu;
esp-=4;M32(esp,0)=0x3934f00u;
esp-=4;M32(esp,0)=0x10u;
ecx=M32(eax,324);
CP(0x1dfb50c)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb51d;}
L1dfb512:;
ecx=M32(ebp-0x28u,0);
esi=(eax+38);
goto L1dfb665;
L1dfb51d:;
edi=M32(ebp,8);
M32(edi,40)=esi;
edx=M32(ebx,1348);
eax=M32(edx,0);
ecx=M32(eax,20);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
eax=eax+eax;
{u32 t=M32(ebx+eax*8,1412);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dfb540)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb548:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3934e74u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1dfb55b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb563:;
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3934e84u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1dfb574)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb57c:;
ecx=M32(ebp-0x24u,0);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1dfb589)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb58d:;
ecx=M32(esi,0);
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1dfb599)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb59d:;
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=0x20000u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,12);
eax=0;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xc3500u;
if((fa==fb)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dfb5ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb5ce:;
edx=M32(esi,0);
eax=M32(edx,0);
ecx=M32(eax,56);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3934e94u;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dfb5e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb5e5:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,40);CP(0x1dfb5ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfb601;}
L1dfb5f1:;
ecx=M32(esi,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1dfb5fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfb60b;}
L1dfb601:;
ecx=M32(ebp-0x28u,0);
esi=0x39u;
goto L1dfb665;
L1dfb60b:;
ecx=M32(ebp-0x28u,0);
eax=M32(ecx,4);
M32(edi,28)=eax;
eax=M16(ecx,2);
M32(edi,32)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+eax;
M32(edi,24)=0x5u;
{u32 a=M32(0x3ef7314u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,36)=eax;
if((fa==fb)){goto L1dfb663;}
L1dfb633:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb660;}
L1dfb641:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
CP(0x1dfb64c)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(0x3990a80u,0));
x1=S_divsd(x1,x0);
M64(ebx,1368)=v_lo64(x1);
L1dfb660:;
ecx=M32(ebp-0x28u,0);
L1dfb663:;
esi=0;
L1dfb665:;
M32(ebp-0x4u,0)=0xbu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb677;}
L1dfb670:;
esp-=4;M32(esp,0)=ecx;
guest_free(M32(esp,0));esp+=4;
L1dfb677:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb684;}
L1dfb67e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfb684)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfb684:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb691;}
L1dfb68b:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x1dfb691)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfb691:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dfb6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfb6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1dfb6c7)g_esp=esp;eax=f_1dfa3a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb6d8;}
L1dfb6cb:;
eax=M32(ebp,12);
ecx=M32(esi,832);
M32(eax,0)=ecx;
eax=0;
L1dfb6d8:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfb6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1dfb6f7)g_esp=esp;eax=f_1dfa3a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb75e;}
L1dfb6fb:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb722;}
L1dfb706:;
eax=M32(ebp,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfb722;}
L1dfb70e:;
edx=edi;
edx=edx+edx;
esp-=4;M32(esp,0)=eax;
edx=M32(esi+edx*8,840);
CP(0x1dfb71f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dfb722:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb73e;}
L1dfb729:;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax+eax;
{u32 t=M32(esi+eax*8,836);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1dfb73a)g_esp=esp;eax=f_1dfa620(0,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb75d;}
L1dfb73e:;
eax=edi;
eax=eax+eax;
ecx=M32(esi+eax*8,844);
eax=M32(ebp,36);
M32(eax,0)=ecx;
eax=(edi+53);
eax=eax+eax;
ecx=M32(esi+eax*8,0);
eax=M32(ebp,28);
M32(eax,0)=ecx;
eax=0;
L1dfb75d:;
edi=M32(esp,0);esp+=4;
L1dfb75e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfb770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfb79b)g_esp=esp;eax=f_1dfa910(ecx,edx);esp+=40;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfb7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfb7b4)g_esp=esp;eax=f_1dfae20(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfb7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb7d1;}
L1dfb7ca:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1dfb7d1:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=0x548u;
ecx=(eax+1348);
if(((i32)fr==0)){ecx=esi;}
esi=M32(esp,0);esp+=4;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfb7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfb804)g_esp=esp;eax=f_1dfb010(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dfb880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb8b8;}
L1dfb892:;
edx=M32(ebp,20);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfb8b8;}
L1dfb89a:;
esp-=4;M32(esp,0)=edx;
eax=edi;
edx=(esi-0x4u);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=eax;}
edx=M32(edx,1416);
CP(0x1dfb8b5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dfb8b8:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfb8de;}
L1dfb8bf:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
eax=(esi-0x4u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 t=M32(eax,1412);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1dfb8da)g_esp=esp;eax=f_1dfa620(0,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfb911;}
L1dfb8de:;
eax=edi;
ecx=(esi-0x4u);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
eax=M32(ebp,36);
ecx=M32(ecx,1420);
M32(eax,0)=ecx;
eax=(edi+89);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi-0x4u);
ecx=ecx+eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
eax=M32(ebp,28);
ecx=M32(ecx,0);
M32(eax,0)=ecx;
eax=0;
L1dfb911:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfb920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfb937)g_esp=esp;eax=f_1dfb4b0(ecx,edx);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfb940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfb940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ebx=M32(ebx,40);
esi=(ebp-0x8u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M64(ebp-0x10u,0)=v_lo64(x0);
ecx=M32(ebx,4);
edx=(ebx+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x4u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1dfb97f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfb990;}
L1dfb983:;
esi=M32(esp,0);esp+=4;
eax=0x31u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfb990:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
edi=M32(ebp,8);
eax=0x558u;
edx=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x18u,0);
esi=(edi+1364);
if(((i32)fr==0)){esi=eax;}
CP(0x1dfb9b9)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_mulsd(x0,v_q(M64(esi,0)));
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0x1dfb9cd)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_q(M64(ebp-0x20u,0));
eax=(edi+64);
x1=S_subsd(x1,x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=0x44u;
if(((i32)fr==0)){eax=edx;}
edi=M32(esp,0);esp+=4;
x1=S_divsd(x1,v_q(M64(0x3990978u,0)));
ecx=S_tt(v_g(x1));
M32(eax,0)=ecx;
eax=M32(ebp,12);
ecx=M32(ebx,12);
edx=M32(eax,32);
edx=edx*M32(ebx,8);
eax=M32(ebp,24);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-ecx;
ecx=ecx+M32(ebp-0x4u,0);
M32(eax,0)=ecx;
ecx=M32(ebp,20);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dfba2c;}
L1dfba13:;
eax=M32(ebp,32);
{u32 t=(ebx+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,8)=0x0u;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfba2c:;
eax=M32(ebp,32);
ecx=edx;
M32(ebx,12)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfba50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dfba50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb1f0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5acu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,832),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfbbe7;}
L1dfba7f:;
{u32 a=M32(esi,848),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfba99;}
L1dfba88:;
esp-=4;M32(esp,0)=0x39350e0u;
CP(0x1dfba93)g_esp=esp;eax=imp_kernel32_LoadLibraryA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,848)=eax;
L1dfba99:;
edi=M32(0x28b61f8u,0);
esp-=4;M32(esp,0)=0x39350ccu;
{u32 t=M32(esi,848);esp-=4;M32(esp,0)=t;}
M32(esi,844)=0x3u;
eax=0;esp+=8;
M32(esi,852)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbbf9;}
L1dfbac4:;
M32(esi,844)=0x8u;
L1dfbace:;
esp-=4;M32(esp,0)=0x3935060u;
{u32 t=M32(esi,848);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
{u32 a=M32(esi,844),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,856)=eax;
if(((i32)fa<(i32)fb)){goto L1dfbba3;}
L1dfbaee:;
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x5b8u);
esp-=4;M32(esp,0)=eax;
CP(0x1dfbb00)g_esp=esp;eax=imp_kernel32_GetSystemDirectoryA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbba3;}
L1dfbb08:;
ecx=(ebp-0x1b8u);
CP(0x1dfbb13)g_esp=esp;eax=f_1ddbda0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x200u;
edx=(ebp-0x5b8u);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x3b8u);
CP(0x1dfbb30)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x3b8u);
{u8 a=M8(ebp-0x3b8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x200u;
if((fa==fb)){goto L1dfbb52;}
L1dfbb47:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbb52;}
L1dfbb4b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfbb47;}
L1dfbb52:;
esp-=4;M32(esp,0)=eax;
edx=0x39350a8u;
CP(0x1dfbb5d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x1b8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
CP(0x1dfbb72)g_esp=esp;eax=f_1db0fb0(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x3b8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1b8u);
CP(0x1dfbb8a)g_esp=esp;eax=f_1db10e0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfbba3;}
L1dfbb8e:;
ecx=(ebp-0x1b8u);
CP(0x1dfbb99)g_esp=esp;eax=f_1db12d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,844)=0x9u;
L1dfbba3:;
esp-=4;M32(esp,0)=0x393508cu;
{u32 t=M32(esi,848);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(esi,868)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbbcd;}
L1dfbbba:;
esp-=4;M32(esp,0)=0x3934fd4u;
{u32 t=M32(esi,848);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(esi,868)=eax;
L1dfbbcd:;
esp-=4;M32(esp,0)=0x3934fb4u;
{u32 t=M32(esi,848);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(esi,864)=eax;
M8(esi,832)=0x1u;
L1dfbbe7:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1dfbbf9:;
esp-=4;M32(esp,0)=0x3935078u;
{u32 t=M32(esi,848);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(esi,852)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfbace;}
L1dfbc14:;
ecx=M32(ebp-0xcu,0);
eax=0x33u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1dfbc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfbc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=M32(esi,944),b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfbcf5;}
L1dfbc44:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbcea;}
L1dfbc50:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(eax,324);
eax=edi;
{u16 a=M16(edi,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfbc70;}
L1dfbc67:;
eax=eax+0x2u;
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfbc67;}
L1dfbc70:;
esp-=4;M32(esp,0)=0x1u;
eax=eax-edi;
esp-=4;M32(esp,0)=0x0u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0xc3u;
esp-=4;M32(esp,0)=0x3934ff0u;
eax=(eax*2+2);
esp-=4;M32(esp,0)=eax;
CP(0x1dfbc8f)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,944);
M32(esi+ecx*4,948)=eax;
eax=M32(esi,944);
eax=M32(esi+eax*4,948);
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbcc5;}
L1dfbcb0:;
ecx=edi;
CP(0x1dfbcb7)g_esp=esp;eax=f_1e15ad0(ecx,0);esp+=4;
ecx=M32(ebp,20);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1dfbcc2)g_esp=esp;eax=f_1e15af0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1dfbcc5:;
eax=M32(esi,944);
x0=MV(ebx,0);
eax=eax+eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(esi+eax*8,1076)=x0;
{u32 t=(esi+944);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dfbcea:;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dfbcf5:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfbd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfbd00:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,676),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfbddd;}
L1dfbd12:;
CP(0x1dfbd17)g_esp=esp;eax=f_1dfba50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfbddf;}
L1dfbd1f:;
ebx=0;
{u32 a=M32(esi,944),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfbd5d;}
L1dfbd29:;
edi=(esi+948);

L1dfbd30:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbd51;}
L1dfbd36:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfbd4b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfbd51:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,944);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfbd30;}
L1dfbd5d:;
eax=M32(esi,856);
M32(esi,944)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbd79;}
L1dfbd71:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1dfbc30u;
{u32 t=eax;CP(0x1dfbd79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfbd79:;
eax=M32(esi,944);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbdd6;}
L1dfbd83:;
{u32 a=M32(esi+eax*4,944),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfbdd6;}
L1dfbd8d:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfbdcd;}
L1dfbd93:;
edi=(esi+948);

L1dfbda0:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbdc1;}
L1dfbda6:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfbdbb)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfbdc1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,944);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfbda0;}
L1dfbdcd:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfbdd6:;
M8(esi,676)=0x1u;
L1dfbddd:;
eax=0;
L1dfbddf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dfbdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfbdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,12)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,52)=0x1u;
CP(0x1dfbe15)g_esp=esp;eax=f_1dfba50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc0d7;}
L1dfbe1d:;
ecx=esi;
CP(0x1dfbe24)g_esp=esp;eax=f_1dfbd00(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc0d7;}
L1dfbe2c:;
{u32 a=M32(esi,944),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfbe49;}
L1dfbe34:;
ecx=esi;
CP(0x1dfbe3b)g_esp=esp;eax=f_1dfc120(ecx,edx);esp+=4;edx=RG(edx);
eax=0x34u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfbe49:;
ecx=M32(esi,852);
eax=M32(ebp,12);
M32(esi,836)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc0cb;}
L1dfbe60:;
eax=M32(ebp,8);
edi=(esi+860);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
eax=eax+0x434u;
esp-=4;M32(esp,0)=edi;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dfbe79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc0cb;}
L1dfbe81:;
M8(esi,833)=(u8)eax;
eax=M32(ebp,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfbe9b;}
L1dfbe8e:;
M8(esi,833)=0x1u;
CP(0x1dfbe9b)g_esp=esp;eax=imp_user32_GetDesktopWindow(ecx,edx);esp=RG(esp);
L1dfbe9b:;
edx=M32(edi,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=M32(edx,0);
{u32 t=M32(ecx,24);CP(0x1dfbea6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfbebf;}
L1dfbeaa:;
ecx=esi;
CP(0x1dfbeb1)g_esp=esp;eax=f_1dfc120(ecx,edx);esp+=4;edx=RG(edx);
eax=0x2fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfbebf:;
eax=M32(edi,0);
edx=(esp+20);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,32);CP(0x1dfbed4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M16(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfbf2f;}
L1dfbedf:;
switch(eax){case 0:goto L1dfbf2f;case 1:goto L1dfbee6;case 2:goto L1dfbef1;case 3:goto L1dfbf2f;case 4:goto L1dfbefc;case 5:goto L1dfbf07;case 6:case 7:goto L1dfbf24;case 8:goto L1dfbf19;case 9:goto L1dfbf52;case 10:goto L1dfbf59;case 11:goto L1dfbf60;case 12:goto L1dfbf67;case 13:goto L1dfbf6e;case 14:goto L1dfbf75;case 15:goto L1dfbf7c;default:BADJMP(0x1dfbedf,eax);}
L1dfbee6:;
eax=M32(ebp,20);
M32(eax,0)=0x2u;
goto L1dfbf38;
L1dfbef1:;
eax=M32(ebp,20);
M32(eax,0)=0x4u;
goto L1dfbf38;
L1dfbefc:;
eax=M32(ebp,20);
M32(eax,0)=0x5u;
goto L1dfbf38;
L1dfbf07:;
eax=M32(ebp,20);
M32(eax,0)=0x6u;
M32(esi,56)=0xcfu;
goto L1dfbf38;
L1dfbf19:;
eax=M32(ebp,20);
M32(eax,0)=0x6u;
goto L1dfbf38;
L1dfbf24:;
eax=M32(ebp,20);
M32(eax,0)=0x7u;
goto L1dfbf38;
L1dfbf2f:;
eax=M32(ebp,20);
M32(eax,0)=0x3u;
L1dfbf38:;
eax=M32(eax,0);
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dfbf83;}
L1dfbf41:;
if((fa==fb)){goto L1dfbf59;}
L1dfbf43:;
eax=eax-0x2u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfbf83;}
L1dfbf4b:;
switch(eax){case 0:goto L1dfbf52;case 1:goto L1dfbf59;case 2:goto L1dfbf60;case 3:goto L1dfbf67;case 4:goto L1dfbf6e;case 5:goto L1dfbf75;case 6:goto L1dfbf7c;default:BADJMP(0x1dfbf4b,eax);}
L1dfbf52:;
ecx=0x1u;
goto L1dfbf85;
L1dfbf59:;
ecx=0x2u;
goto L1dfbf85;
L1dfbf60:;
ecx=0x4u;
goto L1dfbf85;
L1dfbf67:;
ecx=0x5u;
goto L1dfbf85;
L1dfbf6e:;
ecx=0x6u;
goto L1dfbf85;
L1dfbf75:;
ecx=0x8u;
goto L1dfbf85;
L1dfbf7c:;
ecx=0xcu;
goto L1dfbf85;
L1dfbf83:;
ecx=0;
L1dfbf85:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=0x5cu;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=ecx;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
CP(0x1dfbf98)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
edx=(esp+92);
esp=esp+0xcu;
M32(esp,80)=0x60u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,16);CP(0x1dfbfb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,36);
ecx=eax;
ebx=M32(ebp,32);
edi=M32(ebp,16);
M32(esi,924)=ebx;
M32(esi,928)=eax;
L1dfbfc7:;
eax=ecx;
edx=0;
eax=eax*ebx;
eax=eax*0x3e8u;
{u32 d=M32(edi,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfbfd4);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfbfe6;}
L1dfbfdd:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,928)=ecx;
goto L1dfbfc7;
L1dfbfe6:;
ecx=ecx-M32(ebp,36);
edx=(esp+16);
{u32 a=M32(esi,844),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x24u;
M32(esi,680)=ecx;
x0=(V){0,0,0,0};
ecx=0x14u;
M32(esp,56)=0x0u;
if(((i32)fa<(i32)fb)){eax=ecx;}
M64(esp,64)=v_lo64(x0);
ecx=M32(esi,860);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M64(esp,80)=v_lo64(x0);
edx=(esp+52);
M32(esp,60)=0x0u;
M32(esp,68)=0x0u;
M32(esp,52)=eax;
M32(esp,56)=0x11u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1dfc04e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfc067;}
L1dfc052:;
ecx=esi;
CP(0x1dfc059)g_esp=esp;eax=f_1dfc120(ecx,edx);esp+=4;edx=RG(edx);
eax=0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfc067:;
ecx=M32(esp,16);
edx=(esp+24);
eax=0;
M32(esp,24)=0x20001u;
M32(esp,36)=0x100004u;
M32(esp,28)=0xac44u;
M32(esp,32)=0x2b110u;
M16(esp,40)=(u16)eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,56);CP(0x1dfc09d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc0b6;}
L1dfc0a1:;
ecx=esi;
CP(0x1dfc0a8)g_esp=esp;eax=f_1dfc120(ecx,edx);esp+=4;edx=RG(edx);
eax=0x32u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfc0b6:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfc0c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfc0cb:;
ecx=esi;
CP(0x1dfc0d2)g_esp=esp;eax=f_1dfc120(ecx,edx);esp+=4;edx=RG(edx);
eax=0x33u;
L1dfc0d7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_1dfc120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfc120:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,860);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc13f;}
L1dfc12f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfc135)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,860)=0x0u;
L1dfc13f:;
eax=M32(esi,848);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc161;}
L1dfc149:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
M32(esi,848)=0x0u;
M8(esi,832)=0x0u;
L1dfc161:;
ebx=0;
{u32 a=M32(esi,944),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfc19e;}
L1dfc16b:;
edi=(esi+948);
L1dfc171:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc192;}
L1dfc177:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfc18c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfc192:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,944);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfc171;}
L1dfc19e:;
ebx=0;
M8(esi,676)=0x0u;
M32(esi,944)=0x0u;
{u32 a=M32(esi,1592),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfc1ed;}
L1dfc1b9:;
edi=(esi+1596);

L1dfc1c0:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc1e1;}
L1dfc1c6:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfc1db)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfc1e1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,1592);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfc1c0;}
L1dfc1ed:;
edi=M32(esp,0);esp+=4;
M8(esi,1588)=0x0u;
eax=0;
M32(esi,1592)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dfc210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfc210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+872);
esp-=4;M32(esp,0)=eax;
CP(0x1dfc22d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+884);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc245;}
L1dfc23a:;
eax=M32(esi,36);
eax=M32(eax,1184);
M32(ecx,0)=eax;
L1dfc245:;
ecx=M32(esi,40);
edi=0;
eax=M32(esi,928);
eax=eax*M32(esi,924);
edx=M32(esi,48);
M32(esi,880)=edx;
edx=(ecx-0x1u);
M32(esi,876)=ecx;
M32(esi,892)=eax;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfc2a6;}
L1dfc274:;
edx=(ecx-0x1u);
switch(edx){case 0:goto L1dfc27e;case 1:goto L1dfc288;case 2:goto L1dfc292;case 3:case 4:goto L1dfc29c;case 5:goto L1dfc3dd;case 6:goto L1dfc3e7;case 7:goto L1dfc3f1;case 8:goto L1dfc3fb;case 9:goto L1dfc405;case 10:goto L1dfc437;default:BADJMP(0x1dfc277,edx);}
L1dfc27e:;
edx=M32(esi,48);
edi=0x8u;
goto L1dfc2b1;
L1dfc288:;
edx=M32(esi,48);
edi=0x10u;
goto L1dfc2b1;
L1dfc292:;
edx=M32(esi,48);
edi=0x18u;
goto L1dfc2b1;
L1dfc29c:;
edx=M32(esi,48);
edi=0x20u;
goto L1dfc2b1;
L1dfc2a6:;
edx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc565;}
L1dfc2b1:;
{u32 a=M32(esi,844),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfc2cc;}
L1dfc2ba:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfc565;}
L1dfc2c3:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dfc565;}
L1dfc2cc:;
eax=eax*edi;
ecx=(esp+64);
x0=(V){0,0,0,0};
M32(esp,44)=ecx;
ecx=0;
M64(esp,36)=v_lo64(x0);
M32(esp,52)=ecx;
M32(esp,56)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*edx;
{u8 a=M8(esi,833),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=ecx;
ecx=0x18080u;
M32(esp,28)=0x24u;
M32(esp,48)=0x0u;
M32(esp,36)=eax;
M32(esi,936)=eax;
eax=0x10080u;
if((fa!=fb)){eax=ecx;}
MV(esp,64)=x0;
{u32 a=M32(esi,844),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,40);
M32(esp,32)=eax;
eax=(u16)edx;
M32(esp,24)=eax;
MV(esp,80)=x0;
M64(esp,96)=v_lo64(x0);
if(((i32)fa<(i32)fb)){goto L1dfc35f;}
L1dfc349:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dfc358;}
L1dfc34e:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfc35f;}
L1dfc353:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfc35f;}
L1dfc358:;
edx=0xfffeu;
goto L1dfc364;
L1dfc35f:;
edx=0x1u;
L1dfc364:;
M16(esp,66)=(u16)eax;
eax=(u16)edi;
ecx=(u16)eax;
M32(esp,20)=eax;
M16(esp,78)=(u16)eax;
eax=M32(esp,24);
eax=(u16)eax;
ecx=ecx*eax;
M16(esp,64)=(u16)edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=M32(esi,884);
M16(esp,76)=(u16)eax;
eax=eax*ecx;
M32(esp,68)=ecx;
M32(esp,72)=eax;
eax=0;
M16(esp,80)=(u16)eax;
eax=0xfffeu;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfc467;}
L1dfc3b8:;
eax=0x16u;
M16(esp,80)=(u16)eax;
eax=M32(esp,20);
M16(esp,82)=(u16)eax;
eax=M32(esi,44);
eax=eax+0xfffffffeu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfc441;}
L1dfc3d6:;
switch(eax){case 0:goto L1dfc3dd;case 1:goto L1dfc3e7;case 2:goto L1dfc3f1;case 3:goto L1dfc3fb;case 4:goto L1dfc405;case 5:goto L1dfc437;default:BADJMP(0x1dfc3d6,eax);}
L1dfc3dd:;
M32(esp,84)=0x4u;
goto L1dfc449;
L1dfc3e7:;
M32(esp,84)=0x3u;
goto L1dfc449;
L1dfc3f1:;
M32(esp,84)=0x33u;
goto L1dfc449;
L1dfc3fb:;
M32(esp,84)=0x37u;
goto L1dfc449;
L1dfc405:;
eax=M32(esi,860);
edx=(esp+12);
M32(esp,12)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,32);CP(0x1dfc41e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u16 a=M16(esp,12),b=0x6u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x60fu;
edx=0x3fu;
if((fa==fb)){ecx=edx;}
M32(esp,84)=ecx;
goto L1dfc449;
L1dfc437:;
M32(esp,84)=0x63fu;
goto L1dfc449;
L1dfc441:;
M32(esp,84)=0x0u;
L1dfc449:;
{u32 a=M32(esi,876),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfc45b;}
L1dfc452:;
x0=MV(0x2a4ff80u,0);
goto L1dfc462;
L1dfc45b:;
x0=MV(0x2a4ff70u,0);
L1dfc462:;
MV(esp,88)=x0;
L1dfc467:;
ecx=M32(esi,860);
edx=(esi+940);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=(esp+36);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1dfc481)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfc490;}
L1dfc485:;
eax=0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfc490:;
eax=(esp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,892);
eax=eax*edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*M32(esi,880);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1dfc4c1)g_esp=esp;eax=f_1dfc750(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc4dc;}
L1dfc4c9:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfc4d5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
L1dfc4dc:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc4fb;}
L1dfc4e4:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1dfc4f0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
eax=M32(esp,12);
L1dfc4fb:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1dfc50c)g_esp=esp;eax=f_1dfc7d0(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc55d;}
L1dfc510:;
eax=M32(esi,940);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,52);CP(0x1dfc51e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,940);
eax=M32(esi,892);
M32(esi,932)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,60);CP(0x1dfc538)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc552;}
L1dfc53c:;
ecx=M32(esi,940);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,48);CP(0x1dfc54e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc55d;}
L1dfc552:;
eax=0x31u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfc55d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfc565:;
edi=M32(esp,0);esp+=4;
eax=0x13u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dfc5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfc5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc5c3;}
L1dfc5b5:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfc5c3:;
ecx=M32(esi,940);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1dfc5d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc5f2;}
L1dfc5dd:;
M8(esi,840)=0x1u;
eax=0x31u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfc5f2:;
{u32 a=M32(esi,680),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,880);
if((fa==fb)){goto L1dfc68e;}
L1dfc605:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc5b5;}
L1dfc609:;
eax=M32(esi,876);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfc67d;}
L1dfc615:;
switch(eax){case 0:goto L1dfc61c;case 1:goto L1dfc623;case 2:goto L1dfc62a;case 3:case 4:goto L1dfc631;case 5:goto L1dfc6a9;case 6:goto L1dfc6b0;case 7:goto L1dfc6b7;case 8:case 9:goto L1dfc6be;default:BADJMP(0x1dfc615,eax);}
L1dfc61c:;
edx=0x8u;
goto L1dfc636;
L1dfc623:;
edx=0x10u;
goto L1dfc636;
L1dfc62a:;
edx=0x18u;
goto L1dfc636;
L1dfc631:;
edx=0x20u;
L1dfc636:;
eax=M32(esp,16);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(esp,24)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,40)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+40);
M32(esp,36)=0x0u;
CP(0x1dfc66a)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfc66e);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfc67d:;
eax=M32(esp,16);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfc68e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc5b5;}
L1dfc696:;
eax=M32(esi,876);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfc70a;}
L1dfc6a2:;
switch(eax){case 0:goto L1dfc6a9;case 1:goto L1dfc6b0;case 2:goto L1dfc6b7;case 3:case 4:goto L1dfc6be;default:BADJMP(0x1dfc6a2,eax);}
L1dfc6a9:;
edx=0x8u;
goto L1dfc6c3;
L1dfc6b0:;
edx=0x10u;
goto L1dfc6c3;
L1dfc6b7:;
edx=0x18u;
goto L1dfc6c3;
L1dfc6be:;
edx=0x20u;
L1dfc6c3:;
eax=M32(esp,20);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(esp,32)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,32)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+32);
M32(esp,44)=0x0u;
CP(0x1dfc6f7)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfc6fb);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfc70a:;
eax=M32(esp,20);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dfc750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dfc750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,940);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc7b9;}
L1dfc760:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,44);CP(0x1dfc77a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x80070057u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfc7b9;}
L1dfc781:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfc7ab;}
L1dfc786:;
eax=M32(esi,940);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,80);CP(0x1dfc792)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,940);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,48);CP(0x1dfc7a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfc7a4:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dfc7ab:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc7a4;}
L1dfc7af:;
eax=0x31u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dfc7b9:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1dfc7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfc7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=M32(ebx,940),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfc7e9;}
L1dfc7df:;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dfc7e9:;
{u32 a=M32(ebx,876),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
if((fa!=fb)){goto L1dfc8eb;}
L1dfc804:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc871;}
L1dfc808:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc871;}
L1dfc80c:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc871;}
L1dfc812:;
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfc85f;}
L1dfc817:;
x1=MV(0x399aa20u,0);
ecx=edi;
ecx=ecx&0xffffffc0u;
L1dfc823:;
x0=MV(eax,0);
edx=edx+0x40u;
x0=S_pxor(x0,x1);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_pxor(x0,x1);
MV(eax,16)=x0;
x0=MV(eax,32);
x0=S_pxor(x0,x1);
MV(eax,32)=x0;
x0=MV(eax,48);
x0=S_pxor(x0,x1);
MV(eax,48)=x0;
eax=eax+0x40u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfc823;}
L1dfc85b:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dfc86e;}
L1dfc85f:;
ecx=edi;
ecx=ecx-edx;
L1dfc863:;
{u32 t=(eax),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfc863;}
L1dfc86e:;
ecx=M32(ebp,12);
L1dfc871:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc8eb;}
L1dfc875:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc8eb;}
L1dfc879:;
edx=0;
eax=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc8eb;}
L1dfc881:;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfc8da;}
L1dfc886:;
x2=MV(0x399aa20u,0);
ecx=esi;
ecx=ecx&0xffffffc0u;
L1dfc892:;
x0=MV(eax,0);
edx=edx+0x40u;
x1=x2;
x1=S_pxor(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x2;
x1=S_pxor(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=x2;
x1=S_pxor(x1,x0);
MV(eax,32)=x1;
x0=MV(eax,48);
x1=x2;
x1=S_pxor(x1,x0);
MV(eax,48)=x1;
eax=eax+0x40u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfc892;}
L1dfc8d6:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dfc8eb;}
L1dfc8da:;
ecx=esi;
ecx=ecx-edx;

L1dfc8e0:;
{u32 t=(eax),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfc8e0;}
L1dfc8eb:;
ecx=M32(ebx,940);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,76);CP(0x1dfc8ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax&0x31u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1dfc910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfc910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc931;}
L1dfc928:;
eax=(edi+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1dfc931:;
{u8 a=M8(esi,676),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfc945;}
L1dfc93a:;
ecx=esi;
CP(0x1dfc941)g_esp=esp;eax=f_1dfbd00(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfc94f;}
L1dfc945:;
eax=M32(esi,944);
M32(edi,0)=eax;
eax=0;
L1dfc94f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfc960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfc960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
{u8 a=M8(esi,676),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,860);
if((fa!=fb)){goto L1dfc997;}
L1dfc988:;
ecx=esi;
CP(0x1dfc98f)g_esp=esp;eax=f_1dfbd00(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfca91;}
L1dfc997:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfca8b;}
L1dfc9a3:;
{u32 a=edi,b=M32(esi,944);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfca8b;}
L1dfc9af:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc9db;}
L1dfc9b6:;
eax=M32(ebp,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfc9db;}
L1dfc9be:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi+edi*4,948);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
L1dfc9db:;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfc9f1;}
L1dfc9e2:;
eax=edi;
eax=eax+eax;
x0=MV(esi+eax*8,1076);
MV(ecx,0)=x0;
L1dfc9f1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfca19;}
L1dfc9f5:;
ecx=M32(esi,852);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfca73;}
L1dfc9ff:;
esp-=4;M32(esp,0)=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(edi+1076);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dfca12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfca73;}
L1dfca16:;
ebx=M32(ebp-0x4u,0);
L1dfca19:;
esi=M32(ebp,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfca73;}
L1dfca20:;
eax=M32(ebx,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp,8)=0x0u;
{u32 t=M32(eax,32);CP(0x1dfca31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M16(ebp,8);
M32(ebp,8)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfca6d;}
L1dfca3e:;
switch(eax){case 0:goto L1dfca6d;case 1:goto L1dfca45;case 2:goto L1dfca4d;case 3:goto L1dfca6d;case 4:goto L1dfca55;case 5:goto L1dfca5d;case 6:case 7:goto L1dfca65;case 8:goto L1dfca5d;default:BADJMP(0x1dfca3e,eax);}
L1dfca45:;
M32(esi,0)=0x2u;
goto L1dfca73;
L1dfca4d:;
M32(esi,0)=0x4u;
goto L1dfca73;
L1dfca55:;
M32(esi,0)=0x5u;
goto L1dfca73;
L1dfca5d:;
M32(esi,0)=0x6u;
goto L1dfca73;
L1dfca65:;
M32(esi,0)=0x7u;
goto L1dfca73;
L1dfca6d:;
M32(esi,0)=0x3u;
L1dfca73:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfca80;}
L1dfca7a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfca80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfca80:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfca8b:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
L1dfca91:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfcac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ecx&eax;
CP(0x1dfcaed)g_esp=esp;eax=f_1dfbdf0(ecx,edx);esp+=40;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfcb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfcb14)g_esp=esp;eax=f_1dfc120(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfcb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfcb34)g_esp=esp;eax=f_1dfc210(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfcb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x3acu;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=(eax+936);
if(((i32)fr==0)){esi=ecx;}
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfcb63;}
L1dfcb5d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,72);CP(0x1dfcb63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfcb63:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfcb75;}
L1dfcb69:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfcb6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x0u;
L1dfcb75:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfcb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfcb91;}
L1dfcb8a:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1dfcb91:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=0x35cu;
ecx=(eax+856);
if(((i32)fr==0)){ecx=esi;}
esi=M32(esp,0);esp+=4;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfcbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfcbc7)g_esp=esp;eax=f_1dfc5a0(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfcbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ecx&eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dfcbf6)g_esp=esp;eax=f_1dfc750(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfcc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfcc20)g_esp=esp;eax=f_1dfc7d0(ecx,edx);esp+=20;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfcc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
{u8 a=M8(esi,1588),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfccb8;}
L1dfcc49:;
ecx=esi;
CP(0x1dfcc50)g_esp=esp;eax=f_1dfba50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfccce;}
L1dfcc54:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=M32(esi,1592),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfcc94;}
L1dfcc5f:;
esp-=4;M32(esp,0)=edi;
edi=(esi+1596);
L1dfcc66:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfcc87;}
L1dfcc6c:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfcc81)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfcc87:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,1592);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfcc66;}
L1dfcc93:;
edi=M32(esp,0);esp+=4;
L1dfcc94:;
eax=M32(esi,864);
M32(esi,1592)=0x0u;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfccb1;}
L1dfcca9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1e25410u;
{u32 t=eax;CP(0x1dfccb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfccb1:;
M8(esi,1588)=0x1u;
L1dfccb8:;
eax=M32(ebp,16);
M32(eax,0)=0x0u;
eax=M32(ebp,12);
ecx=M32(esi,1592);
M32(eax,0)=ecx;
eax=0;
L1dfccce:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1dfcce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(edi*4+1596);
eax=(esi-0x4u);
eax=eax+ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0xffffffffu;
if(((i32)fr==0)){eax=ecx;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(esi-0x4u);
eax=eax+edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=MV(eax,1724);
eax=M32(ebp,24);
MV(eax,0)=x0;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfcd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfcd57)g_esp=esp;eax=f_1e254e0(ecx,edx);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dfcd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=M32(edi,40);
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfcd88;}
L1dfcd72:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x1dfcd78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,4);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfcd81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,4)=0x0u;
L1dfcd88:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfcd9a;}
L1dfcd8e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfcd94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x0u;
L1dfcd9a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1dfcdb1)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,40)=0x0u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfcdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,40);
ecx=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1dfcde3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfcdf3;}
L1dfcde7:;
eax=0x31u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dfcdf3:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfce6c;}
L1dfcdf9:;
eax=M32(esi,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfce64;}
L1dfce02:;
switch(eax){case 0:goto L1dfce09;case 1:goto L1dfce10;case 2:goto L1dfce17;case 3:case 4:goto L1dfce1e;default:BADJMP(0x1dfce02,eax);}
L1dfce09:;
edx=0x8u;
goto L1dfce23;
L1dfce10:;
edx=0x10u;
goto L1dfce23;
L1dfce17:;
edx=0x18u;
goto L1dfce23;
L1dfce1e:;
edx=0x20u;
L1dfce23:;
eax=M32(ebp-0x4u,0);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(ebp-0xcu,0)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
M32(ebp-0x8u,0)=0x0u;
CP(0x1dfce4f)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
ecx=M32(ebp,16);
eax=M32(eax,0);
{u32 d=M32(esi,32);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfce56);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dfce64:;
ecx=M32(ebp,16);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
L1dfce6c:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfce90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dfce90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(eax,40);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,32);CP(0x1dfceb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dfcec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(eax,40);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,44);CP(0x1dfcede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfcef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfcef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1a4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,676),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd27c;}
L1dfcf0b:;
{u32 a=M32(0x3ef77ecu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfcf26;}
L1dfcf14:;
eax=0x2fu;
esp=(ebp-0x1b0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfcf26:;
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x39350ecu;
esp-=4;M32(esp,0)=0x80000002u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
CP(0x1dfcf53)g_esp=esp;eax=imp_advapi32_RegOpenKeyExA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfcf7c;}
L1dfcf57:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfcf74)g_esp=esp;eax=imp_advapi32_RegQueryInfoKeyA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd135;}
L1dfcf7c:;
edi=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfcfd2;}
L1dfcf8a:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6fu;
ecx=M32(eax,324);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x3935118u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfcfb0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,848)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfcfcc;}
L1dfcfba:;
eax=0x26u;
esp=(ebp-0x1b0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfcfcc:;
edx=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
L1dfcfd2:;
ebx=0;
M32(esi,880)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd123;}
L1dfcfe6:;
eax=edi;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x18u);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfd00c)g_esp=esp;eax=imp_advapi32_RegEnumKeyExA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd135;}
L1dfd014:;
eax=M32(esi,880);
ecx=eax;
edi=M32(ebp-0x14u,0);
edx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M32(esi,848);
esp-=4;M32(esp,0)=0x20u;
ecx=(eax+ecx*4);
CP(0x1dfd036)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfd052)g_esp=esp;eax=imp_advapi32_RegOpenKeyExA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd135;}
L1dfd05a:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x1dfd06c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x1cu,0)=0x80u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3935110u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfd093)g_esp=esp;eax=imp_advapi32_RegQueryValueExA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd135;}
L1dfd09b:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfd0a4)g_esp=esp;eax=imp_advapi32_RegCloseKey(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd135;}
L1dfd0ac:;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
CP(0x1dfd0be)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd135;}
L1dfd0e4:;
eax=M32(esi,880);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M32(esi,848);
eax=(eax+ecx*4);
eax=eax+0x2cu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
CP(0x1dfd10b)g_esp=esp;eax=imp_ole32_CLSIDFromString(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd135;}
L1dfd10f:;
{u32 t=(esi+880);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dfd123;}
L1dfd11b:;
edi=M32(ebp-0x8u,0);
goto L1dfcfe6;
L1dfd123:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd147;}
L1dfd12a:;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd131)g_esp=esp;eax=imp_advapi32_RegCloseKey(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd147;}
L1dfd135:;
eax=0x31u;
esp=(ebp-0x1b0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfd147:;
ebx=0;
{u32 a=M32(esi,880),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfd275;}
L1dfd155:;
edi=0;

L1dfd160:;
eax=M32(esi,848);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
eax=eax+0x2cu;
M32(ebp-0x4u,0)=0x0u;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd182)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=0x800401f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd1b6;}
L1dfd189:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfd28b;}
L1dfd19b:;
eax=M32(esi,848);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
eax=eax+0x2cu;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd1b6)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
L1dfd1b6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd265;}
L1dfd1be:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1dfd1c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd23a;}
L1dfd1cc:;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x18u);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,36);CP(0x1dfd1ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x20u);
x0=(V){0,0,0,0};
M64(ebp-0x20u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x1dfd1fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4u,0);
eax=M32(esi,848);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
{u32 t=M32(edx,16);CP(0x1dfd20f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,848);
eax=M32(ebp-0x14u,0);
M32(edi+ecx,32)=eax;
ecx=M32(esi,848);
eax=M32(ebp-0x18u,0);
M32(edi+ecx,36)=eax;
ecx=S_tt(MD(ebp-0x20u,0));
eax=M32(esi,848);
M32(edi+eax,40)=ecx;
goto L1dfd25c;
L1dfd23a:;
esp-=4;M32(esp,0)=0x7cu;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd24a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0xa0u);
esp=esp+0xcu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);CP(0x1dfd25c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfd25c:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dfd265)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfd265:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x3cu;
{u32 a=ebx,b=M32(esi,880);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd160;}
L1dfd275:;
M8(esi,676)=0x1u;
L1dfd27c:;
eax=0;
esp=(ebp-0x1b0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfd28b:;
eax=0x33u;
esp=(ebp-0x1b0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dfd2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfd2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x1dfd2b6)g_esp=esp;eax=f_1dfcef0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd7d7;}
L1dfd2be:;
eax=M32(esi,880);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd2d6;}
L1dfd2c8:;
eax=0x34u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfd2d6:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfd7d2;}
L1dfd2e1:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfd7d2;}
L1dfd2e9:;
eax=M32(ebp,20);
ebx=M32(ebp,24);
eax=M32(eax,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd313;}
L1dfd2f6:;
eax=M32(esi,848);
edi=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi-edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(edi+eax,36);
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=M32(ebx,0);}
M32(ebx,0)=ecx;
goto L1dfd359;
L1dfd313:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd32f;}
L1dfd317:;
ecx=M32(esi,848);
edi=edx;
eax=M32(ebx,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi-edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=eax,b=M32(edi+ecx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfd359;}
L1dfd32f:;
eax=M32(esi,848);
edi=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=0x8u;
edi=edi-edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edi+eax,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebx,0)=ecx;
CP(0x1dfd354)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
ecx=M32(ebp,20);
M32(ecx,0)=eax;
L1dfd359:;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
M32(eax,0)=0x5u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x39310a8u;
esp-=4;M32(esp,0)=0x18u;
ecx=M32(eax,324);
CP(0x1dfd385)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd7c4;}
L1dfd391:;
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
eax=M32(esp,40);
ecx=(esi+860);
M32(esi,932)=eax;
eax=M32(esi,848);
esp-=4;M32(esp,0)=ecx;
eax=eax+0x2cu;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd3c0)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=0x800401f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd3f3;}
L1dfd3c7:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dfd436;}
L1dfd3d5:;
eax=M32(esi,848);
ecx=(esi+860);
esp-=4;M32(esp,0)=ecx;
eax=eax+0x2cu;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd3f3)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
L1dfd3f3:;
{u32 a=eax,b=0x80004002u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfd436;}
L1dfd3fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd436;}
L1dfd3fe:;
ecx=M32(esi,860);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1dfd40c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,860);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd444;}
L1dfd416:;
esp-=4;M32(esp,0)=0x7cu;
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x1dfd423)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,860);
edx=(esp+76);
esp=esp+0xcu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);CP(0x1dfd436)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfd436:;
eax=0x33u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfd444:;
edx=M32(ebp,16);
esp=esp-0x8u;
eax=M32(ecx,0);
x0=v_d(M32(edx,0));
x0=S_cvtdq2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(eax,56);CP(0x1dfd45c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd46f;}
L1dfd460:;
eax=M32(esi,848);
ecx=M32(ebp,16);
eax=M32(edi+eax,40);
M32(ecx,0)=eax;
L1dfd46f:;
ecx=M32(esi,860);
edx=(esp+44);
esp-=4;M32(esp,0)=edx;
edx=(esp+60);
M32(esp,52)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=(esp+60);
M32(esp,60)=0x0u;
M32(esp,64)=0x0u;
M32(esp,52)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
edx=(esp+60);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,44);CP(0x1dfd4ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd436;}
L1dfd4b2:;
ecx=M32(ebp,32);
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd4c6;}
L1dfd4bb:;
M8(esp,38)=0x1u;
{u32 a=ecx,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfd4cb;}
L1dfd4c6:;
M8(esp,38)=0x0u;
L1dfd4cb:;
edx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dfd4df;}
L1dfd4d3:;
eax=(ecx-0x1u);
M8(esp,39)=0x0u;
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd4e4;}
L1dfd4df:;
M8(esp,39)=0x1u;
L1dfd4e4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfd4f7;}
L1dfd4e8:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,44);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dfd4eb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd4f7;}
L1dfd4f3:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1dfd4f9;
L1dfd4f7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1dfd4f9:;
{u8 a=M8(esp,38),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfd513;}
L1dfd500:;
{u8 a=M8(esp,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfd513;}
L1dfd507:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dfd513;}
L1dfd50b:;
M32(esi,884)=ecx;
goto L1dfd53b;
L1dfd513:;
eax=M32(esp,56);
M32(esi,884)=eax;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+888);
CP(0x1dfd533)g_esp=esp;eax=f_1dbc2b0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd7d7;}
L1dfd53b:;
ecx=M32(esi,848);
eax=M32(edi+ecx,32);
ebx=M32(edi+ecx,36);
ebx=ebx+eax;
M32(esi,872)=eax;
eax=M32(edi+ecx,36);
ecx=0x20u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=ebx;
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esi,876)=ecx;
ecx=M32(esi,860);
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x1dfd574)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M8(esi,868)=(u8)eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x184u;
esp-=4;M32(esp,0)=0x3935118u;
ecx=M32(eax,324);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1dfd5a3)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,852)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd7c4;}
L1dfd5b1:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x18au;
ecx=M32(eax,324);
eax=ebx*0x34u;
esp-=4;M32(esp,0)=0x3935118u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd5d3)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,856)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd7c4;}
L1dfd5e1:;
ecx=M32(ebp,24);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(ecx,0);
ecx=ecx*M32(esi,884);
esp-=4;M32(esp,0)=0x191u;
esp-=4;M32(esp,0)=0x3935118u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dfd60f)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,864)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd7c4;}
L1dfd61d:;
ebx=M32(esi,848);
eax=0;
ecx=M32(esi,852);
{u32 a=M32(edi+ebx,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfd64a;}
L1dfd631:;
M32(ecx,4)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=0x1u;
ecx=ecx+0x10u;
ebx=M32(esi,848);
{u32 a=eax,b=M32(ebx+edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd631;}
L1dfd64a:;
edx=0;
{u32 a=M32(edi+ebx,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfd66c;}
L1dfd652:;
M32(ecx,4)=edx;
ecx=(ecx+16);
M32(ecx-0x10u,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi,848);
{u32 a=edx,b=M32(edi+eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd652;}
L1dfd66c:;
ecx=M32(esi,860);
edx=(esi+832);
ebx=M32(esp,40);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,884);esp-=4;M32(esp,0)=t;}
M32(esi,840)=0x1dfdd50u;
M32(edx,0)=0x1dfddc0u;
M32(esi,836)=0x6e2e70u;
M32(esi,844)=0x1dfddd0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,852);esp-=4;M32(esp,0)=t;}
M32(0x3ef77ecu,0)=esi;
{u32 t=M32(eax,76);CP(0x1dfd6b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd6cb;}
L1dfd6bd:;
eax=0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfd6cb:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1adu;
ecx=M32(eax,324);
eax=(ebx*4);
esp-=4;M32(esp,0)=0x3935118u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfd6f1)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,36);
M32(ecx+0x10f64u,0)=eax;
eax=M32(esi,36);
{u32 a=M32(eax+0x10f64u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfd7c4;}
L1dfd70a:;
M32(eax+0x10f60u,0)=0x0u;
M32(esp,60)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfd7b9;}
L1dfd724:;
edi=0;
ebx=0;

L1dfd730:;
eax=M32(esi,852);
ecx=M32(esi,856);
eax=M32(eax+ebx,4);
M32(edi+ecx,0)=eax;
eax=M32(esi,852);
ecx=M32(esi,856);
eax=M32(ebx+eax,0);
M32(ecx+edi,4)=eax;
ecx=M32(esi,860);
eax=M32(ecx,0);
edx=M32(eax,72);
eax=M32(esi,856);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dfd76c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfd436;}
L1dfd774:;
ecx=M32(esi,856);
{u32 a=M32(ecx+edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd7a0;}
L1dfd780:;
eax=M32(esi,36);
edx=(ecx+20);
edx=edx+edi;
ecx=M32(eax+0x10f60u,0);
eax=M32(eax+0x10f64u,0);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,36);
{u32 t=(eax+0x10f60u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1dfd7a0:;
eax=M32(esp,60);
ebx=ebx+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x34u;
M32(esp,60)=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd730;}
L1dfd7b9:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfd7c4:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1dfd7d2:;
eax=0x1fu;
L1dfd7d7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_1dfd7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfd7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x3ef77ecu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
eax=M32(ebx,932);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd803;}
L1dfd7fc:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dfd803:;
ecx=M32(ebx,936);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd9d4;}
L1dfd811:;
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(ecx,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfd9bd;}
L1dfd81f:;
edi=M32(ebp,8);
edx=0;
M32(ebp-0xcu,0)=edx;
edi=(edi*4+8);
M32(ebp-0x10u,0)=edi;
L1dfd831:;
eax=M32(ebx,856);
edx=M32(edx+eax,16);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd845;}
L1dfd840:;
esi=(edx-0xeu);
goto L1dfd88d;
L1dfd845:;
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd84f;}
L1dfd84a:;
esi=(edx-0xeu);
goto L1dfd88d;
L1dfd84f:;
{u32 a=edx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd859;}
L1dfd854:;
esi=(edx-0xeu);
goto L1dfd88d;
L1dfd859:;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd863;}
L1dfd85e:;
esi=(edx-0x14u);
goto L1dfd88d;
L1dfd863:;
{u32 a=edx,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd86d;}
L1dfd868:;
esi=(edx-0x15u);
goto L1dfd88d;
L1dfd86d:;
{u32 a=edx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd877;}
L1dfd872:;
esi=(edx-0x16u);
goto L1dfd88d;
L1dfd877:;
{u32 a=edx,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd881;}
L1dfd87c:;
esi=(edx-0x17u);
goto L1dfd88d;
L1dfd881:;
{u32 a=edx,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd99b;}
L1dfd88a:;
esi=(edx-0xeu);
L1dfd88d:;
ecx=M32(ecx,32);
eax=M32(ebx,852);
ecx=ecx*M32(ebx,944);
edi=M32(edi+eax,0);
eax=M32(ebx,940);
ecx=ecx+M32(ebp-0x4u,0);
eax=(eax+ecx*4);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd96a;}
L1dfd8b8:;
eax=M32(ebx,884);
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfd8ec;}
L1dfd8c6:;
{u32 a=edx,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfd8e5;}
L1dfd8cb:;
{u32 a=edx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfd8de;}
L1dfd8d0:;
{u32 a=edx,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfd96a;}
L1dfd8d9:;
ecx=(esi+4);
goto L1dfd8f1;
L1dfd8de:;
ecx=0xcu;
goto L1dfd8f1;
L1dfd8e5:;
ecx=0xeu;
goto L1dfd8f1;
L1dfd8ec:;
ecx=0x10u;
L1dfd8f1:;
edx=ecx;
x1=v_d(edx);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfd96a;}
L1dfd8fd:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfd962;}
L1dfd902:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1dfd90e;}
L1dfd909:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1dfd90e:;
ebx=M32(ebp-0x8u,0);
ebx=ebx-eax;
eax=(edi+32);
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x14u,0);

L1dfd920:;
x0=MV(eax-0x20u,0);
edx=edx+0x10u;
eax=(eax+64);
x0=S_pslld(x0,v_lo64(x1));
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(eax-0x30u,0)=x0;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd920;}
L1dfd95b:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfd96a;}
L1dfd962:;
{u32 t=(edi+edx*4);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd962;}
L1dfd96a:;
eax=M32(ebx,936);
edx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,884);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x5u;
CP(0x1dfd992)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x1cu;
edi=M32(ebp-0x10u,0);
L1dfd99b:;
ecx=M32(ebx,936);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0xcu,0);
edi=edi+0x10u;
edx=edx+0x34u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfd831;}
L1dfd9bd:;
eax=M32(ebx,884);
edx=0;
eax=eax+M32(ebx,944);
{u32 d=M32(ecx,36);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfd9cb);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,944)=edx;
L1dfd9d4:;
eax=M32(ebx,932);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfd9e5;}
L1dfd9de:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dfd9e5:;
{u32 a=M32(ebx,888),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebx+888);
if((fa==fb)){goto L1dfdaa9;}
L1dfd9f8:;
ecx=M32(ebx,928);
eax=M32(ebx,920);
ecx=ecx-M32(ebx,924);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx*M32(ebx,908);
eax=eax*M32(ebx,896);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dfda94;}
L1dfda1d:;

L1dfda20:;
esi=M32(edx,24);
ecx=M32(edx,4);
{u32 t=M32(ebx,892);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,8);
{u32 t=(ebx+928),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+esi);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebx,900);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dfda39);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebx,908);
eax=eax*esi;
M32(ebx,912)=edx;
eax=eax+M32(ebx,888);
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x1dfda5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfdbe8;}
L1dfda63:;
ecx=M32(ebx,928);
edx=(ebx+888);
eax=M32(ebx,920);
ecx=ecx-M32(ebx,924);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx*M32(ebx,908);
eax=eax*M32(ebx,896);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfda20;}
L1dfda8e:;
edx=(ebx+888);
L1dfda94:;
{u32 t=M32(ebx,884);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(ebx,864);esp-=4;M32(esp,0)=t;}
CP(0x1dfdaa7)g_esp=esp;eax=f_1db9a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1dfdac6;
L1dfdaa9:;
{u32 t=M32(ebx,884);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
eax=(ebx+4);
{u32 t=M32(ebx,864);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dfdabe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfdbe8;}
L1dfdac6:;
edi=0;
{u32 a=M32(ebx,876),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfdbd2;}
L1dfdad4:;
edx=0x11940u;
M32(ebp-0x10u,0)=edx;

L1dfdae0:;
eax=M32(ebx,36);
edx=M32(edx+eax,0);
{u32 a=edx,b=M32(ebx,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfdbbc;}
L1dfdaef:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dfdbbc;}
L1dfdaf8:;
ecx=M32(ebx,872);
eax=M32(ebx,856);
ecx=ecx+edi;
esi=ecx*0x34u;
M32(ebp-0x1cu,0)=esi;
eax=M32(esi+eax,16);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdb1a;}
L1dfdb15:;
esi=(eax-0xeu);
goto L1dfdb5e;
L1dfdb1a:;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdb24;}
L1dfdb1f:;
esi=(eax-0xeu);
goto L1dfdb5e;
L1dfdb24:;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdb2e;}
L1dfdb29:;
esi=(eax-0xeu);
goto L1dfdb5e;
L1dfdb2e:;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdb38;}
L1dfdb33:;
esi=(eax-0x14u);
goto L1dfdb5e;
L1dfdb38:;
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdb42;}
L1dfdb3d:;
esi=(eax-0x15u);
goto L1dfdb5e;
L1dfdb42:;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdb4c;}
L1dfdb47:;
esi=(eax-0x16u);
goto L1dfdb5e;
L1dfdb4c:;
{u32 a=eax,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdb56;}
L1dfdb51:;
esi=(eax-0x17u);
goto L1dfdb5e;
L1dfdb56:;
{u32 a=eax,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdbbc;}
L1dfdb5b:;
esi=(eax-0xeu);
L1dfdb5e:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
ecx=(eax+ecx*4);
eax=M32(ebx,852);
ecx=M32(eax+ecx*4,8);
eax=M32(ebx,864);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
edx=(eax+edx*4);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,884);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
CP(0x1dfdb97)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdbbc;}
L1dfdb9f:;
{u32 t=M32(ebx,884);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,856);
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ecx+eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x12u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfdbbc)g_esp=esp;eax=f_1dfdc00(0,0);esp+=20;
L1dfdbbc:;
edx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x4u;
M32(ebp-0x10u,0)=edx;
{u32 a=edi,b=M32(ebx,876);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfdae0;}
L1dfdbd2:;
{u8 a=M8(ebx,868),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdbe6;}
L1dfdbdb:;
ecx=M32(ebx,860);
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x1dfdbe6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dfdbe6:;
eax=0;
L1dfdbe8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dfdc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfdc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=M32(ebp,20);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdc4e;}
L1dfdc12:;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdc4e;}
L1dfdc17:;
{u32 a=ecx,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdc47;}
L1dfdc1c:;
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdc47;}
L1dfdc21:;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdc40;}
L1dfdc26:;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdc40;}
L1dfdc2b:;
{u32 a=ecx,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdc39;}
L1dfdc30:;
{u32 a=eax,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdd3c;}
L1dfdc39:;
esi=0x8u;
goto L1dfdc53;
L1dfdc40:;
esi=0xcu;
goto L1dfdc53;
L1dfdc47:;
esi=0xeu;
goto L1dfdc53;
L1dfdc4e:;
esi=0x10u;
L1dfdc53:;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
x1=v_d(ecx);
x2=x1;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdcd1;}
L1dfdc63:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfdd3a;}
L1dfdc6d:;
edi=M32(ebp,8);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfdcc0;}
L1dfdc75:;
ebx=edx;
ecx=(edi+32);
ebx=ebx&0xfffffff0u;

L1dfdc80:;
x0=MV(ecx-0x20u,0);
eax=eax+0x10u;
ecx=(ecx+64);
x0=S_pslld(x0,v_lo64(x2));
MV(ecx-0x60u,0)=x0;
x0=MV(ecx-0x50u,0);
x0=S_pslld(x0,v_lo64(x2));
MV(ecx-0x50u,0)=x0;
x0=MV(ecx-0x40u,0);
x0=S_pslld(x0,v_lo64(x2));
MV(ecx-0x40u,0)=x0;
x0=MV(ecx-0x30u,0);
x0=S_pslld(x0,v_lo64(x2));
MV(ecx-0x30u,0)=x0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfdc80;}
L1dfdcba:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfdd3a;}
L1dfdcbe:;

L1dfdcc0:;
ecx=esi;
{u32 t=(edi+eax*4);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfdcc0;}
L1dfdcca:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1dfdcd1:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfdd3a;}
L1dfdcd7:;
edi=M32(ebp,8);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfdd30;}
L1dfdcdf:;
ebx=edx;
ecx=(edi+32);
ebx=ebx&0xfffffff0u;

L1dfdcf0:;
x0=MV(ecx-0x20u,0);
eax=eax+0x10u;
ecx=(ecx+64);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x60u,0)=x0;
x0=MV(ecx-0x50u,0);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x50u,0)=x0;
x0=MV(ecx-0x40u,0);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x40u,0)=x0;
x0=MV(ecx-0x30u,0);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x30u,0)=x0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfdcf0;}
L1dfdd2a:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfdd3a;}
L1dfdd2e:;

L1dfdd30:;
ecx=esi;
{u32 t=(edi+eax*4);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfdd30;}
L1dfdd3a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1dfdd3c:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1dfdd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dfdd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdd86;}
L1dfdd5b:;
eax=M32(ebp,12);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd63:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd68:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd6d:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd72:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd77:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd7c:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd81:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1dfdda4;
L1dfdd86:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfdd8d;}
L1dfdd8b:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L1dfdd8d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfddad;}
L1dfdd92:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfddad;}
L1dfdd97:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdd9c:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdda6;}
L1dfdda1:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1dfdda4:;
if((fa!=fb)){goto L1dfddad;}
L1dfdda6:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L1dfddad:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1dfddc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dfddc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1dfddcc)g_esp=esp;eax=f_1dfd7e0(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfddd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dfddd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dfdddc)g_esp=esp;eax=f_1dfd7e0(ecx,edx);esp+=12;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfdde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfdde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1dfddf7)g_esp=esp;eax=f_1dfcef0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfde0c;}
L1dfddfb:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfde0a;}
L1dfde02:;
eax=M32(esi,880);
M32(ecx,0)=eax;
L1dfde0a:;
eax=0;
L1dfde0c:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfde20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfde20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=0x350u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfde60;}
L1dfde38:;
eax=M32(ebp,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfde60;}
L1dfde40:;
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+844);
edx=esi;
if(((i32)fr==0)){eax=ebx;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-esi;
eax=M32(eax,0);
edx=(eax+edx*4);
CP(0x1dfde5d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dfde60:;
edx=M32(ebp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfde83;}
L1dfde67:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+844);
ecx=esi;
if(((i32)fr==0)){eax=ebx;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-esi;
eax=M32(eax,0);
x0=MV(eax+ecx*4,44);
MV(edx,0)=x0;
L1dfde83:;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfdea4;}
L1dfde8a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+844);
ecx=esi;
if(((i32)fr==0)){eax=ebx;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-esi;
eax=M32(eax,0);
eax=M32(eax+ecx*4,40);
M32(edx,0)=eax;
L1dfdea4:;
edx=M32(ebp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfdec5;}
L1dfdeab:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+844);
ecx=esi;
if(((i32)fr==0)){eax=ebx;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-esi;
eax=M32(eax,0);
eax=M32(eax+ecx*4,36);
M32(edx,0)=eax;
L1dfdec5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfded0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfded0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfdefd)g_esp=esp;eax=f_1dfd2a0(ecx,edx);esp+=40;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfdf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfdf10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x378u;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+884);
if(((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfdf49;}
L1dfdf2e:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfdf43)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfdf49:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+856);
eax=0x35cu;
if(((i32)fr==0)){edi=eax;}
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfdf75;}
L1dfdf5f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dfdf65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
M32(0x3ef77ecu,0)=0x0u;
L1dfdf75:;
esp-=4;M32(esp,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ebx=(esi+928);
eax=0x3a4u;
if(((i32)fr==0)){ebx=eax;}
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfdfba;}
L1dfdf8c:;
{u32 a=M32(edi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfdf98;}
L1dfdf92:;
eax=thread_id();
L1dfdf98:;
esp-=4;M32(esp,0)=edi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1dfdfb4)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,0)=0x0u;
L1dfdfba:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+844);
eax=0x350u;
if(((i32)fr==0)){edi=eax;}
ebx=M32(esp,0);esp+=4;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfdfec;}
L1dfdfd1:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfdfe6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfdfec:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+848);
eax=0x354u;
if(((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe01d;}
L1dfe002:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfe017)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfe01d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+852);
eax=0x358u;
if(((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe04e;}
L1dfe033:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfe048)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfe04e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+860);
eax=0x360u;
if(((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe07f;}
L1dfe064:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfe079)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfe07f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+32);
eax=0x24u;
if(((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(eax+0x10f64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe0b9;}
L1dfe098:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfe0ad)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,0);
M32(eax+0x10f64u,0)=0x0u;
L1dfe0b9:;
eax=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=0x2a4u;
edi=M32(esp,0);esp+=4;
M32(eax+0x10f60u,0)=0x0u;
eax=(esi+672);
if(((i32)fr==0)){eax=ecx;}
esi=M32(esp,0);esp+=4;
M8(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfe0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x35cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(esi+856);
if(((i32)fr==0)){ecx=eax;}
ecx=M32(ecx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1dfe0fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe10c;}
L1dfe102:;
eax=0x31u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dfe10c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+865);
ecx=0x365u;
if(((i32)fr==0)){eax=ecx;}
esi=M32(esp,0);esp+=4;
M8(eax,0)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dfe130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x35cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=0x365u;
eax=(esi+856);
if(((i32)fr==0)){eax=ecx;}
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe177;}
L1dfe153:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+865);
if(((i32)fr==0)){eax=edi;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfe177;}
L1dfe163:;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1dfe168)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe177;}
L1dfe16c:;
edi=M32(esp,0);esp+=4;
eax=0x31u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dfe177:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+865);
if(((i32)fr==0)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dfe190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
M32(eax,0)=0x1u;
eax=M32(ebp,16);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dfe1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1dfe1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x35cu;
esp-=4;M32(esp,0)=esi;
esi=(eax+856);
if(((i32)fr==0)){esi=ecx;}
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfe1da;}
L1dfe1d0:;
eax=(ecx+67);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfe1da:;
x0=(V){0,0,0,0};
edx=(ebp-0x2cu);
MV(ebp-0x2cu,0)=x0;
esp-=4;M32(esp,0)=edx;
MV(ebp-0x1cu,0)=x0;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1dfe1ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,0);
edx=(ebp-0xcu);
x0=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x1dfe201)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,0);
edx=(ebp-0x4u);
M32(ebp,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,36);CP(0x1dfe21e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,16);
edx=(ebp-0x2cu);
CP(0x1dfe22c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,24);
esp=esp+0x4u;
ecx=S_tt(MD(ebp-0xcu,0));
esi=M32(esp,0);esp+=4;
x0=MV(0x399e390u,0);
MV(eax,0)=x0;
eax=M32(ebp,28);
M32(eax,0)=ecx;
ecx=M32(ebp,36);
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfe260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=(ebp-0xcu);
eax=0x35cu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
x0=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x0);
esi=(edi+856);
if(((i32)fr==0)){esi=eax;}
esp-=4;M32(esp,0)=edx;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x1dfe28e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe29f;}
L1dfe292:;
edi=M32(esp,0);esp+=4;
eax=0x31u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1dfe29f:;
ecx=M32(esi,0);
edx=(ebp-0x4u);
M32(ebp,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,36);CP(0x1dfe2bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfe292;}
L1dfe2c0:;
eax=S_tt(MD(ebp-0xcu,0));
esi=M32(ebp,8);
ecx=0x374u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2d0u;
{u32 a=M32(ebx,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,24)=0x5u;
if(((i32)fa<(i32)fb)){esi=M32(ebx,32);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebx,28)=eax;
eax=(edi+880);
if(((i32)fr==0)){eax=ecx;}
M32(ebx,32)=esi;
ecx=0x20u;
esp-=4;M32(esp,0)=0x3935118u;
eax=M32(eax,0);
eax=eax+eax;
M32(ebx,36)=eax;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(0x3cf3208u,0);
{u32 n=3,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi*eax;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1dfe325)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+936);
edx=0x3acu;
if(((i32)fr==0)){ecx=edx;}
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfe349;}
L1dfe33b:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1dfe349:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+940);
ecx=0x3b0u;
if(((i32)fr==0)){eax=ecx;}
ecx=0x3a8u;
M32(eax,0)=0x0u;
eax=(edi+932);
if(((i32)fr==0)){eax=ecx;}
M32(eax,0)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dfe380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x3a4u;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+928);
if(((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe3a5;}
L1dfe39e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dfe3a5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+932);
ecx=0x3a8u;
if(((i32)fr==0)){eax=ecx;}
M32(eax,0)=0x0u;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe3c8;}
L1dfe3c1:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dfe3c8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=(esi+936);
eax=0x3acu;
if(((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe3f9;}
L1dfe3de:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dfe3f3)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1dfe3f9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfe410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0x3b0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+940);
eax=M32(ebp,16);
if(((i32)fr==0)){ecx=edx;}
ecx=M32(ecx,0);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfe440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=M32(ebp,24);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,36);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,32);
eax=M32(eax,24);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,20)=ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfe49f;}
L1dfe464:;
switch(eax){case 0:goto L1dfe46b;case 1:goto L1dfe472;case 2:goto L1dfe479;case 3:case 4:goto L1dfe480;default:BADJMP(0x1dfe464,eax);}
L1dfe46b:;
ebx=0x8u;
goto L1dfe485;
L1dfe472:;
ebx=0x10u;
goto L1dfe485;
L1dfe479:;
ebx=0x18u;
goto L1dfe485;
L1dfe480:;
ebx=0x20u;
L1dfe485:;
eax=0;
{u64 r=(u64)eax*M32(ebp,20);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=ebx;
{u64 r=(u64)eax*M32(ebp,20);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
ebx=eax;
edx=M32(ebp,16);
{u32 n=3,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
ecx=M32(ebp,24);
L1dfe49f:;
edi=edi*ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=edi;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dfe4d8;}
L1dfe4ab:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
eax=M32(ebp,36);
M32(ecx,0)=0x0u;
M32(eax,0)=0x0u;
eax=M32(ebp,32);
M32(eax,0)=0x0u;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfe4d8:;
eax=M32(ebp,8);
ecx=0x3acu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=(eax+936);
if(((i32)fr==0)){ebx=ecx;}
ecx=M32(ebp,24);
eax=M32(ebx,0);
eax=eax+edx;
M32(ecx,0)=eax;
ecx=(esi+edx);
eax=M32(ebp,32);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfe517;}
L1dfe4fe:;
M32(eax,0)=esi;
ecx=0;
eax=M32(ebp,28);
esi=0;
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,36);
M32(eax,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dfe517:;
ecx=edi;
esi=esi-edi;
ecx=ecx-edx;
esi=esi+edx;
M32(eax,0)=ecx;
eax=M32(ebp,28);
ecx=M32(ebx,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,36);
M32(eax,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfe550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0;
edx=M32(edi,36);
eax=M32(edi,40);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(edx,1184);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfe593;}
L1dfe572:;
switch(eax){case 0:goto L1dfe579;case 1:goto L1dfe580;case 2:goto L1dfe587;case 3:case 4:goto L1dfe58e;case 5:goto L1dfe653;case 6:goto L1dfe65a;case 7:goto L1dfe661;case 8:case 9:goto L1dfe668;default:BADJMP(0x1dfe572,eax);}
L1dfe579:;
ecx=0x8u;
goto L1dfe593;
L1dfe580:;
ecx=0x10u;
goto L1dfe593;
L1dfe587:;
ecx=0x18u;
goto L1dfe593;
L1dfe58e:;
ecx=0x20u;
L1dfe593:;
eax=0x1u;
M16(esp,38)=(u16)ecx;
M16(esp,24)=(u16)eax;
x0=(V){0,0,0,0};
eax=M16(edi,48);
M16(esp,26)=(u16)eax;
eax=eax*ecx;
ecx=(esp+24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u16)eax;
M16(esp,52)=(u16)eax;
eax=eax*esi;
M64(esp,56)=v_lo64(x0);
M64(esp,64)=v_lo64(x0);
M64(esp,72)=v_lo64(x0);
M32(esp,44)=esi;
M32(esp,48)=eax;
eax=(edi+832);
{u32 t=M32(edx,1124);esp-=4;M32(esp,0)=t;}
M32(esp,40)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1dfe5fb)g_esp=esp;eax=imp_winmm_waveOutOpen(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe626;}
L1dfe601:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfe610;}
L1dfe606:;
eax=(ecx-0xdu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfe610:;
eax=0;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+47);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfe626:;
eax=M32(edi,36);
edx=0;
ecx=M32(edi,48);
M32(esp,16)=ecx;
ebx=M32(eax,1192);
eax=M32(eax,1196);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfe63e);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=ebx*eax;
eax=M32(edi,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfe683;}
L1dfe64c:;
switch(eax){case 0:goto L1dfe653;case 1:goto L1dfe65a;case 2:goto L1dfe661;case 3:case 4:goto L1dfe668;default:BADJMP(0x1dfe64c,eax);}
L1dfe653:;
esi=0x8u;
goto L1dfe66d;
L1dfe65a:;
esi=0x10u;
goto L1dfe66d;
L1dfe661:;
esi=0x18u;
goto L1dfe66d;
L1dfe668:;
esi=0x20u;
L1dfe66d:;
eax=0;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
ebx=eax;
{u32 n=3,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
ecx=M32(esp,16);
L1dfe683:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx*ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x126u;
esp-=4;M32(esp,0)=0x39351b0u;
M32(edi,880)=ecx;
M32(edi,876)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dfe6b5)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,836)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfe6cb;}
L1dfe6bf:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfe6cb:;
esi=M32(edi,876);
ecx=0;
M32(esp,16)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfe751;}
L1dfe6db:;
ebx=(edi+844);
L1dfe6e1:;
eax=M32(edi,880);
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfe6e9);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
eax=eax*ecx;
ecx=(ebx-0x4u);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(edi,836);
M32(ebx,28)=eax;
M32(ecx,0)=eax;
M32(ebx,12)=0xcu;
eax=M32(edi,880);
{u32 d=M32(edi,876);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfe70e);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,4)=0x0u;
M32(ebx,0)=eax;
eax=M32(esp,24);
M32(ebx,8)=eax;
M32(ebx,16)=0xffffffffu;
{u32 t=M32(edi,832);esp-=4;M32(esp,0)=t;}
CP(0x1dfe737)g_esp=esp;eax=imp_winmm_waveOutPrepareHeader(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfe784;}
L1dfe73b:;
ecx=M32(esp,16);
ebx=ebx+0x24u;
esi=M32(edi,876);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfe6e1;}
L1dfe751:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfe77b;}
L1dfe757:;
edi=edi+0x348u;

L1dfe760:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfe76f)g_esp=esp;eax=imp_winmm_waveOutWrite(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfe790;}
L1dfe773:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x24u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfe760;}
L1dfe77b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfe784:;
eax=0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dfe790:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x31u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dfe7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dfe7d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(edi,832);esp-=4;M32(esp,0)=t;}
CP(0x1dfe7e1)g_esp=esp;eax=imp_winmm_waveOutReset(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(edi,876);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe829;}
L1dfe7eb:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dfe81f;}
L1dfe7f1:;
esi=(edi+856);
L1dfe7f7:;
esp-=4;M32(esp,0)=0x20u;
eax=(esi-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,832);esp-=4;M32(esp,0)=t;}
CP(0x1dfe809)g_esp=esp;eax=imp_winmm_waveOutUnprepareHeader(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=(esi),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
esi=(esi+36);
M32(esi-0x14u,0)=0x0u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(edi,876);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfe7f7;}
L1dfe81f:;
M32(edi,876)=0x0u;
L1dfe829:;
ebx=M32(edi,836);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe91a;}
L1dfe837:;
eax=M32(0x3cf3208u,0);
esi=M32(eax,324);
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfe866;}
L1dfe84c:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1dfe866:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,440),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfe87e;}
L1dfe876:;
ecx=M32(ebx-0x4u,0);
eax=M32(ebx-0x8u,0);
goto L1dfe893;
L1dfe87e:;
ecx=0;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dfe88d;}
L1dfe889:;
eax=M32(ebx,0);
goto L1dfe893;
L1dfe88d:;
eax=M32(ebx-0x4u,0);
eax=eax&0xfffffffcu;
L1dfe893:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,448);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe8b8;}
L1dfe8a3:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,24);
eax=eax&ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dfe8b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1dfe8eb;
L1dfe8b8:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dfe8de;}
L1dfe8c1:;
eax=M32(ebx,0);
ecx=M32(esi,460);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dfe8cd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x1dfe8dc)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1dfe8eb;
L1dfe8de:;
ecx=M32(esi,452);
edx=ebx;
CP(0x1dfe8eb)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1dfe8eb:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfe8fc;}
L1dfe8f5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dfe8fc:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dfe91a;}
L1dfe905:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1dfe91a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dfe91a:;
{u32 t=M32(edi,832);esp-=4;M32(esp,0)=t;}
M32(edi,836)=0x0u;
CP(0x1dfe930)g_esp=esp;eax=imp_winmm_waveOutClose(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dfe940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dfe940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u8 a=M8(esi,1188),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfe9e2;}
L1dfe954:;
eax=M32(esi,1192);
{u32 a=eax,b=M32(esi,1196);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dfe9e2;}
L1dfe966:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x28b69a4u,0);
esp-=4;M32(esp,0)=edi;
edi=0x64u;
L1dfe973:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dfe974);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=0x20u;
edi=edx;
eax=(edi*8+300);
eax=eax+edi;
eax=(esi+eax*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,884);esp-=4;M32(esp,0)=t;}
{u32 t=ebx;CP(0x1dfe98f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(edi-0x1u);
ecx=0x63u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x20u;
if(((i32)fr<0)){eax=ecx;}
eax=(eax+eax*8);
eax=(eax+300);
edi=(esi+eax*4);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,884);esp-=4;M32(esp,0)=t;}
CP(0x1dfe9b7)g_esp=esp;eax=imp_winmm_waveInPrepareHeader(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,884);esp-=4;M32(esp,0)=t;}
CP(0x1dfe9c6)g_esp=esp;eax=imp_winmm_waveInAddBuffer(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(esi,1192);
edi=0x64u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,1192)=eax;
{u32 a=eax,b=M32(esi,1196);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfe973;}
L1dfe9e0:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1dfe9e2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfe9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dfe9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
{u8 a=M8(eax,1188),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfea23;}
L1dfe9ff:;
{u32 a=M32(ebp,12),b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfea23;}
L1dfea08:;
{u32 t=(eax+1196);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(eax,1168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfea23;}
L1dfea18:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
L1dfea23:;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfea30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfea30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x54u;
eax=(esp+4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfea48)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
eax=(esp+20);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1dfea5c)g_esp=esp;eax=imp_winmm_waveInGetDevCapsW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfea6c;}
L1dfea60:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L1dfea6c:;
eax=M32(esp,80);
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfead6;}
L1dfea77:;
if((fa==fb)){goto L1dfeacb;}
L1dfea79:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfeaa6;}
L1dfea7e:;
if((fa==fb)){goto L1dfeab9;}
L1dfea80:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfeb33;}
L1dfea8a:;
eax=M8(eax+0x1dfeb80u,0);
switch(eax){case 0:goto L1dfea98;case 1:goto L1dfeab9;case 2:goto L1dfeb33;default:BADJMP(0x1dfea91,eax);}
L1dfea98:;
eax=M32(ebp,24);
M32(eax,0)=0x2b11u;
goto L1dfeb33;
L1dfeaa6:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfeac4;}
L1dfeaad:;
if((fa==fb)){goto L1dfeacb;}
L1dfeaaf:;
{u32 b=0x40u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dfeab9;}
L1dfeab4:;
{u32 b=0x40u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfeb33;}
L1dfeab9:;
eax=M32(ebp,24);
M32(eax,0)=0x5622u;
goto L1dfeb33;
L1dfeac4:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfeb33;}
L1dfeacb:;
eax=M32(ebp,24);
M32(eax,0)=0xac44u;
goto L1dfeb33;
L1dfead6:;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfeb0a;}
L1dfeadd:;
if((fa==fb)){goto L1dfeaff;}
L1dfeadf:;
{u32 a=eax,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfeaf8;}
L1dfeae6:;
if((fa==fb)){goto L1dfeaff;}
L1dfeae8:;
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfeacb;}
L1dfeaef:;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfeaff;}
L1dfeaf6:;
goto L1dfeb33;
L1dfeaf8:;
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfeb33;}
L1dfeaff:;
eax=M32(ebp,24);
M32(eax,0)=0xbb80u;
goto L1dfeb33;
L1dfeb0a:;
{u32 a=eax,b=0x40000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfeb23;}
L1dfeb11:;
if((fa==fb)){goto L1dfeb2a;}
L1dfeb13:;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfeb2a;}
L1dfeb1a:;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfeb2a;}
L1dfeb21:;
goto L1dfeb33;
L1dfeb23:;
{u32 a=eax,b=0x80000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfeb33;}
L1dfeb2a:;
eax=M32(ebp,24);
M32(eax,0)=0x17700u;
L1dfeb33:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+32);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
eax=M32(ebp,32);
x0=(V){0,0,0,0};
ecx=M16(esp,84);
M32(eax,0)=ecx;
eax=(esi+1);
ecx=M32(ebp,20);
esi=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
M32(ecx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_1dfeb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfeb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,4800),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfebb5;}
L1dfeba7:;
eax=0x44u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfebb5:;
ebx=M32(ebp,8);
eax=0;
ecx=M32(ebx,24);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfebe4;}
L1dfebc3:;
switch(ecx){case 0:goto L1dfebca;case 1:goto L1dfebd1;case 2:goto L1dfebd8;case 3:case 4:goto L1dfebdf;default:BADJMP(0x1dfebc3,ecx);}
L1dfebca:;
eax=0x8u;
goto L1dfebe4;
L1dfebd1:;
eax=0x10u;
goto L1dfebe4;
L1dfebd8:;
eax=0x18u;
goto L1dfebe4;
L1dfebdf:;
eax=0x20u;
L1dfebe4:;
esi=(u16)eax;
ecx=0xfffeu;
M16(esp,16)=(u16)ecx;
eax=esi;
ecx=M16(ebx,32);
eax=eax*ecx;
M16(esp,18)=(u16)ecx;
ecx=M32(ebx,28);
M32(esp,20)=ecx;
M32(esp,36)=0x0u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
M16(esp,30)=(u16)esi;
eax=eax+edx;
M16(esp,34)=(u16)esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(esp,28)=(u16)eax;
edx=eax;
eax=eax*ecx;
ecx=0x2a4ff90u;
{u32 a=M32(ebx,24),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x30000u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1dfe9f0u;
M32(esp,36)=eax;
eax=0x16u;
M16(esp,44)=(u16)eax;
eax=0x2a4ffa0u;
if((fa!=fb)){eax=ecx;}
x0=MV(eax,0);
M32(edi,4808)=edx;
M32(edi,4804)=0x5u;
eax=M32(ebx,28);
MV(esp,52)=x0;
ecx=(eax+eax*4);
eax=0x10624dd3u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=(esp+28);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
M32(edi,4804)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebx,36)=eax;
eax=M32(edi,4804);
eax=eax*M32(edi,4808);
M32(edi,4804)=eax;
eax=(edi+884);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1dfecb3)g_esp=esp;eax=imp_winmm_waveInOpen(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfece2;}
L1dfecb9:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dfecca;}
L1dfecbe:;
eax=(ecx+43);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfecca:;
eax=0;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*2+48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfece2:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2e8u;
ecx=M32(eax,324);
eax=M32(edi,4804)*0x64u;
esp-=4;M32(esp,0)=0x39351b0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dfed08)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,4800)=eax;
esi=0;
eax=(edi+1204);

L1dfed20:;
edx=M32(edi,4804);
eax=(eax+36);
ecx=M32(edi,4800);
edx=edx*esi;
ecx=ecx+edx;
M32(eax-0x8u,0)=ecx;
M32(eax-0x18u,0)=0x0u;
M32(eax-0x28u,0)=ecx;
ecx=M32(edi,4804);
M32(eax-0x24u,0)=ecx;
ecx=M32(edi,4804);
M32(eax-0x1cu,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax-0x20u,0)=ecx;
M32(eax-0x14u,0)=0x0u;
{u32 a=esi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfed20;}
L1dfed63:;
ebx=0;
esi=(edi+1200);

L1dfed70:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,884);esp-=4;M32(esp,0)=t;}
CP(0x1dfed7f)g_esp=esp;eax=imp_winmm_waveInPrepareHeader(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfee09;}
L1dfed87:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,884);esp-=4;M32(esp,0)=t;}
CP(0x1dfed96)g_esp=esp;eax=imp_winmm_waveInAddBuffer(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfee09;}
L1dfed9a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x24u;
{u32 a=ebx,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfed70;}
L1dfeda3:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
ecx=(edi+888);
M32(edi,1192)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1dfe940u;
esp-=4;M32(esp,0)=0x3935198u;
M32(edi,1196)=eax;
M8(edi,1188)=0x1u;
CP(0x1dfedd5)g_esp=esp;eax=f_1db0930(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfee15;}
L1dfedd9:;
{u32 t=M32(edi,884);esp-=4;M32(esp,0)=t;}
CP(0x1dfede5)g_esp=esp;eax=imp_winmm_waveInStart(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dfedfe;}
L1dfede9:;
eax=0x39u;
M8(edi,1188)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfedfe:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dfee09:;
eax=0x30u;
M8(edi,1188)=0x0u;
L1dfee15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dfee40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dfee40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
CP(0x1dfee49)g_esp=esp;eax=imp_winmm_waveOutGetNumDevs(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=M32(ebp,12);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfee60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dfee60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dfeea3;}
L1dfee6c:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dfeea2;}
L1dfee75:;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dfee84)g_esp=esp;eax=imp_winmm_waveOutGetDevCapsW(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(edi-0x1u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
L1dfeea2:;
edi=M32(esp,0);esp+=4;
L1dfeea3:;
eax=M32(ebp,32);
M32(eax,0)=0x3u;
eax=M32(ebp,36);
M32(eax,0)=0x2u;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfeec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfeec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
CP(0x1dfeec9)g_esp=esp;eax=imp_winmm_waveOutGetNumDevs(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dfeed6;}
L1dfeecd:;
eax=0x34u;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1dfeed6:;
eax=M32(ebp,24);
M32(eax,0)=0x3u;
eax=M32(ebp,28);
M32(eax,0)=0x2u;
eax=M32(ebp,32);
M32(eax,0)=0x2u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfef00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
SG(ebx);CP(0x1dfef14)g_esp=esp;eax=f_1dfe550(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfef20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dfef20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dfef34)g_esp=esp;eax=f_1dfe7d0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfef40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dfef40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0x340u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+828);
eax=M32(ebp,12);
if(((i32)fr==0)){ecx=edx;}
ecx=M32(ecx,0);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dfef70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dfef70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=0x340u;
M32(ebp-0xcu,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+828);
if(((i32)fr==0)){eax=ecx;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1dfefa0)g_esp=esp;eax=imp_winmm_waveOutGetPosition(ecx,edx);esp=RG(esp);
esi=0;
eax=(edi+36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=0x28u;
if(((i32)fr==0)){eax=ecx;}
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dfefd8;}
L1dfefb7:;
switch(eax){case 0:goto L1dfefbe;case 1:goto L1dfefc5;case 2:goto L1dfefcc;case 3:case 4:goto L1dfefd3;default:BADJMP(0x1dfefb7,eax);}
L1dfefbe:;
esi=0x8u;
goto L1dfefd8;
L1dfefc5:;
esi=0x10u;
goto L1dfefd8;
L1dfefcc:;
esi=0x18u;
goto L1dfefd8;
L1dfefd3:;
esi=0x20u;
L1dfefd8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+44);
eax=0x30u;
if(((i32)fr==0)){ecx=eax;}
eax=M32(ebp-0x8u,0);
edx=0;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfefed);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
{u32 d=M32(ecx,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dfeff1);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dff020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x370u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x344u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(ecx+876);
esi=M32(ebp,16);
if(((i32)fr==0)){ebx=eax;}
eax=M32(ebp,12);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dff04a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ecx+832);
esi=esi+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,8)=eax;
ecx=M32(eax,0);
eax=M32(ebp,20);
ecx=ecx+edx;
M32(eax,0)=ecx;
eax=M32(ebp,24);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dff090;}
L1dff06d:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ecx=M32(ebx,0);
eax=M32(ebp,28);
ecx=ecx-edx;
M32(eax,0)=ecx;
edx=edx-M32(ebx,0);
eax=M32(ebp,32);
edx=edx+M32(ebp,16);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1dff090:;
ecx=M32(ebp,16);
M32(eax,0)=0x0u;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,32);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dff0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x12ccu;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=(eax+4808);
if(((i32)fr==0)){esi=ecx;}
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dff0d4;}
L1dff0cc:;
CP(0x1dff0d2)g_esp=esp;eax=imp_winmm_waveInGetNumDevs(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,0)=eax;
L1dff0d4:;
eax=M32(ebp,12);
ecx=M32(esi,0);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,16);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dff0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dff10b)g_esp=esp;eax=f_1dfea30(ecx,edx);esp+=32;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dff110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x1dff127)g_esp=esp;eax=f_1dfeb90(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dff130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x4a4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebx+1184);
if(((i32)fr==0)){eax=ecx;}
ecx=(ebx+884);
M8(eax,0)=0x0u;
eax=0x378u;
if(((i32)fr==0)){ecx=eax;}
CP(0x1dff15f)g_esp=esp;eax=f_1db0bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=0x374u;
esi=(ebx+880);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
M32(ebp,8)=esi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1dff17a)g_esp=esp;eax=imp_winmm_waveInReset(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1dff182)g_esp=esp;eax=imp_winmm_waveInClose(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=0;
L1dff184:;
edi=(ebx-0x4u);
edi=edi+esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x20u;
if(((i32)fr==0)){edi=esi;}
eax=(edi+1200);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1dff1a2)g_esp=esp;eax=imp_winmm_waveInUnprepareHeader(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=esi+0x24u;
M32(edi,1232)=0x0u;
{u32 a=esi,b=0xe10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dff184;}
L1dff1b7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esi=(ebx+4796);
eax=0x12c0u;
if(((i32)fr==0)){esi=eax;}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dff1e8;}
L1dff1cd:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dff1e2)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L1dff1e8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dff200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dff213;}
L1dff20b:;
eax=(esi+31);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dff213:;
ecx=M32(ebp,8);
edx=0x12c8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
eax=(ecx+4804);
if(((i32)fr==0)){eax=edx;}
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dff236;}
L1dff22d:;
eax=(edi+28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dff236:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+1188);
edx=0x4a8u;
if(((i32)fr==0)){eax=edx;}
esp-=4;M32(esp,0)=ebx;
ebx=0x64u;
eax=M32(eax,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dff24f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+4800);
ebx=0x12c4u;
if(((i32)fr==0)){eax=ebx;}
ebx=M32(esp,0);esp+=4;
edx=edx*M32(eax,0);
eax=edx;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dff269);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dff280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=0x12c4u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=(ebx+4800);
if(((i32)fr==0)){eax=esi;}
esi=M32(eax,0)*0x64u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=esi;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dff30c;}
L1dff2ae:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dff30c;}
L1dff2b2:;
ebx=ebx+0x12bcu;
eax=0x12c0u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=eax;}
eax=M32(ebx,0);
eax=eax+edi;
M32(ecx,0)=eax;
ecx=(edx+edi);
eax=M32(ebp,32);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dff2ed;}
L1dff2d4:;
M32(eax,0)=edx;
ecx=0;
eax=M32(ebp,28);
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,36);
M32(eax,0)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dff2ed:;
ecx=esi;
edx=edx-esi;
ecx=ecx-edi;
edx=edx+edi;
M32(eax,0)=ecx;
eax=M32(ebp,28);
ecx=M32(ebx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,36);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dff30c:;
eax=M32(ebp,28);
M32(ecx,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
eax=M32(ebp,32);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
eax=M32(ebp,36);
M32(eax,0)=0x0u;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dff340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dff340:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x1d8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=edx;
edi=ecx;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dff3b2;}
L1dff376:;
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dff3b2;}
L1dff384:;
x0=v_d(M32(esi,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dff3b2;}
L1dff392:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dff3b2;}
L1dff3a0:;
x0=v_d(M32(esi,16));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M8(ebp-0x1u,0)=0x0u;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dff3b6;}
L1dff3b2:;
M8(ebp-0x1u,0)=0x1u;
L1dff3b6:;
eax=0x90u;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebx,20);
esi=(esp+15);
esi=esi&0xfffffff0u;
M32(ebp-0x80u,0)=ecx;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=esi;
eax=(ecx+32);
M32(ebp-0x7cu,0)=eax;
eax=(ecx+64);
M32(ebp-0x78u,0)=eax;
eax=(ecx+96);
M32(ebp-0x74u,0)=eax;
eax=M32(ebx,12);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0xe0u,0)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(ebp-0xb0u,0)=x0;
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
MV(ebp-0xd0u,0)=x0;
x0=v_d(M32(eax,12));
x0=S_shufps(x0,x0,0);
MV(ebp-0xf0u,0)=x0;
x0=v_d(M32(eax,16));
x0=S_shufps(x0,x0,0);
MV(ebp-0xc0u,0)=x0;
if((fa==fb)){goto L1dff900;}
L1dff43e:;
ecx=M32(ebx,24);
eax=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dffc51;}
L1dff44e:;
edx=M32(ebp-0xcu,0);
edi=edi-edx;
M32(ebp-0x24u,0)=edi;
L1dff456:;
ecx=M32(ebx,8);
edi=0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=0x80u;
if((ca<cb)){edi=eax;}
M32(ebp-0x3cu,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=edi;
CP(0x1dff479)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,16);
x0=(V){0,0,0,0};
MV(ebp-0x110u,0)=x0;
esp=esp+0xcu;
MV(ebp-0x120u,0)=x0;
x2=(V){0,0,0,0};
MV(ebp-0x160u,0)=x2;
x4=(V){0,0,0,0};
x0=v_d(M32(eax,0));
x3=(V){0,0,0,0};
x0=S_shufps(x0,x0,0);
MV(ebp-0x1a0u,0)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(ebp-0x1b0u,0)=x0;
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
MV(ebp-0x1c0u,0)=x0;
x0=v_d(M32(eax,12));
x0=S_shufps(x0,x0,0);
MV(ebp-0x1d0u,0)=x0;
x0=v_d(M32(eax,16));
x0=S_shufps(x0,x0,0);
MV(ebp-0x100u,0)=x4;
MV(ebp-0x170u,0)=x3;
MV(ebp-0x150u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dff59e;}
L1dff505:;
ecx=(esi+32);
edx=esi;
ecx=ecx-esi;
eax=(ebp-0x80u);
M32(ebp-0x28u,0)=ecx;
eax=eax-esi;
ecx=(esi+48);
M32(ebp-0x10u,0)=eax;
ecx=ecx-esi;
M32(ebp-0x2cu,0)=ecx;
ecx=(esi+64);
ecx=ecx-esi;
M32(ebp-0x30u,0)=ecx;
ecx=(esi+80);
ecx=ecx-esi;
M32(ebp-0x34u,0)=ecx;
ecx=(esi+96);
ecx=ecx-esi;
M32(ebp-0x38u,0)=ecx;
ecx=(esi+112);
ecx=ecx-esi;
esi=edi;
M32(ebp-0x1cu,0)=ecx;
edi=eax;
L1dff543:;
ecx=M32(edi+edx,0);
edx=(edx+4);
edi=M32(ebp-0x28u,0);
eax=M32(ecx,0);
M32(edx-0x4u,0)=eax;
eax=M32(ecx,4);
M32(edx,12)=eax;
eax=M32(ecx,8);
M32(edi+edx-0x4u,0)=eax;
eax=M32(ecx,12);
edi=M32(ebp-0x2cu,0);
M32(edi+edx-0x4u,0)=eax;
eax=M32(ecx,16);
edi=M32(ebp-0x30u,0);
M32(edi+edx-0x4u,0)=eax;
edi=M32(ebp-0x34u,0);
eax=M32(ecx,20);
M32(edi+edx-0x4u,0)=eax;
edi=M32(ebp-0x38u,0);
eax=M32(ecx,24);
M32(edi+edx-0x4u,0)=eax;
eax=M32(ecx,28);
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x10u,0);
M32(ecx+edx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dff543;}
L1dff598:;
esi=M32(ebp-0x8u,0);
edi=M32(ebp-0x14u,0);
L1dff59e:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+16);
x1=MV(eax,0);
ecx=(esi+32);
x7=MV(esi,80);
x4=MV(esi,112);
x6=MV(esi,64);
x0=MV(esi,0);
x5=MV(ecx,0);
MV(ebp-0x50u,0)=x1;
x1=MV(esi,48);
MV(ebp-0x130u,0)=x7;
x7=MV(esi,96);
MV(ebp-0x90u,0)=x4;
x4=MV(ebp-0x100u,0);
MV(ebp-0xa0u,0)=x1;
MV(ebp-0x70u,0)=x6;
MV(ebp-0x60u,0)=x7;
if((fa==fb)){goto L1dff84e;}
L1dff5f3:;
eax=M32(ebx,24);
ecx=(edi-0x1u);
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x3cu,0);

L1dff610:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=x2;
x6=S_addps(x6,MV(ebp-0xe0u,0));
x1=MV(edi+eax,0);
x3=S_addps(x3,MV(ebp-0xf0u,0));
x7=x4;
x7=S_addps(x7,MV(ebp-0xb0u,0));
x2=x6;
x2=S_mulps(x2,x1);
MV(ebp-0x190u,0)=x6;
x4=x7;
x2=S_addps(x2,x0);
x4=S_mulps(x4,x1);
x0=x3;
x0=S_mulps(x0,x2);
x4=S_subps(x4,x0);
x0=MV(ebp-0x110u,0);
x0=S_addps(x0,MV(ebp-0xd0u,0));
x4=S_addps(x4,MV(ebp-0x50u,0));
MV(ebp-0x140u,0)=x0;
x0=S_mulps(x0,x1);
MV(ebp-0x180u,0)=x4;
x4=MV(ebp-0x120u,0);
x4=S_addps(x4,MV(ebp-0xc0u,0));
MV(ebp-0x50u,0)=x0;
x1=MV(ebp-0x50u,0);
x0=x4;
x0=S_mulps(x0,x2);
x1=S_subps(x1,x0);
MV(ebp-0x50u,0)=x1;
if(((i32)fa<=(i32)fb)){goto L1dff782;}
L1dff69e:;
{u32 a=M32(ebx,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x2;
x0=x6;
x2=S_mulps(x2,x0);
x0=x3;
x2=S_addps(x2,x5);
x5=x7;
x5=S_mulps(x5,x1);
x0=S_mulps(x0,x2);
x5=S_subps(x5,x0);
x0=MV(ebp-0x140u,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,MV(ebp-0xa0u,0));
MV(ebp-0xa0u,0)=x0;
x0=x4;
x1=MV(ebp-0xa0u,0);
x0=S_mulps(x0,x2);
x1=S_subps(x1,x0);
MV(ebp-0xa0u,0)=x1;
if(((i32)fa<=(i32)fb)){goto L1dff789;}
L1dff6f2:;
x1=x6;
x0=x7;
x0=S_mulps(x0,x2);
x1=S_mulps(x1,x2);
x1=S_addps(x1,MV(ebp-0x70u,0));
MV(ebp-0x70u,0)=x0;
x0=x3;
x6=MV(ebp-0x70u,0);
x0=S_mulps(x0,x1);
x7=S_mulps(x7,x1);
x6=S_subps(x6,x0);
MV(ebp-0x70u,0)=x6;
x6=MV(ebp-0x140u,0);
x0=MV(ebp-0x70u,0);
x0=S_addps(x0,MV(ebp-0x130u,0));
x6=S_mulps(x6,x2);
x2=MV(ebp-0x190u,0);
MV(ebp-0x70u,0)=x0;
x0=x4;
x2=S_mulps(x2,x1);
x0=S_mulps(x0,x1);
x2=S_addps(x2,MV(ebp-0x60u,0));
x6=S_subps(x6,x0);
x0=MV(ebp-0x140u,0);
x0=S_mulps(x0,x1);
x1=MV(ebp-0xa0u,0);
x3=S_mulps(x3,x2);
x4=S_mulps(x4,x2);
MV(ebp-0x130u,0)=x6;
x7=S_subps(x7,x3);
x0=S_subps(x0,x4);
x7=S_addps(x7,MV(ebp-0x90u,0));
MV(ebp-0x90u,0)=x0;
MV(ebp-0x60u,0)=x7;
goto L1dff78d;
L1dff782:;
x1=MV(ebp-0xa0u,0);
L1dff789:;
x7=MV(ebp-0x60u,0);
L1dff78d:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dff7b8;}
L1dff792:;
switch(ecx){case 0:goto L1dff799;case 1:goto L1dff79f;case 2:goto L1dff7a5;case 3:goto L1dff7b5;case 4:goto L1dffb87;case 5:goto L1dffb8d;case 6:goto L1dffb93;case 7:goto L1dffba3;default:BADJMP(0x1dff792,ecx);}
L1dff799:;
M32(eax,0)=x2[0];
goto L1dff7b8;
L1dff79f:;
M64(eax,0)=v_lo64(x2);
goto L1dff7b8;
L1dff7a5:;
M64(eax,0)=v_lo64(x2);
x2=S_psrldq(x2,8);
M32(eax,8)=x2[0];
goto L1dff7b8;
L1dff7b5:;
MV(eax,0)=x2;
L1dff7b8:;
x0=MV(ebp-0x1b0u,0);
x0=S_addps(x0,MV(ebp-0x100u,0));
x2=MV(ebp-0x1a0u,0);
x2=S_addps(x2,MV(ebp-0x160u,0));
eax=eax+M32(ebp-0x1cu,0);
MV(ebp-0x100u,0)=x0;
x4=x0;
x0=MV(ebp-0x1c0u,0);
MV(ebp-0x160u,0)=x2;
x0=S_addps(x0,MV(ebp-0x110u,0));
MV(ebp-0x110u,0)=x0;
x0=MV(ebp-0x1d0u,0);
x0=S_addps(x0,MV(ebp-0x170u,0));
MV(ebp-0x170u,0)=x0;
x3=x0;
x0=MV(ebp-0x150u,0);
x0=S_addps(x0,MV(ebp-0x120u,0));
MV(ebp-0x120u,0)=x0;
x0=MV(ebp-0x180u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dff610;}
L1dff83a:;
x0=MV(ebp-0x180u,0);
eax=(esi+16);
x6=MV(ebp-0x70u,0);
ecx=(esi+32);
edi=M32(ebp-0x14u,0);
L1dff84e:;
MV(esi,0)=x0;
x0=MV(ebp-0x50u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x90u,0);
MV(ecx,0)=x5;
MV(esi,48)=x1;
MV(esi,64)=x6;
x6=MV(ebp-0x130u,0);
MV(esi,80)=x6;
MV(esi,96)=x7;
MV(esi,112)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dff8d7;}
L1dff881:;
esi=(ebp-0x80u);
edx=eax;
esi=esi-eax;

L1dff890:;
ecx=M32(esi+edx,0);
edx=(edx+4);
eax=M32(edx-0x14u,0);
M32(ecx,0)=eax;
eax=M32(edx-0x4u,0);
M32(ecx,4)=eax;
eax=M32(edx,12);
M32(ecx,8)=eax;
eax=M32(edx,28);
M32(ecx,12)=eax;
eax=M32(edx,44);
M32(ecx,16)=eax;
eax=M32(edx,60);
M32(ecx,20)=eax;
eax=M32(edx,76);
M32(ecx,24)=eax;
eax=M32(edx,92);
M32(ecx,28)=eax;
eax=(ecx+128);
M32(esi+edx-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dff890;}
L1dff8d4:;
esi=M32(ebp-0x8u,0);
L1dff8d7:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0xcu,0);
eax=eax-0x4u;
edx=edx+0x10u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1dff456;}
L1dff8f1:;
esp=(ebp-0x1e0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dff900:;
eax=M32(ebx,24);
ecx=eax;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dffc51;}
L1dff910:;
esi=M32(ebp-0xcu,0);
edi=edi-esi;
eax=M32(ebp-0x8u,0);
M32(ebp-0x24u,0)=edi;

L1dff920:;
edx=M32(ebx,8);
edi=0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=0x80u;
if((ca<cb)){edi=ecx;}
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=edi;
CP(0x1dff943)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dff9eb;}
L1dff94e:;
eax=M32(ebp-0x8u,0);
ecx=(ebp-0x80u);
ecx=ecx-eax;
edx=eax;
M32(ebp-0x18u,0)=ecx;
esi=(eax+32);
esi=esi-eax;
M32(ebp-0x20u,0)=esi;
esi=(eax+48);
esi=esi-eax;
M32(ebp-0x3cu,0)=esi;
esi=(eax+64);
esi=esi-eax;
M32(ebp-0x1cu,0)=esi;
esi=(eax+80);
esi=esi-eax;
M32(ebp-0x38u,0)=esi;
esi=(eax+96);
esi=esi-eax;
M32(ebp-0x34u,0)=esi;
esi=(eax+112);
esi=esi-eax;
M32(ebp-0x30u,0)=esi;
esi=edi;
edi=ecx;

L1dff990:;
ecx=M32(edx+edi,0);
edx=(edx+4);
edi=M32(ebp-0x20u,0);
eax=M32(ecx,0);
M32(edx-0x4u,0)=eax;
eax=M32(ecx,4);
M32(edx,12)=eax;
eax=M32(ecx,8);
M32(edx+edi-0x4u,0)=eax;
eax=M32(ecx,12);
edi=M32(ebp-0x3cu,0);
M32(edx+edi-0x4u,0)=eax;
eax=M32(ecx,16);
edi=M32(ebp-0x1cu,0);
M32(edx+edi-0x4u,0)=eax;
edi=M32(ebp-0x38u,0);
eax=M32(ecx,20);
M32(edx+edi-0x4u,0)=eax;
edi=M32(ebp-0x34u,0);
eax=M32(ecx,24);
M32(edx+edi-0x4u,0)=eax;
eax=M32(ecx,28);
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x18u,0);
M32(edx+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dff990;}
L1dff9e5:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x14u,0);
L1dff9eb:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
x5=MV(eax,16);
ecx=(eax+16);
x4=MV(eax,32);
edx=(eax+32);
x0=MV(eax,80);
x1=MV(eax,112);
x3=MV(eax,0);
x6=MV(eax,48);
x7=MV(eax,64);
MV(ebp-0x90u,0)=x0;
x0=MV(eax,96);
MV(ebp-0x60u,0)=x1;
MV(ebp-0x50u,0)=x0;
if((fa==fb)){goto L1dffbbf;}
L1dffa2c:;
edx=M32(ebx,24);
ecx=(edi-0x1u);
edi=M32(ebp-0x24u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x28u,0);

L1dffa40:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=MV(esi+edi,0);
x2=x1;
x2=S_mulps(x2,MV(ebp-0xe0u,0));
x2=S_addps(x2,x3);
x3=x1;
x3=S_mulps(x3,MV(ebp-0xb0u,0));
x0=x2;
x0=S_mulps(x0,MV(ebp-0xf0u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x3=S_addps(x3,x5);
x5=x1;
x5=S_mulps(x5,MV(ebp-0xd0u,0));
MV(ebp-0x150u,0)=x3;
x5=S_subps(x5,x0);
if(((i32)fa<=(i32)fb)){goto L1dffb77;}
L1dffa93:;
{u32 a=M32(ebx,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x2;
x2=S_mulps(x2,MV(ebp-0xe0u,0));
x2=S_addps(x2,x4);
x4=x1;
x4=S_mulps(x4,MV(ebp-0xb0u,0));
x0=x2;
x0=S_mulps(x0,MV(ebp-0xf0u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x4=S_addps(x4,x6);
x6=x1;
x6=S_mulps(x6,MV(ebp-0xd0u,0));
x6=S_subps(x6,x0);
if(((i32)fa<=(i32)fb)){goto L1dffb77;}
L1dffadb:;
x1=x2;
x2=S_mulps(x2,MV(ebp-0xe0u,0));
x2=S_addps(x2,x7);
x7=x1;
x7=S_mulps(x7,MV(ebp-0xb0u,0));
x1=S_mulps(x1,MV(ebp-0xd0u,0));
x0=x2;
x0=S_mulps(x0,MV(ebp-0xf0u,0));
x7=S_subps(x7,x0);
x0=x2;
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x7=S_addps(x7,MV(ebp-0x90u,0));
x1=S_subps(x1,x0);
MV(ebp-0x90u,0)=x1;
x1=x2;
x2=S_mulps(x2,MV(ebp-0xe0u,0));
x3=x1;
x3=S_mulps(x3,MV(ebp-0xb0u,0));
x1=S_mulps(x1,MV(ebp-0xd0u,0));
x2=S_addps(x2,MV(ebp-0x50u,0));
x0=x2;
x0=S_mulps(x0,MV(ebp-0xf0u,0));
x3=S_subps(x3,x0);
MV(ebp-0x50u,0)=x3;
x0=MV(ebp-0x50u,0);
x0=S_addps(x0,MV(ebp-0x60u,0));
x3=MV(ebp-0x150u,0);
MV(ebp-0x50u,0)=x0;
x0=x2;
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x1=S_subps(x1,x0);
MV(ebp-0x60u,0)=x1;
goto L1dffb7b;
L1dffb77:;
x1=MV(ebp-0x60u,0);
L1dffb7b:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dffba6;}
L1dffb80:;
switch(ecx){case 0:goto L1dffb87;case 1:goto L1dffb8d;case 2:goto L1dffb93;case 3:goto L1dffba3;default:BADJMP(0x1dffb80,ecx);}
L1dffb87:;
M32(esi,0)=x2[0];
goto L1dffba6;
L1dffb8d:;
M64(esi,0)=v_lo64(x2);
goto L1dffba6;
L1dffb93:;
M64(esi,0)=v_lo64(x2);
x2=S_psrldq(x2,8);
M32(esi,8)=x2[0];
goto L1dffba6;
L1dffba3:;
MV(esi,0)=x2;
L1dffba6:;
esi=esi+M32(ebp-0x20u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dffa40;}
L1dffbb2:;
x0=MV(ebp-0x50u,0);
ecx=(eax+16);
edi=M32(ebp-0x14u,0);
edx=(eax+32);
L1dffbbf:;
MV(eax,0)=x3;
x3=MV(ebp-0x90u,0);
MV(ecx,0)=x5;
MV(edx,0)=x4;
MV(eax,48)=x6;
MV(eax,64)=x7;
MV(eax,80)=x3;
MV(eax,96)=x0;
MV(eax,112)=x1;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dffc37;}
L1dffbe7:;
esi=(ebp-0x80u);
edx=ecx;
esi=esi-ecx;

L1dffbf0:;
ecx=M32(edx+esi,0);
edx=(edx+4);
eax=M32(edx-0x14u,0);
M32(ecx,0)=eax;
eax=M32(edx-0x4u,0);
M32(ecx,4)=eax;
eax=M32(edx,12);
M32(ecx,8)=eax;
eax=M32(edx,28);
M32(ecx,12)=eax;
eax=M32(edx,44);
M32(ecx,16)=eax;
eax=M32(edx,60);
M32(ecx,20)=eax;
eax=M32(edx,76);
M32(ecx,24)=eax;
eax=M32(edx,92);
M32(ecx,28)=eax;
eax=(ecx+128);
M32(edx+esi-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dffbf0;}
L1dffc34:;
eax=M32(ebp-0x8u,0);
L1dffc37:;
ecx=M32(ebp-0x10u,0);
esi=M32(ebp-0xcu,0);
ecx=ecx-0x4u;
esi=esi+0x10u;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xcu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1dff920;}
L1dffc51:;
esp=(ebp-0x1e0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dffc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dffc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,32);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dffcaa;}
L1dffc8b:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1dffca5)g_esp=esp;eax=f_1dff340(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1dffcaa:;
M32(ebp,32)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1db5610(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1dffcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dffcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,32);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dffcea;}
L1dffccb:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1dffce5)g_esp=esp;eax=f_1dff340(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1dffcea:;
M32(ebp,32)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1db5890(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1dffd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dffd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,32);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dffd2a;}
L1dffd0b:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1dffd25)g_esp=esp;eax=f_1dff340(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1dffd2a:;
M32(ebp,32)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1db5c10(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1dffd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dffd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dffdf9;}
L1dffd55:;
eax=M32(ebp,16);
esi=M32(ebp,12);
eax=eax-esi;
ebx=M32(ebp,8);
x4=v_d(M32(ebp,36));
ebx=ebx-esi;
ecx=M32(ebp,28);
M32(ebp,16)=eax;

L1dffd70:;
x1=v_d(M32(eax+esi,0));
x3=v_d(M32(ecx,0));
x1=S_mulss(x1,x1);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dffd89;}
L1dffd82:;
x2=v_d(M32(ebp,40));
goto L1dffd8e;
L1dffd89:;
x2=v_d(M32(ebp,44));
L1dffd8e:;
edx=M32(ebp,24);
x1=S_subss(x1,v_d(M32(edx,0)));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(edx,0)));
M32(edx,0)=x1[0];
x1=S_subss(x1,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x3);
{double a=v_f(x1),b=MF(ebp,48);da=a;db=b;}
M32(ecx,0)=x1[0];
if((!(da>db))){goto L1dffde1;}
L1dffdb7:;
x1=S_mulss(x1,v_d(M32(ebp,52)));
x0=S_cvtps2pd(x0,x1);
x1=v_d(M32(ebp,32));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dffdcc)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp,36));
eax=M32(ebp,16);
ecx=M32(ebp,28);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x4);
goto L1dffde4;
L1dffde1:;
x0=x4;
L1dffde4:;
x0=S_mulss(x0,v_d(M32(ebx+esi,0)));
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dffd70;}
L1dffdf9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dffe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dffe00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dffed8;}
L1dffe15:;
eax=M32(ebp,16);
esi=M32(ebp,12);
eax=eax-esi;
ebx=M32(ebp,8);
x4=v_d(M32(ebp,36));
ebx=ebx-esi;
ecx=M32(ebp,28);
M32(ebp,16)=eax;

L1dffe30:;
x0=v_d(M32(eax+esi,4));
x1=v_d(M32(eax+esi,0));
x3=v_d(M32(ecx,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dffe57;}
L1dffe50:;
x2=v_d(M32(ebp,40));
goto L1dffe5c;
L1dffe57:;
x2=v_d(M32(ebp,44));
L1dffe5c:;
edx=M32(ebp,24);
x1=S_subss(x1,v_d(M32(edx,0)));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(edx,0)));
M32(edx,0)=x1[0];
x1=S_subss(x1,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x3);
{double a=v_f(x1),b=MF(ebp,48);da=a;db=b;}
M32(ecx,0)=x1[0];
if((!(da>db))){goto L1dffeb2;}
L1dffe85:;
x1=S_mulss(x1,v_d(M32(ebp,52)));
x0=S_cvtps2pd(x0,x1);
x1=v_d(M32(ebp,32));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dffe9a)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp,36));
x1=(V){0,0,0,0};
eax=M32(ebp,16);
ecx=M32(ebp,28);
x1=S_cvtsd2ss(x1,x0);
x1=S_mulss(x1,x4);
goto L1dffeb5;
L1dffeb2:;
x1=x4;
L1dffeb5:;
x0=x1;
x1=S_mulss(x1,v_d(M32(ebx+esi,4)));
x0=S_mulss(x0,v_d(M32(ebx+esi,0)));
M32(esi,4)=x1[0];
M32(esi,0)=x0[0];
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dffe30;}
L1dffed8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dffee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
L1dffee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if(((i32)fa<=(i32)fb)){goto L1e00019;}
L1dffef4:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
esi=M32(ebp,8);
x6=v_d(M32(ebp,36));
esi=esi+0x8u;
edx=M32(ebp,28);
edi=(ecx+8);
ecx=ecx-eax;
ebx=(eax+8);
eax=M32(ebp,20);
M32(ebp,12)=ecx;

L1dfff20:;
x1=v_d(M32(ebx-0x4u,0));
x5=v_d(M32(ebx-0x8u,0));
x0=v_d(M32(ebx,0));
x2=v_d(M32(ebx,4));
x3=v_d(M32(ebx,8));
x4=v_d(M32(ebx,12));
x5=S_mulss(x5,x5);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x5=S_addss(x5,x1);
x2=S_mulss(x2,x2);
x3=S_mulss(x3,x3);
x4=S_mulss(x4,x4);
x5=S_addss(x5,x0);
x5=S_addss(x5,x2);
x2=v_d(M32(edx,0));
x5=S_addss(x5,x3);
x5=S_addss(x5,x4);
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dfff79;}
L1dfff72:;
x1=v_d(M32(ebp,40));
goto L1dfff7e;
L1dfff79:;
x1=v_d(M32(ebp,44));
L1dfff7e:;
edx=M32(ebp,24);
x5=S_subss(x5,v_d(M32(edx,0)));
x5=S_mulss(x5,x1);
x5=S_addss(x5,v_d(M32(edx,0)));
M32(edx,0)=x5[0];
x5=S_subss(x5,x2);
edx=M32(ebp,28);
x5=S_mulss(x5,x1);
x5=S_addss(x5,x2);
{double a=v_f(x5),b=MF(ebp,48);da=a;db=b;}
M32(edx,0)=x5[0];
if((!(da>db))){goto L1dfffda;}
L1dfffaa:;
x5=S_mulss(x5,v_d(M32(ebp,52)));
x1=v_d(M32(ebp,32));
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x5);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dfffbf)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(ebp,36));
x1=(V){0,0,0,0};
eax=M32(ebp,20);
ecx=M32(ebp,12);
edx=M32(ebp,28);
x1=S_cvtsd2ss(x1,x0);
x1=S_mulss(x1,x6);
goto L1dfffdd;
L1dfffda:;
x1=x6;
L1dfffdd:;
x1=S_shufps(x1,x1,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x8u,0)));
M32(ebx+ecx-0x8u,0)=x0[0];
ebx=ebx+0x18u;
x0=MV(esi-0x4u,0);
x0=S_mulps(x0,x1);
x1=S_mulss(x1,v_d(M32(esi,12)));
esi=esi+0x18u;
MV(edi-0x4u,0)=x0;
M32(edi,12)=x1[0];
edi=edi+0x18u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,20)=eax;
if((fa!=fb)){goto L1dfff20;}
L1e00019:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

#include "web.h"
u32 f_1910700(u32,u32);
u32 f_19145f0(u32,u32);
u32 f_1914640(u32,u32);
u32 f_19158e0(u32,u32);
u32 f_1916860(u32,u32);
u32 f_19169a0(u32,u32);
u32 f_1917bb0(u32,u32);
u32 f_1917c10(u32,u32);
u32 f_1918020(u32,u32);
u32 f_19181a0(u32,u32);
u32 f_191b2f0(u32,u32);
u32 f_191d380(u32,u32);
u32 f_191dbf0(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_26badcd(u32,u32);
u32 f_1916520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1916520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(0x41dc6bcu,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L191653f;}
L1916535:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x191653c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L191653f:;
eax=(ebp-0x8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xcu);
CP(0x191654d)g_esp=esp;eax=f_1914640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L191656b;}
L1916554:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
eax=M32(eax,24);
{u32 t=eax;CP(0x1916563)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
x0=MV(eax,0);
goto L191656e;
L191656b:;
x0=(V){0,0,0,0};
L191656e:;
esi=M32(ebp,8);
eax=M32(0x41dc6bcu,0);
MV(esi,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1916587;}
L191657d:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x1916584)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1916587:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1916590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1916590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(0x41dc6bcu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19165b2;}
L19165a8:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x19165af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19165b2:;
CP(0x19165b7)g_esp=esp;eax=f_19145f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esi=0;
eax=M32(0x41dc6bcu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1916626;}
L19165c4:;
edi=edi|0xffffffffu;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19165d8;}
L19165ce:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x19165d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19165d8:;
eax=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x8u);
CP(0x19165e6)g_esp=esp;eax=f_1914640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19165fd;}
L19165ed:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,28);
{u32 t=eax;CP(0x19165f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=eax;
L19165fd:;
eax=M32(0x41dc6bcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1916615;}
L1916606:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x191660d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x41dc6bcu,0);
esp=esp+0x4u;
L1916615:;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1916624;}
L191661a:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19165c4;}
L191661f:;
edi=edi|0xffffffffu;
goto L1916626;
L1916624:;
edi=esi;
L1916626:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1916634;}
L191662a:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x1916631)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1916634:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1916640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1916640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19167ae;}
L1916658:;
{u32 a=edi,b=M32(eax,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19167ae;}
L1916661:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19167ae;}
L191666c:;
eax=M32(eax,64);
{u32 a=ecx,b=M32(eax+edi*8,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19167ae;}
L1916678:;
x2=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
x1=v_d(M32(ebp,20));
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax+edi*8,4);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19166b4;}
L1916693:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19166af;}
L191669c:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19166af;}
L19166a5:;
x2=v_d(M32(ecx,4));
x1=v_d(M32(ecx,8));
L19166af:;
x4=(V){0,0,0,0};
goto L19166b9;
L19166b4:;
x4=v_d(M32(ebp,24));
L19166b9:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L19166cb;}
L19166c6:;
x3=(V){0,0,0,0};
goto L19166d2;
L19166cb:;
x3=x5;
x3=S_minss(x3,x2);
L19166d2:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19166dc;}
L19166d7:;
x2=(V){0,0,0,0};
goto L19166e3;
L19166dc:;
x2=x5;
x2=S_minss(x2,x1);
L19166e3:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L19166ef;}
L19166e8:;
x0=x5;
x0=S_minss(x0,x4);
L19166ef:;
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1916724;}
L19166f3:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19167ae;}
L19166fb:;
{double a=v_f(x3),b=MF(ecx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L191671d;}
L1916705:;
{double a=v_f(x2),b=MF(ecx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L191671d;}
L191670f:;
{double a=v_f(x0),b=MF(ecx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19167ae;}
L191671d:;
ebx=0x657u;
goto L1916732;
L1916724:;
ebx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
ebx=(ebx*2+1622);
L1916732:;
M8(ecx,0)=(u8)eax;
esi=0;
eax=ebx;
M32(ecx,4)=x3[0];
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,8)=x2[0];
M32(ecx,12)=x0[0];
eax=M32(eax*4+0x41ddec0u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1916772;}
L1916758:;
edx=(u8)ebx;
eax=0x1u;
ecx=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x8u,0);
{u32 a=M32(ecx+edx*4,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19167a5;}
L1916772:;
eax=M32(ebp-0xcu,0);
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=ebx;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x30u,0)=x3[0];
eax=M32(eax,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x28u,0)=x0[0];
CP(0x191679d)g_esp=esp;eax=f_1918020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=(eax-0x1u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
L19167a5:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19167ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19167c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19167c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=M32(ebx,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19167e3;}
L19167d4:;
esi=M32(ebx,76);
L19167d7:;
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19167ec;}
L19167db:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x18u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19167d7;}
L19167e3:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19167ec:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19167e3;}
L19167f2:;
ecx=M32(ebp,8);
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
M64(esi,12)=v_lo64(x0);
M32(esi,20)=eax;
eax=M32(0x41dded8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1916816;}
L191680d:;
{u32 a=M32(eax,8),b=0x2000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19167e3;}
L1916816:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M32(ebp-0x30u,0)=eax;
eax=M32(ecx,8);
ecx=(ebp-0x38u);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x38u,0)=0x659u;
M32(ebp-0x2cu,0)=edx;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=eax;
CP(0x191684b)g_esp=esp;eax=f_1918020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
esi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1916860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1916860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
ecx=0x38f382cu;
esp-=4;M32(esp,0)=esi;
CP(0x1916871)g_esp=esp;eax=f_191d380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1916892;}
L1916875:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1916892;}
L191687b:;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19168ee;}
L1916880:;
esp-=4;M32(esp,0)=0x29607bcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x191688b)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19168ee;}
L1916892:;
{u32 a=M32(0x41dded8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19168fd;}
L191689b:;
M32(ebp-0x1cu,0)=0x600u;
esi=0;
M32(ebp-0x18u,0)=0x601u;
M32(ebp-0x14u,0)=0x602u;
M32(ebp-0x10u,0)=0x603u;
M32(ebp-0xcu,0)=0x604u;
M32(ebp-0x8u,0)=0x605u;
M32(ebp-0x4u,0)=0x606u;

L19168d0:;
ecx=M32(ebp+esi*4-0x1cu,0);
edx=edx|0xffffffffu;
SG(ebx);CP(0x19168dc)g_esp=esp;eax=f_19181a0(ecx,edx);esp+=4;edx=RG(edx);
eax=(u8)eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19168fd;}
L19168e4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19168d0;}
L19168ea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19168fd;}
L19168ee:;
M32(0x3d14d3cu,0)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19168fd:;
M32(0x3d14d3cu,0)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1916910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1916910:;
SG(ebx);g_esp=esp;eax=f_1916860(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1916920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1916920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1916981;}
L191692b:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1916981;}
L1916930:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1916936)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1916955;}
L191693e:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1916944)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1916955;}
L191694b:;
eax=0;
M32(0x41dc8d4u,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1916955:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x191695b)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1916974;}
L1916963:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1916969)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
M32(0x41dc8d4u,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1916974:;
eax=0x2u;
M32(0x41dc8d4u,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1916981:;
M32(0x41dc8d4u,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19169a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19169a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf0u;
{u32 a=M32(0x41dc8d4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if(((i32)fa>=(i32)fb)){goto L19169ce;}
L19169b6:;
eax=M32(esi,0);
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19178dd;}
L19169c3:;
{u32 a=eax,b=0x702u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19178dd;}
L19169ce:;
edi=M32(esi,0);
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0x20u,0)=(u8)ecx;
M8(ebp-0xe0u,0)=(u8)ecx;
edx=(edi-0x8000u);
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1916a62;}
L19169e9:;
eax=M32(0x38f3850u,0);
x0=v_q(M64(0x38f3848u,0));
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3854u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
M8(ebp-0x14u,0)=(u8)eax;
M8(ebp-0x13u,0)=(u8)ecx;
{u32 a=edi,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1916a2a;}
L1916a11:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38f37f0u;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x1916a25)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x10u;
goto L1916a30;
L1916a2a:;
M8(ebp-0xf0u,0)=(u8)ecx;
L1916a30:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xf0u);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38f37f4u;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1916a5c)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x20u,0));
esp=esp+0x24u;
L1916a62:;
edx=M32(esi,0);
eax=edx;
{u32 a=eax,b=0x600u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1917241;}
L1916a71:;
if((fa==fb)){goto L19171fc;}
L1916a77:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1916f2a;}
L1916a82:;
if((fa==fb)){goto L1916c3d;}
L1916a88:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1916b2a;}
L1916a93:;
if((fa==fb)){goto L1916af7;}
L1916a95:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19177f4;}
L1916a9d:;
x0=v_q(M64(0x38f37c4u,0));
eax=M32(0x38f37ccu,0);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=MV(0x38f37d4u,0);
M32(ebp-0x18u,0)=eax;
eax=M16(0x38f37d0u,0);
M16(ebp-0x14u,0)=(u16)eax;
eax=M16(0x38f37ecu,0);
MV(ebp-0xe0u,0)=x0;
M8(ebp-0x12u,0)=(u8)edx;
x0=v_q(M64(0x38f37e4u,0));
M64(ebp-0xd0u,0)=v_lo64(x0);
M16(ebp-0xc8u,0)=(u16)eax;
M8(ebp-0xc6u,0)=(u8)edx;
goto L19178bf;
L1916af7:;
M32(ebp-0x20u,0)=0x5f4c4453u;
M32(ebp-0x1cu,0)=0x54495551u;
M8(ebp-0x18u,0)=0x0u;
L1916b09:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f38f0u;
L1916b11:;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1916b22)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x10u;
goto L19178bf;
L1916b2a:;
eax=eax-0x101u;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19177f4;}
L1916b38:;
switch(eax){case 0:goto L1916b3f;case 1:goto L1916b65;case 2:goto L1916b81;case 3:goto L1916bb4;case 4:goto L1916bdf;case 5:goto L1916c12;case 6:goto L1916c7c;case 7:goto L1916cba;case 8:goto L1916cd3;case 9:goto L1916cf5;case 10:goto L1916d1f;case 11:goto L1916d38;case 12:goto L1916d62;case 13:goto L1916d8b;case 14:goto L1916db4;case 15:goto L1916ddd;case 16:goto L1916dfe;case 17:goto L1916e17;case 18:goto L1916e30;case 19:goto L1916e59;case 20:goto L1916e81;case 21:goto L1916e97;case 22:goto L1916ebf;case 23:goto L1917022;case 24:goto L191703b;case 25:goto L1917080;case 26:goto L1917006;case 27:goto L191726e;case 28:goto L19172a4;case 29:goto L19172cd;case 30:goto L191730b;case 31:goto L1917338;case 32:goto L1917375;case 33:goto L19173b0;case 34:goto L19173d1;case 35:goto L19173f2;case 36:goto L1917414;case 37:goto L191745c;case 38:goto L19174ae;case 39:goto L19177f4;default:BADJMP(0x1916b38,eax);}
L1916b3f:;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f38d8u,0));
x0=MV(0x38f38c8u,0);
M16(ebp-0x10u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f38dau,0));
MV(ebp-0x20u,0)=x0;
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0xdu,0)=0x0u;
goto L19178bf;
L1916b65:;
x0=MV(0x38f38dcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x38f38ecu,0));
M8(ebp-0x10u,0)=(u8)eax;
MV(ebp-0x20u,0)=x0;
M8(ebp-0xfu,0)=0x0u;
goto L19178bf;
L1916b81:;
x0=MV(0x38f3890u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38f38a8u,0));
M16(ebp-0x8u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f38aau,0));
MV(ebp-0x20u,0)=x0;
M8(ebp-0x6u,0)=(u8)eax;
x0=v_q(M64(0x38f38a0u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
M8(ebp-0x5u,0)=0x0u;
goto L19178bf;
L1916bb4:;
x0=MV(0x38f38acu,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38f38c4u,0));
M16(ebp-0x8u,0)=(u16)eax;
MV(ebp-0x20u,0)=x0;
M8(ebp-0x6u,0)=0x0u;
x0=v_q(M64(0x38f38bcu,0));
M64(ebp-0x10u,0)=v_lo64(x0);
goto L19178bf;
L1916bdf:;
x0=MV(0x38f3858u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3870u,0));
M16(ebp-0x8u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3872u,0));
MV(ebp-0x20u,0)=x0;
M8(ebp-0x6u,0)=(u8)eax;
x0=v_q(M64(0x38f3868u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
M8(ebp-0x5u,0)=0x0u;
goto L19178bf;
L1916c12:;
x0=MV(0x38f3874u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38f388cu,0));
M16(ebp-0x8u,0)=(u16)eax;
MV(ebp-0x20u,0)=x0;
M8(ebp-0x6u,0)=0x0u;
x0=v_q(M64(0x38f3884u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
goto L19178bf;
L1916c3d:;
eax=M32(0x38f3938u,0);
x0=v_q(M64(0x38f3930u,0));
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f393cu,0));
M16(ebp-0x14u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f393eu,0));
M8(ebp-0x12u,0)=(u8)eax;
eax=M8(esi,12);
M64(ebp-0x20u,0)=v_lo64(x0);
M8(ebp-0x11u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1916edd;}
L1916c75:;
switch(eax){case 0:goto L1916c7c;case 1:goto L1916cba;case 2:goto L1916cd3;case 3:goto L1916cf5;case 4:goto L1916d1f;case 5:goto L1916d38;case 6:goto L1916d62;case 7:goto L1916d8b;case 8:goto L1916db4;case 9:goto L1916ddd;case 10:goto L1916dfe;case 11:goto L1916e17;case 12:goto L1916e30;case 13:goto L1916e59;case 14:goto L1916e81;case 15:goto L1916e97;case 16:goto L1916ebf;case 17:goto L1917022;case 18:goto L191703b;case 19:goto L1917080;case 20:goto L1917006;case 21:goto L191726e;case 22:goto L19172a4;case 23:goto L19172cd;case 24:goto L191730b;case 25:goto L1917338;case 26:goto L1917375;case 27:goto L19173b0;case 28:goto L19173d1;case 29:goto L19173f2;case 30:goto L1917414;case 31:goto L191745c;case 32:goto L19174ae;case 33:goto L19177f4;default:BADJMP(0x1916c75,eax);}
L1916c7c:;
x0=MV(0x38f3940u,0);
eax=M32(0x38f3968u,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f396cu,0));
MV(ebp-0x60u,0)=x0;
M16(ebp-0x34u,0)=(u16)eax;
x0=MV(0x38f3950u,0);
M8(ebp-0x32u,0)=0x0u;
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(0x38f3960u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
goto L1916efc;
L1916cba:;
eax=M32(0x38f3910u,0);
x0=MV(0x38f3900u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3914u,0));
goto L1916ef1;
L1916cd3:;
eax=M32(0x38f3928u,0);
x0=MV(0x38f3918u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f392cu,0));
M16(ebp-0x4cu,0)=(u16)eax;
M8(ebp-0x4au,0)=0x0u;
goto L1916ef8;
L1916cf5:;
eax=M32(0x38f3e74u,0);
x0=MV(0x38f3e64u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3e78u,0));
M16(ebp-0x4cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3e7au,0));
M8(ebp-0x4au,0)=(u8)eax;
M8(ebp-0x49u,0)=0x0u;
goto L1916ef8;
L1916d1f:;
eax=M32(0x38f3e8cu,0);
x0=MV(0x38f3e7cu,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3e90u,0));
goto L1916ef1;
L1916d38:;
eax=M32(0x38f3e3cu,0);
x0=MV(0x38f3e2cu,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3e40u,0));
M16(ebp-0x4cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3e42u,0));
M8(ebp-0x4au,0)=(u8)eax;
M8(ebp-0x49u,0)=0x0u;
goto L1916ef8;
L1916d62:;
x0=MV(0x38f3e44u,0);
eax=M32(0x38f3e5cu,0);
M32(ebp-0x48u,0)=eax;
MV(ebp-0x60u,0)=x0;
M8(ebp-0x44u,0)=0x0u;
x0=v_q(M64(0x38f3e54u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916d8b:;
x0=MV(0x38f3df4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3e0cu,0));
M8(ebp-0x48u,0)=(u8)eax;
MV(ebp-0x60u,0)=x0;
M8(ebp-0x47u,0)=0x0u;
x0=v_q(M64(0x38f3e04u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916db4:;
x0=MV(0x38f3e10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3e28u,0));
M8(ebp-0x48u,0)=(u8)eax;
MV(ebp-0x60u,0)=x0;
M8(ebp-0x47u,0)=0x0u;
x0=v_q(M64(0x38f3e20u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916ddd:;
x0=MV(0x38f3dc0u,0);
M8(ebp-0x48u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
x0=v_q(M64(0x38f3dd0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916dfe:;
eax=M32(0x38f3decu,0);
x0=MV(0x38f3ddcu,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3df0u,0));
goto L1916ef1;
L1916e17:;
eax=M32(0x38f3f60u,0);
x0=MV(0x38f3f50u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3f64u,0));
goto L1916ef1;
L1916e30:;
x0=MV(0x38f3f68u,0);
eax=M32(0x38f3f80u,0);
M32(ebp-0x48u,0)=eax;
MV(ebp-0x60u,0)=x0;
M8(ebp-0x44u,0)=0x0u;
x0=v_q(M64(0x38f3f78u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916e59:;
x0=MV(0x38f3f1cu,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3f34u,0));
M16(ebp-0x48u,0)=(u16)eax;
MV(ebp-0x60u,0)=x0;
M8(ebp-0x46u,0)=0x0u;
x0=v_q(M64(0x38f3f2cu,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916e81:;
eax=M32(0x38f3f48u,0);
x0=MV(0x38f3f38u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3f4cu,0));
goto L1916ef1;
L1916e97:;
x0=MV(0x38f3ee4u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3efcu,0));
M16(ebp-0x48u,0)=(u16)eax;
MV(ebp-0x60u,0)=x0;
M8(ebp-0x46u,0)=0x0u;
x0=v_q(M64(0x38f3ef4u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916ebf:;
x0=MV(0x38f3f00u,0);
M8(ebp-0x48u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
x0=v_q(M64(0x38f3f10u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
goto L1916efc;
L1916edd:;
eax=M32(0x38f3ea4u,0);
x0=MV(0x38f3e94u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3ea8u,0));
L1916ef1:;
M8(ebp-0x4bu,0)=0x0u;
M8(ebp-0x4cu,0)=(u8)eax;
L1916ef8:;
MV(ebp-0x60u,0)=x0;
L1916efc:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x60u);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3eacu;
L1916f11:;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1916f22)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x20u;
goto L19178bf;
L1916f2a:;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1916fe0;}
L1916f35:;
if((fa==fb)){goto L1916f6a;}
L1916f37:;
{u32 a=eax,b=0x201u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19177f4;}
L1916f42:;
eax=M32(0x38f4050u,0);
x0=v_q(M64(0x38f4048u,0));
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f4054u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
M16(ebp-0x14u,0)=(u16)eax;
M8(ebp-0x12u,0)=0x0u;
goto L1916b09;
L1916f6a:;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f4060u,0));
x0=v_q(M64(0x38f4058u,0));
M16(ebp-0x18u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f4062u,0));
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
L1916f88:;
eax=M16(esi,24);
ecx=0x29607bcu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=0x29607c4u;
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
if((fa==fb)){eax=ecx;}
{u8 a=M8(esi,12),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
ecx=0x38f403cu;
eax=0x38f4034u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xe0u);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3fd8u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1916fd8)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x28u;
goto L19178bf;
L1916fe0:;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1917116;}
L1916feb:;
if((fa==fb)){goto L19170b5;}
L1916ff1:;
eax=eax-0x301u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19177f4;}
L1916fff:;
switch(eax){case 0:goto L1917022;case 1:goto L191703b;case 2:goto L1917080;case 3:goto L1917006;case 4:goto L191726e;case 5:goto L19172a4;case 6:goto L19172cd;case 7:goto L191730b;case 8:goto L1917338;case 9:goto L1917375;case 10:goto L19173b0;case 11:goto L19173d1;case 12:goto L19173f2;case 13:goto L1917414;case 14:goto L191745c;case 15:goto L19174ae;case 16:goto L19177f4;default:BADJMP(0x1916fff,eax);}
L1917006:;
x0=MV(0x38f39a4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x38f39b4u,0));
M8(ebp-0x10u,0)=(u8)eax;
MV(ebp-0x20u,0)=x0;
M8(ebp-0xfu,0)=0x0u;
goto L19178bf;
L1917022:;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f4030u,0));
x0=v_q(M64(0x38f4028u,0));
M8(ebp-0x18u,0)=(u8)eax;
M8(ebp-0x17u,0)=0x0u;
goto L1916f88;
L191703b:;
eax=M32(0x38f3f90u,0);
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x38f3f88u,0));
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3f94u,0));
M16(ebp-0x14u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3f96u,0));
M8(ebp-0x12u,0)=(u8)eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=0x38f3f98u;
goto L1916f11;
L1917080:;
eax=M32(0x38f4150u,0);
x0=v_q(M64(0x38f4148u,0));
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f4154u,0));
M8(ebp-0x14u,0)=(u8)eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M8(ebp-0x13u,0)=0x0u;
esp-=4;M32(esp,0)=0x38f4158u;
goto L19178ab;
L19170b5:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
eax=M32(0x38f40f4u,0);
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x38f40ecu,0));
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)(M16(0x38f40f8u,0));
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M16(ebp-0x14u,0)=(u16)eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(M8(0x38f40fau,0));
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M8(ebp-0x12u,0)=(u8)eax;
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=0x38f4100u;
L19170fd:;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x191710e)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x2cu;
goto L19178bf;
L1917116:;
{u32 b=0x401u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19171a6;}
L1917121:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1917191;}
L1917126:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19177f4;}
L191712f:;
eax=M32(0x38f4080u,0);
ecx=0x38f3a94u;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(0x38f4078u,0));
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f4084u,0));
M16(ebp-0x14u,0)=(u16)eax;
eax=0x3797818u;
if((fa!=fb)){eax=ecx;}
M64(ebp-0x20u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xe0u);
M8(ebp-0x12u,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3a9cu;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1917189)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x24u;
goto L19178bf;
L1917191:;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f4074u,0));
x0=MV(0x38f4064u,0);
M8(ebp-0x10u,0)=(u8)eax;
M8(ebp-0xfu,0)=0x0u;
goto L19171c3;
L19171a6:;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f4098u,0));
x0=MV(0x38f4088u,0);
M16(ebp-0x10u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f409au,0));
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0xdu,0)=0x0u;
L19171c3:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M8(esi,18);
ecx=0x38f403cu;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u8 a=M8(esi,17),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
eax=0x38f4034u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
eax=M8(esi,16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x20u,0)=x0;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f40a0u;
goto L19170fd;
L19171fc:;
x0=MV(0x38f3a54u,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3a64u,0));
M8(ebp-0x10u,0)=(u8)eax;
MV(ebp-0x20u,0)=x0;
M8(ebp-0xfu,0)=0x0u;
L1917213:;
eax=(u32)(i32)(i16)M16(esi,16);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3a68u;
L1917228:;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1917239)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x1cu;
goto L19178bf;
L1917241:;
{u32 a=eax,b=0x700u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L191758e;}
L191724c:;
if((fa==fb)){goto L19174f6;}
L1917252:;
eax=eax-0x601u;
{u32 a=eax,b=0x54u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19177f4;}
L1917260:;
eax=M8(eax+0x1917984u,0);
switch(eax){case 0:goto L191726e;case 1:goto L19172a4;case 2:goto L19172cd;case 3:goto L191730b;case 4:goto L1917338;case 5:goto L1917375;case 6:goto L19173b0;case 7:goto L19173d1;case 8:goto L19173f2;case 9:goto L1917414;case 10:goto L191745c;case 11:goto L19174ae;case 12:goto L19177f4;default:BADJMP(0x1917267,eax);}
L191726e:;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3a1cu,0));
x0=MV(0x38f3a0cu,0);
M8(ebp-0x10u,0)=(u8)eax;
eax=(u32)(i32)(i16)M16(esi,18);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)M16(esi,16);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
MV(ebp-0x20u,0)=x0;
M8(ebp-0xfu,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3a20u;
goto L1916f11;
L19172a4:;
eax=M8(esi,13);
x0=MV(0x38f39ccu,0);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
MV(ebp-0x20u,0)=x0;
M8(ebp-0x10u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f39e0u;
goto L1917228;
L19172cd:;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3b78u,0));
x0=MV(0x38f3b68u,0);
M8(ebp-0x10u,0)=(u8)eax;
M8(ebp-0xfu,0)=0x0u;
L19172e0:;
MV(ebp-0x20u,0)=x0;
L19172e4:;
{u8 a=M8(esi,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x38f4034u;
ecx=0x38f403cu;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
eax=M8(esi,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3b7cu;
goto L1917228;
L191730b:;
eax=M32(0x38f3b4cu,0);
x0=v_q(M64(0x38f3b44u,0));
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3b50u,0));
M16(ebp-0x14u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3b52u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
M8(ebp-0x12u,0)=(u8)eax;
M8(ebp-0x11u,0)=0x0u;
goto L19172e4;
L1917338:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3b64u,0));
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
x0=MV(0x38f3b54u,0);
esp-=4;M32(esp,0)=0x38f3b10u;
M16(ebp-0x10u,0)=(u16)eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x20u,0)=x0;
M8(ebp-0xeu,0)=0x0u;
CP(0x191736d)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x14u;
goto L19178bf;
L1917375:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(0x38f3b3cu,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
x0=MV(0x38f3b2cu,0);
esp-=4;M32(esp,0)=0x38f3b10u;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x20u,0)=x0;
M8(ebp-0xcu,0)=0x0u;
CP(0x19173a8)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x14u;
goto L19178bf;
L19173b0:;
x0=MV(0x38f3ad8u,0);
M8(ebp-0x8u,0)=0x0u;
MV(ebp-0x20u,0)=x0;
x0=v_q(M64(0x38f3ae8u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
goto L1917213;
L19173d1:;
x0=MV(0x38f3af4u,0);
M8(ebp-0x8u,0)=0x0u;
MV(ebp-0x20u,0)=x0;
x0=v_q(M64(0x38f3b04u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
goto L19172e4;
L19173f2:;
eax=M32(0x38f3c7cu,0);
x0=MV(0x38f3c6cu,0);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3c80u,0));
M16(ebp-0xcu,0)=(u16)eax;
M8(ebp-0xau,0)=0x0u;
goto L19172e0;
L1917414:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
x0=MV(0x38f3c84u,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3c9cu,0));
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M8(ebp-0x8u,0)=(u8)eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x38f3b10u;
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=0x80u;
x0=v_q(M64(0x38f3c94u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x0);
M8(ebp-0x7u,0)=0x0u;
CP(0x1917454)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x14u;
goto L19178bf;
L191745c:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3c48u,0));
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
x0=MV(0x38f3c30u,0);
M16(ebp-0x8u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3c4au,0));
esp-=4;M32(esp,0)=0x38f3b10u;
M8(ebp-0x6u,0)=(u8)eax;
eax=(ebp-0xe0u);
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=0x80u;
x0=v_q(M64(0x38f3c40u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x0);
M8(ebp-0x5u,0)=0x0u;
CP(0x19174a6)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x14u;
goto L19178bf;
L19174ae:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
x0=MV(0x38f3c4cu,0);
eax=M32(0x38f3c64u,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x38f3b10u;
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=0x80u;
x0=v_q(M64(0x38f3c5cu,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x0);
M8(ebp-0x4u,0)=0x0u;
CP(0x19174ee)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x14u;
goto L19178bf;
L19174f6:;
eax=M32(0x38f3bd4u,0);
x0=v_q(M64(0x38f3bccu,0));
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f3bd8u,0));
M16(ebp-0x14u,0)=(u16)eax;
M8(ebp-0x12u,0)=0x0u;
L1917514:;
M64(ebp-0x20u,0)=v_lo64(x0);
L1917519:;
x0=v_d(M32(esi,40));
eax=(ebp-0xe0u);
x0=S_cvtps2pd(x0,x0);
esp=esp-0x28u;
M64(esp,32)=v_lo64(x0);
x0=v_d(M32(esi,36));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(esi,32));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(esi,28));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esi,24));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3be0u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1917586)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x48u;
goto L19178bf;
L191758e:;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1917740;}
L1917599:;
if((fa==fb)){goto L1917714;}
L191759f:;
{u32 a=eax,b=0x801u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L191767b;}
L19175aa:;
if((fa==fb)){goto L191766b;}
L19175b0:;
{u32 b=0x701u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1917652;}
L19175bb:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L191763e;}
L19175c0:;
{u32 b=0xfeu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19177f4;}
L19175cb:;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f3d6cu,0));
x0=MV(0x38f3d5cu,0);
M8(ebp-0x10u,0)=(u8)eax;
M8(ebp-0xfu,0)=0x0u;
L19175de:;
MV(ebp-0x20u,0)=x0;
esp=esp-0x18u;
x0=v_d(M32(esi,36));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(esi,32));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esi,28));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3d70u;
L1917625:;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1917636)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x3cu;
goto L19178bf;
L191763e:;
x0=MV(0x38f3bb8u,0);
M8(ebp-0x10u,0)=0x0u;
MV(ebp-0x20u,0)=x0;
goto L1917519;
L1917652:;
eax=M32(0x38f3bb0u,0);
x0=v_q(M64(0x38f3ba8u,0));
M32(ebp-0x18u,0)=eax;
M8(ebp-0x14u,0)=0x0u;
goto L1917514;
L191766b:;
x0=MV(0x38f3d34u,0);
M8(ebp-0x10u,0)=0x0u;
goto L19175de;
L191767b:;
{u32 a=eax,b=0x802u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19176b3;}
L1917682:;
{u32 a=eax,b=0x900u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19177f4;}
L191768d:;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f39c8u,0));
x0=MV(0x38f39b8u,0);
M16(ebp-0x10u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f39cau,0));
MV(ebp-0x20u,0)=x0;
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0xdu,0)=0x0u;
goto L19178bf;
L19176b3:;
x0=MV(0x38f3d48u,0);
eax=M16(esi,32);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x20u,0)=x0;
esp=esp-0x20u;
M8(ebp-0x10u,0)=0x0u;
x0=v_d(M32(esi,28));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(esi,24));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(esi,20));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esi,16));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3cd8u;
goto L1917625;
L1917714:;
x0=v_q(M64(0x38f3d24u,0));
eax=M32(0x38f3d2cu,0);
L1917721:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M8(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x38f3ca0u;
goto L19178ab;
L1917740:;
{u32 a=eax,b=0x1100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19177dd;}
L191774b:;
if((fa==fb)){goto L19177c5;}
L191774d:;
{u32 b=0x1001u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19177b3;}
L1917754:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L191777f;}
L1917759:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19177f4;}
L1917762:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
x0=MV(0x38f4220u,0);
M8(ebp-0x10u,0)=(u8)eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f3ca0u;
goto L19178a7;
L191777f:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
eax=M32(0x38f4218u,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x38f4210u,0));
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f421cu,0));
M64(ebp-0x20u,0)=v_lo64(x0);
M8(ebp-0x14u,0)=(u8)eax;
M8(ebp-0x13u,0)=0x0u;
esp-=4;M32(esp,0)=0x38f3ca0u;
goto L19178ab;
L19177b3:;
x0=v_q(M64(0x38f3cc8u,0));
eax=M32(0x38f3cd0u,0);
goto L1917721;
L19177c5:;
eax=M32(0x38f41e0u,0);
x0=MV(0x38f41d0u,0);
M32(ebp-0x10u,0)=eax;
M8(ebp-0xcu,0)=0x0u;
goto L191788a;
L19177dd:;
{u32 b=0x1101u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L191786d;}
L19177e8:;
{u32 b=0xeffu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L191784f;}
L19177ef:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1917824;}
L19177f4:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19178c5;}
L19177fc:;
eax=M32(0x376ddd8u,0);
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x376dddcu,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x376dddeu,0));
esp-=4;M32(esp,0)=edx;
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=(u8)ecx;
esp-=4;M32(esp,0)=0x38f41bcu;
goto L1916b11;
L1917824:;
eax=M32(0x38f399cu,0);
x0=MV(0x38f398cu,0);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f39a0u,0));
M16(ebp-0xcu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f39a2u,0));
MV(ebp-0x20u,0)=x0;
M8(ebp-0xau,0)=(u8)eax;
M8(ebp-0x9u,0)=0x0u;
goto L19178bf;
L191784f:;
x0=MV(0x38f3970u,0);
M8(ebp-0x8u,0)=0x0u;
MV(ebp-0x20u,0)=x0;
x0=v_q(M64(0x38f3980u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
goto L19178bf;
L191786d:;
eax=M32(0x38f41b4u,0);
x0=MV(0x38f41a4u,0);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f41b8u,0));
M16(ebp-0xcu,0)=(u16)eax;
M8(ebp-0xau,0)=0x0u;
L191788a:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x29607c4u;
ecx=0x29607bcu;
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f41e8u;
L19178a7:;
MV(ebp-0x20u,0)=x0;
L19178ab:;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x19178bc)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x18u;
L19178bf:;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19178dd;}
L19178c5:;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38f4180u;
CP(0x19178da)g_esp=esp;eax=f_191dbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0xcu;
L19178dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_19179e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19179e0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=0x38d9c98u;
CP(0x19179ed)g_esp=esp;eax=f_191d380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
eax=M32(0x3d14d40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917a02;}
L19179f8:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x19179ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1917a02:;
eax=0;
ecx=0x3d14d44u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917a2f;}
L1917a0f:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1917a15)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917a2f;}
L1917a1c:;
{u32 t=M32(0x3d14d4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38d9c68u;
CP(0x1917a2c)g_esp=esp;eax=f_191dbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
L1917a2f:;
eax=M32(0x3d14d50u,0);
edi=edi|0xffffffffu;
ebx=0x3d14d74u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917a59;}
L1917a40:;
esi=M32(eax,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1917a4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917a40;}
L1917a59:;
eax=M32(0x3d14d58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917a7b;}
L1917a62:;
esi=M32(eax,84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1917a6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917a62;}
L1917a7b:;
eax=M32(0x3d14d5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917a9d;}
L1917a84:;
esi=M32(eax,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1917a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917a84;}
L1917a9d:;
eax=M32(0x3d14d60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917abf;}
L1917aa6:;
esi=M32(eax,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1917ab0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917aa6;}
L1917abf:;
eax=0;
ecx=0x3d14d48u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
x0=(V){0,0,0,0};
M32(0x3d14d5cu,0)=0x0u;
MV(0x3d14d4cu,0)=x0;
M32(0x3d14d60u,0)=0x0u;
esi=0;

L1917af0:;
eax=M32(esi+0x41ddec0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917b0a;}
L1917afa:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1917b01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L1917b0a:;
M32(esi+0x41ddec0u,0)=0x0u;
esi=esi+0x4u;
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1917af0;}
L1917b1f:;
eax=M32(0x41dc92cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917b3c;}
L1917b28:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d18u,0);CP(0x1917b2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(0x41dc92cu,0)=0x0u;
L1917b3c:;
eax=M32(0x41dca34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917b67;}
L1917b45:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1917b4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=edi,a=AADD32((ebx),b);u32 r=a+b;(void)r;edi=a;}
M32(0x41dca34u,0)=0x0u;
M32(0x41dcaecu,0)=0x0u;
L1917b67:;
eax=M32(0x3d14d40u,0);
x0=(V){0,0,0,0};
M64(0x41dca8cu,0)=v_lo64(x0);
M32(0x41dca94u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917ba8;}
L1917b85:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x1917b8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(0x3d14d40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d18u,0);CP(0x1917b9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(0x3d14d40u,0)=0x0u;
L1917ba8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1917bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1917bb0:;
edx=M32(ecx,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917bbd;}
L1917bb7:;
eax=M32(ecx,84);
M32(edx,84)=eax;
L1917bbd:;
edx=M32(ecx,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917bca;}
L1917bc4:;
eax=M32(ecx,80);
M32(edx,80)=eax;
L1917bca:;
{u32 a=ecx,b=M32(0x3d14d50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917bda;}
L1917bd2:;
eax=M32(ecx,84);
M32(0x3d14d50u,0)=eax;
L1917bda:;
{u32 a=ecx,b=M32(0x3d14d54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917bea;}
L1917be2:;
eax=M32(ecx,80);
M32(0x3d14d54u,0)=eax;
L1917bea:;
eax=M32(0x3d14d58u,0);
M32(ecx,84)=eax;
eax=eax|0xffffffffu;
M32(0x3d14d58u,0)=ecx;
ecx=0x3d14d48u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esp+=4;return eax;
}
u32 f_1917c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1917c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
edi=ecx;
ebx=0x3d14d44u;
L1917c23:;
ecx=M32(0x3d14d44u,0);
esi=ecx;
eax=ecx;
{u32 e=eax,n=esi,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917c23;}
L1917c35:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917c55;}
L1917c39:;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1917c4b;}
L1917c3e:;
esp-=4;M32(esp,0)=0x38d9cb4u;
SG(ebx);CP(0x1917c48)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L1917c4b:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x7=x7;return eax;
L1917c55:;
eax=M32(0x3d14d40u,0);
ebx=0;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917c88;}
L1917c63:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x1917c6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917c85;}
L1917c71:;
esp-=4;M32(esp,0)=0x38d9d5cu;
SG(ebx);CP(0x1917c7b)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x7=x7;return eax;
L1917c85:;
edx=M32(ebp-0x4u,0);
L1917c88:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917dcc;}
L1917c93:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1917ee4;}
L1917c9b:;
esi=0x3d14d48u;
L1917ca0:;
edx=M32(0x3d14d48u,0);
ecx=edx;
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917ca0;}
L1917cb2:;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1917ccf;}
L1917cba:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38d9cd8u;
SG(ebx);CP(0x1917cc5)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
eax=0;
goto L1917db8;
L1917ccf:;
esi=M32(0x3d14d58u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917d06;}
L1917cd9:;
esp-=4;M32(esp,0)=0x58u;
{u32 t=M32(0x3d14d64u,0);CP(0x1917ce1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917cfa;}
L1917cea:;
eax=0x1u;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
goto L1917d0e;
L1917cfa:;
eax=0;
esi=0x3d14d48u;
goto L1917db8;
L1917d06:;
eax=M32(esi,84);
M32(0x3d14d58u,0)=eax;
L1917d0e:;
{u32 a=M32(0x41dc8d4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1917d1e;}
L1917d17:;
ecx=edi;
CP(0x1917d1e)g_esp=esp;eax=f_19169a0(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
L1917d1e:;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
x0=MV(edi,32);
MV(esi,32)=x0;
x0=v_q(M64(edi,48));
M64(esi,48)=v_lo64(x0);
{u32 a=M32(edi,0),b=0x201u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917d5f;}
L1917d46:;
eax=M32(edi,8);
ecx=(esi+56);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
M32(esi,8)=ecx;
L1917d5f:;
eax=M32(0x3d14d54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917d7b;}
L1917d68:;
M32(eax,84)=esi;
eax=M32(0x3d14d54u,0);
M32(esi,80)=eax;
M32(0x3d14d54u,0)=esi;
goto L1917d8e;
L1917d7b:;
M32(0x3d14d50u,0)=esi;
M32(0x3d14d54u,0)=esi;
M32(esi,80)=0x0u;
L1917d8e:;
M32(esi,84)=0x0u;
ecx=0x1u;
esi=0x3d14d48u;
{u32 b=ecx,a=AADD32((esi),b);u32 r=a+b;(void)r;ecx=a;}
eax=M32(0x3d14d4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(0x3d14d4cu,0)=eax;
eax=0x1u;
L1917db8:;
ebx=ebx+eax;
edi=edi+0x38u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1917ca0;}
L1917dc7:;
goto L1917ee4;
L1917dcc:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917dfb;}
L1917dd1:;
ecx=M32(0x3d14d5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917df5;}
L1917ddb:;
edx=M32(0x3d14d60u,0);
L1917de1:;
eax=M32(ecx,24);
M32(ecx,24)=edx;
edx=ecx;
M32(0x3d14d60u,0)=edx;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917de1;}
L1917df5:;
M32(0x3d14d5cu,0)=ebx;
L1917dfb:;
esi=M32(0x3d14d50u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917ee4;}
L1917e09:;
ebx=edi;
ecx=0;

L1917e10:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917e1d;}
L1917e14:;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1917ee1;}
L1917e1d:;
eax=M32(esi,0);
edx=M32(esi,84);
M32(ebp-0xcu,0)=edx;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1917ed7;}
L1917e2e:;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1917ed7;}
L1917e37:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917ecb;}
L1917e3f:;
x0=MV(esi,0);
MV(ebx,0)=x0;
x0=MV(esi,16);
MV(ebx,16)=x0;
x0=MV(esi,32);
MV(ebx,32)=x0;
x0=v_q(M64(esi,48));
M64(ebx,48)=v_lo64(x0);
{u32 a=M32(esi,0),b=0x201u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917ebe;}
L1917e67:;
edx=M32(0x3d14d60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917e7b;}
L1917e71:;
eax=M32(edx,24);
M32(0x3d14d60u,0)=eax;
goto L1917e9a;
L1917e7b:;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(0x3d14d64u,0);CP(0x1917e83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917e9a;}
L1917e8c:;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L1917e9a:;
eax=M32(esi,8);
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
eax=M32(0x3d14d5cu,0);
M32(edx,24)=eax;
M32(0x3d14d5cu,0)=edx;
M32(ebx,8)=edx;
L1917ebe:;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917ecb;}
L1917ec4:;
ecx=esi;
CP(0x1917ecb)g_esp=esp;eax=f_1917bb0(ecx,0);esp+=4;
L1917ecb:;
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=ebx+0x38u;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
L1917ed7:;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917e10;}
L1917ee1:;
ebx=M32(ebp-0x8u,0);
L1917ee4:;
eax=M32(0x3d14d40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917ef7;}
L1917eed:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x1917ef4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1917ef7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x7=x7;return eax;
}
u32 f_1917f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1917f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=edx;
ecx=0x3d14d44u;
esp-=4;M32(esp,0)=edi;
L1917f13:;
edi=M32(0x3d14d44u,0);
esi=edi;
eax=edi;
{u32 e=eax,n=esi,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917f13;}
L1917f25:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(((i32)fr==0)){goto L1917f81;}
L1917f2a:;
eax=M32(0x3d14d40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917f49;}
L1917f33:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x1917f3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917f81;}
L1917f41:;
eax=M32(0x3d14d40u,0);
edx=M32(ebp-0x4u,0);
L1917f49:;
ecx=M32(0x3d14d50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917f73;}
L1917f53:;
eax=M32(ecx,0);
esi=M32(ecx,84);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1917f68;}
L1917f5c:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1917f68;}
L1917f60:;
CP(0x1917f65)g_esp=esp;eax=f_1917bb0(ecx,0);esp+=4;
edx=M32(ebp-0x4u,0);
L1917f68:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1917f53;}
L1917f6e:;
eax=M32(0x3d14d40u,0);
L1917f73:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917f81;}
L1917f77:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x1917f7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1917f81:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1917f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1917f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
{u32 a=M32(0x3d14d3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L1917faa;}
L1917fa5:;
SG(ebx);SG(ebp);CP(0x1917faa)g_esp=esp;eax=f_19158e0(ecx,edx);esp+=4;edx=RG(edx);
L1917faa:;
{u32 a=M32(0x41de50cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1917fe6;}
L1917fb3:;
eax=M32(0x41ddec4u,0);
M32(0x41de50cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1917fcf;}
L1917fc6:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1917fcf;}
L1917fcb:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1917fd1;
L1917fcf:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1917fd1:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1917fe6;}
L1917fd5:;
ecx=(esp+8);
M32(esp,8)=0x100u;
CP(0x1917fe6)g_esp=esp;eax=f_1918020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1917fe6:;
esp-=4;M32(esp,0)=0xffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
edx=0x1u;
ecx=esi;
CP(0x1917ffb)g_esp=esp;eax=f_1917c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1918011;}
L1918003:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1918011;}
L1918007:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1918011:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

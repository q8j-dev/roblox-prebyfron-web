#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b80040(u32,u32);
u32 f_1b80640(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b814b0(u32,u32);
u32 f_1b833b0(u32,u32);
u32 f_1b897a0(u32,u32);
u32 f_1b89c80(u32,u32);
u32 f_1b8b360(u32,u32);
u32 f_1b8b960(u32,u32);
u32 f_1b8c480(u32,u32);
u32 f_1b8d7f0(u32,u32);
u32 f_1b8d810(u32,u32);
u32 f_1b8d860(u32,u32);
u32 f_1b8d890(u32,u32);
u32 f_1b8e580(u32,u32);
u32 f_1b8e960(u32,u32);
u32 f_1b8f460(u32,u32);
u32 f_1b8f4c0(u32,u32);
u32 f_1b8f510(u32,u32);
u32 f_1b8f810(u32,u32);
u32 f_1b8fa30(u32,u32);
u32 f_1b90920(u32,u32);
u32 f_1b946b0(u32,u32);
u32 f_1badcc0(u32,u32);
u32 f_1bae430(u32,u32);
u32 f_1baf290(u32,u32);
u32 f_1baf3b0(u32,u32);
u32 f_1baf810(u32,u32);
u32 f_1baf860(u32,u32);
u32 f_1baf960(u32,u32);
u32 f_1baf9b0(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bb1f40(u32,u32);
u32 f_1bb2260(u32,u32);
u32 f_1bb2390(u32,u32);
u32 f_1bb2700(u32,u32);
u32 f_1bb31c4(u32,u32);
u32 f_1bb35b0(u32,u32);
u32 f_1bb4860(u32,u32);
u32 f_1bb48f0(u32,u32);
u32 f_1bb5d80(u32,u32);
u32 f_1bb5fa0(u32,u32);
u32 f_1bb6570(u32,u32);
u32 f_1bb73c0(u32,u32);
u32 f_1bb8220(u32,u32);
u32 f_1bb8600(u32,u32);
u32 f_1bb89e0(u32,u32);
u32 f_1bb8d00(u32,u32);
u32 f_1bb91c0(u32,u32);
u32 f_1bb9610(u32,u32);
u32 f_1bb9990(u32,u32);
u32 f_1bb9d10(u32,u32);
u32 f_1bb9f40(u32,u32);
u32 f_1bba220(u32,u32);
u32 f_1bba280(u32,u32);
u32 f_1bba6a0(u32,u32);
u32 f_1bba950(u32,u32);
u32 f_1bbac90(u32,u32);
u32 f_1bbaf00(u32,u32);
u32 f_1bbbca0(u32,u32);
u32 f_1bbca40(u32,u32);
u32 f_1bbcd90(u32,u32);
u32 f_1bbd0e0(u32,u32);
u32 f_1bbd4a0(u32,u32);
u32 f_1bbd900(u32,u32);
u32 f_1bbdca0(u32,u32);
u32 f_1bbe010(u32,u32);
u32 f_1bbe380(u32,u32);
u32 f_1bbe3f0(u32,u32);
u32 f_1bbe530(u32,u32);
u32 f_1bbe5f0(u32,u32);
u32 f_1bc2170(u32,u32);
u32 f_1bc22d0(u32,u32);
u32 f_1bc36d0(u32,u32);
u32 f_1bc3b30(u32,u32);
u32 f_1bc3dc0(u32,u32);
u32 f_1bc3e40(u32,u32);
u32 f_1bc3e80(u32,u32);
u32 f_1bc40b0(u32,u32);
u32 f_1bc4360(u32,u32);
u32 f_1bc4900(u32,u32);
u32 f_1bc4970(u32,u32);
u32 f_1bc49e0(u32,u32);
u32 f_1bc4a70(u32,u32);
u32 f_1bc4b00(u32,u32);
u32 f_1bc4b90(u32,u32);
u32 f_1bc4c20(u32,u32);
u32 f_1bc4d70(u32,u32);
u32 f_1bc4fa0(u32,u32);
u32 f_1bc52c0(u32,u32);
u32 f_1bc5410(u32,u32);
u32 f_1bc7f20(u32,u32);
u32 f_1bc8220(u32,u32);
u32 f_1bc97e0(u32,u32);
u32 f_1bcc0f0(u32,u32);
u32 f_1bcc280(u32,u32);
u32 f_1bcc650(u32,u32);
u32 f_1bccda0(u32,u32);
u32 f_1bccf30(u32,u32);
u32 f_1bcd0c0(u32,u32);
u32 f_1bcd360(u32,u32);
u32 f_1bcd570(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1bb0250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,16);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb02f0;}
L1bb026c:;
M32(ebx,64)=0x0u;
esi=(edx+8);
ecx=M8(edx,4);
edi=0x0u;
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(esp,12)=ecx;
if(((i32)fr==0)){goto L1bb02f0;}
L1bb02a0:;
eax=M32(ebx,4);
{u32 a=edi,b=M32(eax,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb02af;}
L1bb02a8:;
eax=0x2a103f8u;
goto L1bb02b5;
L1bb02af:;
eax=M32(eax,108);
eax=(eax+edi*4);
L1bb02b5:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bb02bf)g_esp=esp;eax=f_1bb2390(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebx,16);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb02f0;}
L1bb02c8:;
ecx=M8(esi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+eax;
esi=esi+ecx;
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb02a0;}
L1bb02f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb0300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,16);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb03a0;}
L1bb031c:;
M32(ebx,64)=0x0u;
esi=(edx+8);
ecx=M8(edx,4);
edi=0x0u;
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(esp,12)=ecx;
if(((i32)fr==0)){goto L1bb03a0;}
L1bb0350:;
eax=M32(ebx,4);
{u32 a=edi,b=M32(eax,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb035f;}
L1bb0358:;
eax=0x2a103f8u;
goto L1bb0365;
L1bb035f:;
eax=M32(eax,108);
eax=(eax+edi*4);
L1bb0365:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bb036f)g_esp=esp;eax=f_1bb2700(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebx,16);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb03a0;}
L1bb0378:;
ecx=M8(esi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+eax;
esi=esi+ecx;
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb0350;}
L1bb03a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb03b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb03b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb03cf;}
L1bb03c6:;
eax=0x2a103f8u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bb03cf:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=(ecx+eax*2);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bb03e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb03e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb040e;}
L1bb03ef:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb040e;}
L1bb03f6:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb040e;}
L1bb03fd:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bb040e;}
L1bb040a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1bb0410;
L1bb040e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bb0410:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bb0447)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb0460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bb0460:;
eax=M8(ecx,0);
edx=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=M8(ecx,2);
ecx=M8(ecx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bb0480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bb0490)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bb049a;}
L1bb0494:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bb049a:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb04d7;}
L1bb04ac:;
switch(eax){case 0:goto L1bb04b3;case 1:goto L1bb04d7;case 2:goto L1bb04e0;case 3:goto L1bb04d7;case 4:goto L1bb053f;case 5:goto L1bb04d7;case 6:goto L1bb0556;case 7:goto L1bb04d7;case 8:goto L1bb05b8;case 9:goto L1bb04d7;case 10:goto L1bb0639;default:BADJMP(0x1bb04ac,eax);}
L1bb04b3:;
eax=M32(edi,32);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb06d8;}
L1bb04c1:;
eax=eax+eax;
edx=(esi+2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
L1bb04c8:;
ecx=edi;
CP(0x1bb04cf)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb06d8;}
L1bb04d7:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bb04e0:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+2);
CP(0x1bb04e9)g_esp=esp;eax=f_1b814b0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb06d8;}
L1bb04f1:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x6u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb06d8;}
L1bb0512:;
eax=M8(esi,5);
ebx=(u16)ecx;
ecx=M8(esi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0535;}
L1bb0526:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bb052b);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb06d8;}
L1bb0535:;
ebx=ebx*ecx;
eax=(esi+12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
goto L1bb04c8;
L1bb053f:;
eax=(ebp+8);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(esi+2);
esp-=4;M32(esp,0)=edi;
CP(0x1bb054f)g_esp=esp;eax=f_1bc3e80(ecx,0);esp+=12;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bb0556:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+2);
CP(0x1bb055f)g_esp=esp;eax=f_1b814b0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb06d8;}
L1bb0567:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x4u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb06d8;}
L1bb0588:;
eax=M8(esi,4);
ebx=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u16)ecx;
ebx=ebx+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb05ab;}
L1bb059c:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bb05a1);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb06d8;}
L1bb05ab:;
ecx=ecx*ebx;
eax=(esi+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
goto L1bb04c8;
L1bb05b8:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb05de;}
L1bb05bf:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb05de;}
L1bb05c6:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb05de;}
L1bb05cd:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bb05de;}
L1bb05da:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bb05e0;
L1bb05de:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bb05e0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(esi+6);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bb0618)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb06d8;}
L1bb0623:;
eax=M8(esi,4);
ecx=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
goto L1bb04c8;
L1bb0639:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb065f;}
L1bb0640:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb065f;}
L1bb0647:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb065f;}
L1bb064e:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bb065f;}
L1bb065b:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bb0661;
L1bb065f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bb0661:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(esi+8);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bb0699)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb06d8;}
L1bb06a0:;
edx=M8(esi,2);
eax=0x100u;
edx=edx*eax;
eax=M8(esi,3);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
{u16 a=(u16)edx,b=0x4u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb06d8;}
L1bb06b9:;
ecx=M8(esi,6);
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(u16)edx;
ecx=ecx*eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb06d8;}
L1bb06d1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
goto L1bb04c8;
L1bb06d8:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bb0710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb0924;}
L1bb072b:;
switch(eax){case 0:goto L1bb0732;case 1:goto L1bb0924;case 2:goto L1bb0753;case 3:goto L1bb0924;case 4:goto L1bb07bf;case 5:goto L1bb0924;case 6:goto L1bb0871;case 7:goto L1bb0924;case 8:goto L1bb08dd;default:BADJMP(0x1bb072b,eax);}
L1bb0732:;
eax=M32(ebp,8);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0924;}
L1bb073e:;
ecx=(esi+2);
edx=(ecx+eax*2);
eax=0x2a103f8u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((ca>=cb)){eax=edx;}
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb0753:;
eax=M32(ebp,8);
ecx=(esi+2);
M32(ebp,8)=eax;
CP(0x1bb0761)g_esp=esp;eax=f_1bc4970(ecx,0);esp+=4;edx=RG(edx);
edx=M8(esi,2);
ecx=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=(ebp+12);
esp-=4;M32(esp,0)=0x1bc9880u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
edx=(ebp+8);
CP(0x1bb0784)g_esp=esp;eax=f_1bc97e0(ecx,edx);esp+=4;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb07af;}
L1bb078b:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(esi+12);
ecx=ecx*M32(ebp,12);
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ecx=(eax+4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb07af:;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=(eax+4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb07bf:;
eax=M32(ebp,8);
ecx=(esi+2);
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=eax;
CP(0x1bb07ce)g_esp=esp;eax=f_1bc4970(ecx,0);esp+=4;edx=RG(edx);
edx=M8(esi,2);
ecx=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=(ebp+12);
esp-=4;M32(esp,0)=0x1bc9880u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
edx=(ebp+8);
CP(0x1bb07f1)g_esp=esp;eax=f_1bc97e0(ecx,edx);esp+=4;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb0867;}
L1bb07f8:;
ecx=M8(esi,2);
edx=(esi+12);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx*M32(ebp,12);
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bb0867;}
L1bb0810:;
eax=M8(edx,2);
edi=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M8(edx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb085c;}
L1bb0825:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb085c;}
L1bb0835:;
eax=M8(edx,4);
edi=edi-ebx;
ecx=M8(edx,5);
edx=0x2a103f8u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
ecx=ecx+eax;
ebx=M32(esp,0);esp+=4;
eax=(ecx+edi*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((ca>=cb)){edx=eax;}
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb085c:;
ebx=M32(esp,0);esp+=4;
edx=0;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb0867:;
edx=0;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb0871:;
eax=M32(ebp,8);
ecx=(esi+2);
M32(ebp,8)=eax;
CP(0x1bb087f)g_esp=esp;eax=f_1bc4900(ecx,0);esp+=4;edx=RG(edx);
edx=M8(esi,2);
ecx=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=(ebp+12);
esp-=4;M32(esp,0)=0x1bc9850u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
edx=(ebp+8);
CP(0x1bb08a2)g_esp=esp;eax=f_1bc97e0(ecx,edx);esp+=4;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb08cd;}
L1bb08a9:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(esi+12);
ecx=ecx*M32(ebp,12);
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ecx=(eax+2);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb08cd:;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=(eax+2);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb08dd:;
ecx=M8(esi,2);
eax=M8(esi,3);
edx=M32(ebp,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb091b;}
L1bb08f1:;
eax=M8(esi,5);
edx=edx-ecx;
ecx=M8(esi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb091b;}
L1bb0904:;
eax=(esi+6);
ecx=(eax+edx*2);
edx=0x2a103f8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((ca>=cb)){edx=ecx;}
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb091b:;
edx=0;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb0924:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bb0950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb097e;}
L1bb095f:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb097e;}
L1bb0966:;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb097e;}
L1bb096d:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bb097e;}
L1bb097a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1bb0980;
L1bb097e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bb0980:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bb09b7)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb09d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb09d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb09fe;}
L1bb09df:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb09fe;}
L1bb09e6:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb09fe;}
L1bb09ed:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bb09fe;}
L1bb09fa:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1bb0a00;
L1bb09fe:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bb0a00:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bb0a37)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1bb0a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0a50:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb0a55:;
edi=0x2a103f8u;

L1bb0a60:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb0b0f;}
L1bb0a6b:;
ecx=M32(ebx-0x8cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0b0a;}
L1bb0a79:;
CP(0x1bb0a7e)g_esp=esp;eax=f_1bc49e0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0b0f;}
L1bb0a91:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0a60;}
L1bb0a95:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb0a60;}
L1bb0a9d:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0a60;}
L1bb0aa5:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb0a60;}
L1bb0ab1:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0ad7;}
L1bb0abf:;
ecx=edi;
CP(0x1bb0ac6)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0ad4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb0ad7:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0af4;}
L1bb0ade:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb0ae3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb0af4:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0b02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb0a55;
L1bb0b0a:;
esi=0x2a103f8u;
L1bb0b0f:;
{u32 a=M32(esi,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb0b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0b20:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb0b25:;
edi=0x2a103f8u;

L1bb0b30:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb0bdf;}
L1bb0b3b:;
ecx=M32(ebx-0x88u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0bda;}
L1bb0b49:;
CP(0x1bb0b4e)g_esp=esp;eax=f_1bc4a70(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0bdf;}
L1bb0b61:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0b30;}
L1bb0b65:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb0b30;}
L1bb0b6d:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0b30;}
L1bb0b75:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb0b30;}
L1bb0b81:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0ba7;}
L1bb0b8f:;
ecx=edi;
CP(0x1bb0b96)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0ba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb0ba7:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0bc4;}
L1bb0bae:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb0bb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb0bc4:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0bd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb0b25;
L1bb0bda:;
esi=0x2a103f8u;
L1bb0bdf:;
{u32 a=M32(esi,16),b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bb0bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb0bfb:;
edi=0x2a103f8u;
L1bb0c00:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb0d18;}
L1bb0c0b:;
esi=M32(ebx-0x84u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0d13;}
L1bb0c19:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
ecx=esi;
M8(ebp-0x14u,0)=0x0u;
MV(ebp-0x24u,0)=x0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
CP(0x1bb0c40)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,12);
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb0c55;}
L1bb0c4e:;
ecx=0x2a103f8u;
goto L1bb0c6a;
L1bb0c55:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x66656174u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb0c60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb0c6a:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
CP(0x1bb0c73)g_esp=esp;eax=f_1bcc0f0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0d18;}
L1bb0c8a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0c00;}
L1bb0c92:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb0c00;}
L1bb0c9e:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0c00;}
L1bb0caa:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb0c00;}
L1bb0cba:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0ce0;}
L1bb0cc8:;
ecx=edi;
CP(0x1bb0ccf)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0cdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb0ce0:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0cfd;}
L1bb0ce7:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb0cec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb0cfd:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0d0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb0bfb;
L1bb0d13:;
esi=0x2a103f8u;
L1bb0d18:;
{u32 a=M32(esi,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb0d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb0d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;

L1bb0d40:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb0e7e;}
L1bb0d4b:;
ecx=M32(ebx-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0e72;}
L1bb0d56:;
CP(0x1bb0d5b)g_esp=esp;eax=f_1bc4c20(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x2a103f8u;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0e7e;}
L1bb0d75:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0d40;}
L1bb0d79:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb0d40;}
L1bb0d81:;
ebx=0;
{u32 a=M32(esi,4),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb0dcc;}
L1bb0d88:;
eax=0;
M32(ebp-0x4u,0)=eax;

L1bb0d90:;
edi=M32(esi,8);
edi=edi+eax;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0da5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x18u;
M32(edi,16)=0x0u;
esp=esp+0x4u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb0d90;}
L1bb0dcc:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0ddc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x2a103f8u;
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0e53;}
L1bb0df3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb0e53;}
L1bb0dff:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0e25;}
L1bb0e0d:;
ecx=ebx;
CP(0x1bb0e14)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0e22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb0e25:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0e42;}
L1bb0e2c:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb0e31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb0e42:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0e50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb0e53:;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0e67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
goto L1bb0d40;
L1bb0e72:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb0e7e:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb0e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb0e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb0ea0:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb0f9a;}
L1bb0eab:;
edi=M32(ebx-0x58u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0f8e;}
L1bb0eb6:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb0ec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0eda;}
L1bb0ed0:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb0ed8)g_esp=esp;eax=f_1b833b0(ecx,edx);esp+=8;edx=RG(edx);
goto L1bb0edf;
L1bb0eda:;
esi=0x2a103f8u;
L1bb0edf:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0f9a;}
L1bb0eef:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0ea0;}
L1bb0ef3:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb0ea0;}
L1bb0efb:;
eax=M32(esi,0);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0f72;}
L1bb0f0f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb0f72;}
L1bb0f1b:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0f41;}
L1bb0f29:;
ecx=ebx;
CP(0x1bb0f30)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0f3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb0f41:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0f5e;}
L1bb0f48:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb0f4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb0f5e:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0f6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L1bb0f72:;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb0f86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb0ea0;
L1bb0f8e:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb0f9a:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb0fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb0fb0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb0fb5:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb1069;}
L1bb0fc0:;
edi=M32(ebx-0x38u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1060;}
L1bb0fcb:;
esp-=4;M32(esp,0)=0xe4u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb0fdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0ff2;}
L1bb0fe8:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb0ff0)g_esp=esp;eax=f_1b8e580(ecx,edx);esp+=8;edx=RG(edx);
goto L1bb0ff7;
L1bb0ff2:;
esi=0x2a103f8u;
L1bb0ff7:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1069;}
L1bb1003:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0fb5;}
L1bb1007:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb0fb5;}
L1bb100f:;
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1022)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,220)=0x0u;
ecx=esi;
M32(esi,216)=0x0u;
M32(esi,224)=0x0u;
CP(0x1bb104a)g_esp=esp;eax=f_1bae430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1058)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb0fb5;
L1bb1060:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb1069:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb1070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb1070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb107b:;
edi=0x2a103f8u;
L1bb1080:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb1195;}
L1bb108b:;
esi=M32(ebx-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1190;}
L1bb1096:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
ecx=esi;
M8(ebp-0x14u,0)=0x0u;
MV(ebp-0x24u,0)=x0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
CP(0x1bb10bd)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,12);
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb10d2;}
L1bb10cb:;
ecx=0x2a103f8u;
goto L1bb10e7;
L1bb10d2:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x76686561u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb10dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb10e7:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
CP(0x1bb10f0)g_esp=esp;eax=f_1bcd360(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1195;}
L1bb1107:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1080;}
L1bb110f:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb1080;}
L1bb111b:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1080;}
L1bb1127:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1080;}
L1bb1137:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb115d;}
L1bb1145:;
ecx=edi;
CP(0x1bb114c)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb115a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb115d:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb117a;}
L1bb1164:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb1169)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb117a:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb107b;
L1bb1190:;
esi=0x2a103f8u;
L1bb1195:;
{u32 a=M32(esi,16),b=0x24u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb11b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb11b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb11c0:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb12f7;}
L1bb11cb:;
edi=M32(ebx-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb12eb;}
L1bb11d6:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb11e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb11fa;}
L1bb11f0:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb11f8)g_esp=esp;eax=f_1b946b0(ecx,edx);esp+=8;edx=RG(edx);
goto L1bb11ff;
L1bb11fa:;
esi=0x2a103f8u;
L1bb11ff:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb12f7;}
L1bb120f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb11c0;}
L1bb1213:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb11c0;}
L1bb121b:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb122b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,16)=0x0u;
esp=esp+0x4u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
eax=M32(esi,28);

esp-=4;M32(esp,0)=eax;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1255)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x2a103f8u;
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb12cf;}
L1bb126c:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb12cf;}
L1bb1278:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb129e;}
L1bb1286:;
ecx=ebx;
CP(0x1bb128d)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb129b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb129e:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb12bb;}
L1bb12a5:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb12aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb12bb:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb12c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L1bb12cf:;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb12e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb11c0;
L1bb12eb:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bb12f7:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb1300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb1300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb130b:;
edi=0x2a103f8u;
L1bb1310:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb1425;}
L1bb131b:;
esi=M32(ebx-0xcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1420;}
L1bb1326:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
ecx=esi;
M8(ebp-0x14u,0)=0x0u;
MV(ebp-0x24u,0)=x0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
CP(0x1bb134d)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,12);
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb1362;}
L1bb135b:;
ecx=0x2a103f8u;
goto L1bb1377;
L1bb1362:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x68686561u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb136d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb1377:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
CP(0x1bb1380)g_esp=esp;eax=f_1bcd360(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1425;}
L1bb1397:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1310;}
L1bb139f:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb1310;}
L1bb13ab:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1310;}
L1bb13b7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1310;}
L1bb13c7:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb13ed;}
L1bb13d5:;
ecx=edi;
CP(0x1bb13dc)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb13ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb13ed:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb140a;}
L1bb13f4:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb13f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb140a:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb130b;
L1bb1420:;
esi=0x2a103f8u;
L1bb1425:;
{u32 a=M32(esi,16),b=0x24u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb1440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb1440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb1450:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb154c;}
L1bb145b:;
edi=M32(ebx-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1540;}
L1bb1466:;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb1477)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb148a;}
L1bb1480:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb1488)g_esp=esp;eax=f_1b8b360(ecx,edx);esp+=8;edx=RG(edx);
goto L1bb148f;
L1bb148a:;
esi=0x2a103f8u;
L1bb148f:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb154c;}
L1bb149f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1450;}
L1bb14a3:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb1450;}
L1bb14ab:;
eax=M32(esi,44);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1523;}
L1bb14c0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1523;}
L1bb14cc:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb14f2;}
L1bb14da:;
ecx=ebx;
CP(0x1bb14e1)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb14ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb14f2:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb150f;}
L1bb14f9:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb14fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb150f:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb151d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L1bb1523:;
esp-=4;M32(esp,0)=esi;
M32(esi,44)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1538)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb1450;
L1bb1540:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb154c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb1560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bb1560:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb158a;}
L1bb1572:;
ecx=edi;
CP(0x1bb1579)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1587)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb158a:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb159a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,32)=0x0u;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bb15f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb15f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(esp,12)=0x0u;
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=esi;
M32(esi,0)=0x0u;
edx=M32(esi,12);
eax=M32(esi,8);
M32(esp,24)=eax;
M32(esp,20)=edx;
x0=MV(esp,16);
eax=(edx+eax*4);
MV(esp,16)=x0;
M32(esp,8)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb1675;}
L1bb1637:;
esi=M32(esp,24);
edi=M32(esp,20);

L1bb1640:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M8(0x41de670u,0)=0x1u;
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=edi;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1659)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0x1u;
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=esi-eax;
edi=(edi+eax*4);
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1640;}
L1bb1671:;
esi=M32(esp,12);
L1bb1675:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb1685)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(esi,12)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bb1710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb1710:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,4);
ecx=M32(ebx,0);
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){edi=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bb17a7;}
L1bb1729:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb176f;}
L1bb172d:;
esi=ecx;

L1bb1730:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb1730;}
L1bb173d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bb17a1;}
L1bb1741:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb17a1;}
L1bb1745:;
{u32 a=esi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb17a1;}
L1bb174d:;
eax=esi;
M8(0x41de670u,0)=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1bb1763)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb17a1;}
L1bb176a:;
M32(ebx,8)=eax;
M32(ebx,0)=esi;
L1bb176f:;
ecx=M32(ebx,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb178f;}
L1bb1776:;
eax=edi;
eax=eax-ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb178c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bb178f:;
eax=M32(ebx,8);
M32(ebx,4)=edi;
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb17a1:;
M32(ebx,0)=0xffffffffu;
L1bb17a7:;
x0=MV(0x2a103f8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb17c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb17c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=eax;}
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bb1853;}
L1bb17d8:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb1821;}
L1bb17dc:;
esi=ecx;

L1bb17e0:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb17e0;}
L1bb17ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bb184d;}
L1bb17f1:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb184d;}
L1bb17f5:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb184d;}
L1bb17fd:;
eax=(esi*4);
M8(0x41de670u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1bb1815)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb184d;}
L1bb181c:;
M32(ebx,8)=eax;
M32(ebx,0)=esi;
L1bb1821:;
ecx=M32(ebx,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb1841;}
L1bb1828:;
eax=edi;
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1bb183e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bb1841:;
M32(ebx,4)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1bb184d:;
M32(ebx,0)=0xffffffffu;
L1bb1853:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1bb1860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb1860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1874;}
L1bb186b:;
eax=0x2a103f8u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bb1874:;
eax=M32(ecx,8);
eax=(eax+edx*4);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bb1880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bb1880:;
M32(ecx,4)=0x0u;
eax=ecx;
M32(ecx,0)=0x0u;
M32(ecx,8)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bb18a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1bb18a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
M32(ebp-0xcu,0)=0x0u;
eax=ecx;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
x0=MV(ebp-0x10u,0);
M32(ecx,16)=0x0u;
M8(ecx,20)=0x0u;
MV(ecx,0)=x0;
M32(ecx,36)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,40)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb18f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bb18f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1bb191b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
M32(esi,36)=0x0u;
M32(esi,32)=0x0u;
M32(esi,40)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb193f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(esi,36)=0x0u;
M32(esi,32)=0x0u;
M32(esi,40)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bb1970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb1970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,8)=0x0u;
esi=ecx;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x2a103f8u;
M64(ebp-0x14u,0)=v_lo64(x0);

L1bb19b0:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1b74;}
L1bb19ba:;
ebx=M32(esi,16);
ecx=M32(esi,8);
edx=(ebx+1);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb1b74;}
L1bb19cb:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb19de;}
L1bb19cf:;
M8(esi,20)=0x1u;
eax=0x2a103f8u;
M8(ebp-0x5u,0)=0x1u;
goto L1bb19e7;
L1bb19de:;
eax=M32(esi,4);
eax=eax+ebx;
M8(ebp-0x5u,0)=0x0u;
L1bb19e7:;
edi=M8(eax,0);
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1a24;}
L1bb19ef:;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1a1d;}
L1bb19f5:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1a0c;}
L1bb19f9:;
M8(esi,20)=0x1u;
edi=M8(0x2a103f8u,0);
edi=edi+0x100u;
goto L1bb1a35;
L1bb1a0c:;
eax=M32(esi,4);
edi=M8(eax+edx,0);
edi=edi+0x100u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1bb1a2e;
L1bb1a1d:;
edi=0xffffu;
goto L1bb1a3e;
L1bb1a24:;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1a35;}
L1bb1a2a:;
edx=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1bb1a2e:;
if((fa>fb)){goto L1bb1a35;}
L1bb1a30:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb1a3b;}
L1bb1a35:;
M8(esi,20)=0x1u;
edx=ecx;
L1bb1a3b:;
M32(esi,16)=edx;
L1bb1a3e:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M64(ebp-0x1cu,0)=v_lo64(x0);
{u32 a=edi,b=0x109u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb1a9d;}
L1bb1a60:;
if((fa==fb)){goto L1bb1acf;}
L1bb1a62:;
eax=(edi-0x6u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb1b1e;}
L1bb1a6e:;
eax=M8(eax+0x1bb1b90u,0);
switch(eax){case 0:goto L1bb1ab6;case 1:goto L1bb1acf;case 2:goto L1bb1a7c;case 3:goto L1bb1b1e;default:BADJMP(0x1bb1a75,eax);}
L1bb1a7c:;
ecx=(esi+24);
CP(0x1bb1a84)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp,8);
M32(edx,16)=eax;
ecx=M32(esi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1ac9;}
L1bb1a93:;
eax=eax-ecx;
M32(esi,28)=eax;
goto L1bb1b30;
L1bb1a9d:;
eax=(edi-0x10au);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb1b1e;}
L1bb1aa8:;
eax=M8(eax+0x1bb1bacu,0);
switch(eax){case 0:goto L1bb1acf;case 1:goto L1bb1ab6;case 2:goto L1bb1b1e;default:BADJMP(0x1bb1aaf,eax);}
L1bb1ab6:;
ecx=M32(esi,28);
eax=ecx;
edx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1ac9;}
L1bb1ac2:;
eax=eax-ecx;
M32(esi,28)=eax;
goto L1bb1b30;
L1bb1ac9:;
M8(esi,24)=0x1u;
goto L1bb1b30;
L1bb1acf:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1af2;}
L1bb1ad6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb1af6;}
L1bb1adf:;
eax=M32(esi,40);
ecx=(eax+ecx*8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
goto L1bb1ab6;
L1bb1af2:;
M8(esi,24)=0x1u;
L1bb1af6:;
ecx=M32(0x2a103fcu,0);
eax=M32(0x2a103f8u,0);
M32(0x3ef6f0cu,0)=ecx;
ecx=0x3ef6f08u;
M32(0x3ef6f08u,0)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
goto L1bb1ab6;
L1bb1b1e:;
edx=esi;
ecx=edi;
CP(0x1bb1b27)g_esp=esp;eax=f_1b8d890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1b55;}
L1bb1b2d:;
edx=M32(ebp,8);
L1bb1b30:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1b55;}
L1bb1b36:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1b55;}
L1bb1b3c:;
{u8 a=M8(esi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1b55;}
L1bb1b42:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bb1b55;}
L1bb1b48:;
eax=(ebp-0x34u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1bb1b55)g_esp=esp;eax=f_1baf290(ecx,edx);esp+=16;edx=RG(edx);
L1bb1b55:;
ecx=esi;
CP(0x1bb1b5c)g_esp=esp;eax=f_1baf960(ecx,0);esp+=4;
x0=v_q(M64(ebp-0x14u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb19b0;}
L1bb1b69:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bb1b74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb1bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb1bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(eax,8)=0x0u;
esi=ecx;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
M32(eax,20)=0x0u;
M32(eax,16)=0x0u;
M32(eax,24)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
M32(eax,28)=0xffffffffu;
L1bb1c05:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1e12;}
L1bb1c0f:;
ebx=M32(esi,16);
ecx=M32(esi,8);
edx=(ebx+1);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb1e12;}
L1bb1c20:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1c33;}
L1bb1c24:;
M8(esi,20)=0x1u;
eax=0x2a103f8u;
M8(ebp-0x1u,0)=0x1u;
goto L1bb1c3c;
L1bb1c33:;
eax=M32(esi,4);
eax=eax+ebx;
M8(ebp-0x1u,0)=0x0u;
L1bb1c3c:;
edi=M8(eax,0);
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1c7c;}
L1bb1c44:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1c72;}
L1bb1c4a:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1c61;}
L1bb1c4e:;
M8(esi,20)=0x1u;
edi=M8(0x2a103f8u,0);
edi=edi+0x100u;
goto L1bb1c8d;
L1bb1c61:;
eax=M32(esi,4);
edi=M8(eax+edx,0);
edi=edi+0x100u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1bb1c86;
L1bb1c72:;
edi=0xffffu;
goto L1bb1d63;
L1bb1c7c:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1c8d;}
L1bb1c82:;
edx=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1bb1c86:;
if((fa>fb)){goto L1bb1c8d;}
L1bb1c88:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb1c93;}
L1bb1c8d:;
M8(esi,20)=0x1u;
edx=ecx;
L1bb1c93:;
M32(esi,16)=edx;
{u32 a=edi,b=0x107u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb1d5b;}
L1bb1ca2:;
if((fa==fb)){goto L1bb1cb5;}
L1bb1ca4:;
{u32 a=edi,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb1cbd;}
L1bb1ca9:;
{u32 a=edi,b=0x105u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1d63;}
L1bb1cb5:;
edx=M32(ebp,8);
goto L1bb1dfb;
L1bb1cbd:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1cd5;}
L1bb1cc4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb1cd9;}
L1bb1ccd:;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bb1cf4;
L1bb1cd5:;
M8(esi,24)=0x1u;
L1bb1cd9:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
L1bb1cf4:;
eax=S_tt(MD(eax,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bb1d02;}
L1bb1cfc:;
eax=0;
M8(esi,24)=0x1u;
L1bb1d02:;
edx=M32(ebp,8);
M32(edx,16)=eax;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1d20;}
L1bb1d0f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb1d24;}
L1bb1d18:;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bb1d3f;
L1bb1d20:;
M8(esi,24)=0x1u;
L1bb1d24:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
L1bb1d3f:;
eax=S_tt(MD(eax,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bb1d4d;}
L1bb1d47:;
eax=0;
M8(esi,24)=0x1u;
L1bb1d4d:;
M32(edx,20)=eax;
goto L1bb1dfb;
L1bb1d55:;
M8(esi,24)=0x1u;
goto L1bb1d75;
L1bb1d5b:;
{u32 a=edi,b=0x126u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb1db0;}
L1bb1d63:;
edx=esi;
ecx=edi;
CP(0x1bb1d6c)g_esp=esp;eax=f_1b8d890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1d96;}
L1bb1d72:;
edx=M32(ebp,8);
L1bb1d75:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1d96;}
L1bb1d7b:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1d96;}
L1bb1d81:;
{u8 a=M8(esi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1d96;}
L1bb1d87:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bb1d96;}
L1bb1d8d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=edx;
CP(0x1bb1d96)g_esp=esp;eax=f_1baf3b0(ecx,edx);esp+=12;edx=RG(edx);
L1bb1d96:;
ecx=esi;
CP(0x1bb1d9d)g_esp=esp;eax=f_1baf960(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb1c05;}
L1bb1da5:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bb1db0:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1dc8;}
L1bb1db7:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb1dcc;}
L1bb1dc0:;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bb1de7;
L1bb1dc8:;
M8(esi,24)=0x1u;
L1bb1dcc:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
L1bb1de7:;
eax=S_tt(MD(eax,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bb1df5;}
L1bb1def:;
eax=0;
M8(esi,24)=0x1u;
L1bb1df5:;
edx=M32(ebp,8);
M32(edx,28)=eax;
L1bb1dfb:;
ecx=M32(esi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1d55;}
L1bb1e08:;
eax=eax-ecx;
M32(esi,28)=eax;
goto L1bb1d75;
L1bb1e12:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb1e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bb1e20:;
{u8 a=M8(ecx,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1e47;}
L1bb1e26:;
{u32 a=M32(ecx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bb1e47;}
L1bb1e2c:;
{u8 a=M8(ecx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1e47;}
L1bb1e32:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1e47;}
L1bb1e38:;
{u8 a=M8(ecx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1e47;}
L1bb1e3e:;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bb1e47;}
L1bb1e44:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L1bb1e47:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_1bb1e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bb1e50:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
ecx=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
ecx=ecx*eax;
eax=(esi+5);
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
esp+=4;return eax;
}
u32 f_1bb1e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb1e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M8(ebx,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edi;
esi=edi;
eax=eax*ecx;
ecx=(ebx+5);
ecx=ecx+eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1ed4;}
L1bb1ea2:;
eax=M8(ecx,0);
ecx=(ecx+1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1ea2;}
L1bb1eb2:;
eax=edi;
esi=(ebx+5);
eax=eax*M32(ebp,8);
ecx=0;
esi=esi+eax;

L1bb1ec0:;
eax=M8(esi,0);
esi=(esi+1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1ec0;}
L1bb1ed0:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1f2b;}
L1bb1ed4:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1bb1efa)g_esp=esp;eax=f_1bb1f40(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp,8);
ecx=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1bb1f08)g_esp=esp;eax=f_1bb1f40(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb1f2b;}
L1bb1f0c:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1bb1f14)g_esp=esp;eax=f_1bb1f40(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esi=eax;
CP(0x1bb1f20)g_esp=esp;eax=f_1bb1f40(ecx,0);esp+=8;edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bb1f2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb1f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb1f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,4);
edx=(ecx+5);
eax=esi;
eax=eax*M32(ebp,8);
edx=edx+eax;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb1f70;}
L1bb1f59:;

L1bb1f60:;
ecx=M8(edx,0);
edx=(edx+1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb1f60;}
L1bb1f70:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb1f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb1f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1fb1;}
L1bb1fa8:;
eax=0x2a103f8u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bb1fb1:;
eax=(eax+eax*2);
eax=(eax+2);
eax=(ecx+eax*2);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bb1fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb1fc0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=(eax-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb1ff8;}
L1bb1ff1:;
eax=0x2a103feu;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bb1ff8:;
eax=(ecx*2+5);
eax=eax+ecx;
eax=(esi+eax*2);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb2010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bb2010:;
M32(ecx,0)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x2a103f8u;
esp+=4;return eax;
}
u32 f_1bb2040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=edi;
CP(0x1bb2059)g_esp=esp;eax=f_1bc3dc0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb2075;}
L1bb205d:;
ecx=M8(edi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1bb2139;}
L1bb2075:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb207d)g_esp=esp;eax=f_1bc3dc0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb2144;}
L1bb2085:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,2));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb2144;}
L1bb2094:;
ecx=M8(edi,0);
edx=(edi+3);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(u8)ebx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1bb20b4)g_esp=esp;eax=f_1bc3e40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb2144;}
L1bb20bc:;
ecx=M8(edi,0);
ebx=0;
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bb211b;}
L1bb20d0:;
ecx=M8(edi,2);
eax=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=eax;
L1bb20e0:;
esi=ecx;
eax=0;
edx=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2103;}
L1bb20ea:;

L1bb20f0:;
ecx=M8(edx,0);
edx=(edx+1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb20f0;}
L1bb2100:;
ecx=M32(ebp-0x10u,0);
L1bb2103:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ebx;}
edi=edi+ecx;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=eax;
if((fa!=fb)){goto L1bb20e0;}
L1bb2112:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
L1bb211b:;
edx=M8(edi,2);
eax=(ebx-0x1u);
ecx=ecx*edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ecx+3);
ecx=esi;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bb2135)g_esp=esp;eax=f_1bc3e40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb2144;}
L1bb2139:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1bb2144:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1bb2150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb2150:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb215f;}
L1bb215b:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb215f:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=0x100u;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,1))<<8);
ecx=(u8)ebx;
ecx=ecx*eax;
eax=(u8)(ebx>>8);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1bb219e;}
L1bb2178:;
eax=(u16)ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bb2183)g_esp=esp;eax=f_1bb2260(ecx,0);esp+=8;edx=RG(edx);
edx=(u8)ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u8)(ebx>>8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M8(esi,2);
edx=edx*ecx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edx=edx+0x2u;
eax=eax+edx;
esp+=4;SG(edx);return eax;
L1bb219e:;
ebx=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb21b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb21b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M8(ebx,2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edi;
esi=edi;
eax=eax*ecx;
ecx=(ebx+3);
ecx=ecx+eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2204;}
L1bb21d2:;
eax=M8(ecx,0);
ecx=(ecx+1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb21d2;}
L1bb21e2:;
eax=M32(ebp,8);
esi=(ebx+3);
eax=eax*edi;
ecx=0;
esi=esi+eax;

L1bb21f0:;
eax=M8(esi,0);
esi=(esi+1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb21f0;}
L1bb2200:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb2249;}
L1bb2204:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1bb2218)g_esp=esp;eax=f_1bb2260(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp,8);
ecx=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1bb2226)g_esp=esp;eax=f_1bb2260(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb2249;}
L1bb222a:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1bb2232)g_esp=esp;eax=f_1bb2260(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esi=eax;
CP(0x1bb223e)g_esp=esp;eax=f_1bb2260(ecx,0);esp+=8;edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bb2249:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb2260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb2260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,2);
edx=(ecx+3);
eax=esi;
eax=eax*M32(ebp,8);
edx=edx+eax;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2290;}
L1bb2279:;

L1bb2280:;
ecx=M8(edx,0);
edx=(edx+1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2280;}
L1bb2290:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb22a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb22a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x100u;
ecx=M16(esi,0);
edx=(u8)ecx;
edx=edx*eax;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
eax=(u16)edx;
ecx=(eax-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb22c9;}
L1bb22c2:;
eax=0x2a103fbu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb22c9:;
eax=(esi+5);
eax=(eax+ecx*2);
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb22e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb22e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,4);
x0=v_d(M32(ebp,8));
x0=S_cvtdq2pd(x0,x0);
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb2306;}
L1bb22f4:;
eax=(edx+1);
M32(ecx,4)=eax;
eax=M32(ecx,16);
M64(eax+edx*8,0)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bb2306:;
eax=0x3ef6f08u;
M8(ecx,0)=0x1u;
M64(eax,0)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bb2320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
M32(ecx,4)=0x0u;
esp-=4;M32(esp,0)=0x201u;
M8(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,8)=0x0u;
CP(0x1bb2355)g_esp=esp;eax=f_1baf860(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,12);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb237e;}
L1bb235e:;
x0=(V){0,0,0,0};
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb236c;}
L1bb2365:;
eax=0x3ef6f08u;
goto L1bb2372;
L1bb236c:;
eax=M32(esi,16);
eax=(eax+ecx*8);
L1bb2372:;
M64(eax,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb236c;}
L1bb237e:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb2390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1b9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M8(ecx,8);
eax=M8(ecx,9);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,10);
esp-=4;M32(esp,0)=edi;
eax=(edx+edx*2);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(ecx+12);
edi=edi+eax;
eax=M8(ecx,11);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=esi;
if(((i32)fr==0)){goto L1bb2551;}
L1bb23e3:;
esi=M32(ebp,8);
edx=0x100u;

L1bb23f0:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,12),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2530;}
L1bb2418:;
ecx=M8(edi,2);
eax=(u16)edx;
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ebx=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)((u16)ebx);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u16)eax;
{u8 a=(u8)edx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bb2459;}
L1bb243b:;
eax=M32(esi,16);
ecx=0;
eax=M32(eax,48);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb252b;}
L1bb2459:;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb2469;}
L1bb245e:;
{u32 n=14;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0xffffff01u;
goto L1bb2485;
L1bb2469:;
eax=M32(esi,16);
ecx=0;
eax=M32(eax,48);
eax=eax&0xfffffffdu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 n=14;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0x1u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
L1bb2485:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x39116ecu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1bb2498)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb252b;}
L1bb24a3:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb24b9;}
L1bb24a7:;
ecx=M32(esi,16);
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb24b9;}
L1bb24b1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bb24b9)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bb24b9:;
eax=(ebp+8);
M32(ebp,8)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x1bb24cc)g_esp=esp;eax=f_1bc3b30(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1bb24db)g_esp=esp;eax=f_1bc4360(ecx,edx);esp+=8;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,28);
edx=M32(ecx,12);
M32(eax,4)=edx;
ecx=M32(ecx,16);
ecx=ecx+edx;
M32(eax,8)=ecx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb250c;}
L1bb24fa:;
ecx=M32(esi,16);
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb250c;}
L1bb2504:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bb250c)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bb250c:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3911704u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1bb251f)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
eax=M32(esi,16);
esp=esp+0x10u;
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb2551;}
L1bb252b:;
edx=0x100u;
L1bb2530:;
eax=M8(edi,1);
ecx=M8(edi,0);
edi=edi+eax;
eax=M32(ebp-0x10u,0);
{u32 t=(esi+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb23f0;}
L1bb2551:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bb2570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,3);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(ecx,9);
esp-=4;M32(esp,0)=esi;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
if(((i32)fr==0)){goto L1bb26f1;}
L1bb25b0:;
eax=M32(ebp,8);
esi=(ecx+12);
M32(ebp-0x20u,0)=esi;
ecx=esi;
M32(ebp-0x14u,0)=esi;
ebx=M32(eax,8);
edx=M32(eax,12);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0xcu,0)=edx;
M32(ebp-0x10u,0)=ebx;

L1bb25d0:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x2a103f8u;
if((ca>=cb)){edi=ecx;}
M32(ebp-0x1cu,0)=edi;
esi=M8(edi,0);
eax=M8(edi,1);
ecx=M8(edi,2);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edi,3);
ecx=ecx+eax;
L1bb25f6:;
M32(ebp,8)=ecx;
M32(ebp-0x4u,0)=esi;

esi=ebx;
M8(ebp-0x28u,0)=0x0u;
edi=0;
M32(ebp-0x24u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bb2668;}
L1bb2613:;
ecx=(esi+edi);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
edx=M32(ebx,0);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb262d;}
L1bb2626:;
eax=0;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1bb263a;
L1bb262d:;
edx=M32(ebx,4);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb265b;}
L1bb2635:;
eax=0;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
L1bb263a:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
eax=(eax*2-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bb264d;}
L1bb2648:;
esi=(ecx-0x1u);
goto L1bb2652;
L1bb264d:;
if(((i32)fr<=0)){goto L1bb265b;}
L1bb264f:;
edi=(ecx+1);
L1bb2652:;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bb2662;}
L1bb2659:;
goto L1bb2613;
L1bb265b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb267e;}
L1bb265f:;
edx=M32(ebp-0xcu,0);
L1bb2662:;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
L1bb2668:;
{u32 a=M32(ebp-0x4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb26c9;}
L1bb266e:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb26c9;}
L1bb2673:;
esi=(ecx+34);
ecx=(esi-0x24u);
goto L1bb25f6;
L1bb267e:;
ebx=M32(ebp-0x1cu,0);
edx=M8(ebx,8);
eax=M8(ebx,9);
ecx=M8(ebx,4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebx,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebx,5);
edx=edx&M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
eax=eax|edx;
M32(ebp-0x8u,0)=eax;
goto L1bb26cc;
L1bb26c9:;
eax=M32(ebp-0x8u,0);
L1bb26cc:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
ecx=ecx+0xcu;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L1bb25d0;}
L1bb26e8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bb26f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb2700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1b9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M8(ecx,8);
eax=M8(ecx,9);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x10u,0)=0x0u;
eax=M8(ecx,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M8(ecx,12);
eax=(edx+edx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(ecx+16);
esi=esi+eax;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(ecx,13);
edi=edi+eax;
eax=M8(ecx,14);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ecx,15);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=edi;
if(((i32)fr==0)){goto L1bb28f1;}
L1bb2777:;
edi=M32(ebp,8);

L1bb2780:;
ecx=M8(esi,8);
eax=M8(esi,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,12),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb28be;}
L1bb27a8:;
ebx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=(u8)edx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bb27ef;}
L1bb27d1:;
eax=M32(edi,16);
ecx=0;
eax=M32(eax,48);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb28be;}
L1bb27ef:;
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb27ff;}
L1bb27f7:;
ebx=ebx&0xffffff01u;
goto L1bb2818;
L1bb27ff:;
eax=M32(edi,16);
ecx=0;
eax=M32(eax,48);
eax=eax&0xfffffffdu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=ebx&0x1u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
L1bb2818:;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x39116ecu;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1bb282b)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb28be;}
L1bb2836:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb284c;}
L1bb283a:;
ecx=M32(edi,16);
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb284c;}
L1bb2844:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bb284c)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bb284c:;
eax=(ebp+8);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x1bb285f)g_esp=esp;eax=f_1bc36d0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1bb286e)g_esp=esp;eax=f_1bc40b0(ecx,edx);esp+=8;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,28);
edx=M32(ecx,12);
M32(eax,4)=edx;
ecx=M32(ecx,16);
ecx=ecx+edx;
M32(eax,8)=ecx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb289f;}
L1bb288d:;
ecx=M32(edi,16);
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb289f;}
L1bb2897:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bb289f)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bb289f:;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3911704u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1bb28b2)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
eax=M32(edi,16);
esp=esp+0x10u;
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb28f1;}
L1bb28be:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 t=(edi+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=esi+eax;
eax=M32(ebp-0x10u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb2780;}
L1bb28f1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bb2910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,2);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(ecx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,9);
ebx=ebx+eax;
M32(ebp-0x8u,0)=edx;
eax=M8(ecx,10);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(ecx,11);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=esi;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
if(((i32)fr==0)){goto L1bb2aa3;}
L1bb2962:;
eax=M32(ebp,8);
esi=(ecx+16);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x14u,0)=esi;
ebx=M32(eax,8);
edx=M32(eax,12);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0xcu,0)=edx;
eax=esi;
M32(ebp-0x10u,0)=ebx;

L1bb2980:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x2a103f8u;
if((ca>=cb)){edi=eax;}
M32(ebp-0x1cu,0)=edi;
esi=M8(edi,0);
eax=M8(edi,1);
ecx=M8(edi,2);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edi,3);
ecx=ecx+eax;
L1bb29a6:;
M32(ebp,8)=ecx;
M32(ebp-0x4u,0)=esi;

esi=ebx;
M8(ebp-0x28u,0)=0x0u;
edi=0;
M32(ebp-0x24u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bb2a18;}
L1bb29c3:;
ecx=(esi+edi);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
edx=M32(ebx,0);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb29dd;}
L1bb29d6:;
eax=0;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1bb29ea;
L1bb29dd:;
edx=M32(ebx,4);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb2a0b;}
L1bb29e5:;
eax=0;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
L1bb29ea:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
eax=(eax*2-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bb29fd;}
L1bb29f8:;
esi=(ecx-0x1u);
goto L1bb2a02;
L1bb29fd:;
if(((i32)fr<=0)){goto L1bb2a0b;}
L1bb29ff:;
edi=(ecx+1);
L1bb2a02:;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bb2a12;}
L1bb2a09:;
goto L1bb29c3;
L1bb2a0b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb2a2e;}
L1bb2a0f:;
edx=M32(ebp-0xcu,0);
L1bb2a12:;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
L1bb2a18:;
{u32 a=M32(ebp-0x4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2a79;}
L1bb2a1e:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2a79;}
L1bb2a23:;
esi=(ecx+34);
ecx=(esi-0x24u);
goto L1bb29a6;
L1bb2a2e:;
ebx=M32(ebp-0x1cu,0);
edx=M8(ebx,8);
eax=M8(ebx,9);
ecx=M8(ebx,4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebx,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebx,5);
edx=edx&M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx|edx;
M32(ebp-0x8u,0)=ecx;
goto L1bb2a7c;
L1bb2a79:;
ecx=M32(ebp-0x8u,0);
L1bb2a7c:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
eax=eax+0xcu;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1bb2980;}
L1bb2a98:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bb2aa3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bb2ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb2abb:;
edi=0x2a103f8u;
L1bb2ac0:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb2bd5;}
L1bb2acb:;
esi=M32(ebx-0x78u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2bd0;}
L1bb2ad6:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
ecx=esi;
M8(ebp-0x14u,0)=0x0u;
MV(ebp-0x24u,0)=x0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
CP(0x1bb2afd)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,12);
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb2b12;}
L1bb2b0b:;
ecx=0x2a103f8u;
goto L1bb2b27;
L1bb2b12:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x7472616bu;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb2b1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb2b27:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
CP(0x1bb2b30)g_esp=esp;eax=f_1bcc280(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2bd5;}
L1bb2b47:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2ac0;}
L1bb2b4f:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb2ac0;}
L1bb2b5b:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2ac0;}
L1bb2b67:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2ac0;}
L1bb2b77:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2b9d;}
L1bb2b85:;
ecx=edi;
CP(0x1bb2b8c)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2b9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb2b9d:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2bba;}
L1bb2ba4:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb2ba9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb2bba:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2bc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb2abb;
L1bb2bd0:;
esi=0x2a103f8u;
L1bb2bd5:;
{u32 a=M32(esi,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb2bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bb2bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;

L1bb2c00:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb2d2d;}
L1bb2c0b:;
esi=M32(ebx-0x70u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2d21;}
L1bb2c16:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
ecx=esi;
M8(ebp-0x14u,0)=0x0u;
MV(ebp-0x24u,0)=x0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x10000u;
M8(ebp-0x4u,0)=0x0u;
CP(0x1bb2c48)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,12);
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb2c5d;}
L1bb2c56:;
ecx=0x2a103f8u;
goto L1bb2c75;
L1bb2c5d:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x6b657278u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb2c68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb2c75:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
CP(0x1bb2c7e)g_esp=esp;eax=f_1bcc650(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x2a103f8u;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2d2d;}
L1bb2c98:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2c00;}
L1bb2ca0:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb2c00;}
L1bb2cac:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2c00;}
L1bb2cb8:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2c00;}
L1bb2cc8:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2cee;}
L1bb2cd6:;
ecx=edi;
CP(0x1bb2cdd)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2ceb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb2cee:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2d0b;}
L1bb2cf5:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb2cfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb2d0b:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2d19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb2c00;
L1bb2d21:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb2d2d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb2d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb2d40:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb2d45:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb2dfc;}
L1bb2d50:;
ecx=M32(ebx-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2df3;}
L1bb2d5b:;
CP(0x1bb2d60)g_esp=esp;eax=f_1bc4b00(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x2a103f8u;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2dfc;}
L1bb2d7a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2d45;}
L1bb2d7e:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb2d45;}
L1bb2d86:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2d45;}
L1bb2d8e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2d45;}
L1bb2d9a:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2dc0;}
L1bb2da8:;
ecx=edi;
CP(0x1bb2daf)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2dbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb2dc0:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2ddd;}
L1bb2dc7:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb2dcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb2ddd:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2deb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb2d45;
L1bb2df3:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bb2dfc:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb2e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb2e10:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb2e15:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb2ecc;}
L1bb2e20:;
ecx=M32(ebx-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2ec3;}
L1bb2e2b:;
CP(0x1bb2e30)g_esp=esp;eax=f_1bc4b90(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x2a103f8u;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2ecc;}
L1bb2e4a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2e15;}
L1bb2e4e:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb2e15;}
L1bb2e56:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2e15;}
L1bb2e5e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2e15;}
L1bb2e6a:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2e90;}
L1bb2e78:;
ecx=edi;
CP(0x1bb2e7f)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2e8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb2e90:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2ead;}
L1bb2e97:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb2e9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb2ead:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2ebb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb2e15;
L1bb2ec3:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bb2ecc:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb2ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb2ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2fec;}
L1bb2eef:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb2fec;}
L1bb2efb:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
esp-=4;M32(esp,0)=esi;
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb2f4c;}
L1bb2f04:;
eax=0;
M32(ebp-0x4u,0)=eax;

L1bb2f10:;
esi=M32(edi,8);
esi=esi+eax;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x18u;
M32(esi,16)=0x0u;
esp=esp+0x4u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb2f10;}
L1bb2f4c:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2f5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x2a103f8u;
if(!((i32)fr==0)){esi=eax;}
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2fd3;}
L1bb2f73:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb2fd3;}
L1bb2f7f:;
M32(esi,0)=0xffff2153u;
ebx=M32(esi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2fa5;}
L1bb2f8d:;
ecx=ebx;
CP(0x1bb2f94)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2fa2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb2fa5:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb2fc2;}
L1bb2fac:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb2fb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb2fc2:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2fd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb2fd3:;
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb2fe7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1bb2fec:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb3000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bb3000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;

L1bb3010:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb313d;}
L1bb301b:;
esi=M32(ebx-0x54u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3131;}
L1bb3026:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
ecx=esi;
M8(ebp-0x14u,0)=0x0u;
MV(ebp-0x24u,0)=x0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x10000u;
M8(ebp-0x4u,0)=0x0u;
CP(0x1bb3058)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,12);
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb306d;}
L1bb3066:;
ecx=0x2a103f8u;
goto L1bb3085;
L1bb306d:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x6b65726eu;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb3078)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb3085:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
CP(0x1bb308e)g_esp=esp;eax=f_1bccda0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x2a103f8u;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb313d;}
L1bb30a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3010;}
L1bb30b0:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb3010;}
L1bb30bc:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3010;}
L1bb30c8:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb3010;}
L1bb30d8:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb30fe;}
L1bb30e6:;
ecx=edi;
CP(0x1bb30ed)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb30fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb30fe:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb311b;}
L1bb3105:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb310a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb311b:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb3129)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb3010;
L1bb3131:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb313d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb3150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb3150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb315e:;
edi=0x2a103f8u;
L1bb3163:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb3288;}
L1bb316e:;
esi=M32(ebx-0x50u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3283;}
L1bb3179:;
eax=M32(esi,32);
x0=(V){0,0,0,0};
M32(esp,16)=0x0u;
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
MV(esp,20)=x0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb31ad;}
L1bb31a6:;
ecx=esi;
CP(0x1bb31ad)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bb31ad:;
M32(esp,48)=eax;
eax=M32(esi,12);
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1bb31c4(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L1bb31bd:;
ecx=0x2a103f8u;
goto L1bb31d9;
L1bb31d9:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1bb31e3)g_esp=esp;eax=f_1bccf30(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3288;}
L1bb31fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3163;}
L1bb3202:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb3163;}
L1bb320e:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3163;}
L1bb321a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb3163;}
L1bb322a:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3250;}
L1bb3238:;
ecx=edi;
CP(0x1bb323f)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb324d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb3250:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb326d;}
L1bb3257:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb325c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb326d:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb327b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb315e;
L1bb3283:;
esi=0x2a103f8u;
L1bb3288:;
{u32 a=M32(esi,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb31c4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1bb31c4;
L1bb315e:;
edi=0x2a103f8u;
L1bb3163:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb3288;}
L1bb316e:;
esi=M32(ebx-0x50u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3283;}
L1bb3179:;
eax=M32(esi,32);
x0=(V){0,0,0,0};
M32(esp,16)=0x0u;
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
MV(esp,20)=x0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb31ad;}
L1bb31a6:;
ecx=esi;
CP(0x1bb31ad)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bb31ad:;
M32(esp,48)=eax;
eax=M32(esi,12);
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb31c4;}
L1bb31bd:;
ecx=0x2a103f8u;
goto L1bb31d9;
L1bb31c4:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4d564152u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb31cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb31d9:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1bb31e3)g_esp=esp;eax=f_1bccf30(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3288;}
L1bb31fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3163;}
L1bb3202:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb3163;}
L1bb320e:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3163;}
L1bb321a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb3163;}
L1bb322a:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3250;}
L1bb3238:;
ecx=edi;
CP(0x1bb323f)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb324d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb3250:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb326d;}
L1bb3257:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb325c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb326d:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb327b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb315e;
L1bb3283:;
esi=0x2a103f8u;
L1bb3288:;
{u32 a=M32(esi,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bb32a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb32a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb32ae:;
edi=0x2a103f8u;
L1bb32b3:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb33d8;}
L1bb32be:;
esi=M32(ebx-0x40u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb33d3;}
L1bb32c9:;
eax=M32(esi,32);
x0=(V){0,0,0,0};
M32(esp,16)=0x0u;
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
MV(esp,20)=x0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb32fd;}
L1bb32f6:;
ecx=esi;
CP(0x1bb32fd)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bb32fd:;
M32(esp,48)=eax;
eax=M32(esi,12);
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb3314;}
L1bb330d:;
ecx=0x2a103f8u;
goto L1bb3329;
L1bb3314:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x564f5247u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb331f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb3329:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1bb3333)g_esp=esp;eax=f_1bcd0c0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb33d8;}
L1bb334a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb32b3;}
L1bb3352:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb32b3;}
L1bb335e:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb32b3;}
L1bb336a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb32b3;}
L1bb337a:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb33a0;}
L1bb3388:;
ecx=edi;
CP(0x1bb338f)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb339d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb33a0:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb33bd;}
L1bb33a7:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb33ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb33bd:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb33cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb32ae;
L1bb33d3:;
esi=0x2a103f8u;
L1bb33d8:;
{u32 a=M32(esi,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb33f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb33f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb345e;}
L1bb33f7:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb345e;}
L1bb33ff:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb340f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
eax=M32(esi,28);

esp-=4;M32(esp,0)=eax;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb3436)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1bb3447)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb345b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1bb345e:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bb3460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb3460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb346e:;
edi=0x2a103f8u;
L1bb3473:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb3598;}
L1bb347e:;
esi=M32(ebx-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3593;}
L1bb3489:;
eax=M32(esi,32);
x0=(V){0,0,0,0};
M32(esp,16)=0x0u;
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
MV(esp,20)=x0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb34bd;}
L1bb34b6:;
ecx=esi;
CP(0x1bb34bd)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bb34bd:;
M32(esp,48)=eax;
eax=M32(esi,12);
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb34d4;}
L1bb34cd:;
ecx=0x2a103f8u;
goto L1bb34e9;
L1bb34d4:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4f532f32u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bb34df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb34e9:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1bb34f3)g_esp=esp;eax=f_1bcd570(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3598;}
L1bb350a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3473;}
L1bb3512:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb3473;}
L1bb351e:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3473;}
L1bb352a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb3473;}
L1bb353a:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3560;}
L1bb3548:;
ecx=edi;
CP(0x1bb354f)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb355d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb3560:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb357d;}
L1bb3567:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb356c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb357d:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb358b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb346e;
L1bb3593:;
esi=0x2a103f8u;
L1bb3598:;
{u32 a=M32(esi,16),b=0x4eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb35b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb35b0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
L1bb35b5:;
edi=0x2a103f8u;

L1bb35c0:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb366c;}
L1bb35cb:;
ecx=M32(ebx-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3667;}
L1bb35d6:;
CP(0x1bb35db)g_esp=esp;eax=f_1bc4d70(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb366c;}
L1bb35ee:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb35c0;}
L1bb35f2:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb35c0;}
L1bb35fa:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb35c0;}
L1bb3602:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb35c0;}
L1bb360e:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3634;}
L1bb361c:;
ecx=edi;
CP(0x1bb3623)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb3631)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb3634:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb3651;}
L1bb363b:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb3640)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1bb3651:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb365f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb35b5;
L1bb3667:;
esi=0x2a103f8u;
L1bb366c:;
{u32 a=M32(esi,16),b=0x36u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esi,12);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb3680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb3680:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x2cu,0)=edi;
CP(0x1bb36a5)g_esp=esp;eax=f_1b8f510(ecx,0);esp+=4;edx=RG(edx);
esi=M32(edi,164);
eax=(edi+24);
ecx=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x30u,0)=eax;
CP(0x1bb36bb)g_esp=esp;eax=f_1badcc0(ecx,0);esp+=4;
ecx=(esi+1);
M32(ebp-0x18u,0)=eax;
esi=M32(edi,28);
ecx=ecx*eax;
esi=esi-ecx;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb36de;}
L1bb36d1:;
M8(edi,44)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb36de:;
edx=M32(ebp-0x14u,0);
esi=0;
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb381a;}
L1bb36ee:;
eax=eax+M32(ebp-0x28u,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x38u,0)=eax;

L1bb3710:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,40);
ecx=M32(edi,36);
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=0x0u;
if((fa!=fb)){goto L1bb3740;}
L1bb372d:;
x0=MV(ebp-0x50u,0);
MV(ebp-0x60u,0)=x0;
eax=M32(ebp-0x58u,0);
edi=M32(ebp-0x5cu,0);
M32(ebp-0x10u,0)=eax;
goto L1bb375d;
L1bb3740:;
edi=M32(ebp-0x20u,0);
edi=edi+eax;
M32(ebp-0x10u,0)=0x0u;
eax=ecx;
eax=eax-M32(ebp-0x4u,0);
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if((fa<=fb)){ecx=eax;}
M32(ebp-0x10u,0)=ecx;
L1bb375d:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x28u,0);
eax=eax+esi;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb376d;}
L1bb376a:;
M8(ecx,0)=0x1u;
L1bb376d:;
esi=M32(ebp-0x2cu,0);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb3798;}
L1bb3775:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb379e;
L1bb3798:;
esi=M32(esi,40);
esi=esi+M32(ebp-0x24u,0);
L1bb379e:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
M32(esi,8)=ecx;
ecx=(esi+16);
esp-=4;M32(esp,0)=edx;
M32(esi,12)=eax;
CP(0x1bb37b3)g_esp=esp;eax=f_1baf860(ecx,edx);esp+=8;edx=RG(edx);
edx=M32(ebp-0x14u,0);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb37f8;}
L1bb37bc:;

L1bb37c0:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x2a103f8u;
if((ca<cb)){ecx=edi;}
edx=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb37df;}
L1bb37d8:;
ecx=0x3ef6f08u;
goto L1bb37e5;
L1bb37df:;
ecx=M32(esi,24);
ecx=(ecx+eax*8);
L1bb37e5:;
M32(ecx,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x34u,0);
edi=edi+0x20u;
M32(ecx,4)=edx;
edx=M32(ebp-0x14u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb37c0;}
L1bb37f8:;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x38u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb3710;}
L1bb381a:;
eax=eax*edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,4);
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb383b;}
L1bb382d:;
eax=eax-ecx;
M32(edx,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb383b:;
edi=M32(esp,0);esp+=4;
M8(edx,0)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb3860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb3860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=0x122u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3f0b;}
L1bb387a:;
if((fa==fb)){goto L1bb3c4f;}
L1bb3880:;
eax=(ecx-0x1u);
{u32 a=eax,b=0xfeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3f22;}
L1bb388e:;
eax=M8(eax+0x1bb475cu,0);
switch(eax){case 0:goto L1bb3a21;case 1:goto L1bb3a30;case 2:goto L1bb3b85;case 3:goto L1bb3bb9;case 4:goto L1bb3bc8;case 5:goto L1bb3bd7;case 6:goto L1bb3be6;case 7:goto L1bb39f9;case 8:goto L1bb389c;case 9:goto L1bb390a;case 10:goto L1bb3a3f;case 11:goto L1bb3abe;case 12:goto L1bb3b46;case 13:goto L1bb3bf5;case 14:goto L1bb3c04;case 15:goto L1bb3c13;case 16:goto L1bb3c22;case 17:goto L1bb3a0d;case 18:goto L1bb3c31;case 19:goto L1bb3c40;case 20:goto L1bb3913;case 21:goto L1bb3f22;default:BADJMP(0x1bb3895,eax);}
L1bb389c:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb38a6;}
L1bb38a2:;
M8(edi,44)=0x1u;
L1bb38a6:;
eax=M32(edi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb38be;}
L1bb38ad:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,100)=eax;
{u32 a=eax,b=M32(edi,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb38c2;}
L1bb38b6:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,112);
goto L1bb38e3;
L1bb38be:;
M8(edi,96)=0x1u;
L1bb38c2:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
L1bb38e3:;
x0=MV(eax,0);
MV(edi,48)=x0;
x0=MV(eax,16);
MV(edi,64)=x0;
x0=MV(edi,48);
MV(edi,0)=x0;
x0=v_q(M64(edi,64));
M64(edi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb390a:;
M8(edi,80)=0x1u;
goto L1bb46e2;
L1bb3913:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb46fc;}
L1bb391d:;
edx=M32(edi,16);
ecx=M32(edi,8);
eax=(edx+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb46fc;}
L1bb392e:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb393d;}
L1bb3932:;
M8(edi,20)=0x1u;
ecx=0x2a103f8u;
goto L1bb3942;
L1bb393d:;
ecx=M32(edi,4);
ecx=ecx+edx;
L1bb3942:;
ebx=M8(ecx,0);
eax=M8(ecx,1);
esi=M32(edi,28);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(ecx,2);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(ecx,3);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
{u32 a=esi,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb3976;}
L1bb3968:;
eax=(esi+1);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(edi,28)=eax;
esi=esi+M32(edi,40);
goto L1bb399b;
L1bb3976:;
M8(edi,24)=0x1u;
esi=0x3ef6f08u;
x0=MV(0x2a103f8u,0);
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
L1bb399b:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+16);
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
CP(0x1bb39b3)g_esp=esp;eax=f_1baf860(ecx,edx);esp+=8;edx=RG(edx);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x398fbd0u,0)));
M64(esi,0)=v_lo64(x0);
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb39e8;}
L1bb39cd:;
eax=M32(edi,16);
ecx=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb39e8;}
L1bb39d7:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb39e8;}
L1bb39de:;
M32(edi,16)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb39e8:;
eax=M32(edi,8);
M32(edi,16)=eax;
M8(edi,20)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb39f9:;
esp-=4;M32(esp,0)=0x2u;
eax=(edi+124);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bb3a06)g_esp=esp;eax=f_1bb9f40(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb3a0d:;
esp-=4;M32(esp,0)=0x1u;
eax=(edi+116);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bb3a1a)g_esp=esp;eax=f_1bb9f40(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb3a21:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(edi+84),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bb46e5;
L1bb3a30:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(edi+88),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bb46e5;
L1bb3a3f:;
{u8 a=M8(edi,82),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb3a62;}
L1bb3a45:;
ecx=M32(edi,28);
eax=M32(edi,84);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+0x7u;
ecx=ecx+M32(edi,88);
eax=eax+ecx;
M32(edi,88)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,92)=eax;
M8(edi,82)=0x1u;
L1bb3a62:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb46fc;}
L1bb3a6c:;
eax=M32(edi,92);
eax=eax+M32(edi,16);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb46fc;}
L1bb3a7b:;
ecx=M32(edi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb3a8b;}
L1bb3a84:;
eax=eax-ecx;
M32(edi,28)=eax;
goto L1bb3a8f;
L1bb3a8b:;
M8(edi,24)=0x1u;
L1bb3a8f:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb39e8;}
L1bb3a99:;
ecx=M32(edi,16);
edx=M32(edi,8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb39e8;}
L1bb3aa7:;
eax=M32(edi,92);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb39e8;}
L1bb3ab4:;
M32(edi,16)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb3abe:;
x0=v_q(M64(edi,136));
ecx=edi;
M64(ebp-0x14u,0)=v_lo64(x0);
x0=v_q(M64(edi,144));
M64(ebp-0xcu,0)=v_lo64(x0);
CP(0x1bb3adf)g_esp=esp;eax=f_1b8f4c0(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
esi=eax;
CP(0x1bb3ae8)g_esp=esp;eax=f_1b8f4c0(ecx,0);esp+=4;edx=RG(edx);
x1=v_q(M64(ebp-0x14u,0));
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
x1=S_addsd(x1,v_q(M64(eax,0)));
L1bb3afa:;
eax=M32(ebp,8);
M8(eax,0)=0x0u;
M64(edi,136)=v_lo64(x1);
L1bb3b08:;
{u8 a=M8(edi,81),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M64(edi,144)=v_lo64(x0);
if((fa!=fb)){goto L1bb46e2;}
L1bb3b1a:;
{u8 a=M8(edi,82),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb3b3d;}
L1bb3b20:;
ecx=M32(edi,28);
eax=M32(edi,84);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+0x7u;
ecx=ecx+M32(edi,88);
eax=eax+ecx;
M32(edi,88)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,92)=eax;
M8(edi,82)=0x1u;
L1bb3b3d:;
M8(edi,81)=0x1u;
goto L1bb46e2;
L1bb3b46:;
x0=v_q(M64(edi,136));
ecx=edi;
M64(ebp-0x14u,0)=v_lo64(x0);
x0=v_q(M64(edi,144));
M64(ebp-0xcu,0)=v_lo64(x0);
CP(0x1bb3b67)g_esp=esp;eax=f_1b8f4c0(ecx,0);esp+=4;edx=RG(edx);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp,8);
M8(eax,0)=0x0u;
M64(edi,136)=v_lo64(x0);
x0=v_q(M64(ebp-0xcu,0));
goto L1bb3b08;
L1bb3b85:;
x0=v_q(M64(edi,136));
ecx=edi;
M64(ebp-0xcu,0)=v_lo64(x0);
x0=v_q(M64(edi,144));
M64(ebp-0x14u,0)=v_lo64(x0);
CP(0x1bb3ba6)g_esp=esp;eax=f_1b8f4c0(ecx,0);esp+=4;edx=RG(edx);
x0=v_q(M64(ebp-0x14u,0));
x1=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
goto L1bb3afa;
L1bb3bb9:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3bc3)g_esp=esp;eax=f_1bb9d10(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3bc8:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3bd2)g_esp=esp;eax=f_1bb9990(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3bd7:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3be1)g_esp=esp;eax=f_1bb9610(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3be6:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3bf0)g_esp=esp;eax=f_1bb91c0(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3bf5:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3bff)g_esp=esp;eax=f_1bb8d00(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3c04:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3c0e)g_esp=esp;eax=f_1bb89e0(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3c13:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3c1d)g_esp=esp;eax=f_1bb8600(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3c22:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3c2c)g_esp=esp;eax=f_1bb8220(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3c31:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3c3b)g_esp=esp;eax=f_1bb73c0(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3c40:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3c4a)g_esp=esp;eax=f_1bb6570(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3c4f:;
{u32 a=M32(edi,28),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb46de;}
L1bb3c59:;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(edi,136);
MV(ebp-0x1cu,0)=x0;
if((fa>fb)){goto L1bb3c6e;}
L1bb3c6a:;
M8(edi,24)=0x1u;
L1bb3c6e:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3c97;}
L1bb3c74:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3c9a;
L1bb3c97:;
esi=M32(edi,40);
L1bb3c9a:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb3ca2)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0x1cu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=MV(ebp-0x1cu,0);
MV(ebp-0x2cu,0)=x0;
if((fa>fb)){goto L1bb3cc7;}
L1bb3cc3:;
M8(edi,24)=0x1u;
L1bb3cc7:;
{u32 a=M32(edi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3cf0;}
L1bb3ccd:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3cf6;
L1bb3cf0:;
esi=M32(edi,40);
esi=esi+0x40u;
L1bb3cf6:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb3cfe)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3d08;}
L1bb3d04:;
M8(edi,24)=0x1u;
L1bb3d08:;
{u32 a=M32(edi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3d31;}
L1bb3d0e:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3d37;
L1bb3d31:;
ebx=M32(edi,40);
ebx=ebx+0x20u;
L1bb3d37:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb3d3f)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x24u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x24u,0)=v_lo64(x0);
M64(ebp-0x44u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb3d6f;}
L1bb3d6b:;
M8(edi,24)=0x1u;
L1bb3d6f:;
{u32 a=M32(edi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3d98;}
L1bb3d75:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3d9e;
L1bb3d98:;
esi=M32(edi,40);
esi=esi+0x60u;
L1bb3d9e:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb3da6)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x4cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x24u,0));
M64(ebp-0x64u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb3dcd;}
L1bb3dc9:;
M8(edi,24)=0x1u;
L1bb3dcd:;
{u32 a=M32(edi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3df6;}
L1bb3dd3:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3dfc;
L1bb3df6:;
esi=M32(edi,40);
esi=esi-0xffffff80u;
L1bb3dfc:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb3e04)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x6cu,0)=v_lo64(x0);
if((fa>fb)){goto L1bb3e21;}
L1bb3e1d:;
M8(edi,24)=0x1u;
L1bb3e21:;
{u32 a=M32(edi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3e4a;}
L1bb3e27:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3e53;
L1bb3e4a:;
esi=M32(edi,40);
esi=esi+0xa0u;
L1bb3e53:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb3e5b)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=MV(ebp-0x3cu,0);
MV(ebp-0x5cu,0)=x0;
if((fa>fb)){goto L1bb3e8c;}
L1bb3e88:;
M8(edi,24)=0x1u;
L1bb3e8c:;
{u32 a=M32(edi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3eb5;}
L1bb3e92:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3ebe;
L1bb3eb5:;
esi=M32(edi,40);
esi=esi+0xc0u;
L1bb3ebe:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb3ec6)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0xcu,0));
eax=(ebp-0x4cu);
x0=S_addsd(x0,v_q(M64(esi,0)));
edx=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M64(ebp-0x5cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
CP(0x1bb3eea)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,8);
eax=(ebp-0x5cu);
esp=esp+0xcu;
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x1bb3f03)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L1bb46e2;
L1bb3f0b:;
eax=ecx;
{u32 b=0x123u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bb429d;}
L1bb3f18:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bb3f3d;}
L1bb3f1d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bb3f2e;}
L1bb3f22:;
CP(0x1bb3f27)g_esp=esp;eax=f_1bb5d80(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb3f2e:;
edx=M32(ebp,8);
ecx=edi;
CP(0x1bb3f38)g_esp=esp;eax=f_1bb5fa0(ecx,edx);esp+=4;edx=RG(edx);
goto L1bb46e2;
L1bb3f3d:;
{u32 a=M32(edi,28),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb46de;}
L1bb3f47:;
{u32 a=M32(edi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(edi,136);
MV(ebp-0x2cu,0)=x0;
if((fa>fb)){goto L1bb3f5c;}
L1bb3f58:;
M8(edi,24)=0x1u;
L1bb3f5c:;
{u32 a=M32(edi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3f85;}
L1bb3f62:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3f8b;
L1bb3f85:;
esi=M32(edi,40);
esi=esi+0x20u;
L1bb3f8b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb3f93)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3f9d;}
L1bb3f99:;
M8(edi,24)=0x1u;
L1bb3f9d:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb3fc6;}
L1bb3fa3:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb3fc9;
L1bb3fc6:;
ebx=M32(edi,40);
L1bb3fc9:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb3fd1)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0x2cu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x24u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
M64(ebp-0x24u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb4001;}
L1bb3ffd:;
M8(edi,24)=0x1u;
L1bb4001:;
{u32 a=M32(edi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb402a;}
L1bb4007:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4030;
L1bb402a:;
esi=M32(edi,40);
esi=esi+0x60u;
L1bb4030:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb4038)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4042;}
L1bb403e:;
M8(edi,24)=0x1u;
L1bb4042:;
{u32 a=M32(edi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb406b;}
L1bb4048:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4071;
L1bb406b:;
ebx=M32(edi,40);
ebx=ebx+0x40u;
L1bb4071:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb4079)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x5cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
M64(ebp-0x54u,0)=v_lo64(x0);
M64(ebp-0x64u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb40ae;}
L1bb40aa:;
M8(edi,24)=0x1u;
L1bb40ae:;
{u32 a=M32(edi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb40d7;}
L1bb40b4:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb40dd;
L1bb40d7:;
esi=M32(edi,40);
esi=esi-0xffffff80u;
L1bb40dd:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb40e5)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x6cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x14u,0));
M64(ebp-0x74u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb410c;}
L1bb4108:;
M8(edi,24)=0x1u;
L1bb410c:;
{u32 a=M32(edi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4135;}
L1bb4112:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb413e;
L1bb4135:;
esi=M32(edi,40);
esi=esi+0xa0u;
L1bb413e:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb4146)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x7cu,0)=v_lo64(x0);
if((fa>fb)){goto L1bb4163;}
L1bb415f:;
M8(edi,24)=0x1u;
L1bb4163:;
{u32 a=M32(edi,36),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb418c;}
L1bb4169:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4195;
L1bb418c:;
esi=M32(edi,40);
esi=esi+0xe0u;
L1bb4195:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb419d)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb41a7;}
L1bb41a3:;
M8(edi,24)=0x1u;
L1bb41a7:;
{u32 a=M32(edi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb41d0;}
L1bb41ad:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb41d9;
L1bb41d0:;
ebx=M32(edi,40);
ebx=ebx+0xc0u;
L1bb41d9:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb41e1)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x4cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x44u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb420c;}
L1bb4208:;
M8(edi,24)=0x1u;
L1bb420c:;
{u32 a=M32(edi,36),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4235;}
L1bb4212:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb423e;
L1bb4235:;
esi=M32(edi,40);
esi=esi+0x100u;
L1bb423e:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb4246)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,144);
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
ecx=M32(edi,148);
edx=M32(ebp,8);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M64(ebp-0x3cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1bb427c)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,8);
eax=(ebp-0x3cu);
esp=esp+0xcu;
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
CP(0x1bb4295)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L1bb46e2;
L1bb429d:;
{u32 a=M32(edi,28),b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb46de;}
L1bb42a7:;
{u32 a=M32(edi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(edi,136);
MV(ebp-0x2cu,0)=x0;
if((fa>fb)){goto L1bb42bc;}
L1bb42b8:;
M8(edi,24)=0x1u;
L1bb42bc:;
{u32 a=M32(edi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb42e5;}
L1bb42c2:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb42eb;
L1bb42e5:;
esi=M32(edi,40);
esi=esi+0x20u;
L1bb42eb:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb42f3)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb42fd;}
L1bb42f9:;
M8(edi,24)=0x1u;
L1bb42fd:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4326;}
L1bb4303:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4329;
L1bb4326:;
ebx=M32(edi,40);
L1bb4329:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb4331)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0x2cu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x24u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
M64(ebp-0x24u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb4361;}
L1bb435d:;
M8(edi,24)=0x1u;
L1bb4361:;
{u32 a=M32(edi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb438a;}
L1bb4367:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4390;
L1bb438a:;
esi=M32(edi,40);
esi=esi+0x60u;
L1bb4390:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb4398)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb43a2;}
L1bb439e:;
M8(edi,24)=0x1u;
L1bb43a2:;
{u32 a=M32(edi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb43cb;}
L1bb43a8:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb43d1;
L1bb43cb:;
ebx=M32(edi,40);
ebx=ebx+0x40u;
L1bb43d1:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb43d9)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x6cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
M64(ebp-0x64u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb4409;}
L1bb4405:;
M8(edi,24)=0x1u;
L1bb4409:;
{u32 a=M32(edi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4432;}
L1bb440f:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb443b;
L1bb4432:;
esi=M32(edi,40);
esi=esi+0xa0u;
L1bb443b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb4443)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb444d;}
L1bb4449:;
M8(edi,24)=0x1u;
L1bb444d:;
{u32 a=M32(edi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4476;}
L1bb4453:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb447c;
L1bb4476:;
ebx=M32(edi,40);
ebx=ebx-0xffffff80u;
L1bb447c:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb4484)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x7cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
M64(ebp-0x74u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb44b4;}
L1bb44b0:;
M8(edi,24)=0x1u;
L1bb44b4:;
{u32 a=M32(edi,36),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb44dd;}
L1bb44ba:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb44e6;
L1bb44dd:;
esi=M32(edi,40);
esi=esi+0xe0u;
L1bb44e6:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb44ee)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb44f8;}
L1bb44f4:;
M8(edi,24)=0x1u;
L1bb44f8:;
{u32 a=M32(edi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4521;}
L1bb44fe:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb452a;
L1bb4521:;
ebx=M32(edi,40);
ebx=ebx+0xc0u;
L1bb452a:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb4532)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
M64(ebp-0x34u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb4562;}
L1bb455e:;
M8(edi,24)=0x1u;
L1bb4562:;
{u32 a=M32(edi,36),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb458b;}
L1bb4568:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4594;
L1bb458b:;
esi=M32(edi,40);
esi=esi+0x120u;
L1bb4594:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb459c)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb45a6;}
L1bb45a2:;
M8(edi,24)=0x1u;
L1bb45a6:;
{u32 a=M32(edi,36),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb45cf;}
L1bb45ac:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb45d8;
L1bb45cf:;
ebx=M32(edi,40);
ebx=ebx+0x100u;
L1bb45d8:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb45e0)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0xcu,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
M64(ebp-0x4cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
M64(ebp-0x44u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb4610;}
L1bb460c:;
M8(edi,24)=0x1u;
L1bb4610:;
{u32 a=M32(edi,36),b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4639;}
L1bb4616:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4642;
L1bb4639:;
esi=M32(edi,40);
esi=esi+0x160u;
L1bb4642:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb464a)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,28),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4654;}
L1bb4650:;
M8(edi,24)=0x1u;
L1bb4654:;
{u32 a=M32(edi,36),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb467d;}
L1bb465a:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb4686;
L1bb467d:;
ebx=M32(edi,40);
ebx=ebx+0x140u;
L1bb4686:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bb468e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0xcu,0));
eax=(ebp-0x7cu);
x0=S_addsd(x0,v_q(M64(ebx,0)));
edx=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x5cu,0)=v_lo64(x0);
eax=(ebp-0x2cu);
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x54u,0)=v_lo64(x0);
CP(0x1bb46c0)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,8);
eax=(ebp-0x5cu);
esp=esp+0xcu;
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1bb46d9)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L1bb46e2;
L1bb46de:;
M8(edi,44)=0x1u;
L1bb46e2:;
ecx=M32(edi,28);
L1bb46e5:;
eax=M32(edi,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb46f8;}
L1bb46ec:;
eax=eax-ecx;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb46f8:;
M8(edi,24)=0x1u;
L1bb46fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb4860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb4860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(edx,152),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb48c1;}
L1bb486d:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb48c1;}
L1bb4875:;
eax=M8(eax+0x1bb48d8u,0);
switch(eax){case 0:goto L1bb4883;case 1:goto L1bb4899;case 2:goto L1bb48af;case 3:goto L1bb48c1;default:BADJMP(0x1bb487c,eax);}
L1bb4883:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,28));
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ebp-0x4u,0)=(u8)eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bb4895)g_esp=esp;eax=f_1b8e960(ecx,0);esp+=8;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4899:;
{u32 a=M32(edx,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
M8(ebp-0x4u,0)=((fa>fb)?1:0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bb48ab)g_esp=esp;eax=f_1b8e960(ecx,0);esp+=8;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb48af:;
{u32 a=M32(edx,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
M8(ebp-0x4u,0)=((fa>fb)?1:0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bb48c1)g_esp=esp;eax=f_1b8e960(ecx,0);esp+=8;edx=RG(edx);
L1bb48c1:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb48f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb48f0:;
ecx=M32(edx,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4900;}
L1bb48f9:;
eax=eax-ecx;
M32(edx,28)=eax;
goto L1bb4904;
L1bb4900:;
M8(edx,24)=0x1u;
L1bb4904:;
ecx=M32(edx,28);
eax=ecx;
M32(edx,156)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb491d;}
L1bb4917:;
eax=eax-ecx;
M32(edx,28)=eax;
esp+=4;return eax;
L1bb491d:;
M8(edx,24)=0x1u;
esp+=4;return eax;
}
u32 f_1bb4930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bb4930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x122u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4f72;}
L1bb494a:;
if((fa==fb)){goto L1bb4f60;}
L1bb4950:;
eax=(ecx-0x1u);
{u32 a=eax,b=0xfeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4f85;}
L1bb495e:;
eax=M8(eax+0x1bb5040u,0);
switch(eax){case 0:goto L1bb49cd;case 1:goto L1bb4a1c;case 2:goto L1bb4be3;case 3:goto L1bb4c5f;case 4:goto L1bb4e64;case 5:goto L1bb4e80;case 6:goto L1bb4e9c;case 7:goto L1bb49a5;case 8:goto L1bb496c;case 9:goto L1bb497a;case 10:goto L1bb4a31;case 11:goto L1bb4ada;case 12:goto L1bb4b91;case 13:goto L1bb4eb8;case 14:goto L1bb4ed4;case 15:goto L1bb4ef0;case 16:goto L1bb4f0c;case 17:goto L1bb49b9;case 18:goto L1bb4f28;case 19:goto L1bb4f44;case 20:goto L1bb4995;case 21:goto L1bb4f85;default:BADJMP(0x1bb4965,eax);}
L1bb496c:;
ecx=esi;
CP(0x1bb4973)g_esp=esp;eax=f_1bbe380(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb497a:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb4980)g_esp=esp;eax=f_1bb4860(ecx,edx);esp+=4;edx=RG(edx);
edx=esi;
M8(esi,80)=0x1u;
CP(0x1bb498b)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4995:;
ecx=(esi+24);
esp-=4;M32(esp,0)=esi;
CP(0x1bb499e)g_esp=esp;eax=f_1bbe530(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb49a5:;
esp-=4;M32(esp,0)=0x2u;
eax=(esi+124);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bb49b2)g_esp=esp;eax=f_1bbe3f0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb49b9:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+116);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bb49c6)g_esp=esp;eax=f_1bbe3f0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb49cd:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb49d3)g_esp=esp;eax=f_1bb4860(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,28);
esp=esp+0x4u;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+84),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1bb49e0:;
eax=M32(esi,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb49ee;}
L1bb49e7:;
eax=eax-ecx;
M32(esi,28)=eax;
goto L1bb49f2;
L1bb49ee:;
M8(esi,24)=0x1u;
L1bb49f2:;
ecx=M32(esi,28);
M32(esi,156)=0x0u;
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4a11;}
L1bb4a05:;
eax=eax-ecx;
M32(esi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4a11:;
M8(esi,24)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4a1c:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb4a22)g_esp=esp;eax=f_1bb4860(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,28);
esp=esp+0x4u;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+88),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bb49e0;
L1bb4a31:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb4a37)g_esp=esp;eax=f_1bb4860(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=M8(esi,82),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb4a5b;}
L1bb4a40:;
eax=M32(esi,28);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+88),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,84);
eax=eax+0x7u;
M8(esi,82)=0x1u;
eax=eax+M32(esi,88);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,92)=eax;
L1bb4a5b:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb4fde;}
L1bb4a65:;
eax=M32(esi,16);
eax=eax+M32(esi,92);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4fde;}
L1bb4a74:;
ecx=M32(esi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4a84;}
L1bb4a7d:;
eax=eax-ecx;
M32(esi,28)=eax;
goto L1bb4a88;
L1bb4a84:;
M8(esi,24)=0x1u;
L1bb4a88:;
ecx=M32(esi,28);
eax=ecx;
M32(esi,156)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4aa2;}
L1bb4a9b:;
eax=eax-ecx;
M32(esi,28)=eax;
goto L1bb4aa6;
L1bb4aa2:;
M8(esi,24)=0x1u;
L1bb4aa6:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb4ac9;}
L1bb4aac:;
ecx=M32(esi,16);
edx=M32(esi,8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4ac9;}
L1bb4ab6:;
eax=M32(esi,92);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb4ac9;}
L1bb4abf:;
M32(esi,16)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4ac9:;
eax=M32(esi,8);
M32(esi,16)=eax;
M8(esi,20)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4ada:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb4ae0)g_esp=esp;eax=f_1bb4860(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,28);
esp=esp+0x4u;
x0=v_q(M64(esi,136));
x1=v_q(M64(esi,144));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb4b0b;}
L1bb4afa:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb4b0f;}
L1bb4b03:;
eax=M32(esi,40);
edx=(eax+ecx*8);
goto L1bb4b2a;
L1bb4b0b:;
M8(esi,24)=0x1u;
L1bb4b0f:;
ecx=M32(0x2a103fcu,0);
edx=0x3ef6f08u;
eax=M32(0x2a103f8u,0);
M32(0x3ef6f0cu,0)=ecx;
M32(0x3ef6f08u,0)=eax;
L1bb4b2a:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb4b42;}
L1bb4b31:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb4b46;}
L1bb4b3a:;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bb4b61;
L1bb4b42:;
M8(esi,24)=0x1u;
L1bb4b46:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
L1bb4b61:;
x1=S_addsd(x1,v_q(M64(edx,0)));
L1bb4b65:;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=ecx;
M8(eax,0)=0x0u;
M64(esi,136)=v_lo64(x0);
M64(esi,144)=v_lo64(x1);
CP(0x1bb4b87)g_esp=esp;eax=f_1bba220(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4b91:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb4b97)g_esp=esp;eax=f_1bb4860(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,28);
esp=esp+0x4u;
x0=v_q(M64(esi,136));
x1=v_q(M64(esi,144));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb4bc2;}
L1bb4bb1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb4bc6;}
L1bb4bba:;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bb4b65;
L1bb4bc2:;
M8(esi,24)=0x1u;
L1bb4bc6:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bb4b65;
L1bb4be3:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bb4be9)g_esp=esp;eax=f_1bb4860(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,28);
esp=esp+0x4u;
x1=v_q(M64(esi,136));
x0=v_q(M64(esi,144));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb4c14;}
L1bb4c03:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb4c18;}
L1bb4c0c:;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bb4c33;
L1bb4c14:;
M8(esi,24)=0x1u;
L1bb4c18:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
L1bb4c33:;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=ecx;
M8(eax,0)=0x0u;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x0);
CP(0x1bb4c55)g_esp=esp;eax=f_1bba220(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4c5f:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4e52;}
L1bb4c69:;
edx=M32(ebp,8);
ebx=0x1u;
M32(esp,16)=0x0u;

L1bb4c80:;
x1=v_q(M64(esi,136));
x2=v_q(M64(esi,144));
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4c99;}
L1bb4c95:;
M8(esi,24)=0x1u;
L1bb4c99:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4cc0;}
L1bb4caa:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(esp,20)=0x3ef6f08u;
goto L1bb4cd3;
L1bb4cc0:;
edx=M32(esp,16);
eax=M32(esi,40);
edx=edx+0x8u;
eax=eax+edx;
edx=M32(ebp,8);
M32(esp,20)=eax;
L1bb4cd3:;
eax=(ebx-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4ceb;}
L1bb4cdb:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bb4ceb:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb4d07;}
L1bb4cf0:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
edi=M32(esp,16);
M32(0x3ef6f0cu,0)=ecx;
goto L1bb4d10;
L1bb4d07:;
eax=M32(esi,40);
edi=M32(esp,16);
eax=eax+edi;
L1bb4d10:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(esp,20);
x2=S_addsd(x2,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bb4dac;}
L1bb4d25:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb4d49;}
L1bb4d37:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bb4d49:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bb4d6a;}
L1bb4d58:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bb4d6a:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb4d8b;}
L1bb4d79:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bb4d8b:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bb4dac;}
L1bb4d9a:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bb4dac:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x2);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bb4dd9;}
L1bb4dc7:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bb4dd9:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bb4dfa;}
L1bb4de8:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bb4dfa:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb4e1b;}
L1bb4e09:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bb4e1b:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bb4e3c;}
L1bb4e2a:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bb4e3c:;
ebx=ebx+0x2u;
edi=edi+0x10u;
M32(esp,16)=edi;
eax=(ebx+1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb4c80;}
L1bb4e52:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4e5a)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4e64:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4e6e)g_esp=esp;eax=f_1bbe010(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4e76)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4e80:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4e8a)g_esp=esp;eax=f_1bbdca0(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4e92)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4e9c:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4ea6)g_esp=esp;eax=f_1bbd900(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4eae)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4eb8:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4ec2)g_esp=esp;eax=f_1bbd4a0(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4eca)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4ed4:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4ede)g_esp=esp;eax=f_1bbd0e0(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4ee6)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4ef0:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4efa)g_esp=esp;eax=f_1bbcd90(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4f02)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4f0c:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4f16)g_esp=esp;eax=f_1bbca40(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4f1e)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4f28:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4f32)g_esp=esp;eax=f_1bbbca0(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4f3a)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4f44:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4f4e)g_esp=esp;eax=f_1bbaf00(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4f56)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4f60:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4f6a)g_esp=esp;eax=f_1bbac90(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,28);
goto L1bb49e0;
L1bb4f72:;
eax=ecx;
{u32 b=0x123u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bb4fc9;}
L1bb4f7b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bb4fad;}
L1bb4f80:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bb4f91;}
L1bb4f85:;
CP(0x1bb4f8a)g_esp=esp;eax=f_1baf9b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4f91:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4f9b)g_esp=esp;eax=f_1bba280(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4fa3)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4fad:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4fb7)g_esp=esp;eax=f_1bba6a0(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4fbf)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb4fc9:;
edx=M32(ebp,8);
ecx=esi;
CP(0x1bb4fd3)g_esp=esp;eax=f_1bba950(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esi;
CP(0x1bb4fdb)g_esp=esp;eax=f_1bb48f0(0,edx);esp+=4;
esp=esp+0x4u;
L1bb4fde:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb5140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bb5140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ebx;
L1bb5152:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb52d5;}
L1bb515d:;
edi=M32(ebx-0x94u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb52c9;}
L1bb516b:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb517c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb520c;}
L1bb5189:;
eax=M32(edi,32);
x0=(V){0,0,0,0};
M32(esp,16)=0x0u;
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
MV(esp,20)=x0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb51bd;}
L1bb51b6:;
ecx=edi;
CP(0x1bb51bd)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bb51bd:;
M32(esp,48)=eax;
eax=M32(edi,12);
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb51d4;}
L1bb51cd:;
ecx=0x2a103f8u;
goto L1bb51ec;
L1bb51d4:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x73626978u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bb51df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1bb51ec:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1bb51f6)g_esp=esp;eax=f_1bc7f20(ecx,0);esp+=8;edx=RG(edx);
M32(esi,0)=eax;
eax=M32(edi,32);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5207;}
L1bb5200:;
ecx=edi;
CP(0x1bb5207)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bb5207:;
M32(esi,4)=eax;
goto L1bb5211;
L1bb520c:;
esi=0x2a103f8u;
L1bb5211:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb52d5;}
L1bb5221:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5152;}
L1bb5229:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb5152;}
L1bb5235:;
eax=M32(esi,0);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb52ad;}
L1bb5249:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb52ad;}
L1bb5255:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb527b;}
L1bb5263:;
ecx=ebx;
CP(0x1bb526a)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5278)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb527b:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5298;}
L1bb5282:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb5287)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb5298:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb52a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,16);
esp=esp+0x4u;
L1bb52ad:;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb52c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb5152;
L1bb52c9:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bb52d5:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb52e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb52e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb52f0:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb5469;}
L1bb52fb:;
edi=M32(ebx-0x90u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb545d;}
L1bb5309:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb531a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb532d;}
L1bb5323:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb532b)g_esp=esp;eax=f_1b90920(ecx,edx);esp+=8;edx=RG(edx);
goto L1bb5332;
L1bb532d:;
esi=0x2a103f8u;
L1bb5332:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5469;}
L1bb5342:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb52f0;}
L1bb5346:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb52f0;}
L1bb534e:;
eax=M32(esi,0);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb53c2;}
L1bb5362:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb53c2;}
L1bb536e:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5394;}
L1bb537c:;
ecx=ebx;
CP(0x1bb5383)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5391)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5394:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb53b1;}
L1bb539b:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb53a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb53b1:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb53bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb53c2:;
M32(esi,0)=0x0u;
edi=0x2a103f8u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb543d;}
L1bb53dd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb543d;}
L1bb53e9:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb540f;}
L1bb53f7:;
ecx=ebx;
CP(0x1bb53fe)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb540c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb540f:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb542c;}
L1bb5416:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb541b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb542c:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb543a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb543d:;
esp-=4;M32(esp,0)=esi;
M32(esi,4)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5452)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
goto L1bb52f0;
L1bb545d:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bb5469:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb5480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb5480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;

L1bb5490:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb55ee;}
L1bb549b:;
edi=M32(ebx-0x5cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb55e2;}
L1bb54a6:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb54b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb54ca;}
L1bb54c0:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb54c8)g_esp=esp;eax=f_1bc4fa0(ecx,edx);esp+=8;edx=RG(edx);
goto L1bb54cf;
L1bb54ca:;
esi=0x2a103f8u;
L1bb54cf:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb55ee;}
L1bb54df:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5490;}
L1bb54e3:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb5490;}
L1bb54eb:;
ebx=0;
{u32 a=M32(esi,4),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb553c;}
L1bb54f2:;
eax=0;
M32(ebp-0x4u,0)=eax;

L1bb5500:;
edi=M32(esi,8);
edi=edi+eax;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5515)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x18u;
M32(edi,16)=0x0u;
esp=esp+0x4u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb5500;}
L1bb553c:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb554c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x2a103f8u;
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb55c3;}
L1bb5563:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb55c3;}
L1bb556f:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5595;}
L1bb557d:;
ecx=ebx;
CP(0x1bb5584)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5592)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5595:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb55b2;}
L1bb559c:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb55a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb55b2:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb55c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb55c3:;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb55d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
goto L1bb5490;
L1bb55e2:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb55ee:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb5600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bb5600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb5610:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb5774;}
L1bb561b:;
edi=M32(ebx-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5768;}
L1bb5626:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb5637)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb56ac;}
L1bb5640:;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=0x0u;
ecx=edi;
M8(ebp-0x18u,0)=0x0u;
MV(ebp-0x28u,0)=x0;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
CP(0x1bb5667)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xcu,0)=eax;
eax=M32(edi,12);
M8(ebp-0x8u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb5687;}
L1bb5675:;
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0x1bb5683)g_esp=esp;eax=f_1bc8220(ecx,0);esp+=8;edx=RG(edx);
M32(esi,0)=eax;
goto L1bb56b1;
L1bb5687:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x67766172u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bb5692)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0x1bb56a8)g_esp=esp;eax=f_1bc8220(ecx,0);esp+=8;edx=RG(edx);
M32(esi,0)=eax;
goto L1bb56b1;
L1bb56ac:;
esi=0x2a103f8u;
L1bb56b1:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5774;}
L1bb56c1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5610;}
L1bb56c9:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb5610;}
L1bb56d5:;
eax=M32(esi,0);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb574c;}
L1bb56e9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb574c;}
L1bb56f5:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb571b;}
L1bb5703:;
ecx=ebx;
CP(0x1bb570a)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5718)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb571b:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5738;}
L1bb5722:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb5727)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb5738:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5746)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L1bb574c:;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5760)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1bb5610;
L1bb5768:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bb5774:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bb5780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb5780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb5790:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb5a30;}
L1bb579b:;
edi=M32(ebx-0x34u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5a24;}
L1bb57a6:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb57b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb58e3;}
L1bb57c4:;
ecx=(edi+52);
M8(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=edi;
CP(0x1bb57e7)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
edi=eax;
eax=0x100u;
edx=M8(edi,50);
edx=edx*eax;
eax=M8(edi,51);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
{u16 a=(u16)edx,b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb58e3;}
L1bb5806:;
ecx=M8(edi,52);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,53);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bb58e3;}
L1bb581f:;
eax=0;
M8(ebp-0x18u,0)=(u8)ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x8u,0)=(u8)ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x2cu,0)=0x0u;
x0=(V){0,0,0,0};
M8(esi,0)=(u8)eax;
ecx=(ebp-0x2cu);
M32(ebp-0x14u,0)=0x0u;
MV(ebp-0x28u,0)=x0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x10000u;
CP(0x1bb585e)g_esp=esp;eax=f_1bc2170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(esi,8)=eax;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x0u;
MV(ebp-0x50u,0)=x0;
M8(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x10000u;
M8(ebp-0x30u,0)=0x0u;
CP(0x1bb5898)g_esp=esp;eax=f_1bc22d0(ecx,edx);esp+=12;
M32(esi,12)=eax;
edx=0x2a103f8u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
ecx=0;
{u8 a=M8(esi,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=M32(edx,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
ecx=M32(esi,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=eax;
edx=M32(ecx,32);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb58d6;}
L1bb58cf:;
CP(0x1bb58d4)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L1bb58d6:;
eax=M32(esi,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edx;}
M32(esi,4)=eax;
goto L1bb58ef;
L1bb58e3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=esi;}
esi=eax;
L1bb58ef:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5a30;}
L1bb58ff:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5790;}
L1bb5907:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb5790;}
L1bb5913:;
eax=M32(esi,8);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5988;}
L1bb5928:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5988;}
L1bb5934:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb595a;}
L1bb5942:;
ecx=ebx;
CP(0x1bb5949)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5957)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb595a:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5977;}
L1bb5961:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb5966)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb5977:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5985)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5988:;
M32(esi,8)=0x0u;
edi=0x2a103f8u;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5a04;}
L1bb59a4:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5a04;}
L1bb59b0:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb59d6;}
L1bb59be:;
ecx=ebx;
CP(0x1bb59c5)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb59d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb59d6:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb59f3;}
L1bb59dd:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb59e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb59f3:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5a01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5a04:;
esp-=4;M32(esp,0)=esi;
M32(esi,12)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5a19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
goto L1bb5790;
L1bb5a24:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb5a30:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb5a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb5a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb5a50:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb5bc9;}
L1bb5a5b:;
edi=M32(ebx-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5bbd;}
L1bb5a66:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb5a77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5a8b;}
L1bb5a80:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb5a89)g_esp=esp;eax=f_1bc52c0(ecx,0);esp+=12;edx=RG(edx);
goto L1bb5a90;
L1bb5a8b:;
esi=0x2a103f8u;
L1bb5a90:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5bc9;}
L1bb5aa0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5a50;}
L1bb5aa4:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb5a50;}
L1bb5aac:;
eax=M32(esi,12);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5b21;}
L1bb5ac1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5b21;}
L1bb5acd:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5af3;}
L1bb5adb:;
ecx=ebx;
CP(0x1bb5ae2)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5af3:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5b10;}
L1bb5afa:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb5aff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb5b10:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5b1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5b21:;
M32(esi,12)=0x0u;
edi=0x2a103f8u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5b9d;}
L1bb5b3d:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5b9d;}
L1bb5b49:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5b6f;}
L1bb5b57:;
ecx=ebx;
CP(0x1bb5b5e)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5b6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5b6f:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5b8c;}
L1bb5b76:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb5b7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb5b8c:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5b9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5b9d:;
esp-=4;M32(esp,0)=esi;
M32(esi,16)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5bb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
goto L1bb5a50;
L1bb5bbd:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb5bc9:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb5be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bb5be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L1bb5bf0:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bb5d69;}
L1bb5bfb:;
edi=M32(ebx-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5d5d;}
L1bb5c06:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1bb5c17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5c2b;}
L1bb5c20:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb5c29)g_esp=esp;eax=f_1bc5410(ecx,0);esp+=12;edx=RG(edx);
goto L1bb5c30;
L1bb5c2b:;
esi=0x2a103f8u;
L1bb5c30:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5d69;}
L1bb5c40:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5bf0;}
L1bb5c44:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bb5bf0;}
L1bb5c4c:;
eax=M32(esi,12);
edi=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5cc1;}
L1bb5c61:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5cc1;}
L1bb5c6d:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5c93;}
L1bb5c7b:;
ecx=ebx;
CP(0x1bb5c82)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5c90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5c93:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5cb0;}
L1bb5c9a:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb5c9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb5cb0:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5cbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5cc1:;
M32(esi,12)=0x0u;
edi=0x2a103f8u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5d3d;}
L1bb5cdd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5d3d;}
L1bb5ce9:;
M32(edi,0)=0xffff2153u;
ebx=M32(edi,8);

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5d0f;}
L1bb5cf7:;
ecx=ebx;
CP(0x1bb5cfe)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5d0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5d0f:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb5d2c;}
L1bb5d16:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bb5d1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
L1bb5d2c:;
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5d3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bb5d3d:;
esp-=4;M32(esp,0)=esi;
M32(esi,16)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bb5d52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
goto L1bb5bf0;
L1bb5d5d:;
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb5d69:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb5d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bb5d80:;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
eax=(edx-0x1cu);
{u32 a=eax,b=0xe2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb5e62;}
L1bb5d94:;
eax=M8(eax+0x1bb5eb4u,0);
switch(eax){case 0:goto L1bb5da2;case 1:goto L1bb5dda;case 2:goto L1bb5e31;case 3:goto L1bb5e62;default:BADJMP(0x1bb5d9b,eax);}
L1bb5da2:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1bb5dac)g_esp=esp;eax=f_1b8d810(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x1u;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
CP(0x1bb5db5)g_esp=esp;eax=f_1b8d810(ecx,0);esp+=8;
edx=(u8)ebx;
ecx=(esi+24);
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(u32)(i32)(i16)(u16)edx;
eax=M8(eax,0);
edx=edx|eax;
esp-=4;M32(esp,0)=edx;
CP(0x1bb5dcd)g_esp=esp;eax=f_1bbe5f0(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
CP(0x1bb5dd6)g_esp=esp;eax=f_1b8d860(ecx,0);esp+=8;edx=RG(edx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb5dda:;
ecx=M32(esi,16);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb5ded;}
L1bb5de2:;
M8(esi,20)=0x1u;
eax=0x2a103f8u;
goto L1bb5df2;
L1bb5ded:;
eax=M32(esi,4);
eax=eax+ecx;
L1bb5df2:;
eax=M8(eax,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0x96cu;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
esp-=4;M32(esp,0)=eax;
L1bb5e07:;
ecx=(esi+24);
CP(0x1bb5e0f)g_esp=esp;eax=f_1bbe5f0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb5e24;}
L1bb5e15:;
eax=M32(esi,16);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb5e24;}
L1bb5e1f:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb5e2b;}
L1bb5e24:;
M8(esi,20)=0x1u;
eax=M32(esi,8);
L1bb5e2b:;
edi=M32(esp,0);esp+=4;
M32(esi,16)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb5e31:;
eax=M32(esi,16);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb5e44;}
L1bb5e39:;
M8(esi,20)=0x1u;
ecx=0x2a103f8u;
goto L1bb5e49;
L1bb5e44:;
ecx=M32(esi,4);
ecx=ecx+eax;
L1bb5e49:;
eax=(edx-0xfbu);
edx=0xffffff94u;
eax=(u32)(i32)(i16)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M8(ecx,0);
edx=edx-eax;
esp-=4;M32(esp,0)=edx;
goto L1bb5e07;
L1bb5e62:;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb5e81;}
L1bb5e67:;
{u32 a=edx,b=0xf6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb5e81;}
L1bb5e6f:;
eax=(edx-0x8bu);
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0x1bb5e7e)g_esp=esp;eax=f_1bbe5f0(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb5e81:;
ecx=M32(esi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb5e96;}
L1bb5e8a:;
eax=eax-ecx;
M32(esi,28)=eax;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb5e96:;
M8(esi,24)=0x1u;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb5fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bb5fa0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,28),b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb6561;}
L1bb5fcd:;
ecx=(ebp-0x40u);
CP(0x1bb5fd5)g_esp=esp;f_1b8d7f0(ecx,0);esp+=4;
ecx=(ebp-0x38u);
CP(0x1bb5fdd)g_esp=esp;f_1b8d7f0(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x38u,0));
edi=0;
x2=v_q(M64(ebp-0x40u,0));
ecx=0;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=ecx;
M64(ebp-0x28u,0)=v_lo64(x1);
M64(ebp-0x20u,0)=v_lo64(x2);

L1bb6000:;
eax=(edi+1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb600c;}
L1bb6008:;
M8(esi,24)=0x1u;
L1bb600c:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6034;}
L1bb6011:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb603c;
L1bb6034:;
eax=M32(esi,40);
eax=eax+0x20u;
eax=eax+ecx;
L1bb603c:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1bb6047)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6050;}
L1bb604c:;
M8(esi,24)=0x1u;
L1bb6050:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6078;}
L1bb6055:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb607e;
L1bb6078:;
edi=M32(esi,40);
edi=edi+M32(ebp-0x4u,0);
L1bb607e:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb6086)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
x1=v_q(M64(ebp-0x20u,0));
x0=v_q(M64(ebp-0x28u,0));
x1=S_addsd(x1,v_q(M64(edi,0)));
x0=S_addsd(x0,v_q(M64(eax,0)));
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x14u,0);
ecx=ecx+0x40u;
edi=edi+0x2u;
M32(ebp-0x4u,0)=ecx;
M64(ebp-0x20u,0)=v_lo64(x1);
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=edi;
{u32 a=ecx,b=0x140u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6000;}
L1bb60c3:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(esi,136);
MV(ebp-0x40u,0)=x0;
if((fa>fb)){goto L1bb60d8;}
L1bb60d4:;
M8(esi,24)=0x1u;
L1bb60d8:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6101;}
L1bb60de:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6107;
L1bb6101:;
edi=M32(esi,40);
edi=edi+0x20u;
L1bb6107:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb610f)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6119;}
L1bb6115:;
M8(esi,24)=0x1u;
L1bb6119:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6142;}
L1bb611f:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6145;
L1bb6142:;
eax=M32(esi,40);
L1bb6145:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x14u,0)=eax;
CP(0x1bb6150)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x40u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
M64(ebp-0x38u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb6183;}
L1bb617f:;
M8(esi,24)=0x1u;
L1bb6183:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb61ac;}
L1bb6189:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb61b2;
L1bb61ac:;
edi=M32(esi,40);
edi=edi+0x60u;
L1bb61b2:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb61ba)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb61c4;}
L1bb61c0:;
M8(esi,24)=0x1u;
L1bb61c4:;
{u32 a=M32(esi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb61ed;}
L1bb61ca:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb61f3;
L1bb61ed:;
eax=M32(esi,40);
eax=eax+0x40u;
L1bb61f3:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x14u,0)=eax;
CP(0x1bb61fe)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
M64(ebp-0x58u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb6231;}
L1bb622d:;
M8(esi,24)=0x1u;
L1bb6231:;
{u32 a=M32(esi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb625a;}
L1bb6237:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6263;
L1bb625a:;
edi=M32(esi,40);
edi=edi+0xa0u;
L1bb6263:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb626b)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6275;}
L1bb6271:;
M8(esi,24)=0x1u;
L1bb6275:;
{u32 a=M32(esi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb629e;}
L1bb627b:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb62a4;
L1bb629e:;
eax=M32(esi,40);
eax=eax-0xffffff80u;
L1bb62a4:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x14u,0)=eax;
CP(0x1bb62af)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb62e2;}
L1bb62de:;
M8(esi,24)=0x1u;
L1bb62e2:;
{u32 a=M32(esi,36),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb630b;}
L1bb62e8:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6314;
L1bb630b:;
edi=M32(esi,40);
edi=edi+0xe0u;
L1bb6314:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb631c)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6326;}
L1bb6322:;
M8(esi,24)=0x1u;
L1bb6326:;
{u32 a=M32(esi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb634f;}
L1bb632c:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6357;
L1bb634f:;
eax=M32(esi,40);
eax=eax+0xc0u;
L1bb6357:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x14u,0)=eax;
CP(0x1bb6362)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
M64(ebp-0x78u,0)=v_lo64(x0);
if((fa>fb)){goto L1bb6395;}
L1bb6391:;
M8(esi,24)=0x1u;
L1bb6395:;
{u32 a=M32(esi,36),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb63be;}
L1bb639b:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb63c7;
L1bb63be:;
edi=M32(esi,40);
edi=edi+0x120u;
L1bb63c7:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb63cf)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb63d9;}
L1bb63d5:;
M8(esi,24)=0x1u;
L1bb63d9:;
{u32 a=M32(esi,36),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6402;}
L1bb63df:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb640a;
L1bb6402:;
eax=M32(esi,40);
eax=eax+0x100u;
L1bb640a:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x14u,0)=eax;
CP(0x1bb6415)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ebp-0x10u,0));
x2=v_q(M64(ebp-0x20u,0));
x1=v_q(M64(ebp-0x28u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
x2=S_andps(x2,MV(0x399a950u,0));
x1=S_andps(x1,MV(0x399a950u,0));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
if((!(da>db))){goto L1bb64c2;}
L1bb645c:;
{u32 a=M32(esi,28),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6466;}
L1bb6462:;
M8(esi,24)=0x1u;
L1bb6466:;
{u32 a=M32(esi,36),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb648f;}
L1bb646c:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6498;
L1bb648f:;
edi=M32(esi,40);
edi=edi+0x140u;
L1bb6498:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb64a0)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
eax=M32(esi,144);
ecx=M32(esi,148);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M64(ebp-0x30u,0)=v_lo64(x0);
goto L1bb6526;
L1bb64c2:;
{u32 a=M32(esi,28),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,136);
ecx=M32(esi,140);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
if((fa>fb)){goto L1bb64de;}
L1bb64da:;
M8(esi,24)=0x1u;
L1bb64de:;
{u32 a=M32(esi,36),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb6507;}
L1bb64e4:;
x0=MV(0x2a103f8u,0);
edi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6510;
L1bb6507:;
edi=M32(esi,40);
edi=edi+0x140u;
L1bb6510:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bb6518)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
L1bb6526:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x1bb653c)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x18u,0);
eax=(ebp-0x30u);
esp=esp+0xcu;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x1bb6555)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb6561:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb6570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bb6570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
edx=M32(ebx,28);
eax=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6ce9;}
L1bb6591:;
x0=MV(ebx,136);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
MV(ebp-0x58u,0)=x0;
MV(ebp-0x38u,0)=x0;
CP(0x1bb65a8)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x58u,0);
esp-=4;M32(esp,0)=0x2u;
ecx=ebx;
x0=S_addsd(x0,v_q(M64(eax,0)));
MV(ebp-0x58u,0)=x0;
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(ebp-0x38u,0);
MV(ebp-0x48u,0)=x0;
CP(0x1bb65ca)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
esi=eax;
CP(0x1bb65d5)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x58u,0);
ecx=ebx;
x1=v_q(M64(ebp-0x40u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
x1=S_addsd(x1,v_q(M64(esi,0)));
esp-=4;M32(esp,0)=0x3u;
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x1);
M64(ebp-0x68u,0)=v_lo64(x0);
CP(0x1bb6603)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x2=v_q(M64(ebp-0x40u,0));
edx=0x4u;
ecx=M32(ebx,28);
x0=x2;
M32(ebp-0x4u,0)=edx;
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6cb0;}
L1bb6628:;

L1bb6630:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb66c0;}
L1bb6639:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb665d;}
L1bb664b:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb665d:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb667e;}
L1bb666c:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb667e:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb669f;}
L1bb668d:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb669f:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb66c0;}
L1bb66ae:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb66c0:;
x1=MV(ebp-0x58u,0);
eax=M32(ebp-0x34u,0);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
ecx=M32(ebp-0x38u,0);
if((!(da>db))){goto L1bb66db;}
L1bb66d5:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb66db:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb66e8;}
L1bb66e2:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb66e8:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x30u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bb6704;}
L1bb66fe:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb6704:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb6711;}
L1bb670b:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb6711:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x10u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb672d;}
L1bb6727:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb672d:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb673a;}
L1bb6734:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb673a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
if((!(da>db))){goto L1bb6751;}
L1bb674b:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb6751:;
{double a=v_g(x2),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb675e;}
L1bb6758:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb675e:;
x0=MV(ebp-0x68u,0);
MV(ebx,136)=x0;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb678a;}
L1bb6778:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb678a:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb67ab;}
L1bb6799:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb67ab:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb67cc;}
L1bb67ba:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb67cc:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb67ed;}
L1bb67db:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb67ed:;
x0=MV(ebx,136);
MV(ebp-0x38u,0)=x0;
{u32 a=edx,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6801;}
L1bb67fd:;
M8(ebx,24)=0x1u;
L1bb6801:;
{u32 a=edx,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6829;}
L1bb6806:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6831;
L1bb6829:;
esi=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6831:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6839)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x30u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x2u;
M64(ebp-0x30u,0)=v_lo64(x0);
x0=MV(ebp-0x38u,0);
MV(ebp-0x48u,0)=x0;
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb685e;}
L1bb685a:;
M8(ebx,24)=0x1u;
L1bb685e:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6886;}
L1bb6863:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb688c;
L1bb6886:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb688c:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6894)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb68a1;}
L1bb689d:;
M8(ebx,24)=0x1u;
L1bb68a1:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb68c9;}
L1bb68a6:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb68cf;
L1bb68c9:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb68cf:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x8u,0)=eax;
CP(0x1bb68da)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x8u,0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x40u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x3u;
M64(ebp-0x40u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6912;}
L1bb690e:;
M8(ebx,24)=0x1u;
L1bb6912:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb693a;}
L1bb6917:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6940;
L1bb693a:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6940:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6948)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bb69eb;}
L1bb6964:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb6988;}
L1bb6976:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb6988:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb69a9;}
L1bb6997:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb69a9:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb69ca;}
L1bb69b8:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb69ca:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb69eb;}
L1bb69d9:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb69eb:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x38u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
if((!(da>db))){goto L1bb6a07;}
L1bb6a01:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb6a07:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb6a14;}
L1bb6a0e:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb6a14:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x30u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bb6a30;}
L1bb6a2a:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb6a30:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb6a3d;}
L1bb6a37:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb6a3d:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x48u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb6a59;}
L1bb6a53:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb6a59:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb6a66;}
L1bb6a60:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb6a66:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x40u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
if((!(da>db))){goto L1bb6a82;}
L1bb6a7c:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb6a82:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb6a8f;}
L1bb6a89:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb6a8f:;
x1=MV(ebp-0x68u,0);
MV(ebx,136)=x1;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb6abb;}
L1bb6aa9:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb6abb:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb6adc;}
L1bb6aca:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb6adc:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb6afd;}
L1bb6aeb:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb6afd:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb6b1e;}
L1bb6b0c:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb6b1e:;
esi=M32(ebp-0x4u,0);
esi=esi+0x4u;
MV(ebp-0x38u,0)=x1;
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6b31;}
L1bb6b2d:;
M8(ebx,24)=0x1u;
L1bb6b31:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6b59;}
L1bb6b36:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6b5f;
L1bb6b59:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6b5f:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6b67)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
M64(ebp-0x10u,0)=v_lo64(x0);
eax=(esi+6);
MV(ebp-0x58u,0)=x0;
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(ebp-0x38u,0);
MV(ebp-0x48u,0)=x0;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6b95;}
L1bb6b91:;
M8(ebx,24)=0x1u;
L1bb6b95:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6bbd;}
L1bb6b9a:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6bc3;
L1bb6bbd:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb6bc3:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x8u,0)=eax;
CP(0x1bb6bce)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x5u;
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6bda;}
L1bb6bd6:;
M8(ebx,24)=0x1u;
L1bb6bda:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6c02;}
L1bb6bdf:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6c08;
L1bb6c02:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6c08:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6c10)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x8u,0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
x1=v_q(M64(ebp-0x40u,0));
x1=S_addsd(x1,v_q(M64(eax,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x7u;
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x1);
M64(ebp-0x68u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6c48;}
L1bb6c44:;
M8(ebx,24)=0x1u;
L1bb6c48:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6c70;}
L1bb6c4d:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6c76;
L1bb6c70:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6c76:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6c7e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x4u,0);
x2=v_q(M64(ebp-0x40u,0));
edx=edx+0x8u;
ecx=M32(ebx,28);
x0=x2;
x0=S_addsd(x0,v_q(M64(esi,0)));
M32(ebp-0x4u,0)=edx;
eax=(edx+8);
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb6630;}
L1bb6ca6:;
x0=v_q(M64(ebp-0x10u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
L1bb6cb0:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb6cca;}
L1bb6cb4:;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1bb6cbc)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x68u,0)=v_lo64(x0);
L1bb6cca:;
eax=(ebp-0x68u);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1bb6cdf)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb6ce9:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb73b7;}
L1bb6cf2:;
M32(ebp-0x8u,0)=0x8u;

L1bb6d00:;
x0=v_q(M64(ebx,136));
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_q(M64(ebx,144));
M64(ebp-0x30u,0)=v_lo64(x0);
M64(ebp-0x50u,0)=v_lo64(x0);
{u32 a=ecx,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6d28;}
L1bb6d24:;
M8(ebx,24)=0x1u;
L1bb6d28:;
{u32 a=ecx,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6d50;}
L1bb6d2d:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6d58;
L1bb6d50:;
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6d58:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6d60)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x2u;
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x58u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6d82;}
L1bb6d7e:;
M8(ebx,24)=0x1u;
L1bb6d82:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6daa;}
L1bb6d87:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6db0;
L1bb6daa:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6db0:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6db8)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6dc5;}
L1bb6dc1:;
M8(ebx,24)=0x1u;
L1bb6dc5:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6ded;}
L1bb6dca:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6df3;
L1bb6ded:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb6df3:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0xcu,0)=eax;
CP(0x1bb6dfe)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x3u;
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6e36;}
L1bb6e32:;
M8(ebx,24)=0x1u;
L1bb6e36:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb6e5e;}
L1bb6e3b:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb6e64;
L1bb6e5e:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb6e64:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb6e6c)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(ebp-0x20u,0));
x3=x2;
x3=S_addsd(x3,v_q(M64(esi,0)));
M64(ebp-0x20u,0)=v_lo64(x3);
if((fa!=fb)){goto L1bb6f0d;}
L1bb6e86:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb6eaa;}
L1bb6e98:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb6eaa:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb6ecb;}
L1bb6eb9:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb6ecb:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb6eec;}
L1bb6eda:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb6eec:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb6f0d;}
L1bb6efb:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb6f0d:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x58u,0);
if((!(da>db))){goto L1bb6f29;}
L1bb6f23:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb6f29:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb6f36;}
L1bb6f30:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb6f36:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x30u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x50u,0);
if((!(da>db))){goto L1bb6f52;}
L1bb6f4c:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb6f52:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb6f5f;}
L1bb6f59:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb6f5f:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x28u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x68u,0);
if((!(da>db))){goto L1bb6f7b;}
L1bb6f75:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb6f7b:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb6f88;}
L1bb6f82:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb6f88:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x60u,0);
if((!(da>db))){goto L1bb6f9f;}
L1bb6f99:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb6f9f:;
{double a=v_g(x2),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb6fac;}
L1bb6fa6:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb6fac:;
M64(ebx,136)=v_lo64(x1);
M64(ebx,144)=v_lo64(x3);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bb6fd9;}
L1bb6fc7:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb6fd9:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb6ffa;}
L1bb6fe8:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb6ffa:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb701b;}
L1bb7009:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb701b:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb703c;}
L1bb702a:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb703c:;
esi=M32(ebp-0x4u,0);
esi=esi+0x4u;
M64(ebp-0x58u,0)=v_lo64(x1);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7050;}
L1bb704c:;
M8(ebx,24)=0x1u;
L1bb7050:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7078;}
L1bb7055:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb707e;
L1bb7078:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb707e:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7086)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x6u;
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x50u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb70a8;}
L1bb70a4:;
M8(ebx,24)=0x1u;
L1bb70a8:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb70d0;}
L1bb70ad:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb70d6;
L1bb70d0:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb70d6:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb70de)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x5u;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb70ed;}
L1bb70e9:;
M8(ebx,24)=0x1u;
L1bb70ed:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7115;}
L1bb70f2:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb711b;
L1bb7115:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb711b:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0xcu,0)=eax;
CP(0x1bb7126)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x30u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x7u;
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x0);
M64(ebp-0x10u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7163;}
L1bb715f:;
M8(ebx,24)=0x1u;
L1bb7163:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb718b;}
L1bb7168:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7191;
L1bb718b:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7191:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7199)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x2=v_q(M64(ebp-0x30u,0));
edx=M32(ebx,28);
x4=x2;
x4=S_addsd(x4,v_q(M64(esi,0)));
esi=M32(ebp-0x8u,0);
eax=edx;
eax=eax-M32(ebp-0x4u,0);
M64(ebp-0x40u,0)=v_lo64(x4);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb71df;}
L1bb71ba:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb71df;}
L1bb71bf:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb71c7)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x1=v_q(M64(ebp-0x18u,0));
x2=v_q(M64(ebp-0x30u,0));
x5=x1;
x4=v_q(M64(ebp-0x40u,0));
x5=S_addsd(x5,v_q(M64(eax,0)));
goto L1bb71e9;
L1bb71df:;
x5=v_q(M64(ebp-0x10u,0));
x1=v_q(M64(ebp-0x18u,0));
L1bb71e9:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb7279;}
L1bb71f2:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb7216;}
L1bb7204:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb7216:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7237;}
L1bb7225:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb7237:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb7258;}
L1bb7246:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb7258:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7279;}
L1bb7267:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb7279:;
x0=v_q(M64(edi,8));
x3=v_q(M64(ebp-0x28u,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x58u,0);
if((!(da>db))){goto L1bb7295;}
L1bb728f:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb7295:;
{double a=v_g(x3),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb72a2;}
L1bb729c:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb72a2:;
x0=v_q(M64(edi,16));
x3=v_q(M64(ebp-0x20u,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x50u,0);
if((!(da>db))){goto L1bb72be;}
L1bb72b8:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb72be:;
{double a=v_g(x3),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb72cb;}
L1bb72c5:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb72cb:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x68u,0);
if((!(da>db))){goto L1bb72e2;}
L1bb72dc:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb72e2:;
{double a=v_g(x2),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb72ef;}
L1bb72e9:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb72ef:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x60u,0);
if((!(da>db))){goto L1bb7306;}
L1bb7300:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb7306:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7313;}
L1bb730d:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb7313:;
M64(ebx,136)=v_lo64(x4);
M64(ebx,144)=v_lo64(x5);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L1bb7340;}
L1bb732e:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb7340:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7361;}
L1bb734f:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb7361:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb7382;}
L1bb7370:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb7382:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb73a3;}
L1bb7391:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb73a3:;
ecx=esi;
M32(ebp-0x4u,0)=ecx;
eax=(ecx+8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb6d00;}
L1bb73b7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb73c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bb73c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
edx=M32(ebx,28);
eax=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7b4a;}
L1bb73e1:;
x2=MV(ebx,136);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
MV(ebp-0x60u,0)=x2;
MV(ebp-0x50u,0)=x2;
CP(0x1bb73f8)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x60u,0);
esp-=4;M32(esp,0)=0x2u;
ecx=ebx;
x0=S_unpckhpd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax,0)));
MV(ebp-0x60u,0)=x0;
M64(ebp-0x48u,0)=v_lo64(x0);
x0=MV(ebp-0x50u,0);
MV(ebp-0x40u,0)=x0;
MV(ebp-0x20u,0)=x0;
CP(0x1bb7422)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
esi=eax;
CP(0x1bb742d)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x3u;
ecx=ebx;
M64(ebp-0x50u,0)=v_lo64(x0);
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
CP(0x1bb7465)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x1=v_q(M64(ebp-0x28u,0));
edx=0x4u;
ecx=M32(ebx,28);
x0=x1;
M32(ebp-0x4u,0)=edx;
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x70u,0)=v_lo64(x0);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7b11;}
L1bb748a:;

L1bb7490:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb7520;}
L1bb7499:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb74bd;}
L1bb74ab:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb74bd:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb74de;}
L1bb74cc:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb74de:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb74ff;}
L1bb74ed:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb74ff:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7520;}
L1bb750e:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb7520:;
x2=MV(ebp-0x40u,0);
eax=M32(ebp-0x4cu,0);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
ecx=M32(ebp-0x50u,0);
if((!(da>db))){goto L1bb753b;}
L1bb7535:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb753b:;
{double a=v_g(x2),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7548;}
L1bb7542:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb7548:;
x2=MV(ebp-0x60u,0);
eax=M32(ebp-0x44u,0);
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb7563;}
L1bb755d:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb7563:;
{double a=v_g(x2),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7570;}
L1bb756a:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb7570:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bb7587;}
L1bb7581:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb7587:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7594;}
L1bb758e:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb7594:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x10u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bb75b0;}
L1bb75aa:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb75b0:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb75bd;}
L1bb75b7:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb75bd:;
x0=MV(ebp-0x70u,0);
MV(ebx,136)=x0;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb75e9;}
L1bb75d7:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb75e9:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb760a;}
L1bb75f8:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb760a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb762b;}
L1bb7619:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb762b:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb764c;}
L1bb763a:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb764c:;
x0=MV(ebx,136);
MV(ebp-0x50u,0)=x0;
{u32 a=edx,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7660;}
L1bb765c:;
M8(ebx,24)=0x1u;
L1bb7660:;
{u32 a=edx,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7688;}
L1bb7665:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7690;
L1bb7688:;
esi=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7690:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7698)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x50u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
M64(ebp-0x50u,0)=v_lo64(x0);
eax=(esi+2);
x0=MV(ebp-0x50u,0);
MV(ebp-0x20u,0)=x0;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb76bd;}
L1bb76b9:;
M8(ebx,24)=0x1u;
L1bb76bd:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb76e5;}
L1bb76c2:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb76eb;
L1bb76e5:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb76eb:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x8u,0)=eax;
CP(0x1bb76f6)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7700;}
L1bb76fc:;
M8(ebx,24)=0x1u;
L1bb7700:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7728;}
L1bb7705:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb772e;
L1bb7728:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb772e:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7736)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x8u,0);
x0=v_q(M64(ebp-0x18u,0));
x1=v_q(M64(ebp-0x50u,0));
x1=S_addsd(x1,v_q(M64(esi,0)));
x0=S_addsd(x0,v_q(M64(eax,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x3u;
M64(ebp-0x38u,0)=v_lo64(x1);
M64(ebp-0x20u,0)=v_lo64(x1);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x70u,0)=v_lo64(x1);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb776e;}
L1bb776a:;
M8(ebx,24)=0x1u;
L1bb776e:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7796;}
L1bb7773:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb779c;
L1bb7796:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb779c:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb77a4)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(ebp-0x18u,0));
x0=x2;
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x30u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bb784a;}
L1bb77c3:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb77e7;}
L1bb77d5:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb77e7:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7808;}
L1bb77f6:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb7808:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb7829;}
L1bb7817:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb7829:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb784a;}
L1bb7838:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb784a:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x50u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x50u,0);
if((!(da>db))){goto L1bb7866;}
L1bb7860:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb7866:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7873;}
L1bb786d:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb7873:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x48u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb788f;}
L1bb7889:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb788f:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb789c;}
L1bb7896:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb789c:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x38u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bb78b8;}
L1bb78b2:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb78b8:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb78c5;}
L1bb78bf:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb78c5:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bb78dc;}
L1bb78d6:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb78dc:;
{double a=v_g(x2),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb78e9;}
L1bb78e3:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb78e9:;
x1=MV(ebp-0x70u,0);
MV(ebx,136)=x1;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb7915;}
L1bb7903:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb7915:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7936;}
L1bb7924:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb7936:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb7957;}
L1bb7945:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb7957:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7978;}
L1bb7966:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb7978:;
esi=M32(ebp-0x4u,0);
esi=esi+0x4u;
MV(ebp-0x50u,0)=x1;
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb798b;}
L1bb7987:;
M8(ebx,24)=0x1u;
L1bb798b:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb79b3;}
L1bb7990:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb79b9;
L1bb79b3:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb79b9:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb79c1)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x30u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x6u;
MV(ebp-0x60u,0)=x0;
M64(ebp-0x48u,0)=v_lo64(x0);
x0=MV(ebp-0x50u,0);
MV(ebp-0x20u,0)=x0;
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb79ea;}
L1bb79e6:;
M8(ebx,24)=0x1u;
L1bb79ea:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7a12;}
L1bb79ef:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7a18;
L1bb7a12:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7a18:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7a20)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x5u;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7a2f;}
L1bb7a2b:;
M8(ebx,24)=0x1u;
L1bb7a2f:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7a57;}
L1bb7a34:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7a5d;
L1bb7a57:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb7a5d:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x8u,0)=eax;
CP(0x1bb7a68)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x50u,0));
eax=M32(ebp-0x8u,0);
MV(ebp-0x40u,0)=x0;
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x7u;
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7aa9;}
L1bb7aa5:;
M8(ebx,24)=0x1u;
L1bb7aa9:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7ad1;}
L1bb7aae:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7ad7;
L1bb7ad1:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7ad7:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7adf)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x4u,0);
x1=v_q(M64(ebp-0x28u,0));
edx=edx+0x8u;
ecx=M32(ebx,28);
x0=x1;
x0=S_addsd(x0,v_q(M64(esi,0)));
M32(ebp-0x4u,0)=edx;
eax=(edx+8);
M64(ebp-0x70u,0)=v_lo64(x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb7490;}
L1bb7b07:;
x0=v_q(M64(ebp-0x10u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
L1bb7b11:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb7b2b;}
L1bb7b15:;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1bb7b1d)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x68u,0)=v_lo64(x0);
L1bb7b2b:;
eax=(ebp-0x70u);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1bb7b40)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bb7b4a:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8217;}
L1bb7b53:;
M32(ebp-0x8u,0)=0x8u;

L1bb7b60:;
x0=v_q(M64(ebx,136));
M64(ebp-0x38u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(ebx,144));
M64(ebp-0x18u,0)=v_lo64(x0);
{u32 a=ecx,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7b88;}
L1bb7b84:;
M8(ebx,24)=0x1u;
L1bb7b88:;
{u32 a=ecx,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7bb0;}
L1bb7b8d:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7bb8;
L1bb7bb0:;
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7bb8:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7bc0)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x2u;
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x58u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7be2;}
L1bb7bde:;
M8(ebx,24)=0x1u;
L1bb7be2:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7c0a;}
L1bb7be7:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7c10;
L1bb7c0a:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7c10:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7c18)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7c25;}
L1bb7c21:;
M8(ebx,24)=0x1u;
L1bb7c25:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7c4d;}
L1bb7c2a:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7c53;
L1bb7c4d:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb7c53:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0xcu,0)=eax;
CP(0x1bb7c5e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x3u;
M64(ebp-0x30u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7c96;}
L1bb7c92:;
M8(ebx,24)=0x1u;
L1bb7c96:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7cbe;}
L1bb7c9b:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7cc4;
L1bb7cbe:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7cc4:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7ccc)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_q(M64(ebp-0x28u,0));
x2=x3;
x2=S_addsd(x2,v_q(M64(esi,0)));
M64(ebp-0x28u,0)=v_lo64(x2);
if((fa!=fb)){goto L1bb7d6d;}
L1bb7ce6:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb7d0a;}
L1bb7cf8:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb7d0a:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7d2b;}
L1bb7d19:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb7d2b:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb7d4c;}
L1bb7d3a:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb7d4c:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7d6d;}
L1bb7d5b:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb7d6d:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x38u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x60u,0);
if((!(da>db))){goto L1bb7d89;}
L1bb7d83:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb7d89:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7d96;}
L1bb7d90:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb7d96:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x58u,0);
if((!(da>db))){goto L1bb7db2;}
L1bb7dac:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb7db2:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7dbf;}
L1bb7db9:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb7dbf:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x70u,0);
if((!(da>db))){goto L1bb7dd6;}
L1bb7dd0:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb7dd6:;
{double a=v_g(x3),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7de3;}
L1bb7ddd:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb7de3:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x30u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x68u,0);
if((!(da>db))){goto L1bb7dff;}
L1bb7df9:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb7dff:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7e0c;}
L1bb7e06:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb7e0c:;
M64(ebx,136)=v_lo64(x2);
M64(ebx,144)=v_lo64(x1);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L1bb7e39;}
L1bb7e27:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb7e39:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb7e5a;}
L1bb7e48:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb7e5a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb7e7b;}
L1bb7e69:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb7e7b:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb7e9c;}
L1bb7e8a:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb7e9c:;
esi=M32(ebp-0x4u,0);
esi=esi+0x4u;
M64(ebp-0x58u,0)=v_lo64(x1);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7eb0;}
L1bb7eac:;
M8(ebx,24)=0x1u;
L1bb7eb0:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7ed8;}
L1bb7eb5:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7ede;
L1bb7ed8:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7ede:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7ee6)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x28u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x6u;
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7f08;}
L1bb7f04:;
M8(ebx,24)=0x1u;
L1bb7f08:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7f30;}
L1bb7f0d:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7f36;
L1bb7f30:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7f36:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7f3e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x5u;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7f4d;}
L1bb7f49:;
M8(ebx,24)=0x1u;
L1bb7f4d:;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7f75;}
L1bb7f52:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7f7b;
L1bb7f75:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,40);
L1bb7f7b:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0xcu,0)=eax;
CP(0x1bb7f86)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x28u,0));
x1=v_q(M64(ebp-0x30u,0));
x1=S_addsd(x1,v_q(M64(esi,0)));
x0=S_addsd(x0,v_q(M64(eax,0)));
esi=M32(ebp-0x4u,0);
esi=esi+0x7u;
M64(ebp-0x38u,0)=v_lo64(x1);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x70u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x1);
M64(ebp-0x10u,0)=v_lo64(x0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7fc3;}
L1bb7fbf:;
M8(ebx,24)=0x1u;
L1bb7fc3:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb7feb;}
L1bb7fc8:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb7ff1;
L1bb7feb:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,40);
L1bb7ff1:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb7ff9)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x4=v_q(M64(ebp-0x38u,0));
edx=M32(ebx,28);
x5=x4;
x5=S_addsd(x5,v_q(M64(esi,0)));
esi=M32(ebp-0x8u,0);
eax=edx;
eax=eax-M32(ebp-0x4u,0);
M64(ebp-0x48u,0)=v_lo64(x5);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb803f;}
L1bb801a:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb803f;}
L1bb801f:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1bb8027)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x2=v_q(M64(ebp-0x18u,0));
x4=v_q(M64(ebp-0x38u,0));
x3=x2;
x5=v_q(M64(ebp-0x48u,0));
x3=S_addsd(x3,v_q(M64(eax,0)));
goto L1bb8049;
L1bb803f:;
x3=v_q(M64(ebp-0x10u,0));
x2=v_q(M64(ebp-0x18u,0));
L1bb8049:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bb80d9;}
L1bb8052:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(ebx,136);da=a;db=b;}
if((!(da>db))){goto L1bb8076;}
L1bb8064:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb8076:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb8097;}
L1bb8085:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb8097:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb80b8;}
L1bb80a6:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb80b8:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb80d9;}
L1bb80c7:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb80d9:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x28u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x60u,0);
if((!(da>db))){goto L1bb80f5;}
L1bb80ef:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb80f5:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb8102;}
L1bb80fc:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb8102:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x30u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x58u,0);
if((!(da>db))){goto L1bb811e;}
L1bb8118:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb811e:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb812b;}
L1bb8125:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb812b:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x70u,0);
if((!(da>db))){goto L1bb8142;}
L1bb813c:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb8142:;
{double a=v_g(x2),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb814f;}
L1bb8149:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb814f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x68u,0);
if((!(da>db))){goto L1bb8166;}
L1bb8160:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb8166:;
{double a=v_g(x4),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb8173;}
L1bb816d:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb8173:;
M64(ebx,136)=v_lo64(x3);
M64(ebx,144)=v_lo64(x5);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1bb81a0;}
L1bb818e:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb81a0:;
x0=v_q(M64(ebx,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb81c1;}
L1bb81af:;
eax=M32(ebx,136);
ecx=M32(ebx,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb81c1:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx,144);da=a;db=b;}
if((!(da>db))){goto L1bb81e2;}
L1bb81d0:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb81e2:;
x0=v_q(M64(ebx,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb8203;}
L1bb81f1:;
eax=M32(ebx,144);
ecx=M32(ebx,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb8203:;
ecx=esi;
M32(ebp-0x4u,0)=ecx;
eax=(ecx+8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb7b60;}
L1bb8217:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

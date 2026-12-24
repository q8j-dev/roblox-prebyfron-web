#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6f5290(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_702020(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718840(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_73d220(u32,u32);
u32 f_745c70(u32,u32);
u32 f_7753e0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7ed7e0(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_7f9f00(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_8025c0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_8269d0(u32,u32);
u32 f_828680(u32,u32);
u32 f_84cf20(u32,u32);
u32 f_84e6d0(u32,u32);
u32 f_852300(u32,u32);
u32 f_889930(u32,u32);
u32 f_90c570(u32,u32);
u32 f_920510(u32,u32);
u32 f_951050(u32,u32);
u32 f_971530(u32,u32);
u32 f_971ed0(u32,u32);
u32 f_9de900(u32,u32);
u32 f_a24bb0(u32,u32);
u32 f_aa3820(u32,u32);
u32 f_ab7ff0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_c7c400(u32,u32);
u32 f_c824f0(u32,u32);
u32 f_de3f00(u32,u32);
u32 f_de3f40(u32,u32);
u32 f_de8b50(u32,u32);
u32 f_de9350(u32,u32);
u32 f_f8cbd0(u32,u32);
u32 f_f90370(u32,u32);
u32 f_1053cd0(u32,u32);
u32 f_1064c50(u32,u32);
u32 f_1064d30(u32,u32);
u32 f_1064d80(u32,u32);
u32 f_1064dd0(u32,u32);
u32 f_106bfb0(u32,u32);
u32 f_109fa20(u32,u32);
u32 f_109fd40(u32,u32);
u32 f_10a0440(u32,u32);
u32 f_10a0850(u32,u32);
u32 f_10a0890(u32,u32);
u32 f_10a0a20(u32,u32);
u32 f_10a0b80(u32,u32);
u32 f_10a0de0(u32,u32);
u32 f_10a0ff0(u32,u32);
u32 f_10a1f30(u32,u32);
u32 f_10a2200(u32,u32);
u32 f_10a2340(u32,u32);
u32 f_10a26f0(u32,u32);
u32 f_10a2b50(u32,u32);
u32 f_10a5f20(u32,u32);
u32 f_1205820(u32,u32);
u32 f_1280540(u32,u32);
u32 f_1280600(u32,u32);
u32 f_1295100(u32,u32);
u32 f_12aa740(u32,u32);
u32 f_12ac260(u32,u32);
u32 f_1318630(u32,u32);
u32 f_131b750(u32,u32);
u32 f_1367220(u32,u32);
u32 f_1381e00(u32,u32);
u32 f_1381e90(u32,u32);
u32 f_13826b0(u32,u32);
u32 f_1382740(u32,u32);
u32 f_1382850(u32,u32);
u32 f_13828e0(u32,u32);
u32 f_13829f0(u32,u32);
u32 f_1394fb0(u32,u32);
u32 f_1549620(u32,u32);
u32 f_1549f40(u32,u32);
u32 f_154a0d0(u32,u32);
u32 f_181f120(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_1ef5290(u32,u32);
u32 f_1ef5650(u32,u32);
u32 f_1ef5f70(u32,u32);
u32 f_1ef62a0(u32,u32);
u32 f_1ef6450(u32,u32);
u32 f_1ef7120(u32,u32);
u32 f_1ef7380(u32,u32);
u32 f_1ef73a0(u32,u32);
u32 f_1ef74a0(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_1ef0820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ef0820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=(edx&0xffff00ffu)|((u32)(u8)((!((i8)fr==0)?1:0))<<8);
{u8 a=(u8)(edx>>8);u8 r=a-1;edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)&0x3u)<<8);
esi=M8(edi,24);
M8(edi,100)=(u8)eax;
eax=0;
M8(edi,26)=(u8)(edx>>8);
M8(edi,25)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef0864;}
L1ef0848:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(0);

L1ef0850:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)edx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ef0850;}
L1ef0860:;
M8(edi,25)=(u8)ebx;
ebx=M32(esp,0);esp+=4;
L1ef0864:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ef0870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ef0870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ef0881)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
eax=(ebx+48);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef088c)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebx+60);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ef0897)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebx+72);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ef08a2)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
esi=M32(edi,4);
esi=esi-M32(edi,0);
ecx=(esi+1);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1ef08b4)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,100));
M8(esi+eax,0)=(u8)ecx;
ecx=edi;
esi=M32(edi,4);
esi=esi-M32(edi,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef08cc)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx,84));
ecx=M32(edi,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(edi,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(edi,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(edi,0);
M8(ecx+esi,3)=(u8)eax;
ecx=edi;
esi=M32(edi,4);
esi=esi-M32(edi,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef090d)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx,88));
ecx=M32(edi,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(edi,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(edi,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(edi,0);
M8(ecx+esi,3)=(u8)eax;
ecx=edi;
esi=M32(edi,4);
esi=esi-M32(edi,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef094e)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx,92));
M32(ebp,8)=x0[0];
ecx=M32(edi,0);
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(edi,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(edi,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(edi,0);
M8(ecx+esi,3)=(u8)eax;
ecx=edi;
esi=M32(edi,4);
esi=esi-M32(edi,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef098f)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx,96));
ecx=M32(edi,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(edi,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(edi,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(edi,0);
edi=M32(esp,0);esp+=4;
M8(ecx+esi,3)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef09d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ef09d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xb8u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(edi,52));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,48));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,56));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
x7=x5;
x0=S_shufps(x0,x5,170);
x0=S_addss(x0,v_d(M32(eax,44)));
x7=S_shufps(x7,x5,85);
x5=S_addss(x5,v_d(M32(eax,36)));
x7=S_addss(x7,v_d(M32(eax,40)));
eax=M32(ebp,24);
MV(esp,32)=x0;
x0=v_d(M32(edi,64));
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x6=x2;
x6=S_shufps(x6,x1,78);
x1=v_d(M32(eax,32));
x6=S_mulps(x6,x0);
x0=v_d(M32(edi,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,68));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x2);
x4=S_mulps(x4,x0);
MV(esp,160)=x5;
MV(esp,144)=x7;
x6=S_addps(x6,x4);
x0=x6;
x1=x6;
x0=S_shufps(x0,x6,85);
x0=S_addss(x0,v_d(M32(eax,40)));
x1=S_shufps(x1,x6,170);
x1=S_addss(x1,v_d(M32(eax,44)));
x6=S_addss(x6,v_d(M32(eax,36)));
x3=x0;
x3=S_subss(x3,x7);
x4=x1;
x4=S_subss(x4,v_d(M32(esp,32)));
x2=x6;
MV(esp,128)=x6;
x2=S_subss(x2,x5);
MV(esp,112)=x0;
x0=x3;
M32(esp,16)=x3[0];
MV(esp,96)=x1;
M32(esp,12)=x2[0];
x1=x2;
M32(esp,8)=x4[0];
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef0b38)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
x1=x0;
x0=v_d(M32(edi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
edx=M32(esi,0);
M32(edi,72)=x1[0];
if((!(da>db))){goto L1ef0c3d;}
L1ef0b53:;
M32(edx,48)=0xbf800000u;
x0=(V){0,0,0,0};
M32(edx,52)=0x80000000u;
M32(edx,56)=0x80000000u;
M32(edx,112)=0xbf800000u;
M32(edx,116)=0x80000000u;
M32(edx,120)=0x80000000u;
M32(edx,80)=0x3f800000u;
M32(edx,84)=0x0u;
M32(edx,88)=0x0u;
M32(edx,144)=0x3f800000u;
M32(edx,148)=0x0u;
M32(edx,152)=0x0u;
M32(edx,64)=0x0u;
M32(edx,68)=0x0u;
M32(edx,72)=0x0u;
M32(edx,128)=0x0u;
M32(edx,132)=0x0u;
M32(edx,136)=0x0u;
M32(edx,96)=0x0u;
M32(edx,100)=0x0u;
M32(edx,104)=0x0u;
M32(edx,160)=0x0u;
M32(edx,164)=0x0u;
M32(edx,168)=0x0u;
M32(edx,16)=0x0u;
eax=M32(esi,0);
M32(eax,24)=0x0u;
eax=M32(esi,0);
M32(eax,32)=0x0u;
eax=M32(esi,0);
M64(eax,0)=v_lo64(x0);
goto L1ef1151;
L1ef0c3d:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
ecx=M32(ebp,12);
eax=M32(ebp,16);
x1=v_d(M32(esp,12));
x2=v_d(M32(esp,16));
x4=v_d(M32(esp,8));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x4=S_mulss(x4,x0);
x0=MV(esp,144);
x3=MV(esp,32);
x0=S_subss(x0,v_d(M32(ecx,64)));
x3=S_subss(x3,v_d(M32(ecx,68)));
x7=MV(esp,112);
x5=MV(esp,160);
MV(esp,144)=x0;
x0=MV(esp,96);
x5=S_subss(x5,v_d(M32(ecx,60)));
x0=S_subss(x0,v_d(M32(eax,68)));
x7=S_subss(x7,v_d(M32(eax,64)));
x6=MV(esp,128);
x6=S_subss(x6,v_d(M32(eax,60)));
M32(esp,16)=x2[0];
MV(esp,96)=x0;
x0=v_d(M32(eax,16));
M32(esp,24)=x0[0];
x0=v_d(M32(eax,20));
M32(esp,56)=x0[0];
x0=v_d(M32(eax,12));
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,16));
M32(esp,28)=x0[0];
x0=v_d(M32(ecx,20));
M32(esp,64)=x0[0];
x0=v_d(M32(ecx,12));
M32(esp,80)=x0[0];
x0=v_d(M32(eax,0));
M32(esp,60)=x0[0];
x0=v_d(M32(ecx,0));
M32(esp,68)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,76)=x0[0];
x0=v_d(M32(ecx,4));
M32(esp,84)=x0[0];
x0=v_d(M32(eax,8));
M32(esp,88)=x0[0];
x0=v_d(M32(ecx,8));
M32(edx,48)=x1[0];
M32(edx,52)=x2[0];
M32(edx,56)=x4[0];
M32(edx,116)=x2[0];
x2=x1;
M32(edx,112)=x1[0];
M32(edx,120)=x4[0];
M32(esp,8)=x4[0];
x4=v_d(M32(0x399a9d0u,0));
M32(esp,92)=x0[0];
x2=S_xorps(x2,x4);
x0=v_d(M32(esp,8));
M32(esp,12)=x1[0];
x0=S_xorps(x0,x4);
x1=v_d(M32(esp,16));
x1=S_xorps(x1,x4);
M32(edx,88)=x0[0];
M32(edx,80)=x2[0];
M32(edx,84)=x1[0];
M32(edx,148)=x1[0];
x1=MV(esp,144);
M32(edx,152)=x0[0];
MV(esp,32)=x3;
x3=S_mulss(x3,v_d(M32(esp,16)));
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(edx,144)=x2[0];
x2=x5;
MV(esp,160)=x5;
x3=S_subss(x3,x0);
MV(esp,128)=x6;
MV(esp,112)=x7;
x3=S_xorps(x3,x4);
x1=S_mulss(x1,v_d(M32(esp,12)));
x2=S_mulss(x2,v_d(M32(esp,8)));
x0=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(esp,12)));
M32(edx,64)=x3[0];
x2=S_subss(x2,x0);
x0=x5;
x5=v_d(M32(esp,16));
x0=S_mulss(x0,x5);
x2=S_xorps(x2,x4);
x1=S_subss(x1,x0);
M32(edx,68)=x2[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(esp,8)));
x1=S_xorps(x1,x4);
M32(edx,72)=x1[0];
M32(edx,136)=x1[0];
x1=MV(esp,96);
M32(edx,128)=x3[0];
x3=x1;
M32(edx,132)=x2[0];
x3=S_mulss(x3,x5);
x2=x6;
x2=S_mulss(x2,v_d(M32(esp,8)));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=x7;
x1=S_mulss(x1,v_d(M32(esp,12)));
x2=S_subss(x2,x0);
M32(edx,96)=x3[0];
x0=x6;
x0=S_mulss(x0,x5);
M32(edx,100)=x2[0];
x1=S_subss(x1,x0);
M32(edx,104)=x1[0];
M32(edx,168)=x1[0];
M32(edx,164)=x2[0];
M32(edx,160)=x3[0];
x3=v_d(M32(eax,92));
x7=v_d(M32(eax,84));
x1=x3;
x1=S_mulss(x1,v_d(M32(esp,128)));
x0=x7;
x0=S_mulss(x0,v_d(M32(esp,96)));
x2=v_d(M32(ecx,92));
x4=v_d(M32(ecx,84));
x1=S_subss(x1,x0);
x6=v_d(M32(eax,88));
x3=S_mulss(x3,v_d(M32(esp,112)));
x0=x4;
x5=v_d(M32(ecx,88));
x7=S_mulss(x7,v_d(M32(esp,112)));
x1=S_addss(x1,v_d(M32(eax,76)));
M32(esp,20)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(esp,160)));
MV(esp,176)=x1;
x1=MV(esp,32);
x0=S_mulss(x0,x1);
x1=MV(esp,176);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,20));
x1=S_addss(x1,v_d(M32(ecx,76)));
x0=S_subss(x0,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(esp,96)));
x0=S_mulss(x0,v_d(M32(esp,16)));
x1=S_subss(x1,x3);
x3=MV(esp,144);
M32(esp,20)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,32)));
x1=S_addss(x1,v_d(M32(eax,72)));
x2=S_mulss(x2,x3);
x0=S_subss(x0,x2);
x2=v_d(M32(esp,20));
x0=S_addss(x0,v_d(M32(ecx,72)));
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esp,12)));
x2=S_addss(x2,x1);
x5=S_mulss(x5,v_d(M32(esp,160)));
x6=S_mulss(x6,v_d(M32(esp,128)));
x4=S_mulss(x4,x3);
x1=v_d(M32(edi,72));
x7=S_subss(x7,x6);
x1=S_subss(x1,v_d(M32(edi,84)));
x4=S_subss(x4,x5);
x3=v_d(M32(esp,96));
x5=v_d(M32(ebp,32));
x3=S_mulss(x3,v_d(M32(esp,24)));
x7=S_addss(x7,v_d(M32(eax,80)));
x4=S_addss(x4,v_d(M32(ecx,80)));
x1=S_mulss(x1,v_d(M32(edi,96)));
ecx=(edi+88);
eax=(esp+20);
x7=S_subss(x7,x4);
x7=S_mulss(x7,v_d(M32(esp,8)));
x2=S_addss(x2,x7);
x7=MV(esp,144);
x7=S_mulss(x7,v_d(M32(esp,80)));
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,100)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,0));
x4=x0;
x4=S_xorps(x4,MV(0x399a9d0u,0));
x1=S_mulss(x1,x5);
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esp,112));
x0=S_mulss(x0,v_d(M32(esp,56)));
if((!(da>db))){eax=ecx;}
M32(esp,20)=x1[0];
x1=v_d(M32(esp,32));
x1=S_mulss(x1,v_d(M32(esp,28)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,144));
x0=S_mulss(x0,v_d(M32(esp,64)));
x3=S_addss(x3,v_d(M32(esp,60)));
x2=v_d(M32(eax,0));
x1=S_subss(x1,x0);
x0=MV(esp,96);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
x1=S_addss(x1,v_d(M32(esp,68)));
x0=S_mulss(x0,v_d(M32(esp,72)));
x3=S_subss(x3,x1);
x1=v_d(M32(esp,128));
x1=S_mulss(x1,v_d(M32(esp,56)));
x1=S_subss(x1,x0);
x3=S_mulss(x3,v_d(M32(esp,12)));
x0=v_d(M32(esp,160));
x0=S_mulss(x0,v_d(M32(esp,64)));
x1=S_addss(x1,v_d(M32(esp,76)));
MV(esp,176)=x1;
x1=MV(esp,32);
x1=S_mulss(x1,v_d(M32(esp,80)));
x0=S_subss(x0,x1);
x1=MV(esp,176);
x0=S_addss(x0,v_d(M32(esp,84)));
x1=S_subss(x1,x0);
x0=MV(esp,128);
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_mulss(x1,v_d(M32(esp,16)));
x3=S_addss(x3,x1);
x1=MV(esp,112);
x1=S_mulss(x1,v_d(M32(esp,72)));
x1=S_subss(x1,x0);
x0=MV(esp,160);
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=S_addss(x1,v_d(M32(esp,88)));
x7=S_subss(x7,x0);
x7=S_addss(x7,v_d(M32(esp,92)));
x1=S_subss(x1,x7);
x1=S_mulss(x1,v_d(M32(esp,8)));
x3=S_addss(x3,x1);
if((da>db)){goto L1ef112c;}
L1ef1126:;
x0=v_ss(x0,x4);
goto L1ef1130;
L1ef112c:;
x0=v_ss(x0,x2);
L1ef1130:;
x3=S_addss(x3,x0);
M32(edx,16)=x3[0];
eax=M32(esi,0);
M32(eax,24)=0x0u;
x5=S_mulss(x5,v_d(M32(edi,92)));
eax=M32(esi,0);
x0=(V){0,0,0,0};
M32(eax,32)=x5[0];
L1ef1151:;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax,20)=0x0u;
eax=M32(esi,0);
M32(eax,28)=0x0u;
eax=M32(esi,0);
M32(eax,36)=0x0u;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
M64(eax,8)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef1180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ef1180:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(esi,52));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,48));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,56));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x7=x5;
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_addss(x0,v_d(M32(eax,40)));
x7=S_shufps(x7,x5,170);
x5=S_addss(x5,v_d(M32(eax,36)));
x7=S_addss(x7,v_d(M32(eax,44)));
eax=M32(ebx,24);
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(esi,64));
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x6=x2;
x6=S_shufps(x6,x1,78);
x1=v_d(M32(eax,32));
x6=S_mulps(x6,x0);
x0=v_d(M32(esi,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,68));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x2);
x4=S_mulps(x4,x0);
MV(ebp-0x60u,0)=x5;
MV(ebp-0x40u,0)=x7;
x6=S_addps(x6,x4);
x1=x6;
x0=x6;
x1=S_shufps(x1,x6,85);
x1=S_addss(x1,v_d(M32(eax,40)));
x0=S_shufps(x0,x6,170);
x6=S_addss(x6,v_d(M32(eax,36)));
x0=S_addss(x0,v_d(M32(eax,44)));
MV(ebp-0x50u,0)=x1;
x1=S_subss(x1,v_d(M32(ebp-0x30u,0)));
x2=x6;
MV(ebp-0x70u,0)=x6;
x2=S_subss(x2,x5);
x3=x0;
MV(ebp-0x20u,0)=x0;
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x3=S_subss(x3,x7);
x0=S_mulss(x0,x1);
x1=x2;
M32(ebp-0x8u,0)=x2[0];
x1=S_mulss(x1,x2);
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef12df)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f76cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
edi=M32(ebx,12);
ecx=M32(ebx,16);
M32(ebp-0x4u,0)=x0[0];
if((!(da>db))){goto L1ef1599;}
L1ef12fb:;
x0=MV(ebp-0x30u,0);
eax=M32(esi,76);
edx=M32(ebx,8);
x0=S_subss(x0,v_d(M32(edi,64)));
x4=MV(ebp-0x40u,0);
x7=MV(ebp-0x60u,0);
x4=S_subss(x4,v_d(M32(edi,68)));
x7=S_subss(x7,v_d(M32(edi,60)));
MV(ebp-0x30u,0)=x0;
x0=MV(ebp-0x70u,0);
x0=S_subss(x0,v_d(M32(ecx,60)));
x6=v_d(M32(0x399a9d0u,0));
MV(ebp-0x40u,0)=x4;
MV(ebp-0x60u,0)=x7;
MV(ebp-0x70u,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_subss(x0,v_d(M32(ecx,64)));
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0x20u,0);
x0=S_subss(x0,v_d(M32(ecx,68)));
ecx=M32(edx,0);
M32(ecx,48)=eax;
eax=M32(esi,80);
M32(ecx,52)=eax;
eax=M32(esi,84);
M32(ecx,56)=eax;
eax=M32(esi,76);
M32(ecx,112)=eax;
eax=M32(esi,80);
M32(ecx,116)=eax;
eax=M32(esi,84);
M32(ecx,120)=eax;
x1=v_d(M32(esi,80));
x2=v_d(M32(esi,76));
x1=S_xorps(x1,x6);
MV(ebp-0x20u,0)=x0;
x0=v_d(M32(esi,84));
x2=S_xorps(x2,x6);
M32(ecx,84)=x1[0];
x0=S_xorps(x0,x6);
M32(ecx,88)=x0[0];
M32(ecx,80)=x2[0];
M32(ecx,152)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
M32(ecx,148)=x1[0];
x1=MV(ebp-0x40u,0);
M32(ecx,144)=x2[0];
x0=S_mulss(x0,v_d(M32(esi,84)));
x3=v_d(M32(esi,80));
x5=x3;
x3=S_mulss(x3,x7);
x5=S_mulss(x5,x4);
x4=x7;
x4=S_mulss(x4,v_d(M32(esi,84)));
x5=S_subss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,76)));
x4=S_subss(x4,x0);
x5=S_xorps(x5,x6);
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,v_d(M32(esi,76)));
M32(ecx,64)=x5[0];
x4=S_xorps(x4,x6);
x0=S_subss(x0,x3);
M32(ecx,68)=x4[0];
x0=S_xorps(x0,x6);
x6=MV(ebp-0x30u,0);
M32(ecx,72)=x0[0];
M32(ecx,128)=x5[0];
x5=x1;
M32(ecx,136)=x0[0];
x0=x6;
M32(ecx,132)=x4[0];
x4=x7;
x0=S_mulss(x0,v_d(M32(esi,84)));
x5=S_mulss(x5,v_d(M32(esi,80)));
x4=S_mulss(x4,v_d(M32(esi,84)));
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x40u,0));
x0=S_mulss(x0,v_d(M32(esi,76)));
x4=S_subss(x4,x0);
eax=M32(ebx,16);
x2=x6;
x2=S_mulss(x2,v_d(M32(esi,76)));
x0=x7;
x0=S_mulss(x0,v_d(M32(esi,80)));
x6=v_d(M32(ebp-0x70u,0));
M32(ecx,96)=x5[0];
x2=S_subss(x2,x0);
M32(ecx,100)=x4[0];
x0=v_d(M32(ebp-0x20u,0));
x1=v_d(M32(ebp-0x60u,0));
M32(ecx,104)=x2[0];
M32(ecx,168)=x2[0];
M32(ecx,160)=x5[0];
M32(ecx,164)=x4[0];
x0=S_mulss(x0,v_d(M32(eax,12)));
x6=S_mulss(x6,v_d(M32(eax,20)));
x1=S_mulss(x1,v_d(M32(edi,20)));
x6=S_subss(x6,x0);
x0=v_d(M32(ebp-0x40u,0));
x0=S_mulss(x0,v_d(M32(edi,12)));
x2=MV(ebp-0x50u,0);
x1=S_subss(x1,x0);
x0=MV(ebp-0x20u,0);
x6=S_addss(x6,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,v_d(M32(edi,4)));
x2=S_mulss(x2,v_d(M32(eax,12)));
MV(ebp-0x20u,0)=x0;
x0=v_d(M32(ebp-0x50u,0));
x6=S_subss(x6,x1);
x0=S_mulss(x0,v_d(M32(eax,20)));
x3=MV(ebp-0x20u,0);
x6=S_mulss(x6,v_d(M32(esi,80)));
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,v_d(M32(edi,20)));
x1=MV(ebp-0x30u,0);
x3=S_addss(x3,v_d(M32(eax,0)));
x1=S_mulss(x1,v_d(M32(edi,12)));
MV(ebp-0x20u,0)=x3;
x3=MV(ebp-0x40u,0);
x3=S_mulss(x3,v_d(M32(edi,16)));
x3=S_subss(x3,x0);
x0=MV(ebp-0x20u,0);
x3=S_addss(x3,v_d(M32(edi,0)));
x0=S_subss(x0,x3);
x0=S_mulss(x0,v_d(M32(esi,76)));
x6=S_addss(x6,x0);
x0=MV(ebp-0x70u,0);
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_subss(x2,x0);
x0=MV(ebp-0x60u,0);
x0=S_mulss(x0,v_d(M32(edi,16)));
x2=S_addss(x2,v_d(M32(eax,8)));
x1=S_subss(x1,x0);
eax=M32(ebx,28);
x1=S_addss(x1,v_d(M32(edi,8)));
x2=S_subss(x2,x1);
x2=S_mulss(x2,v_d(M32(esi,84)));
x6=S_addss(x6,x2);
M32(ecx,16)=x6[0];
ecx=(eax+92);
x0=v_d(M32(esi,72));
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,v_d(M32(eax,96)));
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=x0[0];
goto L1ef1848;
L1ef1599:;
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
edx=M32(ebx,8);
x0=MV(ebp-0x60u,0);
x5=x7;
x6=x7;
x7=S_mulss(x7,v_d(M32(ebp-0x10u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x8u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x10u,0)=x7[0];
x2=x6;
M32(esi,76)=x6[0];
M32(esi,80)=x5[0];
x1=x5;
M32(esi,84)=x7[0];
x3=x5;
x0=S_subss(x0,v_d(M32(edi,60)));
eax=M32(edx,0);
x4=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x4);
M32(ebp-0x8u,0)=x6[0];
x2=S_xorps(x2,x4);
M32(ebp-0xcu,0)=x5[0];
MV(ebp-0x60u,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_subss(x0,v_d(M32(edi,64)));
MV(ebp-0x30u,0)=x0;
x0=MV(ebp-0x40u,0);
x0=S_subss(x0,v_d(M32(edi,68)));
MV(ebp-0x40u,0)=x0;
x0=MV(ebp-0x70u,0);
x0=S_subss(x0,v_d(M32(ecx,60)));
MV(ebp-0x70u,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_subss(x0,v_d(M32(ecx,64)));
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0x20u,0);
x0=S_subss(x0,v_d(M32(ecx,68)));
M32(eax,48)=x6[0];
M32(eax,52)=x5[0];
M32(eax,56)=x7[0];
M32(eax,112)=x6[0];
MV(ebp-0x20u,0)=x0;
M32(eax,116)=x5[0];
x0=x7;
M32(eax,120)=x7[0];
x0=S_xorps(x0,x4);
M32(eax,88)=x0[0];
M32(eax,84)=x1[0];
M32(eax,80)=x2[0];
M32(eax,148)=x1[0];
x1=MV(ebp-0x40u,0);
M32(eax,152)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x3=S_mulss(x3,x1);
M32(eax,144)=x2[0];
x2=x7;
x2=S_mulss(x2,v_d(M32(ebp-0x60u,0)));
x3=S_subss(x3,x0);
x0=x6;
x0=S_mulss(x0,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x30u,0)));
x2=S_subss(x2,x0);
x3=S_xorps(x3,x4);
x0=x5;
M32(eax,64)=x3[0];
x0=S_mulss(x0,v_d(M32(ebp-0x60u,0)));
x2=S_xorps(x2,x4);
x1=S_subss(x1,x0);
M32(eax,68)=x2[0];
x0=x7;
x1=S_xorps(x1,x4);
M32(eax,72)=x1[0];
M32(eax,136)=x1[0];
x1=MV(ebp-0x20u,0);
M32(eax,128)=x3[0];
x3=x5;
M32(eax,132)=x2[0];
x3=S_mulss(x3,x1);
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x2=x7;
x4=MV(ebp-0x70u,0);
x2=S_mulss(x2,x4);
x3=S_subss(x3,x0);
x0=x6;
x0=S_mulss(x0,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_subss(x2,x0);
M32(eax,96)=x3[0];
x0=x5;
x0=S_mulss(x0,x4);
M32(eax,100)=x2[0];
x1=S_subss(x1,x0);
M32(eax,104)=x1[0];
M32(eax,168)=x1[0];
M32(eax,160)=x3[0];
M32(eax,164)=x2[0];
x3=v_d(M32(ecx,20));
x0=v_d(M32(ecx,12));
x5=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x70u,0)));
x2=v_d(M32(edi,20));
x4=v_d(M32(edi,12));
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
x5=S_subss(x5,x0);
x7=v_d(M32(ecx,16));
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x40u,0)));
x5=S_addss(x5,v_d(M32(ecx,4)));
x3=S_mulss(x3,v_d(M32(ebp-0x50u,0)));
x1=S_subss(x1,x0);
x6=v_d(M32(edi,16));
x0=x6;
x6=S_mulss(x6,v_d(M32(ebp-0x60u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x40u,0)));
x1=S_addss(x1,v_d(M32(edi,4)));
x5=S_subss(x5,x1);
x1=x7;
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x70u,0)));
x1=S_subss(x1,x3);
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
x3=MV(ebp-0x30u,0);
x1=S_addss(x1,v_d(M32(ecx,0)));
x2=S_mulss(x2,x3);
x4=S_mulss(x4,x3);
x0=S_subss(x0,x2);
x4=S_subss(x4,x6);
x0=S_addss(x0,v_d(M32(edi,0)));
x4=S_addss(x4,v_d(M32(edi,8)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,12));
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x0=S_subss(x0,x7);
x5=S_addss(x5,x1);
x0=S_addss(x0,v_d(M32(ecx,8)));
x0=S_subss(x0,x4);
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,x0);
M32(eax,16)=x5[0];
x0=v_d(M32(esi,72));
eax=M32(ebx,28);
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
ecx=(eax+92);
x0=S_mulss(x0,v_d(M32(eax,96)));
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=x0[0];
L1ef1848:;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x2=v_d(M32(ecx,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ef1868;}
L1ef1862:;
x0=v_ss(x0,x0);
goto L1ef186c;
L1ef1868:;
x0=v_ss(x0,x2);
L1ef186c:;
eax=M32(edx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,20)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef1890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1ef1890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(esi,52));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x7=x2;
x4=S_unpckhps(x4,x3);
x7=S_shufps(x7,x1,78);
x1=v_d(M32(eax,32));
x7=S_mulps(x7,x0);
x0=v_d(M32(esi,48));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,56));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x7=S_addps(x7,x2);
x7=S_addps(x7,x4);
x6=x7;
x5=x7;
x6=S_shufps(x6,x7,170);
x6=S_addss(x6,v_d(M32(eax,44)));
x5=S_shufps(x5,x7,85);
x7=S_addss(x7,v_d(M32(eax,36)));
x5=S_addss(x5,v_d(M32(eax,40)));
eax=M32(ebp,36);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
MV(esp,128)=x2;
x0=MV(esp,128);
x0=S_shufps(x0,x1,78);
MV(esp,128)=x0;
x0=v_d(M32(esi,64));
x1=MV(esp,128);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,68));
x0=S_shufps(x0,x0,0);
x4=S_unpckhps(x4,x3);
x1=S_addps(x1,x2);
MV(esp,128)=x1;
x1=v_d(M32(eax,32));
x2=MV(esp,128);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x0=x7;
x2=S_addps(x2,x4);
x3=x2;
x1=x2;
x3=S_shufps(x3,x2,170);
x3=S_addss(x3,v_d(M32(eax,44)));
x1=S_shufps(x1,x2,85);
x2=S_addss(x2,v_d(M32(eax,36)));
x1=S_addss(x1,v_d(M32(eax,40)));
eax=M32(ebp,24);
x0=S_subss(x0,v_d(M32(eax,60)));
M32(esp,20)=x0[0];
x0=x5;
x0=S_subss(x0,v_d(M32(eax,64)));
M32(esp,24)=x0[0];
x0=x6;
x0=S_subss(x0,v_d(M32(eax,68)));
eax=M32(ebp,28);
M32(esp,28)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax,60)));
M32(esp,48)=x0[0];
x2=S_subss(x2,x7);
x0=x1;
x1=S_subss(x1,x5);
x0=S_subss(x0,v_d(M32(eax,64)));
MV(esp,128)=x2;
MV(esp,240)=x1;
M32(esp,16)=x0[0];
x0=x3;
x0=S_subss(x0,v_d(M32(eax,68)));
x3=S_subss(x3,x6);
M32(esp,32)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
MV(esp,256)=x3;
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef1a53)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f76cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x5=v_d(M32(0x398fe6cu,0));
x5=S_divss(x5,x0);
if((!(da>db))){goto L1ef1aa1;}
L1ef1a6c:;
x0=v_q(M64(esi,76));
eax=M32(esi,84);
M64(esp,128)=v_lo64(x0);
x7=v_d(M32(esp,132));
x3=v_d(M32(esp,128));
M32(esp,136)=eax;
x4=v_d(M32(esp,136));
goto L1ef1ac5;
L1ef1aa1:;
x7=MV(esp,240);
x4=MV(esp,256);
x3=MV(esp,128);
x3=S_mulss(x3,x5);
x7=S_mulss(x7,x5);
x4=S_mulss(x4,x5);
L1ef1ac5:;
x1=v_d(M32(ebp,40));
x6=x3;
eax=M32(esi,36);
x1=S_cvtps2pd(x1,x1);
edi=M32(ebp,8);
esi=M32(ebp,12);
x6=S_mulss(x6,v_d(M32(esp,32)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=M32(edi,0);
x0=S_mulsd(x0,x1);
x1=x3;
eax=M32(eax,0);
M32(esp,228)=eax;
x0=S_cvtpd2ps(x0,x0);
x2=x0;
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x5);
x5=x4;
M32(esp,168)=x1[0];
x1=x7;
x1=S_mulss(x1,x0);
x5=S_mulss(x5,v_d(M32(esp,16)));
M32(esp,172)=x1[0];
x1=x4;
x1=S_mulss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(esp,28)));
M32(esp,176)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(esp,24)));
M32(esp,52)=x2[0];
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,20)));
x4=S_mulss(x4,v_d(M32(esp,48)));
M32(esp,156)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esp,28)));
x6=S_subss(x6,x4);
x4=v_d(M32(esp,16));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,24)));
x3=S_mulss(x3,x4);
M32(esp,160)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(esp,20)));
M32(esp,184)=x6[0];
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(esp,32)));
x7=S_mulss(x7,v_d(M32(esp,48)));
x5=S_subss(x5,x0);
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x2);
x7=S_subss(x7,x3);
x3=v_d(M32(esp,160));
M32(esp,164)=x1[0];
x1=v_d(M32(esp,156));
M32(esp,40)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(esp,44)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x2);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,164));
x0=S_mulss(x0,x2);
M32(esp,180)=x5[0];
M32(esp,232)=x1[0];
M32(esp,236)=x3[0];
M32(esp,188)=x0[0];
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef1e3b;}
L1ef1c54:;
x2=v_d(M32(esp,156));
eax=(esp+56);
x4=v_d(M32(esp,160));
ecx=(esp+92);
x5=v_d(M32(esp,164));
x0=x1;
x0=S_mulss(x0,x2);
esp-=4;M32(esp,0)=eax;
x6=v_d(M32(esp,48));
eax=(esp+196);
x6=S_addss(x6,v_d(M32(esp,176)));
M32(esp,96)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
esp-=4;M32(esp,0)=eax;
M32(esp,104)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x1=v_d(M32(esp,196));
M32(esp,108)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
M32(esp,112)=x0[0];
x0=x3;
x0=S_mulss(x0,x4);
M32(esp,116)=x0[0];
x0=x3;
x0=S_mulss(x0,x5);
M32(esp,120)=x0[0];
x0=x1;
x0=S_mulss(x0,x2);
M32(esp,124)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,44));
x4=S_addss(x4,v_d(M32(esp,184)));
M32(esp,128)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x5=x6;
x5=S_mulss(x5,v_d(M32(esp,32)));
x1=v_d(M32(esp,48));
x3=x4;
x3=S_mulss(x3,v_d(M32(esp,36)));
x1=S_addss(x1,v_d(M32(esp,176)));
M32(esp,132)=x0[0];
x0=x5;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_subss(x0,x3);
x2=x1;
x2=S_mulss(x2,v_d(M32(esp,28)));
M32(esp,64)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,28)));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x6=S_mulss(x6,v_d(M32(esp,36)));
M32(esp,68)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,28)));
x4=S_mulss(x4,v_d(M32(esp,32)));
M32(esp,72)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,32)));
x1=S_mulss(x1,v_d(M32(esp,36)));
M32(esp,76)=x0[0];
x0=x2;
x0=S_subss(x0,x3);
M32(esp,84)=x4[0];
x2=S_subss(x2,x5);
M32(esp,88)=x1[0];
M32(esp,92)=x6[0];
M32(esp,80)=x0[0];
M32(esp,96)=x2[0];
CP(0x1ef1dd4)g_esp=esp;eax=f_de3f00(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;
eax=M32(esp,228);
ecx=(esi+esi*8);
x0=MV(esp,192);
eax=M32(eax,0);
x1=MV(eax+ecx*4,0);
x2=MV(eax+ecx*4,16);
x1=S_subps(x1,x0);
x0=MV(esp,208);
x5=v_d(M32(esp,180));
x6=v_d(M32(esp,184));
x2=S_subps(x2,x0);
x4=v_d(M32(esp,16));
MV(eax+ecx*4,0)=x1;
MV(eax+ecx*4,16)=x2;
x0=v_d(M32(eax+ecx*4,32));
x0=S_subss(x0,v_d(M32(esp,224)));
x2=v_d(M32(esp,52));
M32(eax+ecx*4,32)=x0[0];
L1ef1e3b:;
eax=M32(edi,0);
esi=M32(ebp,16);
eax=M32(eax,0);
M32(esp,52)=eax;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef1fe2;}
L1ef1e4f:;
x1=x2;
x3=v_d(M32(esp,32));
x1=S_mulss(x1,x5);
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
x0=x5;
x3=S_mulss(x3,x2);
eax=(esp+196);
x0=S_mulss(x0,x1);
ecx=(esp+60);
esp-=4;M32(esp,0)=eax;
x3=S_addss(x3,v_d(M32(esp,184)));
M32(esp,64)=x0[0];
x0=x6;
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
x0=x7;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x6);
M32(esp,72)=x0[0];
x0=x5;
x0=S_mulss(x0,x1);
M32(esp,76)=x0[0];
x0=x6;
x0=S_mulss(x0,x1);
M32(esp,80)=x0[0];
x0=x7;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x7);
M32(esp,84)=x0[0];
x0=x5;
x5=x4;
x0=S_mulss(x0,x1);
x5=S_mulss(x5,x2);
M32(esp,88)=x0[0];
x0=x6;
x0=S_mulss(x0,x1);
x5=S_addss(x5,v_d(M32(esp,180)));
x1=S_mulss(x1,x7);
M32(esp,92)=x0[0];
M32(esp,96)=x1[0];
x1=v_d(M32(esp,56));
x6=x1;
x4=S_mulss(x4,x5);
x6=S_mulss(x6,x2);
x2=v_d(M32(esp,40));
x0=x4;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x6=S_addss(x6,v_d(M32(esp,176)));
x2=S_mulss(x2,x3);
x0=S_subss(x0,x2);
M32(esp,100)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(esp,104)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x6);
M32(esp,108)=x0[0];
x0=v_d(M32(esp,24));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_mulss(x0,x6);
M32(esp,112)=x0[0];
x0=x1;
x0=S_subss(x0,x2);
x1=S_subss(x1,x4);
M32(esp,116)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x3);
M32(esp,132)=x1[0];
M32(esp,120)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
M32(esp,124)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x5);
M32(esp,128)=x0[0];
CP(0x1ef1fc9)g_esp=esp;eax=f_de3f00(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
ecx=(esi+esi*8);
eax=M32(eax,0);
ecx=(eax+ecx*4);
CP(0x1ef1fe2)g_esp=esp;eax=f_de3f40(ecx,0);esp+=8;
L1ef1fe2:;
x4=v_d(M32(esp,16));
eax=(esp+92);
x5=v_d(M32(esp,32));
ecx=(esp+192);
x3=v_d(M32(esp,48));
x2=x4;
x2=S_mulss(x2,v_d(M32(esp,44)));
x1=x5;
esp-=4;M32(esp,0)=eax;
x1=S_mulss(x1,v_d(M32(esp,40)));
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_subss(x0,x1);
M32(esp,200)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,52)));
M32(esp,204)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,44)));
x3=S_mulss(x3,v_d(M32(esp,48)));
M32(esp,208)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,48)));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x4=S_mulss(x4,v_d(M32(esp,44)));
M32(esp,212)=x0[0];
x0=x3;
x0=S_subss(x0,x1);
x1=v_d(M32(esp,188));
x3=S_subss(x3,x2);
M32(esp,220)=x4[0];
x2=v_d(M32(esp,192));
M32(esp,216)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,48)));
M32(esp,232)=x3[0];
x3=v_d(M32(esp,240));
M32(esp,224)=x0[0];
x0=x3;
x0=S_mulss(x0,x1);
x5=S_mulss(x5,v_d(M32(esp,52)));
M32(esp,100)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x7);
M32(esp,104)=x0[0];
M32(esp,228)=x5[0];
M32(esp,108)=x3[0];
x3=v_d(M32(esp,244));
x0=x3;
x0=S_mulss(x0,x1);
M32(esp,112)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x7);
M32(esp,116)=x0[0];
M32(esp,120)=x3[0];
x3=v_d(M32(esp,196));
x0=x3;
x0=S_mulss(x0,x1);
M32(esp,124)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x7);
M32(esp,128)=x0[0];
M32(esp,132)=x3[0];
CP(0x1ef2162)g_esp=esp;eax=f_de3f00(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;
x0=v_d(M32(esp,56));
M32(esp,192)=x0[0];
x0=v_d(M32(esp,68));
M32(esp,196)=x0[0];
x0=v_d(M32(esp,80));
M32(esp,200)=x0[0];
x0=v_d(M32(esp,60));
M32(esp,204)=x0[0];
x0=v_d(M32(esp,72));
M32(esp,208)=x0[0];
x0=v_d(M32(esp,84));
M32(esp,212)=x0[0];
eax=M32(ebp,20);
x0=v_d(M32(esp,64));
M32(esp,216)=x0[0];
x0=v_d(M32(esp,76));
edx=(eax+eax*8);
M32(esp,220)=x0[0];
x0=v_d(M32(esp,88));
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,228)=x0[0];
eax=M32(eax,0);
ecx=M32(eax,0);
ecx=ecx+edx;
CP(0x1ef2208)g_esp=esp;eax=f_de3f40(ecx,0);esp+=8;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4);
ecx=(edx+36);
eax=M32(eax,0);
eax=M32(eax,0);
ecx=ecx+eax;
CP(0x1ef221e)g_esp=esp;eax=f_de3f40(ecx,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef2230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ef2230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0x1ef2241)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+48);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef224c)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+60);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ef2257)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
ebx=M32(esi,4);
ebx=ebx-M32(esi,0);
ecx=(ebx+4);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1ef2269)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,72));
ecx=M32(esi,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ebx+ecx,0)=(u8)eax;
ecx=M32(esi,0);
edi=M32(esp,0);esp+=4;
M8(ecx+ebx,1)=(u8)edx;
edx=eax;
ecx=M32(esi,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+ebx,2)=(u8)edx;
ecx=M32(esi,0);
esi=M32(esp,0);esp+=4;
M8(ecx+ebx,3)=(u8)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef22b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L1ef22b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,104));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,124)=esi;
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
M32(esp,140)=x0[0];
x0=v_d(M32(eax,100));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ef2302)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x4=MV(eax,0);
x2=MV(eax,12);
x1=S_subss(x1,x0);
x7=v_d(M32(esi,64));
x0=v_d(M32(esi,48));
x3=x4;
x3=S_unpcklps(x3,x2);
x4=S_unpckhps(x4,x2);
x6=x3;
x3=S_shufps(x3,x2,244);
x2=v_d(M32(esi,52));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
M32(esp,132)=x1[0];
x1=v_d(M32(eax,28));
x6=S_shufps(x6,x1,78);
x1=v_d(M32(eax,32));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x6);
x4=S_shufps(x4,x1,68);
MV(esp,192)=x4;
MV(esp,208)=x3;
x2=S_addps(x2,x0);
x7=S_shufps(x7,x7,0);
x0=v_d(M32(esi,56));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,v_d(M32(eax,40)));
x1=S_shufps(x1,x2,170);
x1=S_addss(x1,v_d(M32(eax,44)));
x2=S_addss(x2,v_d(M32(eax,36)));
eax=M32(ebp,24);
MV(esp,96)=x0;
x0=v_d(M32(esi,60));
x5=MV(eax,0);
MV(esp,160)=x2;
x2=MV(eax,12);
x4=x5;
x0=S_shufps(x0,x0,0);
x4=S_unpcklps(x4,x2);
MV(esp,256)=x1;
x1=v_d(M32(eax,28));
x3=x4;
x3=S_shufps(x3,x1,78);
x1=v_d(M32(eax,32));
x4=S_shufps(x4,x2,244);
x0=S_mulps(x0,x4);
x7=S_mulps(x7,x3);
x5=S_unpckhps(x5,x2);
x5=S_shufps(x5,x1,68);
x7=S_addps(x7,x0);
x0=v_d(M32(esi,68));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x7=S_addps(x7,x0);
x2=x7;
x1=x7;
x2=S_shufps(x2,x7,170);
x1=S_shufps(x1,x7,85);
x7=S_addss(x7,v_d(M32(eax,36)));
edi=M32(ebp,12);
x0=v_d(M32(esp,160));
x1=S_addss(x1,v_d(M32(eax,40)));
x2=S_addss(x2,v_d(M32(eax,44)));
x0=S_subss(x0,v_d(M32(edi,60)));
eax=M32(ebp,16);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,96));
x0=S_subss(x0,v_d(M32(edi,64)));
M32(esp,44)=x0[0];
x0=v_d(M32(esp,256));
x0=S_subss(x0,v_d(M32(edi,68)));
M32(esp,12)=x0[0];
x0=x7;
x0=S_subss(x0,v_d(M32(eax,60)));
x7=S_subss(x7,v_d(M32(esp,160)));
M32(esp,64)=x0[0];
x0=x1;
x0=S_subss(x0,v_d(M32(eax,64)));
x1=S_subss(x1,v_d(M32(esp,96)));
MV(esp,160)=x7;
M32(esp,52)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax,68)));
x2=S_subss(x2,v_d(M32(esp,256)));
MV(esp,96)=x1;
M32(esp,60)=x0[0];
x0=v_d(M32(esi,76));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
MV(esp,256)=x2;
MV(esp,80)=x0;
x0=v_d(M32(esi,72));
x6=MV(esp,80);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,208));
x6=S_addps(x6,x0);
x0=v_d(M32(esi,80));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,192));
x6=S_addps(x6,x0);
x0=x6;
MV(esp,80)=x6;
x0=S_shufps(x0,x6,170);
MV(esp,144)=x0;
x0=x6;
x0=S_shufps(x0,x6,85);
x6=v_d(M32(esi,88));
MV(esp,224)=x0;
x0=v_d(M32(esi,84));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x3);
x6=S_addps(x6,x0);
x0=v_d(M32(esi,92));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x6=S_addps(x6,x0);
x0=x6;
MV(esp,240)=x6;
x0=S_shufps(x0,x6,170);
MV(esp,208)=x0;
x0=x6;
x0=S_shufps(x0,x6,85);
MV(esp,192)=x0;
x0=x1;
x0=S_mulss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef258f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x0);
M32(esp,136)=x0[0];
x4=x3;
x4=S_mulss(x4,v_d(M32(esp,160)));
M32(esp,24)=x4[0];
x1=v_d(M32(esp,224));
x2=x3;
x2=S_mulss(x2,v_d(M32(esp,96)));
x0=v_d(M32(esp,80));
x3=S_mulss(x3,v_d(M32(esp,256)));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x2);
M32(esp,56)=x2[0];
M32(esp,48)=x3[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esp,144));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,240));
x0=S_mulss(x0,x4);
M32(esp,72)=x1[0];
x1=v_d(M32(esp,192));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,208));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x1;
M32(esp,16)=x1[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,128)=x0[0];
x0=v_d(M32(esi,96));
M32(esp,32)=x0[0];
x0=v_d(M32(esi,100));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ef2666)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,72));
x0=S_cvtsd2ss(x0,x0);
esi=M32(ebp,8);
eax=M32(esi,0);
M32(esp,180)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(eax,24)=0x0u;
eax=M32(esi,0);
x0=S_subss(x0,v_d(M32(esp,80)));
M32(eax,28)=0x0u;
M32(esp,68)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,56)));
x0=S_subss(x0,v_d(M32(esp,224)));
M32(esp,36)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,48)));
x1=v_d(M32(esp,16));
x0=S_subss(x0,v_d(M32(esp,144)));
M32(esp,20)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,24)));
x0=S_subss(x0,v_d(M32(esp,240)));
M32(esp,28)=x0[0];
M32(esp,160)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,56)));
x1=S_mulss(x1,v_d(M32(esp,48)));
x0=S_subss(x0,v_d(M32(esp,192)));
x1=S_subss(x1,v_d(M32(esp,208)));
M32(esp,76)=x0[0];
M32(esp,164)=x0[0];
x0=v_d(M32(esp,32));
x0=S_cvtps2pd(x0,x0);
M32(esp,16)=x1[0];
M32(esp,168)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ef2747)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,72));
x0=S_cvtsd2ss(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1ef2a8c;}
L1ef275a:;
x2=v_d(M32(0x398f77cu,0));
{double a=v_f(x2),b=MF(esp,136);da=a;db=b;}
if((da>db)){goto L1ef2a8c;}
L1ef2770:;
x4=v_d(M32(esp,68));
x7=v_d(M32(esp,36));
x1=x4;
x5=v_d(M32(esp,20));
x0=x7;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ef2a8c;}
L1ef27a8:;
x1=v_d(M32(esp,48));
x2=x5;
x1=S_mulss(x1,v_d(M32(esp,224)));
x0=x7;
x0=S_mulss(x0,v_d(M32(esp,12)));
x3=x7;
x2=S_mulss(x2,v_d(M32(esp,44)));
x3=S_mulss(x3,v_d(M32(esp,40)));
x2=S_subss(x2,x0);
x6=v_d(M32(esp,60));
x0=v_d(M32(esp,56));
x0=S_mulss(x0,v_d(M32(esp,144)));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,40)));
x2=S_addss(x2,x1);
x1=v_d(M32(esp,24));
x1=S_mulss(x1,v_d(M32(esp,144)));
M32(esp,184)=x2[0];
M32(esp,96)=x2[0];
x2=x4;
x2=S_mulss(x2,v_d(M32(esp,12)));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(esp,80)));
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,44)));
x2=S_addss(x2,x1);
x1=v_d(M32(esp,56));
x1=S_mulss(x1,v_d(M32(esp,80)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(esp,224)));
M32(esp,32)=x2[0];
M32(esp,100)=x2[0];
x1=S_subss(x1,x0);
x2=v_d(M32(esp,64));
x0=x6;
x2=S_mulss(x2,x7);
x0=S_mulss(x0,x7);
x7=x4;
x3=S_addss(x3,x1);
x6=S_mulss(x6,x4);
x1=v_d(M32(esp,52));
x1=S_mulss(x1,x5);
M32(esp,104)=x3[0];
x3=S_mulss(x3,v_d(M32(edi,20)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,64));
x0=S_mulss(x0,x5);
x5=v_d(M32(esp,36));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x6=S_subss(x6,x0);
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,20));
M32(esp,188)=x1[0];
x2=S_subss(x2,x0);
M32(esp,80)=x1[0];
x1=v_d(M32(0x399a9d0u,0));
x0=v_d(M32(esp,184));
x6=S_xorps(x6,x1);
x0=S_mulss(x0,v_d(M32(edi,12)));
x7=S_xorps(x7,x1);
x5=S_xorps(x5,x1);
M32(esp,84)=x6[0];
x2=S_xorps(x2,x1);
x4=S_xorps(x4,x1);
x1=v_d(M32(esp,32));
x1=S_mulss(x1,v_d(M32(edi,16)));
M32(esp,88)=x2[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esp,68));
x0=S_mulss(x0,v_d(M32(edi,0)));
x1=S_addss(x1,x3);
M32(esp,32)=x1[0];
x1=v_d(M32(esp,36));
x1=S_mulss(x1,v_d(M32(edi,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,20));
x0=S_mulss(x0,v_d(M32(edi,8)));
ecx=esi;
eax=M32(ebp,16);
x3=v_d(M32(esp,32));
M32(esp,144)=x7[0];
x1=S_addss(x1,x0);
M32(esp,148)=x5[0];
x6=S_mulss(x6,v_d(M32(eax,16)));
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x3=S_addss(x3,x1);
x1=x5;
M32(esp,152)=x4[0];
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,188));
x0=S_mulss(x0,v_d(M32(eax,12)));
eax=M32(esi,0);
x6=S_addss(x6,x0);
x0=v_d(M32(esp,68));
x3=S_addss(x3,x1);
M32(eax,48)=x0[0];
x1=v_d(M32(esp,36));
M32(eax,52)=x1[0];
x6=S_addss(x6,x2);
x2=v_d(M32(esp,20));
M32(eax,56)=x2[0];
M32(eax,112)=x0[0];
M32(eax,116)=x1[0];
M32(eax,120)=x2[0];
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
x3=S_addss(x3,x6);
CP(0x1ef2a0a)g_esp=esp;eax=f_1064d30(ecx,0);esp+=12;
eax=(esp+96);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ef2a18)g_esp=esp;eax=f_1064d80(ecx,0);esp+=12;
eax=(esp+80);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ef2a26)g_esp=esp;eax=f_1064dd0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
x3=S_xorps(x3,MV(0x399a9d0u,0));
x0=v_d(M32(esp,140));
M32(eax,16)=x3[0];
eax=M32(esp,124);
x0=S_addss(x0,v_d(M32(eax,96)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ef2a4e)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,132));
x0=S_cvtsd2ss(x0,x0);
x0=S_subss(x0,v_d(M32(esp,72)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ef2a75;}
L1ef2a66:;
eax=M32(esi,0);
x0=x1;
M32(eax,20)=x0[0];
goto L1ef2b73;
L1ef2a75:;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ef2a80;}
L1ef2a7d:;
x0=(V){0,0,0,0};
L1ef2a80:;
eax=M32(esi,0);
M32(eax,20)=x0[0];
goto L1ef2b73;
L1ef2a8c:;
eax=M32(esi,0);
M32(eax,48)=0xbf800000u;
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
M32(eax,112)=0xbf800000u;
M32(eax,116)=0x0u;
M32(eax,120)=0x0u;
M32(eax,80)=0x3f800000u;
M32(eax,84)=0x0u;
M32(eax,88)=0x0u;
M32(eax,144)=0x3f800000u;
M32(eax,148)=0x0u;
M32(eax,152)=0x0u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
M32(eax,72)=0x0u;
M32(eax,128)=0x0u;
M32(eax,132)=0x0u;
M32(eax,136)=0x0u;
M32(eax,96)=0x0u;
M32(eax,100)=0x0u;
M32(eax,104)=0x0u;
M32(eax,160)=0x0u;
M32(eax,164)=0x0u;
M32(eax,168)=0x0u;
M32(eax,32)=0x0u;
eax=M32(esi,0);
M32(eax,16)=0x0u;
eax=M32(esi,0);
M32(eax,36)=0x0u;
eax=M32(esi,0);
M32(eax,20)=0x0u;
L1ef2b73:;
eax=M32(esi,0);
x0=v_d(M32(esp,128));
{double a=v_f(x0),b=MF(esp,180);da=a;db=b;}
M32(eax,200)=0x0u;
eax=M32(esi,0);
M32(eax,204)=0x0u;
if((da>=db)){goto L1ef2eb2;}
L1ef2ba2:;
x3=v_d(M32(0x398f77cu,0));
{double a=v_f(x3),b=MF(esp,136);da=a;db=b;}
if((da>db)){goto L1ef2eb2;}
L1ef2bb8:;
x6=v_d(M32(esp,28));
x4=v_d(M32(esp,76));
x1=x6;
x2=v_d(M32(esp,16));
x0=x4;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ef2eb2;}
L1ef2bf0:;
x7=x2;
x3=v_d(M32(0x399a9d0u,0));
x7=S_mulss(x7,v_d(M32(esp,44)));
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=x6;
x1=S_mulss(x1,v_d(M32(esp,12)));
x5=x4;
x7=S_subss(x7,x0);
x5=S_mulss(x5,v_d(M32(esp,40)));
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,40)));
x7=S_xorps(x7,x3);
M32(esp,80)=x7[0];
x1=S_subss(x1,x0);
x7=S_mulss(x7,v_d(M32(edi,12)));
x0=x6;
x6=v_d(M32(esp,52));
x0=S_mulss(x0,v_d(M32(esp,44)));
x6=S_mulss(x6,x2);
x1=S_xorps(x1,x3);
x2=v_d(M32(esp,60));
x5=S_subss(x5,x0);
x0=x2;
M32(esp,12)=x1[0];
x0=S_mulss(x0,x4);
x4=MV(esp,208);
x6=S_subss(x6,x0);
x2=S_mulss(x2,v_d(M32(esp,28)));
x0=v_d(M32(esp,56));
x5=S_xorps(x5,x3);
x0=S_mulss(x0,x4);
M32(esp,84)=x1[0];
x1=v_d(M32(esp,48));
x1=S_mulss(x1,v_d(M32(esp,192)));
M32(esp,88)=x5[0];
x5=S_mulss(x5,v_d(M32(edi,20)));
x1=S_subss(x1,x0);
x6=S_subss(x6,x1);
x1=v_d(M32(esp,64));
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,16)));
M32(esp,96)=x6[0];
x2=S_subss(x2,x0);
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,48));
x4=S_mulss(x4,v_d(M32(esp,240)));
x0=S_subss(x0,x4);
x4=v_d(M32(esp,76));
x1=S_mulss(x1,x4);
x4=S_xorps(x4,x3);
x3=v_d(M32(esp,16));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,52));
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=S_subss(x1,x0);
M32(esp,60)=x2[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,v_d(M32(esp,240)));
M32(esp,100)=x2[0];
x2=v_d(M32(esp,24));
x2=S_mulss(x2,v_d(M32(esp,192)));
x0=S_subss(x0,x2);
x2=v_d(M32(esp,28));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(edi,16)));
x0=S_addss(x0,x7);
M32(esp,64)=x1[0];
M32(esp,104)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(edi,4)));
x7=x0;
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,0)));
x7=S_addss(x7,x5);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,8)));
ecx=esi;
eax=M32(ebp,16);
x5=v_d(M32(esp,64));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,76));
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=S_mulss(x6,v_d(M32(eax,12)));
x5=S_mulss(x5,v_d(M32(eax,20)));
x7=S_addss(x7,x1);
x1=v_d(M32(esp,28));
x1=S_mulss(x1,v_d(M32(eax,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(esp,16));
x1=S_mulss(x1,v_d(M32(eax,8)));
x0=S_addss(x0,x1);
x7=S_addss(x7,x0);
x0=v_d(M32(esp,60));
x0=S_mulss(x0,v_d(M32(eax,16)));
eax=M32(esi,0);
x0=S_addss(x0,x6);
M32(eax,224)=x2[0];
M32(eax,228)=x4[0];
M32(eax,232)=x3[0];
M32(eax,288)=x2[0];
M32(eax,292)=x4[0];
x0=S_addss(x0,x5);
M32(eax,296)=x3[0];
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
x7=S_addss(x7,x0);
CP(0x1ef2e30)g_esp=esp;eax=f_1064d30(ecx,0);esp+=12;
eax=(esp+80);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x1ef2e3e)g_esp=esp;eax=f_1064d80(ecx,0);esp+=12;
eax=(esp+96);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x1ef2e4c)g_esp=esp;eax=f_1064dd0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
x7=S_xorps(x7,MV(0x399a9d0u,0));
x0=v_d(M32(esp,140));
M32(eax,192)=x7[0];
eax=M32(esp,124);
x0=S_addss(x0,v_d(M32(eax,100)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ef2e77)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,132));
x1=S_subss(x1,v_d(M32(esp,128)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ef2ea0;}
L1ef2e95:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ef2ea0;}
L1ef2e9d:;
x0=x1;
L1ef2ea0:;
eax=M32(esi,0);
M32(eax,196)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1ef2eb2:;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax,224)=0xbf800000u;
M32(eax,228)=0x0u;
M32(eax,232)=0x0u;
M32(eax,288)=0xbf800000u;
M32(eax,292)=0x0u;
M32(eax,296)=0x0u;
M32(eax,256)=0x3f800000u;
M32(eax,260)=0x0u;
M32(eax,264)=0x0u;
M32(eax,320)=0x3f800000u;
M32(eax,324)=0x0u;
M32(eax,328)=0x0u;
M32(eax,240)=0x0u;
M32(eax,244)=0x0u;
M32(eax,248)=0x0u;
M32(eax,304)=0x0u;
M32(eax,308)=0x0u;
M32(eax,312)=0x0u;
M32(eax,272)=0x0u;
M32(eax,276)=0x0u;
M32(eax,280)=0x0u;
M32(eax,336)=0x0u;
M32(eax,340)=0x0u;
M32(eax,344)=0x0u;
M32(eax,208)=0x0u;
eax=M32(esi,0);
M32(eax,192)=0x0u;
eax=M32(esi,0);
M32(eax,212)=0x0u;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
M32(eax,196)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef2fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef2fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,8);
esp=esp-0x8u;
x1=(V){0,0,0,0};
{u8 a=M8(eax,49),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef2ffc;}
L1ef2ff2:;
{u32 a=M32(eax,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef2ffc;}
L1ef2ff7:;
x2=(V){0,0,0,0};
goto L1ef3001;
L1ef2ffc:;
x2=v_d(M32(eax,120));
L1ef3001:;
eax=M32(ecx,12);
{u8 a=M8(eax,49),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef300f;}
L1ef300a:;
{u32 a=M32(eax,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef3014;}
L1ef300f:;
x1=v_d(M32(eax,120));
L1ef3014:;
x0=x1;
eax=M32(ebp,8);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=ecx;
M32(ebp,8)=eax;
ecx=M32(eax,204);
x0=S_divss(x0,x1);
M32(ebp-0x4u,0)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef3052;}
L1ef303b:;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x1ef304c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ef3052:;
CP(0x1ef3057)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ef3057);
}
u32 f_1ef3060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef3060:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,8);
M8(edi,27)=0x4u;
eax=M32(eax,32);
ebx=M32(eax,44);
eax=M32(edi,12);
eax=M32(eax,32);
esi=M32(eax,44);
SG(ebx);CP(0x1ef3080)g_esp=esp;eax=f_1053cd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef308e;}
L1ef3084:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef308e;}
L1ef3088:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,27));
M8(ebx,30)=(u8)ecx;
L1ef308e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef309c;}
L1ef3092:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef309c;}
L1ef3096:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,27));
M8(esi,30)=(u8)eax;
L1ef309c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef30a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ef30a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
eax=M32(ebp,20);
x0=v_d(M32(ecx,52));
x0=S_shufps(x0,x0,0);
esp-=4;M32(esp,0)=esi;
x4=MV(eax,0);
esp-=4;M32(esp,0)=edi;
x3=MV(eax,12);
M32(esp,12)=ecx;
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,48));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,56));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x7=x5;
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_addss(x0,v_d(M32(eax,40)));
x7=S_shufps(x7,x5,170);
x5=S_addss(x5,v_d(M32(eax,36)));
x7=S_addss(x7,v_d(M32(eax,44)));
eax=M32(ebp,24);
MV(esp,48)=x0;
x0=v_d(M32(ecx,64));
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x6=x2;
x4=S_unpckhps(x4,x3);
x6=S_shufps(x6,x1,78);
x1=v_d(M32(eax,32));
x6=S_mulps(x6,x0);
x0=v_d(M32(ecx,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,68));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x6=S_addps(x6,x2);
MV(esp,96)=x5;
MV(esp,32)=x7;
x6=S_addps(x6,x4);
x1=x6;
x0=x6;
x0=S_shufps(x0,x6,85);
x0=S_addss(x0,v_d(M32(eax,40)));
x1=S_shufps(x1,x6,170);
x6=S_addss(x6,v_d(M32(eax,36)));
x1=S_addss(x1,v_d(M32(eax,44)));
MV(esp,80)=x0;
x0=S_subss(x0,v_d(M32(esp,48)));
x2=x6;
MV(esp,112)=x6;
x2=S_subss(x2,x5);
MV(esp,64)=x1;
x0=S_mulss(x0,x0);
x1=S_subss(x1,x7);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef31dd)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
M32(esp,16)=x1[0];
{double a=v_f(x1),b=MF(0x398f9f4u,0);da=a;db=b;}
if((!(da>db))){goto L1ef3574;}
L1ef31f3:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
esi=M32(ebp,12);
edx=M32(ebp,16);
edi=M32(ebp,8);
edi=M32(edi,0);
x4=MV(esp,80);
x3=MV(esp,64);
x2=MV(esp,112);
x5=x4;
x1=MV(esp,96);
x7=x3;
x5=S_subss(x5,v_d(M32(esp,48)));
x7=S_subss(x7,v_d(M32(esp,32)));
x4=S_subss(x4,v_d(M32(edx,64)));
x3=S_subss(x3,v_d(M32(edx,68)));
x6=x2;
x2=S_subss(x2,v_d(M32(edx,60)));
x5=S_mulss(x5,x0);
x6=S_subss(x6,x1);
x1=S_subss(x1,v_d(M32(esi,60)));
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x0=MV(esp,48);
MV(esp,96)=x1;
x1=x5;
x0=S_subss(x0,v_d(M32(esi,64)));
MV(esp,112)=x2;
x2=x6;
MV(esp,80)=x4;
x4=v_d(M32(0x399a9d0u,0));
MV(esp,48)=x0;
x0=MV(esp,32);
x1=S_xorps(x1,x4);
x2=S_xorps(x2,x4);
x0=S_subss(x0,v_d(M32(esi,68)));
M32(edi,48)=x6[0];
M32(edi,52)=x5[0];
M32(edi,56)=x7[0];
M32(edi,112)=x6[0];
MV(esp,32)=x0;
M32(edi,116)=x5[0];
x0=x7;
M32(edi,120)=x7[0];
x0=S_xorps(x0,x4);
M32(edi,88)=x0[0];
M32(edi,84)=x1[0];
M32(edi,80)=x2[0];
M32(edi,148)=x1[0];
x1=MV(esp,32);
M32(edi,152)=x0[0];
x0=v_d(M32(esp,48));
MV(esp,64)=x3;
x3=x1;
x0=S_mulss(x0,x7);
M32(edi,144)=x2[0];
x2=v_d(M32(esp,96));
x3=S_mulss(x3,x5);
x2=S_mulss(x2,x7);
x3=S_subss(x3,x0);
x0=x1;
x1=v_d(M32(esp,48));
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
x3=S_xorps(x3,x4);
x0=v_d(M32(esp,96));
x0=S_mulss(x0,x5);
M32(edi,64)=x3[0];
x2=S_xorps(x2,x4);
x1=S_subss(x1,x0);
M32(edi,68)=x2[0];
x0=v_d(M32(esp,80));
x1=S_xorps(x1,x4);
M32(edi,72)=x1[0];
M32(edi,136)=x1[0];
x1=MV(esp,64);
M32(edi,128)=x3[0];
x3=x1;
M32(edi,132)=x2[0];
x3=S_mulss(x3,x5);
x4=MV(esp,112);
ecx=(esp+16);
x0=S_mulss(x0,x7);
x2=x4;
eax=M32(esp,12);
x2=S_mulss(x2,x7);
eax=eax+0x5cu;
x3=S_subss(x3,x0);
x0=x1;
x1=v_d(M32(esp,80));
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
M32(edi,96)=x3[0];
x0=x4;
x0=S_mulss(x0,x5);
M32(edi,100)=x2[0];
x1=S_subss(x1,x0);
M32(edi,104)=x1[0];
M32(edi,168)=x1[0];
x1=v_d(M32(esp,112));
M32(edi,160)=x3[0];
M32(edi,164)=x2[0];
x1=S_mulss(x1,v_d(M32(edx,92)));
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(esp,16);da=a;db=b;}
x0=v_d(M32(esp,64));
x0=S_mulss(x0,v_d(M32(edx,84)));
if((da>db)){ecx=eax;}
eax=M32(esp,12);
eax=eax+0x58u;
x1=S_subss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(esi,84)));
x1=S_addss(x1,v_d(M32(edx,76)));
M32(esp,8)=x1[0];
x1=v_d(M32(esp,96));
x1=S_mulss(x1,v_d(M32(esi,92)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,8));
x1=S_addss(x1,v_d(M32(esi,76)));
x0=S_subss(x0,x1);
x1=x0;
x0=MV(esp,64);
x1=S_mulss(x1,x5);
x0=S_mulss(x0,v_d(M32(edx,88)));
MV(esp,64)=x0;
x0=v_d(M32(esp,80));
x0=S_mulss(x0,v_d(M32(edx,92)));
x3=MV(esp,64);
x3=S_subss(x3,x0);
x0=MV(esp,32);
x0=S_mulss(x0,v_d(M32(esi,88)));
x3=S_addss(x3,v_d(M32(edx,72)));
MV(esp,32)=x0;
x0=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(esi,92)));
x2=MV(esp,32);
x2=S_subss(x2,x0);
x0=MV(esp,112);
x0=S_mulss(x0,v_d(M32(edx,88)));
x2=S_addss(x2,v_d(M32(esi,72)));
x3=S_subss(x3,x2);
x2=MV(esp,80);
x2=S_mulss(x2,v_d(M32(edx,84)));
x3=S_mulss(x3,x6);
x2=S_subss(x2,x0);
x0=MV(esp,96);
x0=S_mulss(x0,v_d(M32(esi,88)));
x1=S_addss(x1,x3);
x3=MV(esp,48);
x2=S_addss(x2,v_d(M32(edx,80)));
x3=S_mulss(x3,v_d(M32(esi,84)));
edx=M32(esp,12);
x3=S_subss(x3,x0);
x0=v_d(M32(ecx,0));
x3=S_addss(x3,v_d(M32(esi,80)));
x2=S_subss(x2,x3);
x2=S_mulss(x2,x7);
x1=S_addss(x1,x2);
x1=S_mulss(x1,v_d(M32(edx,84)));
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=(esp+28);
x0=v_d(M32(ecx,0));
ecx=(edx+72);
x0=S_subss(x0,v_d(M32(edx,76)));
x0=S_mulss(x0,v_d(M32(edx,80)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,0));
M32(esp,8)=x1[0];
{double a=v_f(x0),b=MF(esp,8);da=a;db=b;}
M32(esp,28)=x1[0];
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ef353e;}
L1ef3538:;
x1=v_ss(x1,x1);
goto L1ef3542;
L1ef353e:;
x1=v_ss(x1,x0);
L1ef3542:;
ecx=M32(ebp,8);
M32(edi,16)=0x0u;
eax=M32(ecx,0);
x1=S_mulss(x1,v_d(M32(ebp,32)));
x0=(V){0,0,0,0};
M32(eax,24)=x1[0];
eax=M32(ecx,0);
x0=S_cvtss2sd(x0,x1);
M32(eax,32)=x1[0];
eax=M32(ecx,0);
M64(eax,0)=v_lo64(x0);
x0=(V){0,0,0,0};
goto L1ef365e;
L1ef3574:;
ecx=M32(ebp,8);
x0=(V){0,0,0,0};
eax=M32(ecx,0);
M32(eax,48)=0xbf800000u;
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
M32(eax,112)=0xbf800000u;
M32(eax,116)=0x0u;
M32(eax,120)=0x0u;
M32(eax,80)=0x3f800000u;
M32(eax,84)=0x0u;
M32(eax,88)=0x0u;
M32(eax,144)=0x3f800000u;
M32(eax,148)=0x0u;
M32(eax,152)=0x0u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
M32(eax,72)=0x0u;
M32(eax,128)=0x0u;
M32(eax,132)=0x0u;
M32(eax,136)=0x0u;
M32(eax,96)=0x0u;
M32(eax,100)=0x0u;
M32(eax,104)=0x0u;
M32(eax,160)=0x0u;
M32(eax,164)=0x0u;
M32(eax,168)=0x0u;
M32(eax,16)=0x0u;
eax=M32(ecx,0);
M32(eax,24)=0x0u;
eax=M32(ecx,0);
M32(eax,32)=0x0u;
eax=M32(ecx,0);
M64(eax,0)=v_lo64(x0);
L1ef365e:;
eax=M32(ecx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,20)=0x0u;
eax=M32(ecx,0);
M32(eax,28)=0x0u;
eax=M32(ecx,0);
M32(eax,36)=0x0u;
eax=M32(ecx,0);
M64(eax,8)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef3690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ef3690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0x1ef36a1)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+48);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef36ac)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+60);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ef36b7)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ebx=eax;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
ecx=(esi+4);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1ef36c9)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,72));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef370a)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,76));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef374b)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,80));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef378c)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,84));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef37cd)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,88));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef380e)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,92));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
edi=M32(esp,0);esp+=4;
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef3850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ef3850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(edi,52));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
eax=M32(ebp,24);
x0=v_d(M32(edi,48));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x1=v_d(M32(eax,28));
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,56));
x3=MV(eax,12);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x0=v_d(M32(edi,64));
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x4);
x4=MV(eax,0);
x2=x4;
x4=S_unpckhps(x4,x3);
x7=x5;
x2=S_unpcklps(x2,x3);
x6=x5;
x7=S_shufps(x7,x5,170);
x6=S_shufps(x6,x5,85);
MV(esp,48)=x5;
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,68));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x2=MV(esp,48);
x5=S_addps(x5,x4);
x1=x5;
x3=x5;
x3=S_shufps(x3,x5,85);
x1=S_shufps(x1,x5,170);
x0=x3;
x0=S_mulss(x0,x7);
x4=x1;
x4=S_mulss(x4,x6);
x4=S_subss(x4,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(esp,20)=x0[0];
x0=x1;
M32(esp,24)=x4[0];
x4=v_d(M32(esp,20));
x0=S_mulss(x0,x2);
x4=S_subss(x4,x0);
x0=x6;
x0=S_mulss(x0,x5);
x5=S_mulss(x5,x2);
M32(esp,20)=x4[0];
x4=x3;
x4=S_mulss(x4,x2);
x3=S_mulss(x3,x6);
x4=S_subss(x4,x0);
M32(esp,32)=x4[0];
x0=v_d(M32(0x3990f4cu,0));
x3=S_addss(x3,x5);
x4=v_d(M32(esp,24));
x7=S_mulss(x7,x1);
x3=S_addss(x3,x7);
{double a=v_f(x3),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto L1ef39b3;}
L1ef39ae:;
x0=(V){0,0,0,0};
goto L1ef39d0;
L1ef39b3:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ef39c2;}
L1ef39b8:;
x0=v_d(M32(0x39907e8u,0));
goto L1ef39d0;
L1ef39c2:;
x0=x3;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1ef39ca)g_esp=esp;eax=f_c7c400(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x4=v_d(M32(esp,24));
L1ef39d0:;
M32(esp,28)=x0[0];
x1=x4;
M32(esp,44)=x0[0];
x0=v_d(M32(esp,20));
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esp,32));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef3a04)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f80cu,0);da=a;db=b;}
esi=M32(ebp,8);
edx=M32(esi,0);
if((!(da>db))){goto L1ef3b6f;}
L1ef3a16:;
x4=v_d(M32(0x398fe6cu,0));
x4=S_divss(x4,x0);
eax=M32(ebp,16);
ecx=M32(ebp,12);
x0=v_d(M32(eax,84));
x7=v_d(M32(eax,92));
x2=x4;
x2=S_mulss(x2,v_d(M32(esp,24)));
x1=x4;
x6=v_d(M32(ecx,84));
x3=v_d(M32(ecx,88));
x5=v_d(M32(ecx,92));
ecx=(edi+84);
x1=S_mulss(x1,v_d(M32(esp,20)));
x7=S_subss(x7,x5);
x4=S_mulss(x4,v_d(M32(esp,32)));
M32(esp,36)=x0[0];
x0=v_d(M32(eax,88));
eax=(esp+44);
M32(edx,64)=x2[0];
M32(edx,68)=x1[0];
M32(edx,72)=x4[0];
M32(edx,128)=x2[0];
M32(edx,132)=x1[0];
M32(edx,136)=x4[0];
M32(esp,24)=x0[0];
M32(esp,40)=x2[0];
M32(esp,32)=x4[0];
x4=v_d(M32(0x399a9d0u,0));
x0=v_d(M32(esp,32));
x2=S_xorps(x2,x4);
M32(edx,96)=x2[0];
x0=S_xorps(x0,x4);
M32(edx,104)=x0[0];
M32(esp,20)=x1[0];
x1=S_xorps(x1,x4);
M32(edx,100)=x1[0];
M32(edx,160)=x2[0];
x2=v_d(M32(esp,24));
M32(edx,168)=x0[0];
x2=S_subss(x2,x3);
x0=v_d(M32(esp,36));
x7=S_mulss(x7,v_d(M32(esp,32)));
x0=S_subss(x0,x6);
M32(edx,164)=x1[0];
x2=S_mulss(x2,v_d(M32(esp,20)));
x0=S_mulss(x0,v_d(M32(esp,40)));
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esp,28);da=a;db=b;}
x2=S_addss(x2,x7);
if((!(da>db))){eax=ecx;}
ecx=(edi+72);
x2=S_mulss(x2,v_d(M32(edi,80)));
x0=v_d(M32(eax,0));
eax=(esp+44);
x0=S_mulss(x0,v_d(M32(edi,76)));
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,0));
x1=x0;
x1=S_xorps(x1,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,44)=x2[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ef3b64;}
L1ef3b5e:;
x0=v_ss(x0,x1);
goto L1ef3b68;
L1ef3b64:;
x0=v_ss(x0,x0);
L1ef3b68:;
x0=S_mulss(x0,v_d(M32(ebp,32)));
goto L1ef3bd8;
L1ef3b6f:;
M32(edx,64)=0x3f800000u;
x0=(V){0,0,0,0};
M32(edx,68)=0x0u;
M32(edx,72)=0x0u;
M32(edx,128)=0x3f800000u;
M32(edx,132)=0x0u;
M32(edx,136)=0x0u;
M32(edx,96)=0xbf800000u;
M32(edx,100)=0x80000000u;
M32(edx,104)=0x80000000u;
M32(edx,160)=0xbf800000u;
M32(edx,164)=0x80000000u;
M32(edx,168)=0x80000000u;
L1ef3bd8:;
M32(edx,48)=0x0u;
M32(edx,52)=0x0u;
M32(edx,56)=0x0u;
M32(edx,112)=0x0u;
M32(edx,116)=0x0u;
M32(edx,120)=0x0u;
M32(edx,80)=0x0u;
M32(edx,84)=0x0u;
M32(edx,88)=0x0u;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
M32(edx,152)=0x0u;
M32(edx,16)=0x0u;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax,24)=x0[0];
eax=M32(esi,0);
M32(eax,32)=x0[0];
eax=M32(esi,0);
x0=S_cvtss2sd(x0,x0);
M64(eax,0)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(esi,0);
M32(eax,20)=0x0u;
eax=M32(esi,0);
M32(eax,28)=0x0u;
eax=M32(esi,0);
M32(eax,36)=0x0u;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
M64(eax,8)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef3c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ef3c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0x1ef3ca1)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+48);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef3cac)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+60);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ef3cb7)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
ebx=eax;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
ecx=(esi+4);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1ef3cc9)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,72));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef3d0a)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,76));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef3d4b)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,80));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef3d8c)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,84));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
edi=M32(esp,0);esp+=4;
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef3dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1ef3dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ecx,25);
esp=esp-0xcu;
x5=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ef3e1c;}
L1ef3de8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ef3e17;}
L1ef3ded:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef3e80;}
L1ef3df6:;
x0=v_q(M64(ecx,32));
eax=M32(ecx,40);
M64(ebp-0xcu,0)=v_lo64(x0);
x2=v_d(M32(ebp-0x8u,0));
x5=v_d(M32(ebp-0xcu,0));
M32(ebp-0x4u,0)=eax;
x1=v_d(M32(ebp-0x4u,0));
goto L1ef3e80;
L1ef3e17:;
eax=M32(ebp,24);
goto L1ef3e1f;
L1ef3e1c:;
eax=M32(ebp,20);
L1ef3e1f:;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,36));
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,32));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,40));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x2=x5;
x1=x5;
x2=S_shufps(x2,x5,85);
x1=S_shufps(x1,x5,170);
L1ef3e80:;
eax=M32(ebp,8);
x0=v_d(M32(0x399a9d0u,0));
M32(eax,16)=x5[0];
x5=S_xorps(x5,x0);
M32(eax,20)=x2[0];
x2=S_xorps(x2,x0);
M32(eax,24)=x1[0];
x1=S_xorps(x1,x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,48)=x5[0];
M32(eax,52)=x2[0];
M32(eax,56)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;return eax;
}
u32 f_1ef3ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ef3ef0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xe0u;
eax=M32(ebx,20);
x0=v_d(M32(ecx,48));
x0=S_shufps(x0,x0,0);
x7=MV(eax,0);
x2=MV(eax,12);
x1=v_d(M32(eax,28));
x6=x7;
x6=S_unpcklps(x6,x2);
x7=S_unpckhps(x7,x2);
x5=x6;
x6=S_shufps(x6,x2,244);
x2=v_d(M32(ecx,52));
x0=S_mulps(x0,x6);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x5);
x7=S_shufps(x7,x1,68);
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,56));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,v_d(M32(eax,40)));
x1=S_shufps(x1,x2,170);
x1=S_addss(x1,v_d(M32(eax,44)));
x2=S_addss(x2,v_d(M32(eax,36)));
eax=M32(ebx,24);
MV(ebp-0xd0u,0)=x0;
MV(ebp-0xe0u,0)=x1;
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
MV(ebp-0xc0u,0)=x2;
x2=x4;
x2=S_unpcklps(x2,x3);
MV(ebp-0x30u,0)=x2;
x0=MV(ebp-0x30u,0);
x0=S_shufps(x0,x1,78);
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(ecx,64));
x1=MV(ebp-0x30u,0);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(ecx,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,68));
x0=S_shufps(x0,x0,0);
x4=S_unpckhps(x4,x3);
x1=S_addps(x1,x2);
MV(ebp-0x30u,0)=x1;
x1=v_d(M32(eax,32));
x4=S_shufps(x4,x1,68);
x1=v_d(M32(ecx,76));
x4=S_mulps(x4,x0);
x0=MV(ebp-0x30u,0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x5);
x0=S_addps(x0,x4);
x2=x0;
x3=x0;
x2=S_shufps(x2,x0,170);
x2=S_addss(x2,v_d(M32(eax,44)));
x3=S_shufps(x3,x0,85);
x0=S_addss(x0,v_d(M32(eax,36)));
x3=S_addss(x3,v_d(M32(eax,40)));
MV(ebp-0xa0u,0)=x2;
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(ecx,72));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
MV(ebp-0x90u,0)=x3;
x1=S_addps(x1,x0);
x0=v_d(M32(ecx,80));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
edx=M32(ebx,12);
x6=MV(ebp-0xc0u,0);
x4=MV(ebp-0xe0u,0);
eax=M32(ebx,16);
ecx=M32(ebx,8);
x0=x1;
MV(ebp-0x50u,0)=x1;
x0=S_shufps(x0,x1,170);
MV(ebp-0xb0u,0)=x0;
x0=x1;
x5=v_d(M32(eax,20));
x0=S_shufps(x0,x1,85);
MV(ebp-0x80u,0)=x0;
x1=MV(ebp-0xd0u,0);
x0=x6;
x7=v_d(M32(edx,0));
x0=S_subss(x0,v_d(M32(edx,60)));
M32(ebp-0x8u,0)=x0[0];
x0=x1;
x0=S_subss(x0,v_d(M32(edx,64)));
M32(ebp-0x3cu,0)=x0[0];
x0=x4;
x0=S_subss(x0,v_d(M32(edx,68)));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
x0=S_subss(x0,v_d(M32(eax,60)));
M32(ebp-0x14u,0)=x0[0];
x0=x3;
x0=S_subss(x0,v_d(M32(eax,64)));
x3=v_d(M32(eax,4));
M32(ebp-0xcu,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax,68)));
x2=v_d(M32(eax,0));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(edx,16));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(edx,20));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(edx,12));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(edx,4));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(edx,8));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(eax,16));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x64u,0)=x0[0];
x0=MV(ebp-0x30u,0);
x0=S_subss(x0,x6);
eax=M32(ecx,0);
x6=MV(ebp-0xa0u,0);
x6=S_subss(x6,x4);
MV(ebp-0x30u,0)=x0;
x0=MV(ebp-0x90u,0);
x0=S_subss(x0,x1);
x1=v_d(M32(ebp-0x80u,0));
MV(ebp-0xa0u,0)=x6;
x1=S_mulss(x1,x0);
MV(ebp-0x90u,0)=x0;
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xb0u,0));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x5);
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(eax,20)=x1[0];
x1=v_d(M32(ebp-0x10u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x1=S_subss(x1,x0);
x1=S_addss(x1,x2);
M32(ebp-0x54u,0)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x40u,0)));
x0=v_d(M32(ebp-0x3cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
eax=M32(ecx,0);
x2=v_d(M32(ebp-0x14u,0));
x2=S_mulss(x2,x5);
x1=S_subss(x1,x0);
x5=v_d(M32(ebp-0x3cu,0));
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
x6=MV(ebp-0x50u,0);
x1=S_addss(x1,x7);
x7=v_d(M32(ebp-0x54u,0));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x4=MV(ebp-0xa0u,0);
x7=S_subss(x7,x1);
x1=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x34u,0)));
x2=S_addss(x2,x3);
x3=v_d(M32(0x399a9d0u,0));
x1=S_subss(x1,x0);
x7=S_mulss(x7,v_d(M32(ebp-0x50u,0)));
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x60u,0)));
x2=S_subss(x2,x1);
x1=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x5cu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x80u,0)));
x7=S_addss(x7,x2);
x2=v_d(M32(ebp-0xcu,0));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x40u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x64u,0)));
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp-0x68u,0)));
x2=S_subss(x2,x1);
x1=MV(ebp-0xb0u,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,12)));
x2=S_mulss(x2,x1);
x1=S_mulss(x1,v_d(M32(edx,16)));
x7=S_addss(x7,x2);
x2=v_d(M32(ebp-0x50u,0));
x2=S_mulss(x2,v_d(M32(edx,20)));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x80u,0));
x0=S_mulss(x0,v_d(M32(edx,20)));
x2=S_mulss(x2,v_d(M32(ebp-0x90u,0)));
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=S_mulss(x1,v_d(M32(ebp-0x30u,0)));
x2=S_addss(x2,x1);
x1=v_d(M32(ebp-0x80u,0));
x1=S_mulss(x1,v_d(M32(edx,12)));
x1=S_subss(x1,x0);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x1);
x7=S_addss(x7,x2);
x2=x6;
x6=MV(ebp-0x80u,0);
x2=S_xorps(x2,x3);
x1=x6;
x7=S_xorps(x7,x3);
x1=S_xorps(x1,x3);
M32(eax,16)=x7[0];
eax=M32(ecx,0);
x7=MV(ebp-0xb0u,0);
x0=x7;
M32(eax,48)=x2[0];
x0=S_xorps(x0,x3);
M32(eax,52)=x1[0];
M32(eax,56)=x0[0];
M32(eax,112)=x2[0];
x2=x4;
M32(eax,116)=x1[0];
M32(eax,120)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
x1=x5;
x3=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x7);
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x7);
x2=S_subss(x2,x0);
x5=S_mulss(x5,v_d(M32(ebp-0x50u,0)));
x0=x3;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=MV(ebp-0x50u,0);
x4=S_mulss(x4,x0);
x3=S_mulss(x3,x0);
x2=S_subss(x2,x1);
x1=v_d(M32(ebp-0x30u,0));
x1=S_mulss(x1,x7);
x1=S_subss(x1,x4);
M32(eax,64)=x2[0];
x4=v_d(M32(ebp-0x8u,0));
x0=x4;
x4=S_mulss(x4,x6);
x0=S_mulss(x0,x7);
x4=S_subss(x4,x5);
x5=MV(ebp-0x50u,0);
x3=S_subss(x3,x0);
x0=MV(ebp-0x90u,0);
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x1=S_subss(x1,x3);
x3=MV(ebp-0x30u,0);
x3=S_mulss(x3,x6);
x0=S_subss(x0,x3);
M32(eax,68)=x1[0];
x3=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,x4);
x4=v_d(M32(ebp-0x14u,0));
M32(eax,72)=x0[0];
M32(eax,128)=x2[0];
x2=v_d(M32(ebp-0xcu,0));
M32(eax,136)=x0[0];
x0=x3;
M32(eax,132)=x1[0];
x1=x2;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x3=S_mulss(x3,x5);
x1=S_subss(x1,x0);
x2=S_mulss(x2,x5);
x0=x4;
M32(eax,80)=x5[0];
x0=S_mulss(x0,x7);
x4=S_mulss(x4,x6);
M32(eax,84)=x6[0];
x3=S_subss(x3,x0);
M32(eax,88)=x7[0];
x4=S_subss(x4,x2);
M32(eax,144)=x5[0];
M32(eax,148)=x6[0];
M32(eax,152)=x7[0];
M32(eax,96)=x1[0];
M32(eax,100)=x3[0];
M32(eax,104)=x4[0];
M32(eax,160)=x1[0];
M32(eax,164)=x3[0];
M32(eax,168)=x4[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef4490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ef4490:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x9cu;
edx=M32(ebx,20);
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebx,24);
x4=MV(edx,0);
x2=MV(edx,12);
x1=v_d(M32(edx,28));
x3=x4;
x7=v_d(M32(esi,52));
x0=v_d(M32(esi,48));
x3=S_unpcklps(x3,x2);
x0=S_shufps(x0,x0,0);
x5=x3;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(edx,32));
x3=S_shufps(x3,x2,244);
x0=S_mulps(x0,x3);
x7=S_shufps(x7,x7,0);
x7=S_mulps(x7,x5);
x4=S_unpckhps(x4,x2);
x4=S_shufps(x4,x1,68);
x1=v_d(M32(eax,16));
x7=S_addps(x7,x0);
MV(ebp-0x70u,0)=x3;
x0=v_d(M32(esi,56));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x6=v_d(M32(eax,12));
MV(ebp-0x60u,0)=x5;
x5=v_d(M32(eax,20));
x7=S_addps(x7,x0);
MV(ebp-0x30u,0)=x4;
x0=x1;
x3=x7;
x2=x7;
x3=S_shufps(x3,x7,170);
x3=S_addss(x3,v_d(M32(edx,44)));
x2=S_shufps(x2,x7,85);
x2=S_addss(x2,v_d(M32(edx,40)));
x7=S_addss(x7,v_d(M32(edx,36)));
edx=(edx&0xffffff00u)|(u8)(M8(esi,88));
x3=S_subss(x3,v_d(M32(eax,68)));
x2=S_subss(x2,v_d(M32(eax,64)));
x7=S_subss(x7,v_d(M32(eax,60)));
x0=S_mulss(x0,x3);
MV(ebp-0x90u,0)=x2;
x1=S_mulss(x1,x7);
M32(ebp-0x4u,0)=x0[0];
x0=x5;
x4=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x7);
x4=S_subss(x4,x0);
MV(ebp-0x80u,0)=x3;
x0=x4;
x4=MV(ebp-0x30u,0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x4u,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x2);
x5=S_subss(x5,x0);
x6=S_subss(x6,x1);
x5=S_addss(x5,v_d(M32(eax,4)));
x6=S_addss(x6,v_d(M32(eax,8)));
M32(ebp-0x14u,0)=x5[0];
x5=(V){0,0,0,0};
M32(ebp-0x8u,0)=x5[0];
M32(ebp-0x18u,0)=x6[0];
x6=(V){0,0,0,0};
M32(ebp-0xcu,0)=x5[0];
M32(ebp-0x10u,0)=x5[0];
M32(ebp-0x50u,0)=x5[0];
M32(ebp-0x40u,0)=x5[0];
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef46dd;}
L1ef45e3:;
x4=MV(ecx,0);
eax=M32(ebx,16);
x3=MV(ecx,12);
x1=v_d(M32(ecx,28));
x2=x4;
x0=v_d(M32(esi,64));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x6=x2;
x6=S_shufps(x6,x1,78);
x1=v_d(M32(ecx,32));
x6=S_mulps(x6,x0);
x0=v_d(M32(esi,60));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,68));
x4=S_unpckhps(x4,x3);
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x2);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x1=v_d(M32(eax,16));
x0=x1;
x6=S_addps(x6,x4);
x4=v_d(M32(eax,20));
x3=x6;
x2=x6;
x3=S_shufps(x3,x6,170);
x3=S_addss(x3,v_d(M32(ecx,44)));
x2=S_shufps(x2,x6,85);
x2=S_addss(x2,v_d(M32(ecx,40)));
x6=S_addss(x6,v_d(M32(ecx,36)));
x3=S_subss(x3,v_d(M32(eax,68)));
x2=S_subss(x2,v_d(M32(eax,64)));
x6=S_subss(x6,v_d(M32(eax,60)));
x0=S_mulss(x0,x3);
MV(ebp-0x40u,0)=x2;
M32(ebp-0x8u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x4=S_mulss(x4,x6);
x2=S_subss(x2,x0);
x1=S_mulss(x1,x6);
MV(ebp-0x50u,0)=x3;
x0=x2;
x0=S_addss(x0,v_d(M32(eax,0)));
x2=MV(ebp-0x40u,0);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,12));
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
x0=v_d(M32(eax,12));
x0=S_mulss(x0,x2);
x4=S_addss(x4,v_d(M32(eax,4)));
x0=S_subss(x0,x1);
M32(ebp-0xcu,0)=x4[0];
x0=S_addss(x0,v_d(M32(eax,8)));
x4=MV(ebp-0x30u,0);
M32(ebp-0x10u,0)=x0[0];
L1ef46dd:;
eax=(u8)edx;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ef4784;}
L1ef46ef:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ef4721;}
L1ef46f4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef47c1;}
L1ef46fd:;
x0=v_q(M64(esi,76));
eax=M32(esi,84);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x28u,0));
x5=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x24u,0)=eax;
x1=v_d(M32(ebp-0x24u,0));
goto L1ef47c1;
L1ef4721:;
x4=MV(ecx,0);
x3=MV(ecx,12);
x1=v_d(M32(ecx,28));
x2=x4;
x0=v_d(M32(esi,80));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ecx,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,76));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,84));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
goto L1ef47c1;
L1ef4784:;
x2=v_d(M32(esi,80));
x0=v_d(M32(esi,76));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0x70u,0));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(ebp-0x60u,0));
x2=S_addps(x2,x0);
x0=v_d(M32(esi,84));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,170);
x5=x2;
x0=S_shufps(x0,x2,85);
L1ef47c1:;
x3=v_d(M32(ebp-0x4u,0));
x3=S_subss(x3,v_d(M32(ebp-0x8u,0)));
x2=v_d(M32(0x399a9d0u,0));
ecx=M32(ebx,8);
x7=S_xorps(x7,x2);
x4=v_d(M32(ebp-0x18u,0));
x4=S_subss(x4,v_d(M32(ebp-0x10u,0)));
x3=S_subss(x3,x5);
eax=M32(ecx,0);
x4=S_subss(x4,x1);
x3=S_xorps(x3,x2);
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(ebp-0x14u,0));
x3=S_subss(x3,v_d(M32(ebp-0xcu,0)));
x4=S_xorps(x4,x2);
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x4u,0));
M32(eax,16)=x0[0];
x0=x7;
eax=M32(ecx,0);
x0=S_xorps(x0,x2);
x3=S_xorps(x3,x2);
M32(eax,192)=x3[0];
eax=M32(ecx,0);
x3=MV(ebp-0x90u,0);
M32(eax,368)=x4[0];
x3=S_xorps(x3,x2);
eax=M32(ecx,0);
x4=MV(ebp-0x80u,0);
M32(eax,20)=0x0u;
x4=S_xorps(x4,x2);
eax=M32(ecx,0);
x1=x4;
x1=S_xorps(x1,x2);
M32(eax,196)=0x0u;
eax=M32(ecx,0);
M32(eax,372)=0x0u;
eax=M32(ecx,0);
M32(eax,48)=0x3f800000u;
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
M32(eax,112)=0x3f800000u;
M32(eax,116)=0x0u;
M32(eax,120)=0x0u;
M32(eax,72)=x3[0];
M32(eax,64)=0x80000000u;
M32(eax,68)=x1[0];
M32(eax,136)=x3[0];
x3=S_xorps(x3,x2);
M32(eax,128)=0x80000000u;
M32(eax,132)=x1[0];
M32(eax,224)=0x0u;
M32(eax,228)=0x3f800000u;
M32(eax,232)=0x0u;
M32(eax,288)=0x0u;
M32(eax,292)=0x3f800000u;
M32(eax,296)=0x0u;
M32(eax,240)=x4[0];
M32(eax,244)=0x80000000u;
M32(eax,248)=x0[0];
M32(eax,304)=x4[0];
M32(eax,308)=0x80000000u;
M32(eax,312)=x0[0];
M32(eax,400)=0x0u;
M32(eax,404)=0x0u;
M32(eax,408)=0x3f800000u;
M32(eax,464)=0x0u;
M32(eax,468)=0x0u;
M32(eax,472)=0x3f800000u;
M32(eax,416)=x3[0];
M32(eax,420)=x7[0];
M32(eax,424)=0x80000000u;
M32(eax,480)=x3[0];
M32(eax,484)=x7[0];
M32(eax,488)=0x80000000u;
M32(eax,80)=0xbf800000u;
M32(eax,84)=0x80000000u;
M32(eax,88)=0x80000000u;
M32(eax,144)=0xbf800000u;
M32(eax,148)=0x80000000u;
M32(eax,152)=0x80000000u;
M32(eax,96)=0x0u;
x3=MV(ebp-0x50u,0);
x1=MV(ebp-0x40u,0);
x0=x3;
M32(eax,104)=x1[0];
x0=S_xorps(x0,x2);
M32(eax,100)=x0[0];
M32(eax,164)=x0[0];
x0=x6;
M32(eax,168)=x1[0];
x0=S_xorps(x0,x2);
M32(eax,160)=0x0u;
x1=S_xorps(x1,x2);
M32(eax,256)=0x80000000u;
M32(eax,260)=0xbf800000u;
M32(eax,264)=0x80000000u;
M32(eax,320)=0x80000000u;
M32(eax,324)=0xbf800000u;
M32(eax,328)=0x80000000u;
M32(eax,280)=x0[0];
M32(eax,272)=x3[0];
M32(eax,276)=0x0u;
M32(eax,344)=x0[0];
M32(eax,336)=x3[0];
M32(eax,340)=0x0u;
M32(eax,432)=0x80000000u;
M32(eax,436)=0x80000000u;
M32(eax,440)=0xbf800000u;
x0=v_d(M32(ebx,32));
M32(eax,496)=0x80000000u;
M32(eax,500)=0x80000000u;
M32(eax,504)=0xbf800000u;
M32(eax,448)=x1[0];
M32(eax,452)=x6[0];
M32(eax,456)=0x0u;
M32(eax,512)=x1[0];
M32(eax,516)=x6[0];
M32(eax,520)=0x0u;
x0=S_mulss(x0,v_d(M32(esi,72)));
M32(eax,32)=x0[0];
eax=M32(ecx,0);
M32(eax,208)=x0[0];
eax=M32(ecx,0);
M32(eax,384)=x0[0];
x0=v_d(M32(esi,72));
eax=M32(ecx,0);
x0=S_xorps(x0,x2);
x0=S_mulss(x0,v_d(M32(ebx,32)));
esi=M32(esp,0);esp+=4;
M32(eax,24)=x0[0];
eax=M32(ecx,0);
M32(eax,200)=x0[0];
eax=M32(ecx,0);
M32(eax,376)=x0[0];
eax=M32(ecx,0);
M32(eax,28)=0x0u;
eax=M32(ecx,0);
M32(eax,204)=0x0u;
eax=M32(ecx,0);
M32(eax,380)=0x0u;
eax=M32(ecx,0);
M32(eax,36)=0x0u;
eax=M32(ecx,0);
M32(eax,212)=0x0u;
eax=M32(ecx,0);
M32(eax,388)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef4b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ef4b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x1ef4ba1)g_esp=esp;eax=f_106bfb0(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+48);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ef4bac)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+60);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ef4bb7)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebx,4);
ecx=ebx;
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ef4bc7)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,72));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
ecx=eax;
edx=M32(ebx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx+esi,2)=(u8)ecx;
ecx=ebx;
edx=M32(ebx,0);
M8(edx+esi,3)=(u8)eax;
eax=(edi+76);
esp-=4;M32(esp,0)=eax;
CP(0x1ef4c03)g_esp=esp;eax=f_1064c50(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef4c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ef4c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+80);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ef4c1f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef4c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ef4c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ecx+52);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef4c4a)g_esp=esp;eax=f_1280540(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,8);
esp=esp+0x8u;
ecx=M32(eax,0);
M32(edi,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esi=M32(esp,20);
M32(edi,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4c90;}
L1ef4c6f:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef4c90;}
L1ef4c7b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef4c81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1ef4c90;}
L1ef4c89:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x1ef4c90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef4c90:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef4ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ef4ca0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d1ae80u;
esp-=4;M32(esp,0)=0x3946108u;
SG(edi);CP(0x1ef4cb8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef4cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1ef4cc0:;
eax=M32(0x4264530u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef4ce8;}
L1ef4cc9:;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef4cd7;}
L1ef4cd2:;
SG(ebx);CP(0x1ef4cd7)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ef4cd7:;
esp-=4;M32(esp,0)=0x39460e4u;
ecx=eax;
SG(ebx);CP(0x1ef4ce3)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(0x4264530u,0)=eax;
L1ef4ce8:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef4cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ef4cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28057edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x20u,0)=ebx;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x1ef4d23)g_esp=esp;eax=f_1381e00(ecx,0);esp+=8;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+80);
M32(ebx,0)=0x3946134u;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x3794310u;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(esi,16)=0xbu;
CP(0x1ef4d57)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,11)=0x0u;
M32(ebx,104)=0x0u;
M32(ebx,120)=0x0u;
M32(ebx,124)=0xfu;
M8(ebx,104)=0x0u;
M32(ebx,128)=0x0u;
M32(ebx,132)=0x0u;
M8(ebp-0x4u,0)=0x4u;
esi=(ebx+136);
M32(ebp-0x24u,0)=esi;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x1ef4db3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef507a;}
L1ef4dbe:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x6u;
M32(esi,24)=0x7u;
M32(esi,28)=0x8u;
M32(esi,0)=0x3f800000u;
edx=M32(esi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef4e4a;}
L1ef4e06:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1ef4e0d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5090;}
L1ef4e1b:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4e2e;}
L1ef4e22:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ef4e2b)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
L1ef4e2e:;
ecx=(ebp-0x1cu);
M32(esi,12)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(esi,16)=edx;
M32(esi,20)=edx;
CP(0x1ef4e45)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1ef4e5b;
L1ef4e4a:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4e5b;}
L1ef4e54:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,8);
L1ef4e5b:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5065;}
L1ef4e67:;
eax=M32(edi,56);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4e82;}
L1ef4e71:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4e87;}
L1ef4e78:;
CP(0x1ef4e7d)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp,8)=eax;
goto L1ef4e87;
L1ef4e82:;
eax=edi;
M32(ebp,8)=edi;
L1ef4e87:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5065;}
L1ef4e8f:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef4e97)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef5065;}
L1ef4eb6:;
ecx=M32(ebp,8);
SG(ebx);CP(0x1ef4ebe)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef5065;}
L1ef4ec7:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4ed9;}
L1ef4ece:;
CP(0x1ef4ed3)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4f01;}
L1ef4ed9:;
esi=M32(edi,12);
SG(esi);CP(0x1ef4ee1)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef4f01;}
L1ef4efc:;
edi=edi+0xfffffff4u;
goto L1ef4f03;
L1ef4f01:;
edi=0;
L1ef4f03:;
eax=(ebp+8);
M32(ebp,8)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=0x5u;
SG(ebx);CP(0x1ef4f5b)g_esp=esp;eax=f_971530(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
M8(ebp-0x4u,0)=0x8u;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d0af6cu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef4fcf;}
L1ef4f6b:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef4f7e;}
L1ef4f72:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x3d0af6cu,0));
L1ef4f7e:;
M32(ebp-0x14u,0)=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef4fc2;}
L1ef4f89:;
{u8 a=M8(ebx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef4fc9;}
L1ef4f8f:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef4fa6;}
L1ef4f96:;
eax=M32(ebx,44);
eax=eax-M32(ebx,40);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
goto L1ef4fc5;
L1ef4fa6:;
ecx=M32(ebx,44);
eax=M32(ebx,40);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef4fbd;}
L1ef4fb0:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef4fbb;}
L1ef4fb4:;
eax=eax+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef4fb0;}
L1ef4fbb:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L1ef4fbd:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
goto L1ef4fc5;
L1ef4fc2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,36));
L1ef4fc5:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef4fd2;}
L1ef4fc9:;
M8(ebp,11)=0x1u;
goto L1ef4fd6;
L1ef4fcf:;
esi=M32(ebp,8);
L1ef4fd2:;
M8(ebp,11)=0x0u;
L1ef4fd6:;
edi=edi|0xffffffffu;
{u8 a=M8(ebp-0x14u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5002;}
L1ef4fdf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5002;}
L1ef4fe3:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5002;}
L1ef4fec:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef4ff2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5002;}
L1ef4ffb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef5002)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5002:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
if((fa==fb)){goto L1ef5021;}
L1ef500a:;
eax=M32(eax,68);
{u32 a=eax,b=0x1ef7120u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef5038;}
L1ef5014:;
eax=(ebp-0x28u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef501f)g_esp=esp;eax=f_1ef7120(ecx,0);esp+=8;edx=RG(edx);
goto L1ef5040;
L1ef5021:;
eax=M32(eax,48);
{u32 a=eax,b=0x1ef5650u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef5038;}
L1ef502b:;
eax=(ebp-0x28u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ef5036)g_esp=esp;eax=f_1ef5650(ecx,0);esp+=8;edx=RG(edx);
goto L1ef5040;
L1ef5038:;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=eax;CP(0x1ef5040)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5040:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5065;}
L1ef5047:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5065;}
L1ef5050:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef5056)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5065;}
L1ef505e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef5065)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5065:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ef507a:;
ecx=(ebp-0x58u);
CP(0x1ef5082)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x1ef5090)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1ef5090:;
ecx=(ebp-0x4cu);
CP(0x1ef5098)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ef50a6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ef50a6);
}
u32 f_1ef50b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ef50b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+148);
M32(esi,0)=0x3946134u;
SG(ebx);SG(edi);CP(0x1ef50de)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,140);
SG(ebx);CP(0x1ef50e9)g_esp=esp;eax=f_84cf20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ef50fb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
edi=M32(esi,132);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5130;}
L1ef510f:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5130;}
L1ef511b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef5121)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5130;}
L1ef5129:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1ef5130)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5130:;
eax=M32(esi,124);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ef5145;}
L1ef5138:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+104);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ef5145)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ef5145:;
M32(esi,120)=0x0u;
M32(esi,124)=0xfu;
M8(esi,104)=0x0u;
eax=M32(esi,100);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ef516c;}
L1ef515f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+80);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ef516c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ef516c:;
ecx=esi;
M32(esi,96)=0x0u;
M32(esi,100)=0xfu;
M8(esi,80)=0x0u;
CP(0x1ef5185)g_esp=esp;eax=f_1381e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef519b;}
L1ef518b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ef5198)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ef519b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef51c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1ef51c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d0af6cu,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5239;}
L1ef51d9:;
ebx=M32(ebp,8);
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef51ec;}
L1ef51e3:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
eax=(eax&0xffffff00u)|(u8)(M8(0x3d0af6cu,0));
L1ef51ec:;
edx=M32(ebx,0);
esi=M32(ebx,4);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,36));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5230;}
L1ef51fd:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ef5234;}
L1ef5201:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef5212;}
L1ef5205:;
eax=M32(edi,44);
eax=eax-M32(edi,40);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
goto L1ef522d;
L1ef5212:;
ecx=M32(edi,44);
eax=M32(edi,40);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
if((fa==fb)){goto L1ef522d;}
L1ef521c:;

L1ef5220:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef522b;}
L1ef5224:;
eax=eax+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef5220;}
L1ef522b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L1ef522d:;
ecx=(ecx&0xffffff00u)|(u8)((!zf?1:0));
L1ef5230:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef523c;}
L1ef5234:;
M8(ebp-0x1u,0)=(u8)ebx;
goto L1ef5240;
L1ef5239:;
esi=M32(ebp,8);
L1ef523c:;
M8(ebp-0x1u,0)=0x0u;
L1ef5240:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef526a;}
L1ef5245:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef526a;}
L1ef5249:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef526a;}
L1ef5255:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef525b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1ef526a;}
L1ef5263:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef526a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef526a:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L1ef5283;}
L1ef5277:;
{u32 t=M32(eax,68);CP(0x1ef527a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ef5283:;
{u32 t=M32(eax,48);CP(0x1ef5286)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef5290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ef5290:;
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
esp-=4;M32(esp,0)=0x280580du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
edi=M32(eax,52);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef52d1:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef52e3;}
L1ef52d8:;
CP(0x1ef52dd)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef530b;}
L1ef52e3:;
esi=M32(edi,12);
SG(esi);CP(0x1ef52eb)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef530b;}
L1ef5306:;
ecx=(edi-0xcu);
goto L1ef530d;
L1ef530b:;
ecx=0;
L1ef530d:;
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef531c:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5333;}
L1ef5323:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5335;}
L1ef532a:;
CP(0x1ef532f)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L1ef5335;
L1ef5333:;
edi=ecx;
L1ef5335:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef533d:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef5345)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef562f;}
L1ef5364:;
ecx=edi;
SG(ebx);CP(0x1ef536b)g_esp=esp;eax=f_889930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef5375:;
eax=M32(eax,320);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef5386:;
M32(ebp-0x20u,0)=0x3845cecu;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x20u);
edi=M32(ebx,12);
edx=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ecx,52);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef53ad)g_esp=esp;eax=f_13828e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
eax=M32(ebp-0x14u,0);
edx=M32(eax,56);
esi=(eax+56);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef55d4;}
L1ef53c6:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef54bd;}
L1ef53ce:;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x1ef53d9)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
CP(0x1ef53e1)g_esp=esp;eax=f_1549f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1ef53f1)g_esp=esp;eax=f_13826b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
x1=x0;
g_x1=x1;CP(0x1ef53ff)g_esp=esp;eax=f_154a0d0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebx,20);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef540b;}
L1ef5409:;
M32(ecx,0)=eax;
L1ef540b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef55ee;}
L1ef5413:;
edx=M32(ebp-0x1cu,0);
ecx=(ebp-0x28u);
CP(0x1ef541e)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ef5426)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x28u);
CP(0x1ef542e)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,52);
SG(ebx);SG(ebp);CP(0x1ef5439)g_esp=esp;eax=f_1280600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef5443:;
{u8 a=M8(esi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef562f;}
L1ef5450:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x5cu);
CP(0x1ef5459)g_esp=esp;eax=f_828680(ecx,0);esp+=8;
eax=M32(ebx,16);
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(eax,8)));
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
CP(0x1ef5490)g_esp=esp;eax=f_de8b50(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x5cu,0);
M8(esi,1224)=0x1u;
MV(esi,1176)=x0;
x0=MV(ebp-0x4cu,0);
MV(esi,1192)=x0;
x0=MV(ebp-0x3cu,0);
MV(esi,1208)=x0;
goto L1ef562f;
L1ef54bd:;
esp-=4;M32(esp,0)=edi;
ecx=eax;
SG(ebx);CP(0x1ef54c5)g_esp=esp;eax=f_13826b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
x1=x0;
g_x1=x1;CP(0x1ef54d2)g_esp=esp;eax=f_154a0d0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef5544;}
L1ef54dc:;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x1ef54e7)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
CP(0x1ef54ef)g_esp=esp;eax=f_1549f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x28u,0)=0x0u;
eax=(ebp-0x28u);
M32(ebp-0x24u,0)=0x0u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef550b)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef55c6;}
L1ef5516:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef55c6;}
L1ef5526:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef552c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef55c6;}
L1ef5538:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1ef553f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1ef55c6;
L1ef5544:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,52);
SG(ebx);SG(ebp);CP(0x1ef554f)g_esp=esp;eax=f_1280600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef55c6;}
L1ef5555:;
{u8 a=M8(esi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef55c6;}
L1ef555e:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x5cu);
CP(0x1ef5567)g_esp=esp;eax=f_828680(ecx,0);esp+=8;
eax=M32(ebx,16);
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(eax,8)));
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
CP(0x1ef559e)g_esp=esp;eax=f_de8b50(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x5cu,0);
M8(esi,1224)=0x1u;
MV(esi,1176)=x0;
x0=MV(ebp-0x4cu,0);
MV(esi,1192)=x0;
x0=MV(ebp-0x3cu,0);
MV(esi,1208)=x0;
L1ef55c6:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef55cd:;
ecx=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
goto L1ef562f;
L1ef55d4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef55d8:;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x1ef55e3)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
CP(0x1ef55eb)g_esp=esp;eax=f_1549f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L1ef55ee:;
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x24u,0)=0x0u;
CP(0x1ef5607)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef562f;}
L1ef560e:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef562f;}
L1ef561a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef5620)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef562f;}
L1ef5628:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1ef562f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef562f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1ef5650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ef5650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2805841u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
edx=M32(eax,0);
ebx=ecx;
eax=M32(0x4337d98u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ef593a;}
L1ef5689:;
{u32 t=M32(0x4337da4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(0x4337da0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ef569d)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebx,52);
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef56fc;}
L1ef56b2:;
edi=M32(eax,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef56c5;}
L1ef56b9:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef56c7;}
L1ef56c0:;
CP(0x1ef56c5)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L1ef56c5:;
edi=eax;
L1ef56c7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef56fc;}
L1ef56cb:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef56d3)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef56fc;}
L1ef56ee:;
ecx=edi;
SG(ebx);CP(0x1ef56f5)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(eax,0);
M32(ebp-0x10u,0)=ecx;
goto L1ef5703;
L1ef56fc:;
M32(ebp-0x10u,0)=0x0u;
L1ef5703:;
eax=M32(ebx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5751;}
L1ef570a:;
edi=M32(eax,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef571d;}
L1ef5711:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef571f;}
L1ef5718:;
CP(0x1ef571d)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L1ef571d:;
edi=eax;
L1ef571f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5751;}
L1ef5723:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef572b)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef5751;}
L1ef5746:;
ecx=edi;
SG(ebx);CP(0x1ef574d)g_esp=esp;eax=f_971ed0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,0);
goto L1ef5753;
L1ef5751:;
esi=0;
L1ef5753:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5869;}
L1ef575e:;
{u32 a=M32(eax,712),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ef5869;}
L1ef576b:;
eax=(ebp-0x14u);
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x1ef57ab)g_esp=esp;eax=f_1ef5290(ecx,edx);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=M32(ebx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef5869;}
L1ef57bd:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5869;}
L1ef57c5:;
eax=(ecx+128);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
M32(ebp-0x14u,0)=eax;
CP(0x1ef57d7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x24u,0);
ecx=(ebp-0x38u);
edi=M32(ebp-0x38u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){ecx=edi;}
esp-=4;M32(esp,0)=0x3766da3u;
CP(0x1ef57f5)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp,11)=(u8)eax;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ef5810;}
L1ef5800:;
ecx=(esi+1);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
SG(ebx);SG(edi);CP(0x1ef580d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
L1ef5810:;
ecx=(ebx+80);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ef5858;}
L1ef5817:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
CP(0x1ef5823)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
CP(0x1ef582e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+104);
SG(ebx);CP(0x1ef583a)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ef590c;}
L1ef5846:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ef5853)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1ef590c;
L1ef5858:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x380fff8u;
CP(0x1ef5864)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
goto L1ef590c;
L1ef5869:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef590c;}
L1ef5871:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef5882)g_esp=esp;eax=f_1367220(ecx,edx);esp+=20;edx=RG(edx);
ecx=(ebx+80);
M8(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef589f;}
L1ef588d:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1ef5898;}
L1ef5896:;
eax=M32(eax,0);
L1ef5898:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ef589f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1ef589f:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ef58b8;}
L1ef58ab:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ef58b8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ef58b8:;
eax=(ebp-0x38u);
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+104);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
SG(ebx);CP(0x1ef58d9)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ef590c;}
L1ef58e1:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ef58ff;}
L1ef58ee:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef5990;}
L1ef58ff:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ef5909)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ef590c:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ef5924)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ef593a:;
esp-=4;M32(esp,0)=0x4337d98u;
CP(0x1ef5944)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4337d98u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef5689;}
L1ef5954:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x39460f0u;
esp-=4;M32(esp,0)=0x37a7af4u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1ef596c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4337d98u;
M32(0x4337da0u,0)=eax;
M32(0x4337da4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x1ef5988)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L1ef5689;
L1ef5990:;
SG(ebx);SG(edi);CP(0x1ef5995)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ef5995);
}
u32 f_1ef59a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef59a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u8 a=M8(0x3d0af6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa==fb)){goto L1ef5ab7;}
L1ef59b8:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef5a2f;}
L1ef59c1:;
edi=M32(ebp,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef59df;}
L1ef59db:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef59df:;
eax=M32(esi,128);
ebx=M32(ebp,16);
M32(edi,0)=eax;
eax=M32(esi,132);
M32(edi,4)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5aef;}
L1ef59fb:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5aef;}
L1ef5a0b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5a11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5aef;}
L1ef5a1d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef5a24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1ef5a2f:;
edx=M32(ebp,12);
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx^eax;
eax=(u8)edx;
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(esi+136);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x1ef5a82)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef5a8f;}
L1ef5a89:;
eax=M32(esi,140);
L1ef5a8f:;
{u32 a=eax,b=M32(esi,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef5ab7;}
L1ef5a97:;
ecx=M32(ebp,8);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x1ef5aa3)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp+12);
CP(0x1ef5aab)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1ef5ab7:;
edi=M32(ebp,8);
ebx=M32(ebp,16);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5aef;}
L1ef5ace:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5aef;}
L1ef5ada:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5ae0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5aef;}
L1ef5ae8:;
edx=M32(ebx,0);
ecx=ebx;
{u32 t=M32(edx,4);CP(0x1ef5aef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5aef:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef5b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ef5b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27932c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=ebx;
edi=edi|0xffffffffu;
{u8 a=M8(0x3d0af6cu,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef5b4e;}
L1ef5b36:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ef5b41)g_esp=esp;eax=f_1382740(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5c2e;}
L1ef5b49:;
esi=M32(ebp,12);
goto L1ef5b5e;
L1ef5b4e:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,36));
esi=0;
ebx=(esi+1);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5c2e;}
L1ef5b5e:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5b86;}
L1ef5b63:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5b86;}
L1ef5b67:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5b86;}
L1ef5b70:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef5b76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5b86;}
L1ef5b7f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef5b86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef5b86:;
ecx=M32(ebp-0x10u,0);
esp=esp-0x8u;
edx=esp;
eax=M32(ecx,0);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
esi=M32(eax,136);
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5bae;}
L1ef5baa:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef5bae:;
eax=M32(ebp,8);
M32(edx,0)=eax;
eax=M32(ebp,12);
M32(edx,4)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1ef5bbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5c04;}
L1ef5bca:;
eax=M32(ecx,0);
esp=esp-0x8u;
edx=esp;
esi=M32(eax,228);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5bef;}
L1ef5beb:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef5bef:;
eax=M32(ebp,8);
M32(edx,0)=eax;
eax=M32(ebp,12);
M32(edx,4)=eax;
{u32 t=esi;CP(0x1ef5bfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5c04;}
L1ef5c00:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1ef5c06;
L1ef5c04:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1ef5c06:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5c30;}
L1ef5c0d:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5c30;}
L1ef5c16:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef5c1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5c30;}
L1ef5c25:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef5c2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1ef5c30;
L1ef5c2e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1ef5c30:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5c55;}
L1ef5c37:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5c55;}
L1ef5c40:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef5c46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5c55;}
L1ef5c4e:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x1ef5c55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5c55:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef5c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ef5c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f8275u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=ebx;
{u8 a=M8(0x3d0af6cu,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef5cf3;}
L1ef5ca3:;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ef5cae)g_esp=esp;eax=f_1382740(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ef5d03;}
L1ef5cb5:;
M32(edi,0)=ebx;
M32(edi,4)=ebx;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5e9d;}
L1ef5cc5:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5cd5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5cdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5ce7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef5cee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1ef5e9d;
L1ef5cf3:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,36));
edi=0;
ebx=(edi+2);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5e65;}
L1ef5d03:;
esi=esi|0xffffffffu;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef5d2e;}
L1ef5d0b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5d2e;}
L1ef5d0f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5d2e;}
L1ef5d18:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef5d1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5d2e;}
L1ef5d27:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1ef5d2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef5d2e:;
ecx=M32(ebp-0x10u,0);
esp=esp-0x8u;
edx=esp;
eax=M32(ecx,0);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
edi=M32(eax,136);
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5d56;}
L1ef5d52:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef5d56:;
eax=M32(ebp,12);
M32(edx,0)=eax;
eax=M32(ebp,16);
M32(edx,4)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x1ef5d67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5e08;}
L1ef5d76:;
eax=M32(ecx,0);
esp=esp-0x8u;
edx=esp;
ebx=M32(eax,232);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5d9b;}
L1ef5d97:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef5d9b:;
eax=M32(ebp,12);
edi=M32(ebp,8);
M32(edx,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(edx,4)=eax;
{u32 t=ebx;CP(0x1ef5dac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5dd2;}
L1ef5db3:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5dd2;}
L1ef5dbc:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5dc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5dd2;}
L1ef5dcb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef5dd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5dd2:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5e9d;}
L1ef5ddd:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5dea:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5df0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5dfc:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef5e03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1ef5e9d;
L1ef5e08:;
edi=M32(ebp,8);
ebx=M32(ebp-0x18u,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5e3e;}
L1ef5e1f:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5e3e;}
L1ef5e28:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5e2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5e3e;}
L1ef5e37:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef5e3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5e3e:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5e9d;}
L1ef5e45:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5e4e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5e5c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef5e63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1ef5e9d;
L1ef5e65:;
edi=M32(ebp,8);
ebx=M32(ebp,16);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5e9d;}
L1ef5e7c:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5e88:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef5e8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5e9d;}
L1ef5e96:;
edx=M32(ebx,0);
ecx=ebx;
{u32 t=M32(edx,4);CP(0x1ef5e9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef5e9d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef5ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef5ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(esp,28)=0x0u;
CP(0x1ef5ee0)g_esp=esp;eax=f_1ef6450(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5f47;}
L1ef5ee4:;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
ecx=(esi+28);
CP(0x1ef5ef1)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
esi=esi|0xffffffffu;
edi=M32(eax,4);
ebx=M32(eax,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esp,12)=edi;
edi=M32(esp,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef5f51;}
L1ef5f14:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef5f51;}
L1ef5f1d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef5f23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef5f51;}
L1ef5f2b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1ef5f32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ecx=M32(esp,12);
M32(eax,0)=ebx;
M32(eax,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1ef5f47:;
eax=0;
edi=0;
ebx=0;
M32(esp,12)=eax;
L1ef5f51:;
eax=M32(ebp,8);
ecx=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef5f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ef5f70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=edx;
edi=ecx;
x5=v_d(M32(esi,4));
x6=v_d(M32(esi,0));
x7=v_d(M32(esi,8));
x4=x6;
x5=S_mulss(x5,x0);
x3=x7;
x4=S_mulss(x4,x0);
x3=S_mulss(x3,x0);
x2=x5;
x0=x5;
x2=S_addss(x2,x6);
x0=S_addss(x0,x4);
x2=S_addss(x2,x3);
x0=S_addss(x0,x7);
x2=S_andps(x2,MV(0x399a940u,0));
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ef610d;}
L1ef5fe3:;
x3=S_subss(x3,x5);
x2=x4;
x5=v_d(M32(esi,4));
x2=S_subss(x2,x7);
x5=S_subss(x5,x4);
x0=x3;
M32(ebp-0x4u,0)=x3[0];
x1=x2;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0xcu,0)=x5[0];
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef6028)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x3=v_d(M32(ebp-0xcu,0));
x5=v_d(M32(ebp-0x8u,0));
x2=v_d(M32(ebp-0x4u,0));
x6=v_d(M32(esi,4));
x0=v_d(M32(esi,8));
x3=S_mulss(x3,x1);
x5=S_mulss(x5,x1);
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x5);
x6=S_mulss(x6,x3);
x7=x2;
x7=S_mulss(x7,v_d(M32(esi,8)));
x6=S_subss(x6,x0);
M32(ebp-0xcu,0)=x3[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(esi,0));
x3=S_mulss(x3,x5);
x1=x6;
x7=S_subss(x7,x0);
x1=S_mulss(x1,x6);
x0=x2;
M32(ebp-0x4u,0)=x2[0];
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x5[0];
M32(ebp-0x18u,0)=x6[0];
x3=S_subss(x3,x0);
M32(ebp-0x14u,0)=x7[0];
x0=x7;
x0=S_mulss(x0,x7);
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef60cd)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x5=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x10u,0));
x3=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x1);
x5=S_mulss(x5,x1);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x2=S_mulss(x2,x1);
goto L1ef6225;
L1ef610d:;
x2=v_d(M32(esi,4));
x4=S_subss(x4,x5);
x2=S_subss(x2,x3);
x3=S_subss(x3,x6);
M32(ebp-0x10u,0)=x4[0];
x1=x2;
M32(ebp-0x18u,0)=x2[0];
x0=x3;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
M32(ebp-0x4u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef614f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x3=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(esi,8));
x5=x1;
x5=S_mulss(x5,v_d(M32(ebp-0x4u,0)));
x7=x1;
x0=v_d(M32(esi,4));
x7=S_mulss(x7,v_d(M32(ebp-0x18u,0)));
x6=v_d(M32(esi,0));
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x3);
x2=S_subss(x2,x0);
M32(ebp-0x10u,0)=x3[0];
x0=v_d(M32(esi,8));
x3=v_d(M32(esi,4));
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x7);
x1=x2;
x6=S_subss(x6,x0);
x1=S_mulss(x1,x2);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x5);
M32(ebp-0x18u,0)=x7[0];
M32(ebp-0x14u,0)=x5[0];
x3=S_subss(x3,x0);
M32(ebp-0x4u,0)=x2[0];
x0=x6;
M32(ebp-0x8u,0)=x6[0];
x0=S_mulss(x0,x6);
M32(ebp-0xcu,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ef61f4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x3=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x10u,0));
x5=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
L1ef6225:;
x1=v_d(M32(esi,0));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x40u,0)=x5[0];
M32(ebp-0x3cu,0)=x1[0];
x0=MV(ebp-0x40u,0);
M32(ebp-0x2cu,0)=x3[0];
MV(edi,0)=x0;
M32(ebp-0x28u,0)=x2[0];
x0=MV(ebp-0x30u,0);
M32(ebp-0x20u,0)=x4[0];
eax=M32(ebp-0x20u,0);
MV(edi,16)=x0;
M32(edi,32)=eax;
eax=M32(ebp-0x1cu,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(edi,36)=v_lo64(x0);
M32(edi,44)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ef62a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ef62a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
eax=ecx;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6419;}
L1ef62bc:;
edi=M32(eax,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef62cf;}
L1ef62c3:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef62d1;}
L1ef62ca:;
CP(0x1ef62cf)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L1ef62cf:;
edi=eax;
L1ef62d1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6419;}
L1ef62d9:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef62e1)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef6419;}
L1ef6300:;
ecx=edi;
SG(ebx);CP(0x1ef6307)g_esp=esp;eax=f_aa3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6419;}
L1ef6311:;
{u8 a=M8(esi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef6419;}
L1ef631e:;
{u8 a=M8(0x3d0b0b0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef636a;}
L1ef6327:;
{u8 a=M8(0x3d08d54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef636a;}
L1ef6330:;
ecx=M32(esp,16);
ecx=M32(ecx,52);
ecx=ecx+0x1b4u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ef6344)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(eax+128);
eax=M32(esi,1120);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x88u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
CP(0x1ef6368)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
goto L1ef6376;
L1ef636a:;
eax=(esp+64);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef6376)g_esp=esp;eax=f_1394fb0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1ef6376:;
x0=v_q(M64(esp,100));
x1=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(esp,84));
x3=v_d(M32(esp,96));
x2=S_xorps(x2,x1);
eax=M32(esp,108);
x3=S_xorps(x3,x1);
edx=M32(ebp,8);
M64(esp,32)=v_lo64(x0);
x0=v_d(M32(esp,72));
x0=S_xorps(x0,x1);
M32(esp,40)=eax;
M32(esp,44)=x0[0];
x0=MV(esp,32);
x2=S_unpcklps(x2,x3);
M64(esp,48)=v_lo64(x2);
x1=v_d(M32(esp,48));
MV(esp,32)=x0;
x0=v_d(M32(0x3990d1cu,0));
x2=v_d(M32(esp,44));
eax=M32(esp,40);
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x0=v_q(M64(esp,32));
x2=S_unpcklps(x2,x1);
M32(esp,28)=x3[0];
ecx=M32(esp,28);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
eax=edx;
M64(edx,12)=v_lo64(x2);
M32(edx,20)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ef6419:;
ecx=M32(esp,16);
edx=M32(ebp,12);
ecx=M32(ecx,52);
eax=(ecx+436);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0x1ef6438)g_esp=esp;eax=f_1382850(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ef6450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ef6450:;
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
esp-=4;M32(esp,0)=0x28058a8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x6cu,0)=0x3845cecu;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,52);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef657a;}
L1ef64cf:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef64e2;}
L1ef64d6:;
CP(0x1ef64db)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef650d;}
L1ef64e2:;
esi=M32(eax,12);
SG(esi);CP(0x1ef64ea)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef650d;}
L1ef6505:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0xfffffff4u;
goto L1ef650f;
L1ef650d:;
ecx=0;
L1ef650f:;
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1ef657a;}
L1ef651a:;
eax=M32(ecx,56);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6535;}
L1ef6524:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef653a;}
L1ef652b:;
CP(0x1ef6530)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x18u,0)=eax;
goto L1ef653a;
L1ef6535:;
eax=ecx;
M32(ebp-0x18u,0)=ecx;
L1ef653a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef657a;}
L1ef653e:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef6546)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef657a;}
L1ef6561:;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x1ef6569)g_esp=esp;eax=f_889930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef657a;}
L1ef656f:;
eax=M32(eax,320);
M32(ebp-0x18u,0)=eax;
goto L1ef6581;
L1ef657a:;
M32(ebp-0x18u,0)=0x0u;
L1ef6581:;
esi=M32(edi,52);
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=esi;
CP(0x1ef6590)g_esp=esp;eax=f_12aa740(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xa4u);
M32(ebp-0x78u,0)=0x3845ce0u;
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x6cu);
M32(ebp-0x70u,0)=eax;
edi=M32(ebx,8);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ef65c6)g_esp=esp;eax=f_13829f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
M32(ebp-0x24u,0)=eax;
ecx=(ebp-0xa4u);
M32(ebp-0x78u,0)=0x3774dc8u;
M8(ebp-0x4u,0)=0x0u;
CP(0x1ef65e2)g_esp=esp;eax=f_10a5f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,104),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef6629;}
L1ef65ed:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x50u);
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
M32(ebp-0x58u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
CP(0x1ef6629)g_esp=esp;eax=f_1ef5290(ecx,edx);esp+=20;edx=RG(edx);
L1ef6629:;
ecx=(ebp-0x158u);
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
CP(0x1ef6642)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=(ebp-0xd8u);
CP(0x1ef664d)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
edi=edi|0xffffffffu;
{u8 a=M8(0x3d0af6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L1ef6962;}
L1ef6671:;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef6681)g_esp=esp;eax=f_1ef62a0(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(esi,52);
ecx=ecx+0x1b4u;
x0=MV(eax,0);
MV(ebp-0x88u,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(ecx,0);
M64(ebp-0x50u,0)=v_lo64(x0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ef66a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp-0x68u);
ecx=(ebp-0x158u);
x0=MV(eax,128);
MV(ebp-0x118u,0)=x0;
x0=MV(eax,144);
MV(ebp-0x128u,0)=x0;
x0=MV(eax,160);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xb8u,0)=x0;
CP(0x1ef66e1)g_esp=esp;eax=f_1ef5f70(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
edx=esp;
x0=MV(eax,0);
MV(ebp-0xe8u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xf8u,0)=x0;
x0=MV(eax,32);
eax=M32(esi,0);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
MV(ebp-0x108u,0)=x0;
eax=M32(eax,136);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef672a;}
L1ef6726:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef672a:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
ecx=esi;
M32(edx,4)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);CP(0x1ef673d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef677d;}
L1ef675f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef677d;}
L1ef6768:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ef676c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef677d;}
L1ef6778:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ef677d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef677d:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef67a5;}
L1ef6787:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef67a5;}
L1ef6790:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ef6794)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef67a5;}
L1ef67a0:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ef67a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef67a5:;
eax=(ebp-0x68u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef67b0)g_esp=esp;eax=f_13826b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebx,8);
esp=esp-0x8u;
edx=esp;
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x54u,0)=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef67d8;}
L1ef67d4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef67d8:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M8(ebp-0x4u,0)=0x4u;
esp=esp-0x30u;
x0=MV(ebp-0xe8u,0);
eax=esp;
edx=M32(ebp-0x24u,0);
esp=esp-0x30u;
MV(eax,0)=x0;
x0=MV(ebp-0xf8u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x108u,0);
MV(eax,32)=x0;
eax=esp;
esp=esp-0x18u;
x0=MV(ebp-0x118u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x128u,0);
MV(eax,16)=x0;
x0=MV(ebp-0xb8u,0);
MV(eax,32)=x0;
eax=esp;
esp=esp-0x8u;
x0=MV(ebp-0x88u,0);
ecx=esp;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x50u,0));
M64(eax,16)=v_lo64(x0);
CP(0x1ef6856)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
eax=(ebp-0x20u);
ecx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp-0x14u,0));
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
g_x0=x0;CP(0x1ef686e)g_esp=esp;eax=f_1549620(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8cu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef6a63;}
L1ef687c:;
eax=M32(ebx,8);
edx=M32(eax,0);
{u32 a=M32(edx,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef6a63;}
L1ef688b:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6a3a;}
L1ef6896:;
{u32 a=M32(edx,100),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef6909;}
L1ef689c:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0x1ef68a5)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
eax=ecx;
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+136);
CP(0x1ef68b7)g_esp=esp;eax=f_1ef7380(ecx,0);esp+=8;
ecx=M32(ebp-0x1cu,0);
edx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef68c7;}
L1ef68c0:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x1cu,0);
L1ef68c7:;
esi=M32(edx,4);
eax=M32(ebp-0x20u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef68f5;}
L1ef68d6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef68f5;}
L1ef68df:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef68e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef68f5;}
L1ef68ee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef68f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef68f5:;
ecx=(ebp-0x34u);
M8(ebp-0x4u,0)=0x3u;
CP(0x1ef6901)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x3cu,0);
goto L1ef6a3a;
L1ef6909:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef691a;}
L1ef6910:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
L1ef691a:;
M32(esi,128)=ecx;
ecx=M32(esi,132);
M32(ebp-0x14u,0)=ecx;
M32(esi,132)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6a3a;}
L1ef6937:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6a3a;}
L1ef6944:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ef6948)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6a3a;}
L1ef6958:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ef695d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1ef6a3a;
L1ef6962:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef696b)g_esp=esp;eax=f_13826b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebx,8);
esp=esp-0x8u;
edx=esp;
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x30u,0)=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6993;}
L1ef698f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef6993:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M8(ebp-0x4u,0)=0x6u;
esp=esp-0x30u;
x0=MV(ebp-0xd8u,0);
eax=esp;
edx=M32(ebp-0x24u,0);
esp=esp-0x30u;
MV(eax,0)=x0;
x0=MV(ebp-0xc8u,0);
MV(eax,16)=x0;
x0=MV(ebp-0xb8u,0);
MV(eax,32)=x0;
eax=esp;
esp=esp-0x18u;
x0=MV(ebp-0x158u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x148u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x138u,0);
MV(eax,32)=x0;
eax=esp;
esp=esp-0x8u;
x0=(V){0,0,0,0};
ecx=esp;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x80u,0));
M64(eax,16)=v_lo64(x0);
CP(0x1ef6a0d)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
eax=(ebp-0x20u);
ecx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp-0x14u,0));
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
g_x0=x0;CP(0x1ef6a25)g_esp=esp;eax=f_1549620(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8cu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef6a63;}
L1ef6a2f:;
eax=M32(ebx,8);
eax=M32(eax,0);
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef6a63;}
L1ef6a3a:;
edx=M32(ebp-0x24u,0);
ecx=(ebp-0x4cu);
CP(0x1ef6a45)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(esi+72);
CP(0x1ef6a4e)g_esp=esp;eax=f_f8cbd0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6a63;}
L1ef6a55:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6a63;}
L1ef6a5e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ef6a63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef6a63:;
{u8 a=M8(0x3d0a69cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef6ba2;}
L1ef6a70:;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6ac8;}
L1ef6a77:;
eax=M32(ecx,56);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6a92;}
L1ef6a81:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6a97;}
L1ef6a88:;
CP(0x1ef6a8d)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
goto L1ef6a97;
L1ef6a92:;
eax=ecx;
M32(ebp-0x14u,0)=ecx;
L1ef6a97:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6ac8;}
L1ef6a9b:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef6aa3)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef6ac8;}
L1ef6abe:;
ecx=M32(ebp-0x14u,0);
SG(esi);SG(edi);CP(0x1ef6ac6)g_esp=esp;eax=f_ab7ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
goto L1ef6aca;
L1ef6ac8:;
eax=0;
L1ef6aca:;
{u8 a=M8(eax,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef6ba2;}
L1ef6ad7:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef6ba2;}
L1ef6ae1:;
ecx=M32(ebp-0x3cu,0);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef6aed)g_esp=esp;eax=f_13826b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edx=M32(ebp-0x24u,0);
ecx=(ebp-0x38u);
M32(ebp-0x14u,0)=x0[0];
CP(0x1ef6afd)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x7u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6b7c;}
L1ef6b08:;
{u8 a=M8(eax,700),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef6b7c;}
L1ef6b11:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6b7c;}
L1ef6b18:;
edx=M32(edx,56);
ecx=(ebp-0x4cu);
CP(0x1ef6b23)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x58u);
CP(0x1ef6b31)g_esp=esp;eax=f_90c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0xau;
CP(0x1ef6b3d)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x58u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6b6a;}
L1ef6b44:;
ecx=esi;
CP(0x1ef6b4b)g_esp=esp;eax=f_1318630(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6b6a;}
L1ef6b4f:;
ecx=esi;
CP(0x1ef6b56)g_esp=esp;eax=f_1318630(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef6b6a;}
L1ef6b5b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(M32(ebp-0x14u,0));
ecx=esi;
g_x1=x1;CP(0x1ef6b6a)g_esp=esp;eax=f_131b750(ecx,edx);esp+=8;edx=RG(edx);
L1ef6b6a:;
ecx=(ebp-0x58u);
CP(0x1ef6b72)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x38u);
CP(0x1ef6b7a)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1ef6ba2;
L1ef6b7c:;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6ba2;}
L1ef6b83:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6ba2;}
L1ef6b8c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef6b92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6ba2;}
L1ef6b9b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef6ba2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef6ba2:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6bc7;}
L1ef6ba9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6bc7;}
L1ef6bb2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef6bb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef6bc7;}
L1ef6bc0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef6bc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef6bc7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ef6be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ef6be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2815u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1ef6c0b)g_esp=esp;eax=f_1ef6450(ecx,edx);esp+=12;edx=RG(edx);
esi=esi|0xffffffffu;
{u8 a=M8(0x3d0af6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef6d16;}
L1ef6c1b:;
{u32 a=M32(ebx,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
if((fa==fb)){goto L1ef6c49;}
L1ef6c26:;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
ecx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,92);CP(0x1ef6c44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1ef6ce9;
L1ef6c49:;
edx=M32(eax,136);
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6c6c;}
L1ef6c68:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef6c6c:;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=edx;CP(0x1ef6c7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,0);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6cab;}
L1ef6c8d:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6cab;}
L1ef6c96:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ef6c9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6cab;}
L1ef6ca6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ef6cab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef6cab:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef6d16;}
L1ef6cb1:;
eax=M32(ebx,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
edx=M32(eax,92);
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6ccf;}
L1ef6ccb:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef6ccf:;
eax=M32(edi,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=edx;CP(0x1ef6ce9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef6ce9:;
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6d16;}
L1ef6cf7:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6d16;}
L1ef6d00:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef6d06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6d16;}
L1ef6d0f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1ef6d16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef6d16:;
edx=ebx;
ecx=(ebp-0x14u);
CP(0x1ef6d20)g_esp=esp;eax=f_a24bb0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp,8);
ecx=M32(eax,0);
M32(ebx,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebp-0x10u,0);
M32(ebx,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6d5f;}
L1ef6d41:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6d5f;}
L1ef6d4a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef6d50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef6d5f;}
L1ef6d58:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1ef6d5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef6d5f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef6d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef6d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28058e5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=esi|0xffffffffu;
{u8 a=M8(0x3d0af6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa!=fb)){goto L1ef6df5;}
L1ef6dac:;
eax=M32(edi,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
ecx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,96);CP(0x1ef6dcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=esi;
ebx=M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6df5;}
L1ef6dd6:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6df5;}
L1ef6ddf:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef6de5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6df5;}
L1ef6dee:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef6df5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef6df5:;
ebx=M32(ebp,12);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ef6e02)g_esp=esp;eax=f_1ef6450(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=M8(0x3d0af6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef6fb8;}
L1ef6e0f:;
{u32 a=M32(edi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,0);
if((fa==fb)){goto L1ef6e87;}
L1ef6e1a:;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=M32(edx,96);CP(0x1ef6e38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
ebx=M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6e65;}
L1ef6e46:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6e65;}
L1ef6e4f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef6e55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6e65;}
L1ef6e5e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef6e65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef6e65:;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+128);
M32(ebp-0x10u,0)=0x0u;
CP(0x1ef6e82)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1ef6f92;
L1ef6e87:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6ea4;}
L1ef6ea0:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef6ea4:;
eax=M32(ebx,0);
M32(ecx,0)=eax;
eax=M32(ebx,4);
M32(ecx,4)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=M32(edx,136);CP(0x1ef6eba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
M32(ebp,12)=ecx;
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6ee7;}
L1ef6ec9:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6ee7;}
L1ef6ed2:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ef6ed6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6ee7;}
L1ef6ee2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ef6ee7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef6ee7:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
if((fa==fb)){goto L1ef6f7b;}
L1ef6efd:;
edx=M32(eax,96);
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6f0b;}
L1ef6f07:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef6f0b:;
eax=M32(ebx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,4);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=edx;CP(0x1ef6f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6f54;}
L1ef6f36:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6f54;}
L1ef6f3f:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ef6f43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6f54;}
L1ef6f4f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ef6f54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef6f54:;
eax=M32(ebx,4);
ecx=(edi+136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6f65;}
L1ef6f61:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef6f65:;
eax=M32(ebx,0);
ebx=M32(ebx,4);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=ebx;
CP(0x1ef6f79)g_esp=esp;eax=f_1ef73a0(ecx,0);esp+=8;edx=RG(edx);
goto L1ef6f95;
L1ef6f7b:;
ecx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,96);CP(0x1ef6f8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
L1ef6f92:;
ebx=M32(ebp-0x10u,0);
L1ef6f95:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef6fb8;}
L1ef6f99:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6fb8;}
L1ef6fa2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1ef6fa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef6fb8;}
L1ef6fb1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1ef6fb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef6fb8:;
edx=edi;
ecx=(ebp-0x14u);
CP(0x1ef6fc2)g_esp=esp;eax=f_a24bb0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp,8);
ecx=M32(eax,0);
M32(ebx,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebp-0x10u,0);
M32(ebx,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7001;}
L1ef6fe3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef7001;}
L1ef6fec:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef6ff2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef7001;}
L1ef6ffa:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1ef7001)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef7001:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef7020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef7020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(esp,28)=0x0u;
CP(0x1ef7040)g_esp=esp;eax=f_1ef6450(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef70a7;}
L1ef7044:;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
ecx=(esi+28);
CP(0x1ef7051)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
esi=esi|0xffffffffu;
edi=M32(eax,4);
ebx=M32(eax,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esp,12)=edi;
edi=M32(esp,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef70b1;}
L1ef7074:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef70b1;}
L1ef707d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1ef7083)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef70b1;}
L1ef708b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1ef7092)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ecx=M32(esp,12);
M32(eax,0)=ebx;
M32(eax,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1ef70a7:;
eax=0;
edi=0;
ebx=0;
M32(esp,12)=eax;
L1ef70b1:;
eax=M32(ebp,8);
ecx=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef70d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ef70d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,100),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+80);
edx=M32(ecx,16);
if((ca<cb)){goto L1ef70e4;}
L1ef70e2:;
ecx=M32(ecx,0);
L1ef70e4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
CP(0x1ef70f0)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef710b;}
L1ef70fa:;
eax=(esi+104);
esp-=4;M32(esp,0)=eax;
CP(0x1ef7103)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ef710b:;
esp-=4;M32(esp,0)=0x3766da3u;
CP(0x1ef7115)g_esp=esp;eax=f_7753e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef7120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ef7120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2805921u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x8u;
ecx=esp;
M32(ebp-0x10u,0)=esi;
eax=M32(esi,0);
M32(ecx,0)=0x0u;
edx=M32(eax,136);
M32(ecx,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef716a;}
L1ef7166:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1ef716a:;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=edx;CP(0x1ef717c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4337da8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ef7325;}
L1ef719c:;
{u32 t=M32(0x4337db4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x4337db0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ef71b0)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef72d3;}
L1ef71be:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ef71ca)g_esp=esp;eax=f_1ef62a0(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(esi,52);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7271;}
L1ef71d5:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef71e7;}
L1ef71dc:;
CP(0x1ef71e1)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef720f;}
L1ef71e7:;
esi=M32(edi,12);
SG(esi);CP(0x1ef71ef)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef720f;}
L1ef720a:;
ecx=(edi-0xcu);
goto L1ef7211;
L1ef720f:;
ecx=0;
L1ef7211:;
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1ef7271;}
L1ef721c:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7233;}
L1ef7223:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7235;}
L1ef722a:;
CP(0x1ef722f)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L1ef7235;
L1ef7233:;
edi=ecx;
L1ef7235:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7271;}
L1ef7239:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x1ef7241)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ef7271;}
L1ef725c:;
ecx=edi;
SG(ebx);CP(0x1ef7263)g_esp=esp;eax=f_889930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7271;}
L1ef7269:;
esi=M32(eax,320);
goto L1ef7273;
L1ef7271:;
esi=0;
L1ef7273:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,52);
eax=M32(ecx,436);
ecx=ecx+0x1b4u;
eax=M32(eax,4);
{u32 t=eax;CP(0x1ef728a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
x0=MV(eax,128);
MV(ebp-0x70u,0)=x0;
x0=MV(eax,144);
MV(ebp-0x60u,0)=x0;
x0=MV(eax,160);
MV(ebp-0x50u,0)=x0;
eax=M32(ecx,0);
x0=MV(ebp-0x40u,0);
edx=M32(eax,224);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x30u,0));
M64(eax,16)=v_lo64(x0);
{u32 t=edx;CP(0x1ef72d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef72d3:;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ef72e8)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7313;}
L1ef72f2:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef7313;}
L1ef72fe:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef7304)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef7313;}
L1ef730c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef7313)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef7313:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ef7325:;
esp-=4;M32(esp,0)=0x4337da8u;
CP(0x1ef732f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4337da8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef719c;}
L1ef733f:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x39460ccu;
esp-=4;M32(esp,0)=0x37a7af4u;
M8(ebp-0x4u,0)=0x1u;
CP(0x1ef7354)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4337da8u;
M32(0x4337db0u,0)=eax;
M32(0x4337db4u,0)=edx;
M8(ebp-0x4u,0)=0x0u;
CP(0x1ef736d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L1ef719c;
}
u32 f_1ef7380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ef7380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ef7395)g_esp=esp;eax=f_1ef74a0(ecx,0);esp+=12;
eax=M32(eax,0);
eax=eax+0x10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1ef73a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef73a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(esi,0);
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx*0x1000193u;
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
eax=eax^ebx;
ebx=eax*0x1000193u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ef740b)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7482;}
L1ef7412:;
ecx=M32(edi,24);
eax=M32(edi,12);
ecx=ecx&ebx;
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef743a;}
L1ef7424:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef7432;}
L1ef7428:;
eax=M32(edi,4);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L1ef7442;
L1ef7432:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L1ef7442;
L1ef743a:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef7442;}
L1ef743e:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L1ef7442:;
ecx=M32(esi,0);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+8);
CP(0x1ef745a)g_esp=esp;eax=f_7ed7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ef7467)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ef7482:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ef74a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ef74a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272cde5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(ebx,0);
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx*0x1000193u;
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
eax=eax^ebx;
ebx=M32(ebp,12);
eax=eax*0x1000193u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ef7511)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7534;}
L1ef7518:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ef7534:;
{u32 a=M32(edi,8),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef76a4;}
L1ef7541:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1ef755c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef76ae;}
L1ef756c:;
M32(esi,8)=0x0u;
x0=(V){0,0,0,0};
M32(esi,12)=0x0u;
eax=M32(ebx,0);
M32(esi,8)=eax;
eax=M32(ebx,4);
M32(esi,12)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M64(esi,16)=v_lo64(x0);
M32(ebp-0x1cu,0)=esi;
M32(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef7647;}
L1ef75f9:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1ef7605)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1ef760a)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef7629;}
L1ef7618:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef7627;}
L1ef7620:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef7629;}
L1ef7627:;
ebx=ecx;
L1ef7629:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1ef7631)g_esp=esp;eax=f_7f9f00(ecx,0);esp+=8;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1ef7643)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L1ef764a;
L1ef7647:;
edx=M32(ebp-0x18u,0);
L1ef764a:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp-0x10u,0);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1ef7675;}
L1ef7670:;
M32(ecx+eax*8,0)=esi;
goto L1ef7684;
L1ef7675:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef767e;}
L1ef7679:;
M32(ecx+eax*8,0)=esi;
goto L1ef7688;
L1ef767e:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef7688;}
L1ef7684:;
M32(ecx+eax*8,4)=esi;
L1ef7688:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ef76a4:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1ef76ae)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ef76ae);
L1ef76ae:;
ecx=(ebp-0x2cu);
CP(0x1ef76b6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ef76c4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ef76c4);
}
u32 f_1ef76d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ef76d0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3f159f4u;
esp-=4;M32(esp,0)=0x39461c0u;
SG(edi);CP(0x1ef76e8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef76f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef76f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280595eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp-0x18u);
M32(ebp-0x10u,0)=edi;
CP(0x1ef771d)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef773e;}
L1ef7730:;
ecx=M32(eax,0);
M32(edi,0)=ecx;
eax=M32(eax,4);
M32(edi,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L1ef773e:;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef776f;}
L1ef774c:;
esp-=4;M32(esp,0)=ebx;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef776e;}
L1ef7759:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef775f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1ef776e;}
L1ef7767:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef776e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef776e:;
ebx=M32(esp,0);esp+=4;
L1ef776f:;
edx=(edi+8);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=(edi+20);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
eax=M32(ebp,16);
M8(ebp-0x4u,0)=0x3u;
M8(edi,44)=0x1u;
M32(edi,48)=0x1u;
M32(edi,52)=eax;
eax=M32(eax,536);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=M32(eax,908);
M32(edi,56)=eax;
CP(0x1ef77df)g_esp=esp;eax=f_10a0440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1ef7800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef7800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2805988u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=0;
ecx=(ebp-0x1cu);
M32(ebp-0x14u,0)=edi;
CP(0x1ef782d)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef784e;}
L1ef7840:;
ecx=M32(eax,0);
M32(edi,0)=ecx;
eax=M32(eax,4);
M32(edi,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L1ef784e:;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef787d;}
L1ef785c:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef787d;}
L1ef7868:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef786e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1ef787d;}
L1ef7876:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef787d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef787d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+8);
CP(0x1ef7888)g_esp=esp;eax=f_c824f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(edi+20);
M8(ebp-0x4u,0)=0x1u;
CP(0x1ef7897)g_esp=esp;eax=f_f90370(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,20);
ecx=M32(ebp-0xcu,0);
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,52)=eax;
M8(edi,44)=0x1u;
M32(edi,48)=0x1u;
eax=M32(eax,536);
eax=M32(eax,908);
M32(edi,56)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1ef78f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef78f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef792a;}
L1ef78fa:;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ef7903)g_esp=esp;eax=f_8269d0(0,edx);esp+=12;edx=RG(edx);
ecx=M32(esi,32);
eax=M32(esi,40);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ef7915)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
L1ef792a:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7961;}
L1ef7931:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ef793a)g_esp=esp;eax=f_8269d0(0,edx);esp+=12;edx=RG(edx);
ecx=M32(esi,20);
eax=M32(esi,28);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ef794c)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1ef7961:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7998;}
L1ef7968:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ef7971)g_esp=esp;eax=f_8269d0(0,edx);esp+=12;edx=RG(edx);
ecx=M32(esi,8);
eax=M32(esi,16);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ef7983)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L1ef7998:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef79af;}
L1ef799f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef79af;}
L1ef79a9:;
eax=M32(ecx,0);
esi=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
L1ef79af:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ef79c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ef79c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=ebx;
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef79e0;}
L1ef79d8:;
ecx=(ebx+8);
SG(edi);CP(0x1ef79e0)g_esp=esp;eax=f_10a0a20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ef79e0:;
edi=M32(ebx,20);
eax=M32(ebx,24);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef7a52;}
L1ef79ea:;
ebx=eax;

L1ef79f0:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7a47;}
L1ef79f7:;
edx=M32(eax,4);
esi=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7a47;}
L1ef7a01:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef7a16;}
L1ef7a0e:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef7a01;}
L1ef7a14:;
goto L1ef7a47;
L1ef7a16:;
eax=M32(edi,0);
esi=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7a22;}
L1ef7a1f:;
{u32 t=(eax+104);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ef7a22:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7a47;}
L1ef7a26:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef7a47;}
L1ef7a30:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef7a36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef7a47;}
L1ef7a40:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef7a47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ef7a47:;
edi=edi+0x8u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef79f0;}
L1ef7a4e:;
ebx=M32(esp,20);
L1ef7a52:;
ecx=(ebx+8);
CP(0x1ef7a5a)g_esp=esp;eax=f_10a0de0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx,44)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1ef7a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ef7a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
ecx=esi;
SG(edi);CP(0x1ef7a82)g_esp=esp;eax=f_10a0a20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x1ef7a89)g_esp=esp;eax=f_10a0de0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ef7a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef7a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277a51du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,48),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef7ac3;}
L1ef7ab6:;
ecx=(ebx+8);
edx=0x3u;
CP(0x1ef7ac3)g_esp=esp;eax=f_10a0b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ef7ac3:;
ecx=(ebx+8);
CP(0x1ef7acb)g_esp=esp;eax=f_10a0ff0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebx+8);
CP(0x1ef7ad3)g_esp=esp;eax=f_109fa20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef7b67;}
L1ef7adb:;
esi=M32(ebx,52);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
edx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebx+8);
CP(0x1ef7b05)g_esp=esp;eax=f_109fd40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x1cu);
ecx=(ebp-0x34u);
SG(ebx);CP(0x1ef7b10)g_esp=esp;eax=f_10a1f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ef7b1f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp-0x28u,0));
eax=(ebp-0x1cu);
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
esp=esp+0x4u;
ecx=esi;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x18u,0)=x0[0];
CP(0x1ef7b67)g_esp=esp;eax=f_12ac260(ecx,0);esp+=12;edx=RG(edx);
L1ef7b67:;
esi=M32(ebx,24);
edi=M32(ebx,20);
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef7bd7;}
L1ef7b74:;
eax=esi;
L1ef7b76:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7bd0;}
L1ef7b7d:;
edx=M32(esi,4);
esi=esi+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7bd0;}
L1ef7b87:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ef7b9c;}
L1ef7b94:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef7b87;}
L1ef7b9a:;
goto L1ef7bcd;
L1ef7b9c:;
eax=M32(edi,0);
esi=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7ba8;}
L1ef7ba5:;
{u32 t=(eax+104);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1ef7ba8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7bcd;}
L1ef7bac:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef7bcd;}
L1ef7bb6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef7bbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef7bcd;}
L1ef7bc6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef7bcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef7bcd:;
eax=M32(ebp-0x10u,0);
L1ef7bd0:;
edi=edi+0x8u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ef7b76;}
L1ef7bd7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M8(ebx,44)=0x1u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1ef7bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ef7bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28059adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
ecx=(edi+8);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x18u);
CP(0x1ef7c37)g_esp=esp;eax=f_109fd40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
x1=(V){0,0,0,0};
ebx=M32(edi,56);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ef7c69;}
L1ef7c59:;
esi=M32(ebp,8);
M32(esi,0)=ecx;
M32(esi,4)=ecx;
M32(esi,8)=ecx;
goto L1ef7d38;
L1ef7c69:;
esi=M32(ebp,12);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ef7c95;}
L1ef7c79:;
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ef7c95;}
L1ef7c87:;
x0=v_d(M32(esi,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ef7cd2;}
L1ef7c95:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=(ebp-0x18u);
CP(0x1ef7ca0)g_esp=esp;eax=f_10a2340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,0));
x1=(V){0,0,0,0};
ecx=M32(ebp-0x14u,0);
x0=S_addss(x0,x1);
esp=esp+0x4u;
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_addss(x0,x1);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_addss(x0,x1);
M32(ebp-0x1cu,0)=x0[0];
L1ef7cd2:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ef7cfd;}
L1ef7cd8:;

L1ef7ce0:;
ecx=M32(ebp-0x18u,0);
x1=v_d(M32(0x3991138u,0));
ecx=M32(ecx+esi*4,0);
g_x1=x1;CP(0x1ef7cf3)g_esp=esp;eax=f_10a2200(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ef7d0f;}
L1ef7cf7:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ef7ce0;}
L1ef7cfd:;
eax=(ebp-0x18u);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
ecx=ebx;
g_x2=x2;CP(0x1ef7d0b)g_esp=esp;eax=f_181f120(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ef7d26;}
L1ef7d0f:;
x3=v_d(M32(0x3991138u,0));
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x18u);
g_x3=x3;CP(0x1ef7d23)g_esp=esp;eax=f_10a26f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1ef7d26:;
esi=M32(ebp,8);
x0=v_q(M64(ebp-0x24u,0));
eax=M32(ebp-0x1cu,0);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
L1ef7d38:;
ecx=(edi+20);
edx=esi;
CP(0x1ef7d42)g_esp=esp;eax=f_10a0850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ef7d51)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1ef7d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ef7d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28059d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
ecx=(esi+8);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x1cu);
CP(0x1ef7db6)g_esp=esp;eax=f_109fd40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ef7df2;}
L1ef7dd5:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x1cu);
ecx=(ebp-0x58u);
SG(ebx);CP(0x1ef7de4)g_esp=esp;eax=f_10a2b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=(esi+20);
edx=(ebp-0x58u);
CP(0x1ef7df2)g_esp=esp;eax=f_10a0890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ef7df2:;
x2=v_d(M32(0x3cecf30u,0));
eax=(ebp-0x1cu);
ecx=M32(esi,56);
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0x1ef7e06)g_esp=esp;eax=f_181f120(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ef7e1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1ef7e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ef7e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1ef7e67)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1ef7e75)g_esp=esp;eax=f_1295100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef7e9f;}
L1ef7e7e:;
edi=edi|0xffffffffu;
ecx=edi;
{u32 b=ecx,a=AADD32((esi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ef7e9f;}
L1ef7e8a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1ef7e90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1ef7e9f;}
L1ef7e98:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1ef7e9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ef7e9f:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ef7ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ef7ec0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf5d50u;
esp-=4;M32(esp,0)=0x3946258u;
SG(edi);CP(0x1ef7ed8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ef7ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ef7ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2805a9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M8(ebp-0x4u,0)=0x6u;
edi=(esi+72);
M32(ebp-0x1cu,0)=edi;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
SG(ebx);CP(0x1ef7fac)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef81ae;}
L1ef7fb7:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,4)=eax;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(ebp-0x4u,0)=0x8u;
M32(edi,24)=0x7u;
M32(edi,28)=0x8u;
M32(edi,0)=0x3f800000u;
edx=M32(edi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef803f;}
L1ef7fff:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1ef8006)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef81c4;}
L1ef8013:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef8023;}
L1ef801a:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ef8023)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ef8023:;
edx=(ebx+64);
M32(edi,12)=ebx;
eax=(ebp-0x14u);
M32(edi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(edi,20)=edx;
CP(0x1ef803a)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1ef804d;
L1ef803f:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef804d;}
L1ef8049:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1ef804d:;
M8(ebp-0x4u,0)=0x9u;
edi=(esi+104);
M32(ebp-0x1cu,0)=edi;
esp-=4;M32(esp,0)=0x20u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
SG(ebx);CP(0x1ef806b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef81da;}
L1ef8076:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,0)=eax;
ecx=(esi+112);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x1ef80a1)g_esp=esp;eax=f_951050(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+144);
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x1ef80b0)g_esp=esp;eax=f_84e6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
edi=(esi+176);
M32(ebp-0x1cu,0)=edi;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
SG(ebx);CP(0x1ef80d8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef81da;}
L1ef80e3:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,4)=eax;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(ebp-0x4u,0)=0xeu;
M32(edi,24)=0x7u;
M32(edi,28)=0x8u;
M32(edi,0)=0x3f800000u;
ecx=M32(edi,16);
ebx=ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ef8169;}
L1ef8128:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1ef812f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef81c4;}
L1ef813d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef814d;}
L1ef8141:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ef814a)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
L1ef814d:;
ecx=(ebp-0x10u);
M32(edi,12)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(edi,16)=edx;
M32(edi,20)=edx;
CP(0x1ef8164)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1ef8177;
L1ef8169:;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ef8177;}
L1ef8173:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1ef8177:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M16(esi,208)=0x0u;
M8(esi,210)=0x0u;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ef81ae:;
ecx=(ebp-0x28u);
CP(0x1ef81b6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1ef81c4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1ef81c4:;
ecx=(ebp-0x34u);
CP(0x1ef81cc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1ef81da)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1ef81da:;
ecx=(ebp-0x40u);
CP(0x1ef81e2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x1ef81f0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ef81f0);
}

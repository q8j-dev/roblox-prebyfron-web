#include "web.h"
u32 f_719a00(u32,u32);
u32 f_777670(u32,u32);
u32 f_777aa0(u32,u32);
u32 f_778560(u32,u32);
u32 f_79a970(u32,u32);
u32 f_79aa00(u32,u32);
u32 f_79aa60(u32,u32);
u32 f_79aaf0(u32,u32);
u32 f_8292b0(u32,u32);
u32 f_845460(u32,u32);
u32 f_18a3610(u32,u32);
u32 f_18a38c0(u32,u32);
u32 f_18a4940(u32,u32);
u32 f_18a5120(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1968a10(u32,u32);
u32 f_1969660(u32,u32);
u32 f_196d2a0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_790590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L790590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x7905a3)g_esp=esp;eax=f_79aaf0(0,0);esp+=4;
esp=esp+0x4u;
edx=(esp);
x0=MV(eax,0);
MV(esp,0)=x0;
x0=MV(eax,16);
MV(esp,16)=x0;
x0=MV(eax,32);
M32(esp,8)=0x0u;
MV(esp,32)=x0;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7905cf)g_esp=esp;eax=f_79aa60(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_7905e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L7905e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x174u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+20);
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=esi;
M32(eax,0)=0x791c50u;
M32(eax,12)=0x4u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx^esi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79061e;}
L790617:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x79061e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L79061e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L790637;}
L790625:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L790637:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
esi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=M32(ebx,12);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
esi=esi^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L79065d;}
L790654:;
CP(0x790659)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L79067d;
L79065d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x79066e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L79067d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791b07;}
L790685:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
M32(edx,12)=0x0u;
eax=eax-ecx;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
ecx=ebx;
M32(edi,0)=edx;
edx=0xffffd8f0u;
M32(edi,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x790700)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x70u,0)=eax;
edi=M32(eax,0);
M32(ebp-0xcu,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L791b13;}
L790712:;
eax=M32(ebx,12);
ecx=0x1u;
M32(ebp-0x6cu,0)=eax;
esi=(eax-0x20u);
eax=M32(esi,12);
M32(ebp-0x30u,0)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L790a64;}
L79072f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7907d8;}
L790738:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7908ac;}
L790741:;
eax=M32(esi,0);
ebx=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x28u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L790764:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790775;}
L790770:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790788;}
L790775:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790783;}
L79077c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L790764;
L790783:;
ebx=0x29b20e0u;
L790788:;
M8(edi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790a6a;}
L790798:;
esi=M32(ebp-0x24u,0);
L79079b:;
eax=M32(ebp-0x6cu,0);
x0=MV(eax-0x10u,0);
MV(ebx,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7907cd;}
L7907ae:;
edx=M32(ebp-0x70u,0);
edx=M32(edx,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7907cd;}
L7907b9:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7907cd;}
L7907c2:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7907ca)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7907cd:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7907d8:;
edx=S_tt(MD(esi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7908ac;}
L7907f2:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L790807;}
L7907fa:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,20);
ebx=(edx+4);
ebx=ebx+edi;
goto L790788;
L790807:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790783;}
L79081a:;
M64(ebp-0x60u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0xcu,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L790876:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790891;}
L790882:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7908a4;}
L790891:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79089f;}
L790898:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L790876;
L79089f:;
ebx=0x29b20e0u;
L7908a4:;
edi=M32(ebp-0xcu,0);
goto L790788;
L7908ac:;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7909c7;}
L7908b9:;
switch(eax){case 0:goto L7909b1;case 1:goto L790927;case 2:goto L7908c0;case 3:goto L7909c7;case 4:goto L7909a2;case 5:goto L790788;case 6:goto L790a3c;case 7:goto L790a30;case 8:goto L790a1c;case 9:goto L790a3c;case 10:goto L7911da;case 11:goto L79114b;case 12:goto L791101;case 13:goto L7911ec;case 14:goto L7911c0;case 15:goto L79196b;case 16:goto L7918db;case 17:goto L791876;case 18:goto L79197b;case 19:goto L791951;default:BADJMP(0x7908b9,eax);}
L7908c0:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(ebp-0x60u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(ebp-0xcu,0);
goto L7909ff;
L790927:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x64u,0)=v_lo64(x0);
edi=M32(ebp-0x64u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x60u,0);
if((fa==fb)){edi=ecx;}
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0xcu,0);
ebx=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L7909ff;
L7909a2:;
eax=M32(ebp-0x30u,0);
ebx=ecx;
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
goto L7909eb;
L7909b1:;
ebx=ecx;
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L790a02;
L7909c7:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7909eb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L7909ff:;
esi=M32(ebp-0x30u,0);
L790a02:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790a4d;}
L790a10:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L790a3c;}
L790a15:;
switch(eax){case 0:goto L790788;case 1:goto L790a3c;case 2:goto L790a30;case 3:goto L790a1c;case 4:goto L790a3c;case 5:goto L7911da;case 6:goto L79114b;case 7:goto L791101;case 8:goto L7911ec;case 9:goto L7911c0;case 10:goto L79196b;case 11:goto L7918db;case 12:goto L791876;case 13:goto L79197b;case 14:goto L791951;default:BADJMP(0x790a15,eax);}
L790a1c:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L790788;}
L790a2e:;
goto L790a4d;
L790a30:;
edx=esi;
CP(0x790a37)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L790a45;
L790a3c:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L790a45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L790788;}
L790a4d:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790a5e;}
L790a57:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L790a02;
L790a5e:;
M8(edi,3)=0x0u;
goto L790a6d;
L790a64:;
M8(edi,3)=0x0u;
goto L790a70;
L790a6a:;
esi=M32(ebp-0x30u,0);
L790a6d:;
ebx=M32(ebp-0x24u,0);
L790a70:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791b1a;}
L790a7b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790a94;}
L790a80:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L791b30;}
L790a92:;
goto L790aa8;
L790a94:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790aa8;}
L790a99:;
ecx=esi;
CP(0x790aa0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L791b46;}
L790aa8:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7910ee;}
L790ab4:;
eax=M32(edi,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7910ee;}
L790ad2:;
x0=(V){0,0,0,0};
M32(ebp-0x98u,0)=0x0u;
edx=(ebp-0x100u);
M64(ebp-0xa0u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x100u,0)=x0;
MV(ebp-0xf0u,0)=x0;
MV(ebp-0xe0u,0)=x0;
MV(ebp-0xd0u,0)=x0;
MV(ebp-0xc0u,0)=x0;
MV(ebp-0xb0u,0)=x0;
CP(0x790b1e)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x8u,0)=eax;
edx=(ebp-0x100u);
M32(ebp-0x44u,0)=eax;
ecx=edi;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x790b35)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790b53;}
L790b41:;
x1=v_q(M64(esi,0));
ecx=(ebp-0x100u);
g_x1=x1;CP(0x790b50)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x44u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L790b53:;
edx=(ebp-0x44u);
ecx=(ebp-0x100u);
CP(0x790b61)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x44u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x790b75)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x44u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L790b9f;}
L790b84:;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x44u,0)=edx;
CP(0x790b94)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
L790b9f:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L791b91;}
L790bab:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L791b91;}
L790bb9:;
edx=M32(edi,8);
ebx=M32(edi,24);
M32(ebp-0x1cu,0)=edx;
edx=M8(edi,6);
M32(ebp-0x3cu,0)=edx;
edx=(edi+24);
ebx=ebx+edx;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L790d67;}
L790bdd:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L791b8a;}
L790bee:;
eax=M32(ebp-0x1cu,0);
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(ebx,20);
M32(ebp-0x34u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L790c28;}
L790c1c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L790c2f;
L790c28:;
M32(ebp-0x10u,0)=0xffffffffu;
L790c2f:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L790c46;}
L790c3a:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L790c49;
L790c46:;
eax=eax|0xffffffffu;
L790c49:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L790c98;}
L790c52:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L790c85;}
L790c5a:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x790c65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x2cu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L790d0b;}
L790c78:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790d0b;}
L790c80:;
goto L791b72;
L790c85:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x790c8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L790ca7;
L790c98:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x790ca2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L790ca7:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L790cb6;}
L790cae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791b72;}
L790cb6:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790cde;}
L790cbd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790cde;}
L790cc1:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x790cd8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L790cde:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L790cf4;}
L790ce5:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x790cef)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L790d08;
L790cf4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x790d05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L790d08:;
ecx=M32(ebp-0x2cu,0);
L790d0b:;
edx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L790d5e;}
L790d3b:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L790d50:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L790d50;}
L790d5e:;
eax=M32(ebp-0x8u,0);
edx=(edi+24);
M32(edi,8)=ecx;
L790d67:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L790d7b;}
L790d6b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L790e69;
L790d7b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L790d9d;}
L790d86:;

L790d90:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L790d90;}
L790d9d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L791b5c;}
L790db3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L791b8a;}
L790dcd:;
edx=M32(ebx,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L790e00;}
L790dea:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L790e00;}
L790df5:;
edx=eax;
ecx=ebx;
CP(0x790dfe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L790e10;
L790e00:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x790e0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L790e10:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L790e22;}
L790e1a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791b72;}
L790e22:;
edx=M32(ebp-0x28u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L790e66;}
L790e44:;
edx=0;
ebx=eax;
L790e48:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L790e48;}
L790e63:;
ebx=M32(ebp-0x24u,0);
L790e66:;
ecx=M32(ebp-0x10u,0);
L790e69:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x8u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x38u,0);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L791047;}
L790e87:;
M32(edi,8)=eax;
edx=(edi+20);
esi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=eax;
M32(ebp-0x14u,0)=eax;

L790ea0:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790eef;}
L790eae:;
eax=(esi+1);
M32(ebp-0x84u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x90u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x90u,0)=v_lo64(x0);
SG(edi);CP(0x790edb)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x28u,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp-0x14u,0);
MV(eax,0)=x0;
L790eef:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L790ea0;}
L790efb:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(ebp-0x30u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L791b8a;}
L790f10:;
eax=M32(edx,0);
ecx=M32(ebp-0xcu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L790f44;}
L790f38:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L790f4b;
L790f44:;
M32(ebp-0x10u,0)=0xffffffffu;
L790f4b:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L790f62;}
L790f56:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L790f65;
L790f62:;
eax=eax|0xffffffffu;
L790f65:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L790fb2;}
L790f6e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L790f9f;}
L790f76:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x790f81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791024;}
L790f92:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791024;}
L790f9a:;
goto L791b7e;
L790f9f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x790fa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L790fc1;
L790fb2:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x790fbc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L790fc1:;
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L790fd0;}
L790fc8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791b7e;}
L790fd0:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790ff7;}
L790fd7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790ff7;}
L790fdb:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x790ff1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L790ff7:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L79100d;}
L790ffe:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x791008)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L791021;
L79100d:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x79101e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L791021:;
ecx=M32(ebp-0xcu,0);
L791024:;
edx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x10u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L791047:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7910bb;}
L79105e:;
esi=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L791070:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7910aa;}
L791076:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(ebp-0x80u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x78u,0)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x74u,0)=eax;
ecx=ebx;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x79109d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7910aa:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L791070;}
L7910b5:;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
L7910bb:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7910da;}
L7910c6:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x7910d7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7910da:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
SG(edi);CP(0x7910e4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L790798;
L7910ee:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7911ec;}
L7910fa:;
switch(eax){case 0:goto L7911da;case 1:goto L79114b;case 2:goto L791101;case 3:goto L7911ec;case 4:goto L7911c0;case 5:goto L79196b;case 6:goto L7918db;case 7:goto L791876;case 8:goto L79197b;case 9:goto L791951;default:BADJMP(0x7910fa,eax);}
L791101:;
x0=v_q(M64(esi,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x4cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
goto L79120d;
L79114b:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x54u,0)=v_lo64(x0);
esi=M32(ebp-0x54u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x50u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x4cu,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=(edi+24);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L791224;
L7911c0:;
eax=M32(ebp-0x30u,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
eax=eax^edx;
goto L791218;
L7911da:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
eax=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(eax,0);
goto L79121a;
L7911ec:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
L79120d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L791218:;
ebx=ebx&eax;
L79121a:;
esi=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L791224:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L791236;}
L79122a:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L791ab2;}
L791236:;
ecx=edi;
CP(0x79123d)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791850;}
L79124a:;
x0=(V){0,0,0,0};
M32(ebp-0x108u,0)=eax;
edx=(ebp-0x170u);
M64(ebp-0x110u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x170u,0)=x0;
MV(ebp-0x160u,0)=x0;
MV(ebp-0x150u,0)=x0;
MV(ebp-0x140u,0)=x0;
MV(ebp-0x130u,0)=x0;
MV(ebp-0x120u,0)=x0;
CP(0x791292)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x170u);
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7912a8)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ebx=ebx+eax;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7912cb;}
L7912b9:;
x1=v_q(M64(ebx,0));
ecx=(ebp-0x170u);
g_x1=x1;CP(0x7912c8)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7912cb:;
edx=(ebp-0xcu);
ecx=(ebp-0x170u);
CP(0x7912d9)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x7912ed)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xcu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L79131a;}
L7912ff:;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=edx;
CP(0x79130f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0xcu,0)=ecx;
L79131a:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L791bdf;}
L791326:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L791bdf;}
L791334:;
ebx=M8(edi,6);
edx=M32(edi,8);
M32(ebp-0x40u,0)=ebx;
ebx=M32(esi,0);
ebx=ebx+esi;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7914d8;}
L791353:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L791bd5;}
L791364:;
eax=M32(edi,20);
esi=ecx;
ecx=(edi+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L79139d;}
L791391:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L7913a4;
L79139d:;
M32(ebp-0x10u,0)=0xffffffffu;
L7913a4:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7913b7;}
L7913ae:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L7913ba;
L7913b7:;
eax=eax|0xffffffffu;
L7913ba:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L79140a;}
L7913c3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L7913f4;}
L7913cb:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7913d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79147f;}
L7913e4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x24u,0);
if(((i32)fr==0)){goto L791482;}
L7913ef:;
goto L791bbd;
L7913f4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7913fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x24u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L79141c;
L79140a:;
esi=M32(ebp-0x24u,0);
ecx=esi;
edx=M32(ebp-0x10u,0);
CP(0x791417)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L79141c:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79142b;}
L791423:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791bbd;}
L79142b:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791453;}
L791432:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791453;}
L791436:;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x79144d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
L791453:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L791469;}
L79145a:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x791464)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L791482;
L791469:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x79147a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L791482;
L79147f:;
esi=M32(ebp-0x24u,0);
L791482:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x2cu,0);
ecx=ecx-M32(ebp-0x2cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7914d0;}
L7914b5:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);
L7914c2:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7914c2;}
L7914d0:;
eax=M32(ebp-0x8u,0);
M32(edi,8)=ecx;
goto L7914db;
L7914d8:;
esi=M32(ebp-0x24u,0);
L7914db:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7914f2;}
L7914df:;
eax=(edi+24);
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L7915da;
L7914f2:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79150d;}
L7914fd:;

L791500:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L791500;}
L79150d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L791ba7;}
L791523:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L791bd8;}
L79153d:;
edx=M32(esi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L791570;}
L79155a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L791570;}
L791565:;
edx=eax;
ecx=esi;
CP(0x79156e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L791580;
L791570:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x79157d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L791580:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791592;}
L79158a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791bbd;}
L791592:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7915d7;}
L7915b4:;
edx=0;
esi=eax;
L7915b8:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7915b8;}
L7915d4:;
esi=M32(ebp-0x24u,0);
L7915d7:;
ecx=M32(ebp-0x18u,0);
L7915da:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7917ae;}
L7915f8:;
M32(edi,8)=eax;
edx=(edi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
ecx=eax;
M32(ebp-0x20u,0)=eax;

L791610:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L791656;}
L79161e:;
eax=(ebx+1);
M32(ebp-0x5cu,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x68u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x68u,0)=v_lo64(x0);
SG(edi);CP(0x791642)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp-0x20u,0);
MV(eax,0)=x0;
L791656:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L791610;}
L791662:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=M32(ebp-0x30u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L791bd8;}
L791677:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(esi,20);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(esi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7916ab;}
L79169f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L7916b2;
L7916ab:;
M32(ebp-0x18u,0)=0xffffffffu;
L7916b2:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7916c9;}
L7916bd:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7916cc;
L7916c9:;
eax=eax|0xffffffffu;
L7916cc:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L791719;}
L7916d5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L791706;}
L7916dd:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7916e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79178b;}
L7916f9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79178b;}
L791701:;
goto L791bc9;
L791706:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x79170f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L791728;
L791719:;
edx=M32(ebp-0x18u,0);
ecx=esi;
CP(0x791723)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L791728:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791737;}
L79172f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791bc9;}
L791737:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79175e;}
L79173e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79175e;}
L791742:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x791758)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L79175e:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L791774;}
L791765:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x79176f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L791788;
L791774:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x791785)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L791788:;
ecx=M32(ebp-0x1cu,0);
L79178b:;
edx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x18u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L7917ae:;
ecx=M32(ebp-0x40u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x40u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L79181d;}
L7917c5:;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L7917d2:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79180c;}
L7917d8:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x58u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x50u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
ecx=esi;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7917ff)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L79180c:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7917d2;}
L791817:;
ebx=M32(ebp-0x30u,0);
edx=M32(ebp-0x40u,0);
L79181d:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79183c;}
L791828:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
CP(0x791839)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L79183c:;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=esi;
SG(edi);CP(0x791846)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L79079b;
L791850:;
eax=M32(ebx,28);
ecx=M32(ebx,20);
eax=eax&0xfu;
esi=M32(ebx,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7919b5;}
L79186f:;
switch(eax){case 0:goto L79196b;case 1:goto L7918db;case 2:goto L791876;case 3:goto L79197b;case 4:goto L791951;default:BADJMP(0x79186f,eax);}
L791876:;
x0=v_q(M64(ebp-0x58u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x4cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x20u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L7919ed;
L7918db:;
eax=ecx;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7918ef;}
L7918e5:;
esi=0;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x4cu,0)=esi;
goto L791900;
L7918ef:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x4cu,0)=0x0u;
L791900:;
ecx=0;
M32(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){ecx=M32(ebp-0x28u,0);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x40u,0);}
M32(ebp-0x40u,0)=eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=M32(ebp-0x40u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
eax=eax*0x4f9ffb7u;
goto L7919d4;
L791951:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(esi+12);
eax=M32(edx,0);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax^edx;
edx=M32(ebp-0x20u,0);
goto L7919e1;
L79196b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(ebx,16);
goto L7919e3;
L79197b:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L7919ed;
L7919b5:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L7919d4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L7919e1:;
esi=esi&eax;
L7919e3:;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,0);
esi=esi+eax;
L7919ed:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L791a70;}
L7919f5:;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L791a1f;}
L791a06:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L791a06;}
L791a1f:;
ecx=edx;
eax=edx;
ecx=ecx-esi;
eax=eax-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791a67;}
L791a4d:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L791a67:;
M32(ebx,12)=0x0u;
goto L791ab2;
L791a70:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791a99;}
L791a7a:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L791a99:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L791ab2:;
edx=M32(ebp-0x30u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edx,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L790798;}
L791adc:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L790798;}
L791ae6:;
eax=M32(edx,0);
esi=M32(ebp-0x24u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79079b;}
L791af5:;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0x791aff)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L79079b;
L791b07:;
edx=0x4u;
ecx=ebx;
CP(0x791b13)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x791b13);
L791b13:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x791b1a)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x791b1a);
L791b1a:;
M32(ebp-0x28u,0)=0x4404d0au;
eax=M32(ebp-0x28u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x791b30)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x791b30);
L791b30:;
M32(ebp-0x28u,0)=0x440cf76u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x791b46)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x791b46);
L791b46:;
M32(ebp-0x28u,0)=0x4415236u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x791b5c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x791b5c);
L791b5c:;
M32(ebp-0x28u,0)=0x3e73abcu;
eax=M32(ebp-0x28u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x791b72)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x791b72);
L791b72:;
edx=0x4u;
ecx=ebx;
CP(0x791b7e)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x791b7e);
L791b7e:;
edx=0x4u;
ecx=ebx;
CP(0x791b8a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x791b8a);
L791b8a:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x791b91)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x791b91);
L791b91:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x791ba7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x791ba7);
L791ba7:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x791bbd)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x791bbd);
L791bbd:;
edx=0x4u;
ecx=esi;
CP(0x791bc9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x791bc9);
L791bc9:;
edx=0x4u;
ecx=esi;
CP(0x791bd5)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x791bd5);
L791bd5:;
esi=M32(ebp-0x24u,0);
L791bd8:;
ecx=esi;
SG(ebx);SG(edi);CP(0x791bdf)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x791bdf);
L791bdf:;
esi=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=0x3f0297eu;
eax=M32(ebp-0x40u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x791bf8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x791bf8);
}
u32 f_791c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L791c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x188u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
M32(eax,0)=0x791c50u;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L791c94;}
L791c7d:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L791c94:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x791ca0)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
edi=0x1u;
M32(esp,52)=edx;
esi=M32(eax,0);
ecx=M32(edx-0x4u,0);
M32(esp,32)=esi;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L791ff0;}
L791cbe:;
{u32 b=0x3u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L791d27;}
L791cc3:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L791e09;}
L791ccc:;
ecx=M32(edx-0x10u,0);
esi=esi+0x18u;
edx=(ecx+12);
M32(esp,44)=ecx;
ecx=M32(eax,0);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L791cf2:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,16)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L791d07;}
L791d02:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L791d1e;}
L791d07:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791d15;}
L791d0e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L791cf2;
L791d15:;
eax=0x29b20e0u;
M32(esp,16)=eax;
L791d1e:;
edi=M32(esp,16);
goto L791ff5;
L791d27:;
ecx=S_tt(MD(edx-0x10u,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L791e09;}
L791d43:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L791d61;}
L791d4b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+4);
ecx=ecx+M32(esi,20);
eax=eax+ecx;
M32(esp,16)=eax;
edi=eax;
goto L791ff5;
L791d61:;
eax=M32(esi,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L791d15;}
L791d74:;
M64(esp,96)=v_lo64(x1);
ecx=M32(esp,100);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,96);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,32);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,32);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L791dd4:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,16)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L791df7;}
L791de4:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L791d1e;}
L791df7:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791d15;}
L791e02:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L791dd4;
L791e09:;
eax=M32(edx-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L791f2a;}
L791e16:;
switch(eax){case 0:goto L791f15;case 1:goto L791e8a;case 2:goto L791e1d;case 3:goto L791f2a;case 4:goto L791f04;case 5:goto L791ff5;case 6:goto L791fd0;case 7:goto L791f98;case 8:goto L791f86;case 9:goto L791fd0;case 10:goto L7922df;case 11:goto L792230;case 12:goto L7921c0;case 13:goto L7922fc;case 14:goto L7922b9;case 15:goto L79240d;case 16:goto L7923e8;case 17:goto L7923b0;case 18:goto L79239e;case 19:goto L7923e8;case 20:goto L792764;case 21:goto L7926b7;case 22:goto L79264b;case 23:goto L79277d;case 24:goto L79273e;case 25:goto L792528;case 26:goto L7927f9;case 27:goto L7927ef;case 28:goto L7927db;case 29:goto L7927f9;case 30:goto L793056;case 31:goto L792fc8;case 32:goto L792f64;case 33:goto L793073;case 34:goto L793031;case 35:goto L7938c5;case 36:goto L793834;case 37:goto L7937e5;case 38:goto L7938d5;case 39:goto L79389d;default:BADJMP(0x791e16,eax);}
L791e1d:;
x0=v_q(M64(edx-0x10u,0));
M64(esp,96)=v_lo64(x0);
ecx=M32(esp,100);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,96);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,32);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
edi=ecx;
goto L791f63;
L791e8a:;
x0=v_q(M64(edx-0x10u,0));
ecx=0;
eax=M32(edx-0x8u,0);
M64(esp,96)=v_lo64(x0);
edi=M32(esp,96);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,100);
if((fa==fb)){edi=ecx;}
M32(esp,104)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
M32(esp,16)=eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,16);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L791f57;
L791f04:;
edx=M32(edx-0x10u,0);
eax=M32(esp,32);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L791f52;
L791f15:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L791f67;
L791f2a:;
ecx=M32(edx-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L791f52:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L791f57:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L791f63:;
edx=M32(esp,52);
L791f67:;
esi=M32(edx-0x4u,0);

L791f70:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L791fdf;}
L791f7a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L791fd0;}
L791f7f:;
switch(eax){case 0:goto L791ff5;case 1:goto L791fd0;case 2:goto L791f98;case 3:goto L791f86;case 4:goto L791fd0;case 5:goto L7922df;case 6:goto L792230;case 7:goto L7921c0;case 8:goto L7922fc;case 9:goto L7922b9;case 10:goto L79240d;case 11:goto L7923e8;case 12:goto L7923b0;case 13:goto L79239e;case 14:goto L7923e8;case 15:goto L792764;case 16:goto L7926b7;case 17:goto L79264b;case 18:goto L79277d;case 19:goto L79273e;case 20:goto L792528;case 21:goto L7927f9;case 22:goto L7927ef;case 23:goto L7927db;case 24:goto L7927f9;case 25:goto L793056;case 26:goto L792fc8;case 27:goto L792f64;case 28:goto L793073;case 29:goto L793031;case 30:goto L7938c5;case 31:goto L793834;case 32:goto L7937e5;case 33:goto L7938d5;case 34:goto L79389d;default:BADJMP(0x791f7f,eax);}
L791f86:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L791ff5;}
L791f96:;
goto L791fdf;
L791f98:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L791fcc;}
L791fa7:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(edx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L791fcc;}
L791fb6:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(edx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L791fcc;}
L791fc5:;
ecx=0x1u;
goto L791fdb;
L791fcc:;
ecx=0;
goto L791fdb;
L791fd0:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L791fdb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L791ff5;}
L791fdf:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L791ff0;}
L791fe9:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L791f70;
L791ff0:;
edi=0x29b20e0u;
L791ff5:;
x0=MV(edi,0);
eax=M32(esp,52);
esi=M32(ebp,8);
ecx=M32(ebp,12);
MV(eax-0x10u,0)=x0;
eax=M32(esi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L792035;}
L79201e:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L792035:;
edx=M32(esi,12);
M32(esp,16)=edx;
esi=M32(edx-0x4u,0);
eax=esi;
ecx=M32(edx-0x20u,0);
M32(esp,56)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L792408;}
L792051:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7920bd;}
L792056:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7921ad;}
L79205f:;
eax=M32(edx-0x10u,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,44)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L792088:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,36)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79209d;}
L792098:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7920b4;}
L79209d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7920ab;}
L7920a4:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L792088;
L7920ab:;
eax=0x29b20e0u;
M32(esp,36)=eax;
L7920b4:;
edi=M32(esp,36);
goto L79240d;
L7920bd:;
esi=S_tt(MD(edx-0x10u,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7921aa;}
L7920d9:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7920f7;}
L7920e1:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(ecx+4);
esi=esi+M32(ecx,20);
eax=eax+esi;
M32(esp,36)=eax;
edi=eax;
goto L79240d;
L7920f7:;
eax=M32(ecx,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7920ab;}
L79210a:;
M64(esp,108)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,112);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,108);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=M32(eax-0x20u,0);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esi-0x20u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx+0x18u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L792175:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,36)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L792198;}
L792185:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7920b4;}
L792198:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7920ab;}
L7921a3:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L792175;
L7921aa:;
esi=M32(edx-0x4u,0);
L7921ad:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79233f;}
L7921b9:;
switch(eax){case 0:goto L7922df;case 1:goto L792230;case 2:goto L7921c0;case 3:goto L7922fc;case 4:goto L7922b9;case 5:goto L79240d;case 6:goto L7923e8;case 7:goto L7923b0;case 8:goto L79239e;case 9:goto L7923e8;case 10:goto L792764;case 11:goto L7926b7;case 12:goto L79264b;case 13:goto L79277d;case 14:goto L79273e;case 15:goto L792528;case 16:goto L7927f9;case 17:goto L7927ef;case 18:goto L7927db;case 19:goto L7927f9;case 20:goto L793056;case 21:goto L792fc8;case 22:goto L792f64;case 23:goto L793073;case 24:goto L793031;case 25:goto L7938c5;case 26:goto L793834;case 27:goto L7937e5;case 28:goto L7938d5;case 29:goto L79389d;default:BADJMP(0x7921b9,eax);}
L7921c0:;
x0=v_q(M64(edx-0x10u,0));
M64(esp,108)=v_lo64(x0);
ecx=M32(esp,112);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,108);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=M32(eax-0x20u,0);
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
edi=ecx;
goto L792380;
L792230:;
x0=v_q(M64(edx-0x10u,0));
ecx=0;
eax=M32(edx-0x8u,0);
M64(esp,108)=v_lo64(x0);
edi=M32(esp,108);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,112);
if((fa==fb)){edi=ecx;}
M32(esp,116)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edx-0x20u,0);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esi-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
edx=esi;
goto L792384;
L7922b9:;
edx=M32(edx-0x10u,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L792380;
L7922df:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L792388;
L7922fc:;
ecx=M32(edx-0x10u,0);
edi=0x1u;
esi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esi-0x20u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L792380;
L79233f:;
ecx=M32(edx-0x10u,0);
edi=0x1u;
esi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esi-0x20u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L792380:;
edx=M32(esp,16);
L792384:;
esi=M32(esp,56);
L792388:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7923f7;}
L792392:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7923e8;}
L792397:;
switch(eax){case 0:goto L79240d;case 1:goto L7923e8;case 2:goto L7923b0;case 3:goto L79239e;case 4:goto L7923e8;case 5:goto L792764;case 6:goto L7926b7;case 7:goto L79264b;case 8:goto L79277d;case 9:goto L79273e;case 10:goto L792528;case 11:goto L7927f9;case 12:goto L7927ef;case 13:goto L7927db;case 14:goto L7927f9;case 15:goto L793056;case 16:goto L792fc8;case 17:goto L792f64;case 18:goto L793073;case 19:goto L793031;case 20:goto L7938c5;case 21:goto L793834;case 22:goto L7937e5;case 23:goto L7938d5;case 24:goto L79389d;default:BADJMP(0x792397,eax);}
L79239e:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L79240d;}
L7923ae:;
goto L7923f7;
L7923b0:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7923e4;}
L7923bf:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(edx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7923e4;}
L7923ce:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(edx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7923e4;}
L7923dd:;
ecx=0x1u;
goto L7923f3;
L7923e4:;
ecx=0;
goto L7923f3;
L7923e8:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7923f3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79240d;}
L7923f7:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L792408;}
L792401:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L792388;
L792408:;
edi=0x29b20e0u;
L79240d:;
x0=MV(edi,0);
eax=M32(esp,16);
edi=M32(ebp,8);
MV(eax-0x10u,0)=x0;
ecx=M32(edi,12);
eax=(ecx-0x10u);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L793a5d;}
L79242c:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L793a5d;}
L792436:;
M32(edi,12)=eax;
edx=0x3778880u;
{u32 t=M32(0x42a5024u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
CP(0x79244d)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=M32(edi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L792484;}
L79246d:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L792484:;
eax=M32(edi,12);
x0=MV(eax-0x20u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(esp,140)=eax;
esi=M32(eax-0x40u,0);
M32(esp,16)=esi;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L793a87;}
L7924af:;
edx=(eax-0x20u);
eax=M32(edx,12);
M32(esp,36)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L792824;}
L7924c2:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L79254f;}
L7924cb:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L792637;}
L7924d4:;
eax=M32(edx,0);
edi=0x1u;
M32(esp,44)=eax;
esi=esi+0x18u;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,44);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L792500:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L792511;}
L79250c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L792524;}
L792511:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79251f;}
L792518:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L792500;
L79251f:;
edi=0x29b20e0u;
L792524:;
esi=M32(esp,16);
L792528:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L793a1f;}
L792538:;
edi=M32(ebp,8);
L79253b:;
ecx=M32(esp,36);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L793a8e;}
L79254a:;
goto L79282d;
L79254f:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L792637;}
L792569:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L792583;}
L792571:;
edi=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+0xfffffff0u;
ecx=ecx+eax;
edi=edi+ecx;
goto L792528;
L792583:;
eax=M32(esi,24);
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79262d;}
L792596:;
M64(esp,120)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esi,24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0x18u;
edi=edi+esi;
edi=edi+eax;

L792600:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79261f;}
L79260c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L792528;}
L79261f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79262d;}
L792626:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L792600;
L79262d:;
edi=0x29b20e0u;
goto L792528;
L792637:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79277d;}
L792644:;
switch(eax){case 0:goto L792764;case 1:goto L7926b7;case 2:goto L79264b;case 3:goto L79277d;case 4:goto L79273e;case 5:goto L792528;case 6:goto L7927f9;case 7:goto L7927ef;case 8:goto L7927db;case 9:goto L7927f9;case 10:goto L793056;case 11:goto L792fc8;case 12:goto L792f64;case 13:goto L793073;case 14:goto L793031;case 15:goto L7938c5;case 16:goto L793834;case 17:goto L7937e5;case 18:goto L7938d5;case 19:goto L79389d;default:BADJMP(0x792644,eax);}
L79264b:;
x0=v_q(M64(edx,0));
M64(esp,120)=v_lo64(x0);
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
edi=ecx;
goto L7927b9;
L7926b7:;
x0=v_q(M64(edx,0));
ecx=0;
eax=M32(edx,8);
M64(esp,120)=v_lo64(x0);
edi=M32(esp,120);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,124);
if((fa==fb)){edi=ecx;}
M32(esp,128)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,16);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L7927bd;
L79273e:;
eax=M32(esp,16);
edi=0x1u;
edx=M32(edx,0);
esi=esi+0x18u;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L7927b9;
L792764:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L7927c1;
L79277d:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+0x18u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L7927b9:;
esi=M32(esp,16);
L7927bd:;
edx=M32(esp,36);
L7927c1:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79280a;}
L7927cf:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7927f9;}
L7927d4:;
switch(eax){case 0:goto L792528;case 1:goto L7927f9;case 2:goto L7927ef;case 3:goto L7927db;case 4:goto L7927f9;case 5:goto L793056;case 6:goto L792fc8;case 7:goto L792f64;case 8:goto L793073;case 9:goto L793031;case 10:goto L7938c5;case 11:goto L793834;case 12:goto L7937e5;case 13:goto L7938d5;case 14:goto L79389d;default:BADJMP(0x7927d4,eax);}
L7927db:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L792528;}
L7927ed:;
goto L79280a;
L7927ef:;
CP(0x7927f4)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L792802;
L7927f9:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L792802:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L792528;}
L79280a:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79281b;}
L792814:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7927c1;
L79281b:;
M8(esi,3)=0x0u;
goto L792538;
L792824:;
M8(esi,3)=0x0u;
goto L79253b;
L79282d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L792846;}
L792832:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L793aa6;}
L792844:;
goto L79285c;
L792846:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79285c;}
L79284b:;
CP(0x792850)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L793abe;}
L792858:;
ecx=M32(esp,36);
L79285c:;
edx=M32(ecx,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L792f51;}
L792868:;
eax=M32(esi,8);
x0=v_q(M64(ecx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L792f51;}
L792886:;
x0=(V){0,0,0,0};
M32(esp,280)=0x0u;
edx=(esp+176);
MV(esp,176)=x0;
ecx=esi;
MV(esp,192)=x0;
MV(esp,208)=x0;
MV(esp,224)=x0;
MV(esp,240)=x0;
MV(esp,256)=x0;
M64(esp,272)=v_lo64(x0);
CP(0x7928db)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,16)=eax;
edx=(esp+176);
M32(esp,72)=eax;
ecx=esi;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x7928f6)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,36);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79291b;}
L792907:;
x1=v_q(M64(eax,0));
ecx=(esp+176);
g_x1=x1;CP(0x792917)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+72),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L79291b:;
edx=(esp+72);
ecx=(esp+176);
CP(0x79292b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=M32(esp,76);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
ecx=esi;
CP(0x792945)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,76);
edx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L792978;}
L792956:;
{u32 t=(esp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(esp,76)=edx;
CP(0x79296b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
M32(esp,72)=ecx;
L792978:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L793b0d;}
L792984:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L793b0d;}
L792993:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(esp,32)=edx;
edx=M8(esi,6);
M32(esp,68)=edx;
edx=(esi+24);
edi=edi+edx;
M32(esp,60)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L792b68;}
L7929bb:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L793b06;}
L7929cd:;
eax=M32(esp,32);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,64)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,52)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L792a0d;}
L792a00:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L792a15;
L792a0d:;
M32(esp,24)=0xffffffffu;
L792a15:;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L792a2e;}
L792a21:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L792a31;
L792a2e:;
eax=eax|0xffffffffu;
L792a31:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
if(((i32)fa>=(i32)fb)){goto L792a87;}
L792a3c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L792a73;}
L792a44:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x792a51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,68);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L792b08;}
L792a66:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L792b08;}
L792a6e:;
goto L793aee;
L792a73:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x792a7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L792a98;
L792a87:;
edx=M32(esp,24);
ecx=edi;
CP(0x792a92)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L792a98:;
ecx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L792aa8;}
L792aa0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793aee;}
L792aa8:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L792ad6;}
L792ab0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L792ad6;}
L792ab4:;
{u32 a=M32(esp,48),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x792acf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,60);
esp=esp+0xcu;
L792ad6:;
edx=M32(esp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L792aee;}
L792ade:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x792ae9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L792b04;
L792aee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x792b01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L792b04:;
ecx=M32(esp,52);
L792b08:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,48);
ecx=ecx-M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,56);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L792b5e;}
L792b3e:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L792b50:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L792b50;}
L792b5e:;
eax=M32(esp,16);
edx=(esi+24);
M32(esi,8)=ecx;
L792b68:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L792b7c;}
L792b6c:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L792c75;
L792b7c:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L792b9d;}
L792b87:;

L792b90:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L792b90;}
L792b9d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L793ad6;}
L792bb4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L793b06;}
L792bd0:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,40)=ecx;
M32(esp,44)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L792c05;}
L792bef:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L792c05;}
L792bfa:;
edx=eax;
ecx=edi;
CP(0x792c03)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L792c15;
L792c05:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x792c12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L792c15:;
ecx=M32(esp,40);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L792c29;}
L792c21:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793aee;}
L792c29:;
edx=M32(esp,44);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L792c71;}
L792c4f:;
edx=0;
edi=eax;
L792c53:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L792c53;}
L792c6e:;
edi=M32(ebp,8);
L792c71:;
ecx=M32(esp,24);
L792c75:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,16);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,56);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L792e8a;}
L792c96:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=ecx;
edx=eax;
M32(esp,48)=eax;
M32(esp,28)=eax;

L792cb0:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,44)=eax;
{u32 a=M32(esi+eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L792d07;}
L792cc0:;
eax=(ecx+1);
M32(esp,172)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+160);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,164)=v_lo64(x0);
SG(edi);CP(0x792cf0)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,48);
esp=esp+0x4u;
edx=M32(esp,28);
x0=MV(ecx+esi,20);
ecx=M32(esp,40);
MV(eax,0)=x0;
L792d07:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L792cb0;}
L792d19:;
{u32 a=M32(esp,56),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L793b06;}
L792d2d:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,64)=ecx;
edx=edx^eax;
ecx=M32(esp,48);
M32(esp,28)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L792d6b;}
L792d5e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L792d73;
L792d6b:;
M32(esp,24)=0xffffffffu;
L792d73:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L792d8c;}
L792d7f:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L792d8f;
L792d8c:;
eax=eax|0xffffffffu;
L792d8f:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=eax;
if(((i32)fa>=(i32)fb)){goto L792de3;}
L792d9a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L792dcf;}
L792da2:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x792daf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L792e62;}
L792dc2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L792e62;}
L792dca:;
goto L793afa;
L792dcf:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x792dd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L792df4;
L792de3:;
edx=M32(esp,24);
ecx=edi;
CP(0x792dee)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L792df4:;
eax=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L792e04;}
L792dfc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793afa;}
L792e04:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L792e30;}
L792e0c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L792e30;}
L792e10:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x792e29)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L792e30:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L792e48;}
L792e38:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x792e43)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L792e5e;
L792e48:;
eax=M32(esp,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x792e5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L792e5e:;
ecx=M32(esp,48);
L792e62:;
edx=M32(esp,28);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L792e8a:;
ecx=M32(esp,68);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
ecx=(edx-0x1u);
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L792f1d;}
L792ea4:;
edx=M32(esp,60);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,28)=edx;
L792eb6:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L792f09;}
L792ebc:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,144)=eax;
eax=M32(edx,8);
M32(esp,152)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,148)=ecx;
M32(esp,156)=eax;
ecx=edi;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x792ef7)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,32);
esp=esp+0x4u;
ecx=M32(esp,40);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L792f09:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L792eb6;}
L792f19:;
edx=M32(esp,68);
L792f1d:;
ecx=M32(esp,60);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L792f3d;}
L792f29:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x792f3a)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L792f3d:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x792f4a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L793a1c;
L792f51:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7930af;}
L792f5d:;
switch(eax){case 0:goto L793056;case 1:goto L792fc8;case 2:goto L792f64;case 3:goto L793073;case 4:goto L793031;case 5:goto L7938c5;case 6:goto L793834;case 7:goto L7937e5;case 8:goto L7938d5;case 9:goto L79389d;default:BADJMP(0x792f5d,eax);}
L792f64:;
x0=v_q(M64(ecx,0));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
L792fac:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L7930e9;
L792fc8:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(esp,80)=v_lo64(x0);
esi=M32(esp,80);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,84);
if((fa==fb)){esi=ecx;}
M32(esp,88)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L792fac;
L793031:;
edx=M32(ecx,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L7930e9;
L793056:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,36);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(eax,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L7930e9;
L793073:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L7930e9;
L7930af:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L7930e9:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7930fb;}
L7930ef:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7939dc;}
L7930fb:;
ecx=esi;
CP(0x793102)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7937bc;}
L79310e:;
x0=(V){0,0,0,0};
M32(esp,392)=eax;
edx=(esp+288);
MV(esp,288)=x0;
ecx=esi;
MV(esp,304)=x0;
MV(esp,320)=x0;
MV(esp,336)=x0;
MV(esp,352)=x0;
MV(esp,368)=x0;
M64(esp,384)=v_lo64(x0);
CP(0x79315f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+288);
eax=(esp+48);
M32(esp,48)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x793178)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(esp,16)=edi;
edi=M32(esp,36);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79319f;}
L79318b:;
x1=v_q(M64(edi,0));
ecx=(esp+288);
g_x1=x1;CP(0x79319b)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+48),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L79319f:;
edx=(esp+48);
ecx=(esp+288);
CP(0x7931af)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
edx=M32(esp,48);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x7931c6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,52);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=eax;
M32(esp,52)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7931fc;}
L7931db:;
{u32 t=(esp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=eax;
edx=edx+ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=edx;
CP(0x7931ef)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,52)=edx;
M32(esp,48)=edx;
L7931fc:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L793b5d;}
L793208:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L793b5d;}
L793217:;
ecx=M8(esi,6);
edx=M32(esi,24);
edi=M32(esi,8);
M32(esp,76)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(esp,64)=edi;
M32(esp,44)=edx;
edx=M32(esp,52);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7933eb;}
L79323e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L793b55;}
L793250:;
ecx=edx;
eax=edi;
edi=M32(ebp,8);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,24)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,56)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L793293;}
L793286:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L79329b;
L793293:;
M32(esp,28)=0xffffffffu;
L79329b:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7932b4;}
L7932a7:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7932b7;
L7932b4:;
eax=eax|0xffffffffu;
L7932b7:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L79330d;}
L7932c2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7932f9;}
L7932ca:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7932d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79338e;}
L7932ec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79338e;}
L7932f4:;
goto L793b3d;
L7932f9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x793302)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L79331e;
L79330d:;
edx=M32(esp,28);
ecx=edi;
CP(0x793318)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L79331e:;
ecx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79332e;}
L793326:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793b3d;}
L79332e:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79335c;}
L793336:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79335c;}
L79333a:;
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x793355)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,44);
esp=esp+0xcu;
L79335c:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L793374;}
L793364:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x79336f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L79338a;
L793374:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x793387)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L79338a:;
ecx=M32(esp,56);
L79338e:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
edx=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7933df;}
L7933c4:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L7933d1:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7933d1;}
L7933df:;
eax=M32(esp,16);
ecx=(esi+24);
M32(esi,8)=edx;
goto L7933ee;
L7933eb:;
edi=M32(ebp,8);
L7933ee:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793402;}
L7933f2:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L7934f6;
L793402:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79341d;}
L79340d:;

L793410:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L793410;}
L79341d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,28)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L793b25;}
L793434:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L793b55;}
L793450:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,60)=ecx;
M32(esp,68)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L793485;}
L79346f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L793485;}
L79347a:;
edx=eax;
ecx=edi;
CP(0x793483)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L793495;
L793485:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x793492)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L793495:;
ecx=M32(esp,60);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7934a9;}
L7934a1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793b3d;}
L7934a9:;
edx=M32(esp,68);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,40);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7934f2;}
L7934cf:;
edx=0;
edi=eax;
L7934d3:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7934d3;}
L7934ef:;
edi=M32(ebp,8);
L7934f2:;
ecx=M32(esp,28);
L7934f6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,16);
M32(esi,12)=eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L793704;}
L793517:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=ecx;
edx=eax;
M32(esp,32)=eax;
M32(esp,40)=eax;

L793530:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,68)=eax;
{u32 a=M32(eax+esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L793581;}
L793540:;
eax=(ecx+1);
M32(esp,132)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+120);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,124)=v_lo64(x0);
SG(edi);CP(0x79356a)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,72);
esp=esp+0x4u;
edx=M32(esp,40);
x0=MV(ecx+esi,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L793581:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L793530;}
L793593:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L793b06;}
L7935a7:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,24)=ecx;
edx=edx^eax;
ecx=M32(esp,32);
M32(esp,40)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7935e5;}
L7935d8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L7935ed;
L7935e5:;
M32(esp,28)=0xffffffffu;
L7935ed:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L793606;}
L7935f9:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L793609;
L793606:;
eax=eax|0xffffffffu;
L793609:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L79365d;}
L793614:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L793649;}
L79361c:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x793629)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,48);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7936dc;}
L79363c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7936dc;}
L793644:;
goto L793b49;
L793649:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x793652)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L79366e;
L79365d:;
edx=M32(esp,28);
ecx=edi;
CP(0x793668)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L79366e:;
eax=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79367e;}
L793676:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793b49;}
L79367e:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7936aa;}
L793686:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7936aa;}
L79368a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7936a3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L7936aa:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7936c2;}
L7936b2:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x7936bd)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7936d8;
L7936c2:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7936d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7936d8:;
ecx=M32(esp,32);
L7936dc:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,28);
ecx=ecx-eax;
M32(eax,0)=ecx;
L793704:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,76)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L793788;}
L79371e:;
edx=M32(esp,44);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,40)=edx;
L793730:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L793774;}
L793736:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,80)=eax;
eax=M32(edx,8);
M32(esp,88)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,84)=ecx;
M32(esp,92)=eax;
ecx=edi;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x793762)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,44);
esp=esp+0x4u;
ecx=M32(esp,60);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L793774:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L793730;}
L793784:;
edx=M32(esp,76);
L793788:;
ecx=M32(esp,44);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7937a8;}
L793794:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x7937a5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7937a8:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x7937b5)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L793a1c;
L7937bc:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,44)=ecx;
M32(esp,80)=ecx;
M32(esp,84)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7938d5;}
L7937de:;
switch(eax){case 0:goto L7938c5;case 1:goto L793834;case 2:goto L7937e5;case 3:goto L7938d5;case 4:goto L79389d;default:BADJMP(0x7937de,eax);}
L7937e5:;
x0=v_q(M64(esp,80));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L7938f6;
L793834:;
M32(esp,84)=0x0u;
eax=edx;
M32(esp,84)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L793856;}
L79384e:;
M32(esp,44)=0x0u;
L793856:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
edx=M32(edi,24);
eax=0;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x4f9ffb7u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,44);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,44);
eax=eax*0x466f45du;
goto L7938f4;
L79389d:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,76)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,76);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L79390d;
L7938c5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L793903;
L7938d5:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L7938f4:;
edx=edx^eax;
L7938f6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L793903:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L79390d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L793996;}
L793915:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79393f;}
L793926:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L793926;}
L79393f:;
eax=M32(esp,24);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,24);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79398d;}
L793973:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L79398d:;
M32(edi,12)=0x0u;
goto L7939dc;
L793996:;
ecx=M32(edi,28);
edx=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7939c3;}
L7939a4:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7939c3:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7939dc:;
edx=M32(esp,36);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L793a1f;}
L793a03:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793a1f;}
L793a09:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793a1f;}
L793a11:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x793a1c)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L793a1c:;
esp=esp+0x4u;
L793a1f:;
edx=M32(esp,140);
x0=MV(edx-0x10u,0);
MV(edi,0)=x0;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L793a56;}
L793a39:;
edx=M32(edx-0x40u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793a56;}
L793a42:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793a56;}
L793a4b:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x793a53)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L793a56:;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
L793a5d:;
eax=(ecx-0x10u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L793a7b;}
L793a64:;
edx=(eax-0x10u);
L793a67:;
x0=MV(eax,0);
eax=eax+0x10u;
edx=(edx+16);
MV(edx-0x10u,0)=x0;
ecx=M32(edi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L793a67;}
L793a7b:;
eax=(ecx-0x10u);
M32(edi,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L793a87:;
ecx=edi;
SG(ebx);SG(edi);CP(0x793a8e)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x793a8e);
L793a8e:;
M32(esp,44)=0x4404d0au;
eax=M32(esp,44);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x793aa6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x793aa6);
L793aa6:;
M32(esp,44)=0x440cf76u;
eax=M32(esp,44);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x793abe)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x793abe);
L793abe:;
M32(esp,44)=0x4415236u;
eax=M32(esp,44);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x793ad6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x793ad6);
L793ad6:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x793aee)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x793aee);
L793aee:;
edx=0x4u;
ecx=edi;
CP(0x793afa)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x793afa);
L793afa:;
edx=0x4u;
ecx=edi;
CP(0x793b06)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x793b06);
L793b06:;
ecx=edi;
SG(ebx);SG(edi);CP(0x793b0d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x793b0d);
L793b0d:;
M32(esp,68)=0x3f0297eu;
eax=M32(esp,68);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x793b25)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x793b25);
L793b25:;
M32(esp,68)=0x3e73abcu;
eax=M32(esp,68);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x793b3d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x793b3d);
L793b3d:;
edx=0x4u;
ecx=edi;
CP(0x793b49)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x793b49);
L793b49:;
edx=0x4u;
ecx=edi;
CP(0x793b55)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x793b55);
L793b55:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x793b5d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x793b5d);
L793b5d:;
esi=M32(ebp,8);
M32(esp,76)=0x3f0297eu;
eax=M32(esp,76);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x793b78)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x793b78);
}
u32 f_793c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L793c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x793c33)g_esp=esp;eax=f_79aa00(0,0);esp+=4;
esp=esp+0x4u;
edx=(esp);
x0=MV(eax,0);
MV(esp,0)=x0;
x0=MV(eax,16);
MV(esp,16)=x0;
x0=MV(eax,32);
M32(esp,8)=0x0u;
MV(esp,32)=x0;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x793c5f)g_esp=esp;eax=f_79a970(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_793c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L793c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x174u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+20);
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=esi;
M32(eax,0)=0x7952e0u;
M32(eax,12)=0x4u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx^esi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L793cae;}
L793ca7:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x793cae)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L793cae:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793cc7;}
L793cb5:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L793cc7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
esi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=M32(ebx,12);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
esi=esi^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L793ced;}
L793ce4:;
CP(0x793ce9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L793d0d;
L793ced:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x793cfe)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L793d0d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L795197;}
L793d15:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
M32(edx,12)=0x0u;
eax=eax-ecx;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
ecx=ebx;
M32(edi,0)=edx;
edx=0xffffd8f0u;
M32(edi,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x793d90)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x70u,0)=eax;
edi=M32(eax,0);
M32(ebp-0xcu,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7951a3;}
L793da2:;
eax=M32(ebx,12);
ecx=0x1u;
M32(ebp-0x6cu,0)=eax;
esi=(eax-0x20u);
eax=M32(esi,12);
M32(ebp-0x30u,0)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7940f4;}
L793dbf:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L793e68;}
L793dc8:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L793f3c;}
L793dd1:;
eax=M32(esi,0);
ebx=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x28u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L793df4:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L793e05;}
L793e00:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L793e18;}
L793e05:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L793e13;}
L793e0c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L793df4;
L793e13:;
ebx=0x29b20e0u;
L793e18:;
M8(edi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7940fa;}
L793e28:;
esi=M32(ebp-0x24u,0);
L793e2b:;
eax=M32(ebp-0x6cu,0);
x0=MV(eax-0x10u,0);
MV(ebx,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L793e5d;}
L793e3e:;
edx=M32(ebp-0x70u,0);
edx=M32(edx,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793e5d;}
L793e49:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793e5d;}
L793e52:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x793e5a)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L793e5d:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L793e68:;
edx=S_tt(MD(esi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L793f3c;}
L793e82:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L793e97;}
L793e8a:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,20);
ebx=(edx+4);
ebx=ebx+edi;
goto L793e18;
L793e97:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L793e13;}
L793eaa:;
M64(ebp-0x60u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0xcu,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L793f06:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L793f21;}
L793f12:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L793f34;}
L793f21:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L793f2f;}
L793f28:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L793f06;
L793f2f:;
ebx=0x29b20e0u;
L793f34:;
edi=M32(ebp-0xcu,0);
goto L793e18;
L793f3c:;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L794057;}
L793f49:;
switch(eax){case 0:goto L794041;case 1:goto L793fb7;case 2:goto L793f50;case 3:goto L794057;case 4:goto L794032;case 5:goto L793e18;case 6:goto L7940cc;case 7:goto L7940c0;case 8:goto L7940ac;case 9:goto L7940cc;case 10:goto L79486a;case 11:goto L7947db;case 12:goto L794791;case 13:goto L79487c;case 14:goto L794850;case 15:goto L794ffb;case 16:goto L794f6b;case 17:goto L794f06;case 18:goto L79500b;case 19:goto L794fe1;default:BADJMP(0x793f49,eax);}
L793f50:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(ebp-0x60u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(ebp-0xcu,0);
goto L79408f;
L793fb7:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x64u,0)=v_lo64(x0);
edi=M32(ebp-0x64u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x60u,0);
if((fa==fb)){edi=ecx;}
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0xcu,0);
ebx=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L79408f;
L794032:;
eax=M32(ebp-0x30u,0);
ebx=ecx;
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
goto L79407b;
L794041:;
ebx=ecx;
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L794092;
L794057:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L79407b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L79408f:;
esi=M32(ebp-0x30u,0);
L794092:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7940dd;}
L7940a0:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7940cc;}
L7940a5:;
switch(eax){case 0:goto L793e18;case 1:goto L7940cc;case 2:goto L7940c0;case 3:goto L7940ac;case 4:goto L7940cc;case 5:goto L79486a;case 6:goto L7947db;case 7:goto L794791;case 8:goto L79487c;case 9:goto L794850;case 10:goto L794ffb;case 11:goto L794f6b;case 12:goto L794f06;case 13:goto L79500b;case 14:goto L794fe1;default:BADJMP(0x7940a5,eax);}
L7940ac:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L793e18;}
L7940be:;
goto L7940dd;
L7940c0:;
edx=esi;
CP(0x7940c7)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7940d5;
L7940cc:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7940d5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L793e18;}
L7940dd:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7940ee;}
L7940e7:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L794092;
L7940ee:;
M8(edi,3)=0x0u;
goto L7940fd;
L7940f4:;
M8(edi,3)=0x0u;
goto L794100;
L7940fa:;
esi=M32(ebp-0x30u,0);
L7940fd:;
ebx=M32(ebp-0x24u,0);
L794100:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7951aa;}
L79410b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L794124;}
L794110:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7951c0;}
L794122:;
goto L794138;
L794124:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L794138;}
L794129:;
ecx=esi;
CP(0x794130)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7951d6;}
L794138:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79477e;}
L794144:;
eax=M32(edi,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79477e;}
L794162:;
x0=(V){0,0,0,0};
M32(ebp-0x98u,0)=0x0u;
edx=(ebp-0x100u);
M64(ebp-0xa0u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x100u,0)=x0;
MV(ebp-0xf0u,0)=x0;
MV(ebp-0xe0u,0)=x0;
MV(ebp-0xd0u,0)=x0;
MV(ebp-0xc0u,0)=x0;
MV(ebp-0xb0u,0)=x0;
CP(0x7941ae)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x8u,0)=eax;
edx=(ebp-0x100u);
M32(ebp-0x44u,0)=eax;
ecx=edi;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x7941c5)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7941e3;}
L7941d1:;
x1=v_q(M64(esi,0));
ecx=(ebp-0x100u);
g_x1=x1;CP(0x7941e0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x44u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7941e3:;
edx=(ebp-0x44u);
ecx=(ebp-0x100u);
CP(0x7941f1)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x44u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x794205)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x44u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L79422f;}
L794214:;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x44u,0)=edx;
CP(0x794224)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
L79422f:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L795221;}
L79423b:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L795221;}
L794249:;
edx=M32(edi,8);
ebx=M32(edi,24);
M32(ebp-0x1cu,0)=edx;
edx=M8(edi,6);
M32(ebp-0x3cu,0)=edx;
edx=(edi+24);
ebx=ebx+edx;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7943f7;}
L79426d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79521a;}
L79427e:;
eax=M32(ebp-0x1cu,0);
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(ebx,20);
M32(ebp-0x34u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7942b8;}
L7942ac:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L7942bf;
L7942b8:;
M32(ebp-0x10u,0)=0xffffffffu;
L7942bf:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7942d6;}
L7942ca:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7942d9;
L7942d6:;
eax=eax|0xffffffffu;
L7942d9:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L794328;}
L7942e2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L794315;}
L7942ea:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7942f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x2cu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79439b;}
L794308:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79439b;}
L794310:;
goto L795202;
L794315:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x79431e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L794337;
L794328:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x794332)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L794337:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794346;}
L79433e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L795202;}
L794346:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79436e;}
L79434d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79436e;}
L794351:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x794368)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L79436e:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L794384;}
L794375:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x79437f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L794398;
L794384:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x794395)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L794398:;
ecx=M32(ebp-0x2cu,0);
L79439b:;
edx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7943ee;}
L7943cb:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L7943e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7943e0;}
L7943ee:;
eax=M32(ebp-0x8u,0);
edx=(edi+24);
M32(edi,8)=ecx;
L7943f7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79440b;}
L7943fb:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L7944f9;
L79440b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79442d;}
L794416:;

L794420:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794420;}
L79442d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7951ec;}
L794443:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79521a;}
L79445d:;
edx=M32(ebx,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794490;}
L79447a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L794490;}
L794485:;
edx=eax;
ecx=ebx;
CP(0x79448e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7944a0;
L794490:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x79449d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7944a0:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7944b2;}
L7944aa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L795202;}
L7944b2:;
edx=M32(ebp-0x28u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7944f6;}
L7944d4:;
edx=0;
ebx=eax;
L7944d8:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7944d8;}
L7944f3:;
ebx=M32(ebp-0x24u,0);
L7944f6:;
ecx=M32(ebp-0x10u,0);
L7944f9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x8u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x38u,0);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7946d7;}
L794517:;
M32(edi,8)=eax;
edx=(edi+20);
esi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=eax;
M32(ebp-0x14u,0)=eax;

L794530:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79457f;}
L79453e:;
eax=(esi+1);
M32(ebp-0x84u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x90u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x90u,0)=v_lo64(x0);
SG(edi);CP(0x79456b)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x28u,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp-0x14u,0);
MV(eax,0)=x0;
L79457f:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L794530;}
L79458b:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(ebp-0x30u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L79521a;}
L7945a0:;
eax=M32(edx,0);
ecx=M32(ebp-0xcu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7945d4;}
L7945c8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L7945db;
L7945d4:;
M32(ebp-0x10u,0)=0xffffffffu;
L7945db:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7945f2;}
L7945e6:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7945f5;
L7945f2:;
eax=eax|0xffffffffu;
L7945f5:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L794642;}
L7945fe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L79462f;}
L794606:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x794611)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7946b4;}
L794622:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7946b4;}
L79462a:;
goto L79520e;
L79462f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x794638)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L794651;
L794642:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x79464c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L794651:;
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794660;}
L794658:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79520e;}
L794660:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L794687;}
L794667:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L794687;}
L79466b:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x794681)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L794687:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L79469d;}
L79468e:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x794698)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7946b1;
L79469d:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7946ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7946b1:;
ecx=M32(ebp-0xcu,0);
L7946b4:;
edx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x10u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L7946d7:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L79474b;}
L7946ee:;
esi=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L794700:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79473a;}
L794706:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(ebp-0x80u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x78u,0)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x74u,0)=eax;
ecx=ebx;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x79472d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L79473a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L794700;}
L794745:;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
L79474b:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79476a;}
L794756:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x794767)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L79476a:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
SG(edi);CP(0x794774)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L793e28;
L79477e:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79487c;}
L79478a:;
switch(eax){case 0:goto L79486a;case 1:goto L7947db;case 2:goto L794791;case 3:goto L79487c;case 4:goto L794850;case 5:goto L794ffb;case 6:goto L794f6b;case 7:goto L794f06;case 8:goto L79500b;case 9:goto L794fe1;default:BADJMP(0x79478a,eax);}
L794791:;
x0=v_q(M64(esi,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x4cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
goto L79489d;
L7947db:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x54u,0)=v_lo64(x0);
esi=M32(ebp-0x54u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x50u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x4cu,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=(edi+24);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L7948b4;
L794850:;
eax=M32(ebp-0x30u,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
eax=eax^edx;
goto L7948a8;
L79486a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
eax=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(eax,0);
goto L7948aa;
L79487c:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
L79489d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L7948a8:;
ebx=ebx&eax;
L7948aa:;
esi=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L7948b4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7948c6;}
L7948ba:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795142;}
L7948c6:;
ecx=edi;
CP(0x7948cd)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794ee0;}
L7948da:;
x0=(V){0,0,0,0};
M32(ebp-0x108u,0)=eax;
edx=(ebp-0x170u);
M64(ebp-0x110u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x170u,0)=x0;
MV(ebp-0x160u,0)=x0;
MV(ebp-0x150u,0)=x0;
MV(ebp-0x140u,0)=x0;
MV(ebp-0x130u,0)=x0;
MV(ebp-0x120u,0)=x0;
CP(0x794922)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x170u);
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x794938)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ebx=ebx+eax;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79495b;}
L794949:;
x1=v_q(M64(ebx,0));
ecx=(ebp-0x170u);
g_x1=x1;CP(0x794958)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L79495b:;
edx=(ebp-0xcu);
ecx=(ebp-0x170u);
CP(0x794969)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x79497d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xcu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7949aa;}
L79498f:;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=edx;
CP(0x79499f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0xcu,0)=ecx;
L7949aa:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79526f;}
L7949b6:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79526f;}
L7949c4:;
ebx=M8(edi,6);
edx=M32(edi,8);
M32(ebp-0x40u,0)=ebx;
ebx=M32(esi,0);
ebx=ebx+esi;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L794b68;}
L7949e3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L795265;}
L7949f4:;
eax=M32(edi,20);
esi=ecx;
ecx=(edi+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794a2d;}
L794a21:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L794a34;
L794a2d:;
M32(ebp-0x10u,0)=0xffffffffu;
L794a34:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794a47;}
L794a3e:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L794a4a;
L794a47:;
eax=eax|0xffffffffu;
L794a4a:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L794a9a;}
L794a53:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L794a84;}
L794a5b:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x794a64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794b0f;}
L794a74:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x24u,0);
if(((i32)fr==0)){goto L794b12;}
L794a7f:;
goto L79524d;
L794a84:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x794a8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x24u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L794aac;
L794a9a:;
esi=M32(ebp-0x24u,0);
ecx=esi;
edx=M32(ebp-0x10u,0);
CP(0x794aa7)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L794aac:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794abb;}
L794ab3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79524d;}
L794abb:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L794ae3;}
L794ac2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L794ae3;}
L794ac6:;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x794add)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
L794ae3:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L794af9;}
L794aea:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x794af4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L794b12;
L794af9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x794b0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L794b12;
L794b0f:;
esi=M32(ebp-0x24u,0);
L794b12:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x2cu,0);
ecx=ecx-M32(ebp-0x2cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L794b60;}
L794b45:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);
L794b52:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L794b52;}
L794b60:;
eax=M32(ebp-0x8u,0);
M32(edi,8)=ecx;
goto L794b6b;
L794b68:;
esi=M32(ebp-0x24u,0);
L794b6b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794b82;}
L794b6f:;
eax=(edi+24);
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L794c6a;
L794b82:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L794b9d;}
L794b8d:;

L794b90:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794b90;}
L794b9d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L795237;}
L794bb3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L795268;}
L794bcd:;
edx=M32(esi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794c00;}
L794bea:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L794c00;}
L794bf5:;
edx=eax;
ecx=esi;
CP(0x794bfe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L794c10;
L794c00:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x794c0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L794c10:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794c22;}
L794c1a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79524d;}
L794c22:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L794c67;}
L794c44:;
edx=0;
esi=eax;
L794c48:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L794c48;}
L794c64:;
esi=M32(ebp-0x24u,0);
L794c67:;
ecx=M32(ebp-0x18u,0);
L794c6a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L794e3e;}
L794c88:;
M32(edi,8)=eax;
edx=(edi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
ecx=eax;
M32(ebp-0x20u,0)=eax;

L794ca0:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L794ce6;}
L794cae:;
eax=(ebx+1);
M32(ebp-0x5cu,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x68u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x68u,0)=v_lo64(x0);
SG(edi);CP(0x794cd2)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp-0x20u,0);
MV(eax,0)=x0;
L794ce6:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L794ca0;}
L794cf2:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=M32(ebp-0x30u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L795268;}
L794d07:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(esi,20);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(esi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794d3b;}
L794d2f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L794d42;
L794d3b:;
M32(ebp-0x18u,0)=0xffffffffu;
L794d42:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L794d59;}
L794d4d:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L794d5c;
L794d59:;
eax=eax|0xffffffffu;
L794d5c:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L794da9;}
L794d65:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L794d96;}
L794d6d:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x794d78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794e1b;}
L794d89:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L794e1b;}
L794d91:;
goto L795259;
L794d96:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x794d9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L794db8;
L794da9:;
edx=M32(ebp-0x18u,0);
ecx=esi;
CP(0x794db3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L794db8:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L794dc7;}
L794dbf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L795259;}
L794dc7:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L794dee;}
L794dce:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L794dee;}
L794dd2:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x794de8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L794dee:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L794e04;}
L794df5:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x794dff)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L794e18;
L794e04:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x794e15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L794e18:;
ecx=M32(ebp-0x1cu,0);
L794e1b:;
edx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x18u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L794e3e:;
ecx=M32(ebp-0x40u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x40u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L794ead;}
L794e55:;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L794e62:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L794e9c;}
L794e68:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x58u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x50u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
ecx=esi;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x794e8f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L794e9c:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L794e62;}
L794ea7:;
ebx=M32(ebp-0x30u,0);
edx=M32(ebp-0x40u,0);
L794ead:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L794ecc;}
L794eb8:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
CP(0x794ec9)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L794ecc:;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=esi;
SG(edi);CP(0x794ed6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L793e2b;
L794ee0:;
eax=M32(ebx,28);
ecx=M32(ebx,20);
eax=eax&0xfu;
esi=M32(ebx,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L795045;}
L794eff:;
switch(eax){case 0:goto L794ffb;case 1:goto L794f6b;case 2:goto L794f06;case 3:goto L79500b;case 4:goto L794fe1;default:BADJMP(0x794eff,eax);}
L794f06:;
x0=v_q(M64(ebp-0x58u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x4cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x20u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L79507d;
L794f6b:;
eax=ecx;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L794f7f;}
L794f75:;
esi=0;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x4cu,0)=esi;
goto L794f90;
L794f7f:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x4cu,0)=0x0u;
L794f90:;
ecx=0;
M32(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){ecx=M32(ebp-0x28u,0);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x40u,0);}
M32(ebp-0x40u,0)=eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=M32(ebp-0x40u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
eax=eax*0x4f9ffb7u;
goto L795064;
L794fe1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(esi+12);
eax=M32(edx,0);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax^edx;
edx=M32(ebp-0x20u,0);
goto L795071;
L794ffb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(ebx,16);
goto L795073;
L79500b:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L79507d;
L795045:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L795064:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L795071:;
esi=esi&eax;
L795073:;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,0);
esi=esi+eax;
L79507d:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L795100;}
L795085:;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7950af;}
L795096:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795096;}
L7950af:;
ecx=edx;
eax=edx;
ecx=ecx-esi;
eax=eax-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7950f7;}
L7950dd:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7950f7:;
M32(ebx,12)=0x0u;
goto L795142;
L795100:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L795129;}
L79510a:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L795129:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L795142:;
edx=M32(ebp-0x30u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edx,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L793e28;}
L79516c:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793e28;}
L795176:;
eax=M32(edx,0);
esi=M32(ebp-0x24u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L793e2b;}
L795185:;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0x79518f)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L793e2b;
L795197:;
edx=0x4u;
ecx=ebx;
CP(0x7951a3)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7951a3);
L7951a3:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x7951aa)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7951aa);
L7951aa:;
M32(ebp-0x28u,0)=0x4404d0au;
eax=M32(ebp-0x28u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x7951c0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7951c0);
L7951c0:;
M32(ebp-0x28u,0)=0x440cf76u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x7951d6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7951d6);
L7951d6:;
M32(ebp-0x28u,0)=0x4415236u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x7951ec)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7951ec);
L7951ec:;
M32(ebp-0x28u,0)=0x3e73abcu;
eax=M32(ebp-0x28u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x795202)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x795202);
L795202:;
edx=0x4u;
ecx=ebx;
CP(0x79520e)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x79520e);
L79520e:;
edx=0x4u;
ecx=ebx;
CP(0x79521a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x79521a);
L79521a:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x795221)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x795221);
L795221:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x795237)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x795237);
L795237:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x79524d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x79524d);
L79524d:;
edx=0x4u;
ecx=esi;
CP(0x795259)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x795259);
L795259:;
edx=0x4u;
ecx=esi;
CP(0x795265)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x795265);
L795265:;
esi=M32(ebp-0x24u,0);
L795268:;
ecx=esi;
SG(ebx);SG(edi);CP(0x79526f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x79526f);
L79526f:;
esi=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=0x3f0297eu;
eax=M32(ebp-0x40u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x795288)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x795288);
}
u32 f_7952e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L7952e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x188u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
M32(eax,0)=0x7952e0u;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L795324;}
L79530d:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L795324:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x795330)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
edi=0x1u;
M32(esp,52)=edx;
esi=M32(eax,0);
ecx=M32(edx-0x4u,0);
M32(esp,32)=esi;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L795680;}
L79534e:;
{u32 b=0x3u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7953b7;}
L795353:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L795499;}
L79535c:;
ecx=M32(edx-0x10u,0);
esi=esi+0x18u;
edx=(ecx+12);
M32(esp,44)=ecx;
ecx=M32(eax,0);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L795382:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,16)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795397;}
L795392:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7953ae;}
L795397:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7953a5;}
L79539e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L795382;
L7953a5:;
eax=0x29b20e0u;
M32(esp,16)=eax;
L7953ae:;
edi=M32(esp,16);
goto L795685;
L7953b7:;
ecx=S_tt(MD(edx-0x10u,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L795499;}
L7953d3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7953f1;}
L7953db:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+4);
ecx=ecx+M32(esi,20);
eax=eax+ecx;
M32(esp,16)=eax;
edi=eax;
goto L795685;
L7953f1:;
eax=M32(esi,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7953a5;}
L795404:;
M64(esp,96)=v_lo64(x1);
ecx=M32(esp,100);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,96);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,32);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,32);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L795464:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,16)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795487;}
L795474:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7953ae;}
L795487:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7953a5;}
L795492:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L795464;
L795499:;
eax=M32(edx-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7955ba;}
L7954a6:;
switch(eax){case 0:goto L7955a5;case 1:goto L79551a;case 2:goto L7954ad;case 3:goto L7955ba;case 4:goto L795594;case 5:goto L795685;case 6:goto L795660;case 7:goto L795628;case 8:goto L795616;case 9:goto L795660;case 10:goto L79596f;case 11:goto L7958c0;case 12:goto L795850;case 13:goto L79598c;case 14:goto L795949;case 15:goto L795a9d;case 16:goto L795a78;case 17:goto L795a40;case 18:goto L795a2e;case 19:goto L795a78;case 20:goto L795df4;case 21:goto L795d47;case 22:goto L795cdb;case 23:goto L795e0d;case 24:goto L795dce;case 25:goto L795bb8;case 26:goto L795e89;case 27:goto L795e7f;case 28:goto L795e6b;case 29:goto L795e89;case 30:goto L7966e6;case 31:goto L796658;case 32:goto L7965f4;case 33:goto L796703;case 34:goto L7966c1;case 35:goto L796f55;case 36:goto L796ec4;case 37:goto L796e75;case 38:goto L796f65;case 39:goto L796f2d;default:BADJMP(0x7954a6,eax);}
L7954ad:;
x0=v_q(M64(edx-0x10u,0));
M64(esp,96)=v_lo64(x0);
ecx=M32(esp,100);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,96);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,32);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
edi=ecx;
goto L7955f3;
L79551a:;
x0=v_q(M64(edx-0x10u,0));
ecx=0;
eax=M32(edx-0x8u,0);
M64(esp,96)=v_lo64(x0);
edi=M32(esp,96);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,100);
if((fa==fb)){edi=ecx;}
M32(esp,104)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
M32(esp,16)=eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,16);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L7955e7;
L795594:;
edx=M32(edx-0x10u,0);
eax=M32(esp,32);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L7955e2;
L7955a5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L7955f7;
L7955ba:;
ecx=M32(edx-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7955e2:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L7955e7:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L7955f3:;
edx=M32(esp,52);
L7955f7:;
esi=M32(edx-0x4u,0);

L795600:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79566f;}
L79560a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L795660;}
L79560f:;
switch(eax){case 0:goto L795685;case 1:goto L795660;case 2:goto L795628;case 3:goto L795616;case 4:goto L795660;case 5:goto L79596f;case 6:goto L7958c0;case 7:goto L795850;case 8:goto L79598c;case 9:goto L795949;case 10:goto L795a9d;case 11:goto L795a78;case 12:goto L795a40;case 13:goto L795a2e;case 14:goto L795a78;case 15:goto L795df4;case 16:goto L795d47;case 17:goto L795cdb;case 18:goto L795e0d;case 19:goto L795dce;case 20:goto L795bb8;case 21:goto L795e89;case 22:goto L795e7f;case 23:goto L795e6b;case 24:goto L795e89;case 25:goto L7966e6;case 26:goto L796658;case 27:goto L7965f4;case 28:goto L796703;case 29:goto L7966c1;case 30:goto L796f55;case 31:goto L796ec4;case 32:goto L796e75;case 33:goto L796f65;case 34:goto L796f2d;default:BADJMP(0x79560f,eax);}
L795616:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L795685;}
L795626:;
goto L79566f;
L795628:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79565c;}
L795637:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(edx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79565c;}
L795646:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(edx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79565c;}
L795655:;
ecx=0x1u;
goto L79566b;
L79565c:;
ecx=0;
goto L79566b;
L795660:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L79566b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L795685;}
L79566f:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L795680;}
L795679:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L795600;
L795680:;
edi=0x29b20e0u;
L795685:;
x0=MV(edi,0);
eax=M32(esp,52);
esi=M32(ebp,8);
ecx=M32(ebp,12);
MV(eax-0x10u,0)=x0;
eax=M32(esi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7956c5;}
L7956ae:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L7956c5:;
edx=M32(esi,12);
M32(esp,16)=edx;
esi=M32(edx-0x4u,0);
eax=esi;
ecx=M32(edx-0x20u,0);
M32(esp,56)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L795a98;}
L7956e1:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L79574d;}
L7956e6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L79583d;}
L7956ef:;
eax=M32(edx-0x10u,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,44)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L795718:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,36)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79572d;}
L795728:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L795744;}
L79572d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79573b;}
L795734:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L795718;
L79573b:;
eax=0x29b20e0u;
M32(esp,36)=eax;
L795744:;
edi=M32(esp,36);
goto L795a9d;
L79574d:;
esi=S_tt(MD(edx-0x10u,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79583a;}
L795769:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L795787;}
L795771:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(ecx+4);
esi=esi+M32(ecx,20);
eax=eax+esi;
M32(esp,36)=eax;
edi=eax;
goto L795a9d;
L795787:;
eax=M32(ecx,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79573b;}
L79579a:;
M64(esp,108)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,112);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,108);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=M32(eax-0x20u,0);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esi-0x20u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx+0x18u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L795805:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,36)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795828;}
L795815:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L795744;}
L795828:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79573b;}
L795833:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L795805;
L79583a:;
esi=M32(edx-0x4u,0);
L79583d:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7959cf;}
L795849:;
switch(eax){case 0:goto L79596f;case 1:goto L7958c0;case 2:goto L795850;case 3:goto L79598c;case 4:goto L795949;case 5:goto L795a9d;case 6:goto L795a78;case 7:goto L795a40;case 8:goto L795a2e;case 9:goto L795a78;case 10:goto L795df4;case 11:goto L795d47;case 12:goto L795cdb;case 13:goto L795e0d;case 14:goto L795dce;case 15:goto L795bb8;case 16:goto L795e89;case 17:goto L795e7f;case 18:goto L795e6b;case 19:goto L795e89;case 20:goto L7966e6;case 21:goto L796658;case 22:goto L7965f4;case 23:goto L796703;case 24:goto L7966c1;case 25:goto L796f55;case 26:goto L796ec4;case 27:goto L796e75;case 28:goto L796f65;case 29:goto L796f2d;default:BADJMP(0x795849,eax);}
L795850:;
x0=v_q(M64(edx-0x10u,0));
M64(esp,108)=v_lo64(x0);
ecx=M32(esp,112);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,108);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=M32(eax-0x20u,0);
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
edi=ecx;
goto L795a10;
L7958c0:;
x0=v_q(M64(edx-0x10u,0));
ecx=0;
eax=M32(edx-0x8u,0);
M64(esp,108)=v_lo64(x0);
edi=M32(esp,108);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,112);
if((fa==fb)){edi=ecx;}
M32(esp,116)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edx-0x20u,0);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esi-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
edx=esi;
goto L795a14;
L795949:;
edx=M32(edx-0x10u,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L795a10;
L79596f:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L795a18;
L79598c:;
ecx=M32(edx-0x10u,0);
edi=0x1u;
esi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esi-0x20u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L795a10;
L7959cf:;
ecx=M32(edx-0x10u,0);
edi=0x1u;
esi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esi-0x20u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L795a10:;
edx=M32(esp,16);
L795a14:;
esi=M32(esp,56);
L795a18:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795a87;}
L795a22:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L795a78;}
L795a27:;
switch(eax){case 0:goto L795a9d;case 1:goto L795a78;case 2:goto L795a40;case 3:goto L795a2e;case 4:goto L795a78;case 5:goto L795df4;case 6:goto L795d47;case 7:goto L795cdb;case 8:goto L795e0d;case 9:goto L795dce;case 10:goto L795bb8;case 11:goto L795e89;case 12:goto L795e7f;case 13:goto L795e6b;case 14:goto L795e89;case 15:goto L7966e6;case 16:goto L796658;case 17:goto L7965f4;case 18:goto L796703;case 19:goto L7966c1;case 20:goto L796f55;case 21:goto L796ec4;case 22:goto L796e75;case 23:goto L796f65;case 24:goto L796f2d;default:BADJMP(0x795a27,eax);}
L795a2e:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L795a9d;}
L795a3e:;
goto L795a87;
L795a40:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L795a74;}
L795a4f:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(edx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L795a74;}
L795a5e:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(edx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L795a74;}
L795a6d:;
ecx=0x1u;
goto L795a83;
L795a74:;
ecx=0;
goto L795a83;
L795a78:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L795a83:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L795a9d;}
L795a87:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L795a98;}
L795a91:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L795a18;
L795a98:;
edi=0x29b20e0u;
L795a9d:;
x0=MV(edi,0);
eax=M32(esp,16);
edi=M32(ebp,8);
MV(eax-0x10u,0)=x0;
ecx=M32(edi,12);
eax=(ecx-0x10u);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7970ed;}
L795abc:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7970ed;}
L795ac6:;
M32(edi,12)=eax;
edx=0x37788d0u;
{u32 t=M32(0x4264a0cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
CP(0x795add)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=M32(edi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L795b14;}
L795afd:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L795b14:;
eax=M32(edi,12);
x0=MV(eax-0x20u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(esp,140)=eax;
esi=M32(eax-0x40u,0);
M32(esp,16)=esi;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L797117;}
L795b3f:;
edx=(eax-0x20u);
eax=M32(edx,12);
M32(esp,36)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L795eb4;}
L795b52:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L795bdf;}
L795b5b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L795cc7;}
L795b64:;
eax=M32(edx,0);
edi=0x1u;
M32(esp,44)=eax;
esi=esi+0x18u;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,44);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L795b90:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795ba1;}
L795b9c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L795bb4;}
L795ba1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L795baf;}
L795ba8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L795b90;
L795baf:;
edi=0x29b20e0u;
L795bb4:;
esi=M32(esp,16);
L795bb8:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7970af;}
L795bc8:;
edi=M32(ebp,8);
L795bcb:;
ecx=M32(esp,36);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79711e;}
L795bda:;
goto L795ebd;
L795bdf:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L795cc7;}
L795bf9:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L795c13;}
L795c01:;
edi=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+0xfffffff0u;
ecx=ecx+eax;
edi=edi+ecx;
goto L795bb8;
L795c13:;
eax=M32(esi,24);
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L795cbd;}
L795c26:;
M64(esp,120)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esi,24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0x18u;
edi=edi+esi;
edi=edi+eax;

L795c90:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795caf;}
L795c9c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L795bb8;}
L795caf:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L795cbd;}
L795cb6:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L795c90;
L795cbd:;
edi=0x29b20e0u;
goto L795bb8;
L795cc7:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L795e0d;}
L795cd4:;
switch(eax){case 0:goto L795df4;case 1:goto L795d47;case 2:goto L795cdb;case 3:goto L795e0d;case 4:goto L795dce;case 5:goto L795bb8;case 6:goto L795e89;case 7:goto L795e7f;case 8:goto L795e6b;case 9:goto L795e89;case 10:goto L7966e6;case 11:goto L796658;case 12:goto L7965f4;case 13:goto L796703;case 14:goto L7966c1;case 15:goto L796f55;case 16:goto L796ec4;case 17:goto L796e75;case 18:goto L796f65;case 19:goto L796f2d;default:BADJMP(0x795cd4,eax);}
L795cdb:;
x0=v_q(M64(edx,0));
M64(esp,120)=v_lo64(x0);
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
edi=ecx;
goto L795e49;
L795d47:;
x0=v_q(M64(edx,0));
ecx=0;
eax=M32(edx,8);
M64(esp,120)=v_lo64(x0);
edi=M32(esp,120);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,124);
if((fa==fb)){edi=ecx;}
M32(esp,128)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,16);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L795e4d;
L795dce:;
eax=M32(esp,16);
edi=0x1u;
edx=M32(edx,0);
esi=esi+0x18u;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L795e49;
L795df4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L795e51;
L795e0d:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+0x18u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L795e49:;
esi=M32(esp,16);
L795e4d:;
edx=M32(esp,36);
L795e51:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795e9a;}
L795e5f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L795e89;}
L795e64:;
switch(eax){case 0:goto L795bb8;case 1:goto L795e89;case 2:goto L795e7f;case 3:goto L795e6b;case 4:goto L795e89;case 5:goto L7966e6;case 6:goto L796658;case 7:goto L7965f4;case 8:goto L796703;case 9:goto L7966c1;case 10:goto L796f55;case 11:goto L796ec4;case 12:goto L796e75;case 13:goto L796f65;case 14:goto L796f2d;default:BADJMP(0x795e64,eax);}
L795e6b:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L795bb8;}
L795e7d:;
goto L795e9a;
L795e7f:;
CP(0x795e84)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L795e92;
L795e89:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L795e92:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L795bb8;}
L795e9a:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L795eab;}
L795ea4:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L795e51;
L795eab:;
M8(esi,3)=0x0u;
goto L795bc8;
L795eb4:;
M8(esi,3)=0x0u;
goto L795bcb;
L795ebd:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795ed6;}
L795ec2:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L797136;}
L795ed4:;
goto L795eec;
L795ed6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795eec;}
L795edb:;
CP(0x795ee0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79714e;}
L795ee8:;
ecx=M32(esp,36);
L795eec:;
edx=M32(ecx,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7965e1;}
L795ef8:;
eax=M32(esi,8);
x0=v_q(M64(ecx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7965e1;}
L795f16:;
x0=(V){0,0,0,0};
M32(esp,280)=0x0u;
edx=(esp+176);
MV(esp,176)=x0;
ecx=esi;
MV(esp,192)=x0;
MV(esp,208)=x0;
MV(esp,224)=x0;
MV(esp,240)=x0;
MV(esp,256)=x0;
M64(esp,272)=v_lo64(x0);
CP(0x795f6b)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,16)=eax;
edx=(esp+176);
M32(esp,72)=eax;
ecx=esi;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x795f86)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,36);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L795fab;}
L795f97:;
x1=v_q(M64(eax,0));
ecx=(esp+176);
g_x1=x1;CP(0x795fa7)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+72),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L795fab:;
edx=(esp+72);
ecx=(esp+176);
CP(0x795fbb)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=M32(esp,76);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
ecx=esi;
CP(0x795fd5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,76);
edx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L796008;}
L795fe6:;
{u32 t=(esp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(esp,76)=edx;
CP(0x795ffb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
M32(esp,72)=ecx;
L796008:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79719d;}
L796014:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79719d;}
L796023:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(esp,32)=edx;
edx=M8(esi,6);
M32(esp,68)=edx;
edx=(esi+24);
edi=edi+edx;
M32(esp,60)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7961f8;}
L79604b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L797196;}
L79605d:;
eax=M32(esp,32);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,64)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,52)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L79609d;}
L796090:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L7960a5;
L79609d:;
M32(esp,24)=0xffffffffu;
L7960a5:;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7960be;}
L7960b1:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7960c1;
L7960be:;
eax=eax|0xffffffffu;
L7960c1:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
if(((i32)fa>=(i32)fb)){goto L796117;}
L7960cc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L796103;}
L7960d4:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7960e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,68);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796198;}
L7960f6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L796198;}
L7960fe:;
goto L79717e;
L796103:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x79610c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L796128;
L796117:;
edx=M32(esp,24);
ecx=edi;
CP(0x796122)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L796128:;
ecx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796138;}
L796130:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79717e;}
L796138:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L796166;}
L796140:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L796166;}
L796144:;
{u32 a=M32(esp,48),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x79615f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,60);
esp=esp+0xcu;
L796166:;
edx=M32(esp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L79617e;}
L79616e:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x796179)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L796194;
L79617e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x796191)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L796194:;
ecx=M32(esp,52);
L796198:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,48);
ecx=ecx-M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,56);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7961ee;}
L7961ce:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L7961e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7961e0;}
L7961ee:;
eax=M32(esp,16);
edx=(esi+24);
M32(esi,8)=ecx;
L7961f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79620c;}
L7961fc:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L796305;
L79620c:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79622d;}
L796217:;

L796220:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796220;}
L79622d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L797166;}
L796244:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L797196;}
L796260:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,40)=ecx;
M32(esp,44)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796295;}
L79627f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L796295;}
L79628a:;
edx=eax;
ecx=edi;
CP(0x796293)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7962a5;
L796295:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7962a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7962a5:;
ecx=M32(esp,40);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7962b9;}
L7962b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79717e;}
L7962b9:;
edx=M32(esp,44);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L796301;}
L7962df:;
edx=0;
edi=eax;
L7962e3:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7962e3;}
L7962fe:;
edi=M32(ebp,8);
L796301:;
ecx=M32(esp,24);
L796305:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,16);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,56);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L79651a;}
L796326:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=ecx;
edx=eax;
M32(esp,48)=eax;
M32(esp,28)=eax;

L796340:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,44)=eax;
{u32 a=M32(esi+eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L796397;}
L796350:;
eax=(ecx+1);
M32(esp,172)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+160);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,164)=v_lo64(x0);
SG(edi);CP(0x796380)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,48);
esp=esp+0x4u;
edx=M32(esp,28);
x0=MV(ecx+esi,20);
ecx=M32(esp,40);
MV(eax,0)=x0;
L796397:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L796340;}
L7963a9:;
{u32 a=M32(esp,56),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L797196;}
L7963bd:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,64)=ecx;
edx=edx^eax;
ecx=M32(esp,48);
M32(esp,28)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7963fb;}
L7963ee:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L796403;
L7963fb:;
M32(esp,24)=0xffffffffu;
L796403:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L79641c;}
L79640f:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L79641f;
L79641c:;
eax=eax|0xffffffffu;
L79641f:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=eax;
if(((i32)fa>=(i32)fb)){goto L796473;}
L79642a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L79645f;}
L796432:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x79643f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7964f2;}
L796452:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7964f2;}
L79645a:;
goto L79718a;
L79645f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x796468)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L796484;
L796473:;
edx=M32(esp,24);
ecx=edi;
CP(0x79647e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L796484:;
eax=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796494;}
L79648c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79718a;}
L796494:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7964c0;}
L79649c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7964c0;}
L7964a0:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7964b9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L7964c0:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7964d8;}
L7964c8:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x7964d3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7964ee;
L7964d8:;
eax=M32(esp,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x7964eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7964ee:;
ecx=M32(esp,48);
L7964f2:;
edx=M32(esp,28);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L79651a:;
ecx=M32(esp,68);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
ecx=(edx-0x1u);
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7965ad;}
L796534:;
edx=M32(esp,60);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,28)=edx;
L796546:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L796599;}
L79654c:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,144)=eax;
eax=M32(edx,8);
M32(esp,152)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,148)=ecx;
M32(esp,156)=eax;
ecx=edi;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x796587)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,32);
esp=esp+0x4u;
ecx=M32(esp,40);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L796599:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L796546;}
L7965a9:;
edx=M32(esp,68);
L7965ad:;
ecx=M32(esp,60);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7965cd;}
L7965b9:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x7965ca)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7965cd:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x7965da)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7970ac;
L7965e1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79673f;}
L7965ed:;
switch(eax){case 0:goto L7966e6;case 1:goto L796658;case 2:goto L7965f4;case 3:goto L796703;case 4:goto L7966c1;case 5:goto L796f55;case 6:goto L796ec4;case 7:goto L796e75;case 8:goto L796f65;case 9:goto L796f2d;default:BADJMP(0x7965ed,eax);}
L7965f4:;
x0=v_q(M64(ecx,0));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
L79663c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L796779;
L796658:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(esp,80)=v_lo64(x0);
esi=M32(esp,80);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,84);
if((fa==fb)){esi=ecx;}
M32(esp,88)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L79663c;
L7966c1:;
edx=M32(ecx,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L796779;
L7966e6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,36);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(eax,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L796779;
L796703:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L796779;
L79673f:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L796779:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79678b;}
L79677f:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79706c;}
L79678b:;
ecx=esi;
CP(0x796792)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796e4c;}
L79679e:;
x0=(V){0,0,0,0};
M32(esp,392)=eax;
edx=(esp+288);
MV(esp,288)=x0;
ecx=esi;
MV(esp,304)=x0;
MV(esp,320)=x0;
MV(esp,336)=x0;
MV(esp,352)=x0;
MV(esp,368)=x0;
M64(esp,384)=v_lo64(x0);
CP(0x7967ef)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+288);
eax=(esp+48);
M32(esp,48)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x796808)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(esp,16)=edi;
edi=M32(esp,36);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79682f;}
L79681b:;
x1=v_q(M64(edi,0));
ecx=(esp+288);
g_x1=x1;CP(0x79682b)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+48),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L79682f:;
edx=(esp+48);
ecx=(esp+288);
CP(0x79683f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
edx=M32(esp,48);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x796856)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,52);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=eax;
M32(esp,52)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L79688c;}
L79686b:;
{u32 t=(esp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=eax;
edx=edx+ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=edx;
CP(0x79687f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,52)=edx;
M32(esp,48)=edx;
L79688c:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7971ed;}
L796898:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7971ed;}
L7968a7:;
ecx=M8(esi,6);
edx=M32(esi,24);
edi=M32(esi,8);
M32(esp,76)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(esp,64)=edi;
M32(esp,44)=edx;
edx=M32(esp,52);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L796a7b;}
L7968ce:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7971e5;}
L7968e0:;
ecx=edx;
eax=edi;
edi=M32(ebp,8);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,24)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,56)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796923;}
L796916:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L79692b;
L796923:;
M32(esp,28)=0xffffffffu;
L79692b:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796944;}
L796937:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L796947;
L796944:;
eax=eax|0xffffffffu;
L796947:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L79699d;}
L796952:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L796989;}
L79695a:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x796967)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796a1e;}
L79697c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L796a1e;}
L796984:;
goto L7971cd;
L796989:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x796992)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L7969ae;
L79699d:;
edx=M32(esp,28);
ecx=edi;
CP(0x7969a8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L7969ae:;
ecx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7969be;}
L7969b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7971cd;}
L7969be:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7969ec;}
L7969c6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7969ec;}
L7969ca:;
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7969e5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,44);
esp=esp+0xcu;
L7969ec:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L796a04;}
L7969f4:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x7969ff)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L796a1a;
L796a04:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x796a17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L796a1a:;
ecx=M32(esp,56);
L796a1e:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
edx=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L796a6f;}
L796a54:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L796a61:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L796a61;}
L796a6f:;
eax=M32(esp,16);
ecx=(esi+24);
M32(esi,8)=edx;
goto L796a7e;
L796a7b:;
edi=M32(ebp,8);
L796a7e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796a92;}
L796a82:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L796b86;
L796a92:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L796aad;}
L796a9d:;

L796aa0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796aa0;}
L796aad:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,28)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7971b5;}
L796ac4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7971e5;}
L796ae0:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,60)=ecx;
M32(esp,68)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796b15;}
L796aff:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L796b15;}
L796b0a:;
edx=eax;
ecx=edi;
CP(0x796b13)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L796b25;
L796b15:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x796b22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L796b25:;
ecx=M32(esp,60);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796b39;}
L796b31:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7971cd;}
L796b39:;
edx=M32(esp,68);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,40);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L796b82;}
L796b5f:;
edx=0;
edi=eax;
L796b63:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L796b63;}
L796b7f:;
edi=M32(ebp,8);
L796b82:;
ecx=M32(esp,28);
L796b86:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,16);
M32(esi,12)=eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L796d94;}
L796ba7:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=ecx;
edx=eax;
M32(esp,32)=eax;
M32(esp,40)=eax;

L796bc0:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,68)=eax;
{u32 a=M32(eax+esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L796c11;}
L796bd0:;
eax=(ecx+1);
M32(esp,132)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+120);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,124)=v_lo64(x0);
SG(edi);CP(0x796bfa)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,72);
esp=esp+0x4u;
edx=M32(esp,40);
x0=MV(ecx+esi,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L796c11:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L796bc0;}
L796c23:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L797196;}
L796c37:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,24)=ecx;
edx=edx^eax;
ecx=M32(esp,32);
M32(esp,40)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796c75;}
L796c68:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L796c7d;
L796c75:;
M32(esp,28)=0xffffffffu;
L796c7d:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L796c96;}
L796c89:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L796c99;
L796c96:;
eax=eax|0xffffffffu;
L796c99:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L796ced;}
L796ca4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L796cd9;}
L796cac:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x796cb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,48);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796d6c;}
L796ccc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L796d6c;}
L796cd4:;
goto L7971d9;
L796cd9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x796ce2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L796cfe;
L796ced:;
edx=M32(esp,28);
ecx=edi;
CP(0x796cf8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L796cfe:;
eax=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L796d0e;}
L796d06:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7971d9;}
L796d0e:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L796d3a;}
L796d16:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L796d3a;}
L796d1a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x796d33)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L796d3a:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L796d52;}
L796d42:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x796d4d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L796d68;
L796d52:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x796d65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L796d68:;
ecx=M32(esp,32);
L796d6c:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,28);
ecx=ecx-eax;
M32(eax,0)=ecx;
L796d94:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,76)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L796e18;}
L796dae:;
edx=M32(esp,44);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,40)=edx;
L796dc0:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L796e04;}
L796dc6:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,80)=eax;
eax=M32(edx,8);
M32(esp,88)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,84)=ecx;
M32(esp,92)=eax;
ecx=edi;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x796df2)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,44);
esp=esp+0x4u;
ecx=M32(esp,60);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L796e04:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L796dc0;}
L796e14:;
edx=M32(esp,76);
L796e18:;
ecx=M32(esp,44);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L796e38;}
L796e24:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x796e35)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L796e38:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x796e45)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7970ac;
L796e4c:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,44)=ecx;
M32(esp,80)=ecx;
M32(esp,84)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L796f65;}
L796e6e:;
switch(eax){case 0:goto L796f55;case 1:goto L796ec4;case 2:goto L796e75;case 3:goto L796f65;case 4:goto L796f2d;default:BADJMP(0x796e6e,eax);}
L796e75:;
x0=v_q(M64(esp,80));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L796f86;
L796ec4:;
M32(esp,84)=0x0u;
eax=edx;
M32(esp,84)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L796ee6;}
L796ede:;
M32(esp,44)=0x0u;
L796ee6:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
edx=M32(edi,24);
eax=0;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x4f9ffb7u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,44);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,44);
eax=eax*0x466f45du;
goto L796f84;
L796f2d:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,76)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,76);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L796f9d;
L796f55:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L796f93;
L796f65:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L796f84:;
edx=edx^eax;
L796f86:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L796f93:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L796f9d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L797026;}
L796fa5:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L796fcf;}
L796fb6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L796fb6;}
L796fcf:;
eax=M32(esp,24);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,24);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79701d;}
L797003:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L79701d:;
M32(edi,12)=0x0u;
goto L79706c;
L797026:;
ecx=M32(edi,28);
edx=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L797053;}
L797034:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L797053:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L79706c:;
edx=M32(esp,36);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7970af;}
L797093:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7970af;}
L797099:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7970af;}
L7970a1:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7970ac)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7970ac:;
esp=esp+0x4u;
L7970af:;
edx=M32(esp,140);
x0=MV(edx-0x10u,0);
MV(edi,0)=x0;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7970e6;}
L7970c9:;
edx=M32(edx-0x40u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7970e6;}
L7970d2:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7970e6;}
L7970db:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7970e3)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7970e6:;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
L7970ed:;
eax=(ecx-0x10u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L79710b;}
L7970f4:;
edx=(eax-0x10u);
L7970f7:;
x0=MV(eax,0);
eax=eax+0x10u;
edx=(edx+16);
MV(edx-0x10u,0)=x0;
ecx=M32(edi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7970f7;}
L79710b:;
eax=(ecx-0x10u);
M32(edi,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L797117:;
ecx=edi;
SG(ebx);SG(edi);CP(0x79711e)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79711e);
L79711e:;
M32(esp,44)=0x4404d0au;
eax=M32(esp,44);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x797136)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x797136);
L797136:;
M32(esp,44)=0x440cf76u;
eax=M32(esp,44);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79714e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x79714e);
L79714e:;
M32(esp,44)=0x4415236u;
eax=M32(esp,44);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x797166)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x797166);
L797166:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79717e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x79717e);
L79717e:;
edx=0x4u;
ecx=edi;
CP(0x79718a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x79718a);
L79718a:;
edx=0x4u;
ecx=edi;
CP(0x797196)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x797196);
L797196:;
ecx=edi;
SG(ebx);SG(edi);CP(0x79719d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x79719d);
L79719d:;
M32(esp,68)=0x3f0297eu;
eax=M32(esp,68);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x7971b5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7971b5);
L7971b5:;
M32(esp,68)=0x3e73abcu;
eax=M32(esp,68);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x7971cd)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7971cd);
L7971cd:;
edx=0x4u;
ecx=edi;
CP(0x7971d9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7971d9);
L7971d9:;
edx=0x4u;
ecx=edi;
CP(0x7971e5)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7971e5);
L7971e5:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x7971ed)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7971ed);
L7971ed:;
esi=M32(ebp,8);
M32(esp,76)=0x3f0297eu;
eax=M32(esp,76);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x797208)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x797208);
}
u32 f_7972b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7972b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed5e1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x8671d0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5030u,0);esp-=4;M32(esp,0)=t;}
edx=0x37784ecu;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79c860u;
M32(ebp-0x30u,0)=0x86bd30u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79d130u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x797333)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5010u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L797359;}
L79734b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L797359:;
esp-=4;M32(esp,0)=0x42a5010u;
CP(0x797363)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5010u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79734b;}
L79736f:;
edx=0x3d1cb18u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x797385)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5010u;
CP(0x79738f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79734b;
}
u32 f_7973a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7973a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed601u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x853330u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5034u,0);esp-=4;M32(esp,0)=t;}
edx=0x37774e0u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79c7c0u;
M32(ebp-0x30u,0)=0x86c0a0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79d180u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x797423)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a500cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L797449;}
L79743b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L797449:;
esp-=4;M32(esp,0)=0x42a500cu;
CP(0x797453)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a500cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79743b;}
L79745f:;
edx=0x3d1cb30u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x797475)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a500cu;
CP(0x79747f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79743b;
}
u32 f_797490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L797490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed621u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x853330u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5038u,0);esp-=4;M32(esp,0)=t;}
edx=0x37774b4u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79c720u;
M32(ebp-0x30u,0)=0x86c410u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79d1e0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x797513)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5008u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L797539;}
L79752b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L797539:;
esp-=4;M32(esp,0)=0x42a5008u;
CP(0x797543)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5008u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79752b;}
L79754f:;
edx=0x3d1cb48u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x797565)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5008u;
CP(0x79756f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79752b;
}
u32 f_797580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L797580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed641u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x865900u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a503cu,0);esp-=4;M32(esp,0)=t;}
edx=0x37781ccu;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79c5e0u;
M32(ebp-0x30u,0)=0x867540u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79d220u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x797603)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5004u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L797629;}
L79761b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L797629:;
esp-=4;M32(esp,0)=0x42a5004u;
CP(0x797633)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5004u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79761b;}
L79763f:;
edx=0x3d1cb60u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x797655)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5004u;
CP(0x79765f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79761b;
}
u32 f_797670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L797670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed661u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79d320u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5044u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776b48u;
M32(ebp-0x38u,0)=0x8406a0u;
M32(ebp-0x34u,0)=0x79c4a0u;
M32(ebp-0x30u,0)=0x79d390u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79d430u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7976f3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5000u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L797719;}
L79770b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L797719:;
esp-=4;M32(esp,0)=0x42a5000u;
CP(0x797723)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5000u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79770b;}
L79772f:;
edx=0x3d1cb90u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774e78u;
CP(0x797745)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5000u;
CP(0x79774f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79770b;
}
u32 f_797760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L797760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79777a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7977a0;}
L797781:;
eax=(ebp-0x4u);
ecx=0x3d1cba8u;
esp-=4;M32(esp,0)=eax;
CP(0x79778f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7977a0;}
L797793:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x797798)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7977a0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x7977ae)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775324u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x7977c1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7977c1);
}
u32 f_7977d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7977d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x2u;
esp-=4;M32(esp,0)=0x0u;
CP(0x7977e2)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771988u;
SG(ebx);SG(edi);CP(0x7977f0)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7977f0);
}
u32 f_797800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L797800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e655du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7978ae;}
L797833:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7978ae;}
L797841:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7978ae;}
L797848:;
ecx=(ebp-0x24u);
SG(ebx);SG(edi);CP(0x797850)g_esp=esp;eax=f_18a5120(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x797861)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79789b;}
L797871:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79788b;}
L79787e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7978bf;}
L79788b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x797898)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79789b:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7978ae:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
ecx=esi;
CP(0x7978bf)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x7978bf);
L7978bf:;
SG(ebx);SG(edi);CP(0x7978c4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7978c4);
}
u32 f_7978d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7978d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79795a;}
L797903:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a504cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79795a;}
L797911:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79795a;}
L797918:;
ecx=(ebp-0x24u);
CP(0x797920)g_esp=esp;eax=f_18a4940(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x797931)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L797947;}
L79793a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x797947)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L797947:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79795a:;
esp-=4;M32(esp,0)=0x377546cu;
edx=0x1u;
ecx=esi;
CP(0x79796b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79796b);
}
u32 f_797970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L797970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79798a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7979b0;}
L797991:;
eax=(ebp-0x4u);
ecx=0x3d1cbd8u;
esp-=4;M32(esp,0)=eax;
CP(0x79799f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7979b0;}
L7979a3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x7979a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7979b0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x7979be)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37756dcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x7979d1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7979d1);
}
u32 f_7979e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7979e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L797a6a;}
L797a13:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5050u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L797a6a;}
L797a21:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L797a6a;}
L797a28:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x797a30)g_esp=esp;eax=f_18a38c0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x797a41)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L797a57;}
L797a4a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x797a57)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L797a57:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L797a6a:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x1u;
ecx=esi;
CP(0x797a7b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x797a7b);
}
u32 f_797a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L797a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x797a9a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L797ac0;}
L797aa1:;
eax=(ebp-0x4u);
ecx=0x3d1cbf0u;
esp-=4;M32(esp,0)=eax;
CP(0x797aaf)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L797ac0;}
L797ab3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x797ab8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L797ac0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x797ace)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37757d0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x797ae1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x797ae1);
}
u32 f_797af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L797af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L797b7a;}
L797b23:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5054u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L797b7a;}
L797b31:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L797b7a;}
L797b38:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x797b40)g_esp=esp;eax=f_18a3610(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x797b51)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L797b67;}
L797b5a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x797b67)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L797b67:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L797b7a:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x1u;
ecx=esi;
CP(0x797b8b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x797b8b);
}

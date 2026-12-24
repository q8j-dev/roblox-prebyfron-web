#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_72e690(u32,u32);
u32 f_730c20(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_192f400(u32,u32);
u32 f_19336d0(u32,u32);
u32 f_1933770(u32,u32);
u32 f_19337c0(u32,u32);
u32 f_1933870(u32,u32);
u32 f_1936d70(u32,u32);
u32 f_19373b0(u32,u32);
u32 f_1937400(u32,u32);
u32 f_19405f0(u32,u32);
u32 f_1940650(u32,u32);
u32 f_1940d10(u32,u32);
u32 f_1941ed0(u32,u32);
u32 f_1943620(u32,u32);
u32 f_1943ae0(u32,u32);
u32 f_1944080(u32,u32);
u32 f_19442f0(u32,u32);
u32 f_19445c0(u32,u32);
u32 f_1944ad0(u32,u32);
u32 f_1945140(u32,u32);
u32 f_1945410(u32,u32);
u32 f_19456d0(u32,u32);
u32 f_1945aa0(u32,u32);
u32 f_1945f50(u32,u32);
u32 f_1946c40(u32,u32);
u32 f_1947d60(u32,u32);
u32 f_1948950(u32,u32);
u32 f_1948a10(u32,u32);
u32 f_1948ab0(u32,u32);
u32 f_1953380(u32,u32);
u32 f_1954550(u32,u32);
u32 f_1954610(u32,u32);
u32 f_195c670(u32,u32);
u32 f_195d610(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_1940590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1940590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f552cu;
if(((i8)fr==0)){goto L19405c7;}
L19405b7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19405c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19405c7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19405f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19405f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=eax+eax;
{u32 t=(edi+308);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(edi,308);
edx=edx+edx;
x0=MV(edi+edx*8,0);
MV(edi+eax*8,0)=x0;
eax=(esi+4);
ecx=M32(edi,308);
eax=eax+eax;
ecx=ecx+0x4u;
ecx=ecx+ecx;
x0=MV(edi+ecx*8,0);
MV(edi+eax*8,0)=x0;
eax=(esi+8);
ecx=M32(edi,308);
ecx=ecx+0x8u;
ecx=ecx+ecx;
eax=eax+eax;
x0=MV(edi+ecx*8,0);
MV(edi+eax*8,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1940650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1940650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,308),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194066f;}
L1940663:;
{u8 a=M8(edi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L194066f;}
L1940668:;
esp-=4;M32(esp,0)=0x3u;
CP(0x194066f)g_esp=esp;eax=f_19405f0(ecx,0);esp+=8;edx=RG(edx);
L194066f:;
{u32 a=M32(esi,308),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1940686;}
L1940678:;
{u8 a=M8(edi,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1940686;}
L194067d:;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
CP(0x1940686)g_esp=esp;eax=f_19405f0(ecx,0);esp+=8;edx=RG(edx);
L1940686:;
{u32 a=M32(esi,308),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194069d;}
L194068f:;
{u8 a=M8(edi,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L194069d;}
L1940694:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x194069d)g_esp=esp;eax=f_19405f0(ecx,0);esp+=8;edx=RG(edx);
L194069d:;
{u32 a=M32(esi,308),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19406b4;}
L19406a6:;
{u8 a=M8(edi,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19406b4;}
L19406ab:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x19406b4)g_esp=esp;eax=f_19405f0(ecx,0);esp+=8;edx=RG(edx);
L19406b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_19406c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19406c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,313),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1940ce9;}
L19406ed:;
M8(esi,292)=0x0u;
ecx=(esi+272);
M32(esi,276)=0x0u;
edx=0xfff0u;
M32(esi,280)=0x0u;
x4=(V){0,0,0,0};
M32(esi,284)=0x0u;
M32(esi,288)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
M8(esi,313)=0x0u;
{u32 a=M32(esi,308),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u16)eax;
edi=eax;
M16(ecx,0)=(u16)eax;
edx=eax;
M32(ebp-0x4u,0)=edi;
if((fa>fb)){goto L1940ce2;}
L1940751:;
edi=M32(esi,308);
switch(edi){case 0:goto L1940ce2;case 1:goto L194075e;case 2:goto L19407d1;case 3:goto L194091c;case 4:goto L1940b81;default:BADJMP(0x1940757,edi);}
L194075e:;
x1=MV(esi,64);
ecx=(esi+256);
MV(esi,192)=x1;
x0=MV(esi,128);
x1=S_subps(x1,x0);
MV(esi,208)=x0;
x1=S_andps(x1,MV(0x3994a30u,0));
MV(esi,224)=x1;
CP(0x1940793)g_esp=esp;eax=f_1943620(ecx,0);esp+=4;
M32(esi,276)=0x3f800000u;
M32(esi,280)=0x0u;
M32(esi,284)=0x0u;
M32(esi,288)=0x0u;
M8(esi,312)=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,312));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19407d1:;
x2=MV(esi,16);
x1=(V){0,0,0,0};
x1=S_subps(x1,MV(esi,0));
x2=S_subps(x2,MV(esi,0));
x6=MV(0x3994a30u,0);
x3=v_d(M32(0x398fe6cu,0));
x1=S_andps(x1,x6);
x2=S_andps(x2,x6);
x1=S_mulps(x1,x2);
x0=x1;
x5=x1;
x0=S_shufps(x0,x1,85);
x5=S_addss(x5,x0);
x1=S_movhlps(x1,x1);
x5=S_addss(x5,x1);
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1940844;}
L1940810:;
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L194083c;}
L194082d:;
edx=edx|0x1u;
eax=(u16)edx;
x5=S_divss(x5,x1);
eax=eax|0x2u;
goto L194084a;
L194083c:;
x5=x3;
eax=eax|0x2u;
goto L194084a;
L1940844:;
x5=(V){0,0,0,0};
eax=eax|0x1u;
L194084a:;
x3=S_subss(x3,x5);
M16(ecx,0)=(u16)eax;
M32(esi,280)=x5[0];
x1=(V){0,0,0,0};
x1=v_ss(x1,x5);
x1=S_shufps(x1,x1,128);
esp-=4;M32(esp,0)=ecx;
M32(esi,276)=x3[0];
ecx=esi;
x3=MV(esi,80);
x3=S_subps(x3,MV(esi,64));
x3=S_andps(x3,x6);
x3=S_mulps(x3,x1);
x1=(V){0,0,0,0};
x1=v_ss(x1,x5);
x1=S_shufps(x1,x1,128);
x3=S_addps(x3,MV(esi,64));
MV(esi,192)=x3;
x0=MV(esi,128);
x2=MV(esi,144);
x2=S_subps(x2,x0);
x2=S_andps(x2,x6);
x2=S_mulps(x2,x1);
x2=S_addps(x2,x0);
x3=S_subps(x3,x2);
MV(esi,208)=x2;
x3=S_andps(x3,x6);
MV(esi,224)=x3;
CP(0x19408c6)g_esp=esp;eax=f_1940650(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(esi,276));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L19408d3:;
x0=v_d(M32(esi,280));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L19408e0:;
x0=v_d(M32(esi,284));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L19408ed:;
x0=v_d(M32(esi,288));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L19408fa:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,312)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194090b:;
eax=(eax&0xffffff00u)|(u8)(0);
L194090d:;
M8(esi,312)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194091c:;
eax=M32(ebp-0x4u,0);
edi=(esi+256);
M16(edi,16)=(u16)eax;
edx=(ebp-0xa0u);
x0=v_d(M32(esi,32));
eax=(ebp-0x38u);
x0=S_cvtps2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
M64(ebp-0x58u,0)=v_lo64(x0);
ecx=(ebp-0xb8u);
x0=v_d(M32(esi,36));
x0=S_cvtps2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_d(M32(esi,40));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_d(M32(esi,16));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=v_d(M32(esi,20));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_d(M32(esi,24));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x88u,0)=v_lo64(x0);
x0=v_d(M32(esi,4));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=v_d(M32(esi,8));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x78u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
MV(ebp-0xa0u,0)=x0;
M64(ebp-0x90u,0)=v_lo64(x0);
CP(0x19409de)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x2=v_q(M64(ebp-0x28u,0));
ecx=0;
M32(ebp-0x14u,0)=0x0u;
esp=esp+0x18u;
x3=(V){0,0,0,0};
x1=v_q(M64(ebp-0x38u,0));
x0=v_q(M64(eax,0));
edx=0xfffeu;
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x20u,0)=x0[0];
x0=v_q(M64(eax,8));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
x0=v_q(M64(eax,16));
eax=(eax&0xffff0000u)|(u16)(M16(edi,16));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x18u,0)=x0[0];
x0=MV(ebp-0x20u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x8u,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=0xfffdu;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)eax);
eax=0;
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=0xfffbu;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)eax);
x0=S_cvtpd2ps(x0,x0);
eax=0;
M32(edi,32)=0x0u;
{double a=v_g(x1),b=v_g(x3);da=a;db=b;}
M32(edi,20)=x0[0];
x0=S_cvtpd2ps(x0,x2);
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edi,16)=(u16)ecx;
M32(edi,24)=x0[0];
x0=S_cvtpd2ps(x0,x1);
M32(edi,28)=x0[0];
x4=v_d(M32(esi,280));
x3=v_d(M32(esi,276));
x0=x4;
x5=v_d(M32(esi,284));
x6=x3;
x6=S_shufps(x6,x6,128);
x1=x5;
x6=S_mulps(x6,MV(esi,64));
x2=x5;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esi,80));
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(esi,96));
x6=S_addps(x6,x0);
x2=S_shufps(x2,x2,128);
x0=x4;
x0=S_shufps(x0,x0,128);
x6=S_addps(x6,x1);
x1=x3;
x1=S_shufps(x1,x1,128);
MV(esi,192)=x6;
x1=S_mulps(x1,MV(esi,128));
x0=S_mulps(x0,MV(esi,144));
x2=S_mulps(x2,MV(esi,160));
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x6=S_subps(x6,x1);
MV(esi,208)=x1;
x6=S_andps(x6,MV(0x3994a30u,0));
MV(esi,224)=x6;
L1940b25:;
eax=(esi+272);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1940b33)g_esp=esp;eax=f_1940650(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(esi,276));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L1940b47:;
x0=v_d(M32(esi,280));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L1940b58:;
x0=v_d(M32(esi,284));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L1940b69:;
x0=v_d(M32(esi,288));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L194090b;}
L1940b7a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L194090d;
L1940b81:;
edi=(esi+256);
eax=0xfff0u;
M8(edi,36)=0x0u;
ecx=(ebp-0x20u);
M32(edi,20)=0x0u;
x0=(V){0,0,0,0};
M32(edi,24)=0x0u;
edx=esi;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
{u32 t=(edi+16),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
eax=(esi+48);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x1940bce)g_esp=esp;eax=f_1941ed0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1940c9b;}
L1940bd9:;
x5=v_d(M32(esi,280));
x4=v_d(M32(esi,276));
x3=x5;
x6=v_d(M32(esi,284));
x0=x4;
x7=v_d(M32(esi,288));
x1=x6;
x3=S_shufps(x3,x3,128);
x2=x7;
x3=S_mulps(x3,MV(esi,80));
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esi,64));
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(esi,96));
x3=S_addps(x3,x0);
x2=S_shufps(x2,x2,128);
x2=S_mulps(x2,MV(esi,112));
x0=x5;
x0=S_shufps(x0,x0,128);
x3=S_addps(x3,x1);
x1=x6;
x1=S_shufps(x1,x1,128);
x3=S_addps(x3,x2);
x2=x4;
x2=S_shufps(x2,x2,128);
MV(esi,192)=x3;
x0=S_mulps(x0,MV(esi,144));
x2=S_mulps(x2,MV(esi,128));
x1=S_mulps(x1,MV(esi,160));
MV(ebp-0x40u,0)=x3;
x3=x7;
x2=S_addps(x2,x0);
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,MV(esi,176));
x0=MV(ebp-0x40u,0);
x2=S_addps(x2,x1);
x2=S_addps(x2,x3);
x0=S_subps(x0,x2);
MV(esi,208)=x2;
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esi,224)=x0;
goto L1940b25;
L1940c9b:;
{u8 a=M8(esi,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1940ce2;}
L1940ca4:;
M8(esi,312)=0x1u;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,236)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,312));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1940ce2:;
M8(esi,312)=0x0u;
L1940ce9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,312));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1940d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1940d10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa0u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
x1=v_q(M64(eax,0));
x2=v_q(M64(eax,8));
M64(ebp-0x68u,0)=v_lo64(x2);
x0=v_q(M64(edi,0));
x1=S_subsd(x1,x0);
x3=v_q(M64(edi,16));
MV(ebp-0x78u,0)=x0;
x7=v_q(M64(edx,8));
M64(ebp-0x30u,0)=v_lo64(x3);
M64(ebp-0x88u,0)=v_lo64(x1);
x1=v_q(M64(edi,8));
x2=S_subsd(x2,x1);
x7=S_subsd(x7,x1);
M64(ebp-0x28u,0)=v_lo64(x2);
x2=v_q(M64(eax,16));
eax=M32(ebx,16);
M64(ebp-0x98u,0)=v_lo64(x2);
x2=S_subsd(x2,x3);
x4=v_q(M64(eax,0));
x5=v_q(M64(eax,8));
x5=S_subsd(x5,x1);
M64(ebp-0x10u,0)=v_lo64(x2);
x6=v_q(M64(eax,16));
x2=x4;
x2=S_subsd(x2,x0);
x1=v_q(M64(edx,16));
x6=S_subsd(x6,x3);
x1=S_subsd(x1,x3);
M64(ebp-0x20u,0)=v_lo64(x5);
x5=v_q(M64(ebp-0x28u,0));
M64(ebp-0x38u,0)=v_lo64(x2);
x2=v_q(M64(edx,0));
x2=S_subsd(x2,x0);
x5=S_mulsd(x5,x5);
x0=v_q(M64(ebp-0x88u,0));
x0=S_mulsd(x0,x0);
x5=S_addsd(x5,x0);
M64(ebp-0x60u,0)=v_lo64(x5);
x5=v_q(M64(ebp-0x10u,0));
x3=v_q(M64(ebp-0x60u,0));
x0=x5;
x0=S_mulsd(x0,x5);
x3=S_addsd(x3,x0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x88u,0)));
M64(ebp-0x60u,0)=v_lo64(x3);
x3=v_q(M64(ebp-0x20u,0));
x3=S_mulsd(x3,v_q(M64(ebp-0x28u,0)));
x3=S_addsd(x3,x0);
x0=x6;
x0=S_mulsd(x0,x5);
x5=v_q(M64(ebp-0x20u,0));
x5=S_mulsd(x5,x5);
x3=S_addsd(x3,x0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_mulsd(x0,x0);
x5=S_addsd(x5,x0);
x0=x6;
x0=S_mulsd(x0,x6);
x5=S_addsd(x5,x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(ebp-0x28u,0)));
x7=S_mulsd(x7,v_q(M64(ebp-0x20u,0)));
M64(ebp-0x18u,0)=v_lo64(x5);
M64(ebp-0x58u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x88u,0)));
x5=v_q(M64(ebp-0x58u,0));
x2=S_mulsd(x2,v_q(M64(ebp-0x38u,0)));
x5=S_addsd(x5,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x7=S_addsd(x7,x2);
x1=S_mulsd(x1,x6);
x5=S_addsd(x5,x0);
M64(ebp-0x58u,0)=v_lo64(x5);
x0=v_q(M64(ebp-0x58u,0));
x2=x7;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x2=S_addsd(x2,x1);
eax=M32(ebx,20);
ecx=0;
x5=x3;
x3=S_mulsd(x3,x3);
x5=S_xorps(x5,MV(0x399a990u,0));
x7=x5;
x5=S_mulsd(x5,v_q(M64(ebp-0x58u,0)));
x7=S_mulsd(x7,x2);
x7=S_addsd(x7,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x60u,0)));
M64(ebp-0x8u,0)=v_lo64(x7);
x5=S_addsd(x5,x0);
x0=v_q(M64(ebp-0x18u,0));
x1=x0;
x1=S_mulsd(x1,v_q(M64(ebp-0x60u,0)));
M64(ebp-0xa0u,0)=v_lo64(x5);
x1=S_subsd(x1,x3);
x3=x1;
x1=S_subsd(x1,x7);
x7=(V){0,0,0,0};
M64(eax,0)=v_lo64(x7);
eax=M32(ebx,24);
{double a=v_g(x7),b=v_g(x5);da=a;db=b;}
M64(eax,0)=v_lo64(x7);
x1=S_subsd(x1,x5);
eax=M32(ebx,28);
ecx=(ecx&0xffffff00u)|(u8)(((da>=db)?1:0));
ecx=ecx+ecx;
M64(eax,0)=v_lo64(x7);
eax=0;
{double a=v_g(x7),b=MD(ebp-0x8u,0);da=a;db=b;}
M64(ebp-0x90u,0)=v_lo64(x1);
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ecx=ecx|eax;
eax=0;
ecx=ecx+ecx;
{double a=v_g(x7),b=v_g(x1);da=a;db=b;}
x1=v_q(M64(ebp-0x58u,0));
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ecx=ecx|eax;
eax=M32(ebx,16);
x5=v_q(M64(eax,8));
switch(ecx){case 0:goto L1940f4e;case 1:goto L1941006;case 2:goto L1941194;case 3:goto L19412b7;case 4:goto L19415cc;case 5:goto L1941712;case 6:goto L1941a82;case 7:goto L1941e8a;default:BADJMP(0x1940f47,ecx);}
L1940f4e:;
x0=v_q(M64(0x3990480u,0));
x0=S_divsd(x0,x3);
ecx=M32(ebx,20);
x7=v_q(M64(ebp-0x8u,0));
x6=v_q(M64(ebp-0xa0u,0));
x1=x0;
x1=S_mulsd(x1,v_q(M64(ebp-0x90u,0)));
x7=S_mulsd(x7,x0);
x6=S_mulsd(x6,x0);
x0=MV(ebp-0x78u,0);
M64(ecx,0)=v_lo64(x1);
ecx=M32(ebx,24);
x0=S_mulsd(x0,x1);
x4=S_mulsd(x4,x6);
M64(ecx,0)=v_lo64(x7);
ecx=M32(ebx,28);
x5=S_mulsd(x5,x6);
M64(ecx,0)=v_lo64(x6);
ecx=M32(ebx,12);
x2=v_q(M64(ecx,0));
x3=v_q(M64(ecx,8));
x2=S_mulsd(x2,x7);
x3=S_mulsd(x3,x7);
x0=S_addsd(x0,x2);
x2=v_q(M64(edi,8));
x2=S_mulsd(x2,x1);
x0=S_addsd(x0,x4);
x2=S_addsd(x2,x3);
x3=v_q(M64(edi,16));
x3=S_mulsd(x3,x1);
x1=v_q(M64(ecx,16));
x1=S_mulsd(x1,x7);
x2=S_addsd(x2,x5);
x3=S_addsd(x3,x1);
x1=v_q(M64(eax,16));
x1=S_mulsd(x1,x6);
eax=esi;
x0=S_unpcklpd(x0,x2);
MV(esi,0)=x0;
x3=S_addsd(x3,x1);
M64(esi,16)=v_lo64(x3);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1941006:;
ecx=M32(ebx,12);
x7=x4;
x1=v_q(M64(eax,16));
x0=x5;
x2=v_q(M64(ecx,0));
x3=v_q(M64(ecx,8));
x7=S_subsd(x7,x2);
x6=v_q(M64(ecx,16));
x0=S_subsd(x0,x3);
x1=S_subsd(x1,x6);
M64(ebp-0x18u,0)=v_lo64(x7);
x7=x0;
M64(ebp-0x30u,0)=v_lo64(x0);
x7=S_mulsd(x7,x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_mulsd(x0,x0);
x7=S_addsd(x7,x0);
x0=x1;
x0=S_mulsd(x0,x1);
x7=S_addsd(x7,x0);
x0=v_q(M64(edx,8));
x0=S_subsd(x0,x3);
M64(ebp-0x10u,0)=v_lo64(x7);
x7=v_q(M64(edx,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x30u,0)));
x7=S_subsd(x7,x2);
x7=S_mulsd(x7,v_q(M64(ebp-0x18u,0)));
x0=S_addsd(x0,x7);
x7=v_q(M64(edx,16));
x7=S_subsd(x7,x6);
x7=S_mulsd(x7,x1);
x0=S_addsd(x0,x7);
x7=(V){0,0,0,0};
{double a=v_g(x7),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L19410be;}
L1941095:;
eax=M32(ebx,24);
x1=v_q(v_lo64(x6));
x0=v_q(M64(0x3990480u,0));
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=MV(ecx,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19410be:;
x7=v_q(M64(ebp-0x10u,0));
{double a=v_g(x0),b=v_g(x7);da=a;db=b;}
if((!(da>=db))){goto L19410f3;}
L19410c9:;
ecx=M32(ebx,28);
x0=v_q(M64(0x3990480u,0));
x1=v_q(M64(eax,16));
M64(ecx,0)=v_lo64(x0);
x0=MV(eax,0);
eax=esi;
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19410f3:;
x0=S_divsd(x0,x7);
x7=v_q(M64(0x3990480u,0));
{double a=v_g(x7),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1941140;}
L1941105:;
x4=v_q(M64(ebp-0x18u,0));
x7=S_subsd(x7,x0);
eax=M32(ebx,28);
x4=S_mulsd(x4,x0);
x1=S_mulsd(x1,x0);
M64(eax,0)=v_lo64(x0);
eax=M32(ebx,24);
x4=S_addsd(x4,x2);
x2=v_q(M64(ebp-0x30u,0));
x2=S_mulsd(x2,x0);
x1=S_addsd(x1,x6);
M64(eax,0)=v_lo64(x7);
x2=S_addsd(x2,x3);
M64(ebp-0x48u,0)=v_lo64(x2);
goto L1941178;
L1941140:;
x0=v_q(M64(0x39902e0u,0));
x5=S_addsd(x5,x3);
ecx=M32(ebx,24);
x4=S_addsd(x4,x2);
x1=v_q(M64(eax,16));
x1=S_addsd(x1,x6);
M64(ecx,0)=v_lo64(x0);
ecx=M32(ebx,28);
x5=S_mulsd(x5,x0);
x4=S_mulsd(x4,x0);
M64(ecx,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x5);
x1=S_mulsd(x1,x0);
L1941178:;
M64(ebp-0x50u,0)=v_lo64(x4);
eax=esi;
x0=MV(ebp-0x50u,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1941194:;
{double a=v_g(x7),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto L19411c4;}
L194119a:;
eax=M32(ebx,20);
x0=v_q(M64(0x3990480u,0));
x6=v_q(M64(edi,16));
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=MV(edi,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x6);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19411c4:;
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L19411f4;}
L19411ca:;
ecx=M32(ebx,28);
x0=v_q(M64(0x3990480u,0));
x6=v_q(M64(eax,16));
M64(ecx,0)=v_lo64(x0);
x0=MV(eax,0);
eax=esi;
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x6);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19411f4:;
x2=S_divsd(x2,x0);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
x1=MV(ebp-0x78u,0);
if((!(da>db))){goto L1941261;}
L194120a:;
eax=M32(ebx,28);
x0=S_subsd(x0,x2);
x6=S_mulsd(x6,x2);
M64(eax,0)=v_lo64(x2);
eax=M32(ebx,20);
x6=S_addsd(x6,v_q(M64(edi,16)));
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=v_q(M64(ebp-0x38u,0));
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,x1);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,v_q(M64(edi,8)));
M64(ebp-0x48u,0)=v_lo64(x0);
x0=MV(ebp-0x50u,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x6);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1941261:;
x0=v_q(M64(0x39902e0u,0));
x4=S_addsd(x4,x1);
ecx=M32(ebx,20);
x5=S_addsd(x5,v_q(M64(edi,8)));
x6=v_q(M64(eax,16));
eax=esi;
x6=S_addsd(x6,v_q(M64(edi,16)));
M64(ecx,0)=v_lo64(x0);
ecx=M32(ebx,28);
x4=S_mulsd(x4,x0);
x5=S_mulsd(x5,x0);
x6=S_mulsd(x6,x0);
M64(ecx,0)=v_lo64(x0);
M64(ebp-0x50u,0)=v_lo64(x4);
M64(ebp-0x48u,0)=v_lo64(x5);
x0=MV(ebp-0x50u,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x6);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19412b7:;
{double a=v_g(x7),b=v_g(x2);da=a;db=b;}
x3=v_q(M64(0x39902e0u,0));
M64(ebp-0x60u,0)=v_lo64(x3);
if((!(da>=db))){goto L19412ed;}
L19412ca:;
x0=v_q(M64(0x3990480u,0));
x6=v_q(M64(edi,16));
M64(ebp-0x18u,0)=v_lo64(x0);
x0=MV(edi,0);
M64(ebp-0x8u,0)=v_lo64(x7);
MV(ebp-0x80u,0)=x0;
goto L19413ae;
L19412ed:;
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L1941316;}
L19412f3:;
x0=v_q(M64(0x3990480u,0));
x6=v_q(M64(eax,16));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=MV(eax,0);
M64(ebp-0x18u,0)=v_lo64(x7);
MV(ebp-0x80u,0)=x0;
goto L19413ae;
L1941316:;
x2=S_divsd(x2,x0);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
x1=MV(ebp-0x78u,0);
M64(ebp-0x8u,0)=v_lo64(x2);
if((!(da>db))){goto L194136d;}
L1941331:;
x0=S_subsd(x0,x2);
x3=v_q(M64(0x39902e0u,0));
x6=S_mulsd(x6,x2);
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x38u,0));
x6=S_addsd(x6,v_q(M64(edi,16)));
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,x1);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,v_q(M64(edi,8)));
goto L19413a9;
L194136d:;
x6=v_q(M64(eax,16));
x0=x4;
x6=S_addsd(x6,v_q(M64(edi,16)));
x0=S_addsd(x0,x1);
M64(ebp-0x18u,0)=v_lo64(x3);
M64(ebp-0x8u,0)=v_lo64(x3);
x0=S_mulsd(x0,x3);
x3=v_q(M64(0x39902e0u,0));
x6=S_mulsd(x6,x3);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=x5;
x0=S_addsd(x0,v_q(M64(edi,8)));
x0=S_mulsd(x0,x3);
L19413a9:;
M64(ebp-0x78u,0)=v_lo64(x0);
L19413ae:;
ecx=M32(ebx,12);
x0=x5;
x2=v_q(M64(eax,16));
x1=x4;
x0=S_subsd(x0,v_q(M64(ecx,8)));
x1=S_subsd(x1,v_q(M64(ecx,0)));
x2=S_subsd(x2,v_q(M64(ecx,16)));
x7=x0;
M64(ebp-0x98u,0)=v_lo64(x0);
x7=S_mulsd(x7,x0);
x0=x1;
x0=S_mulsd(x0,x1);
M64(ebp-0x30u,0)=v_lo64(x1);
x1=x7;
x7=(V){0,0,0,0};
x1=S_addsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
x0=v_q(M64(edx,0));
x0=S_subsd(x0,v_q(M64(ecx,0)));
M64(ebp-0x10u,0)=v_lo64(x1);
x1=v_q(M64(edx,8));
x1=S_subsd(x1,v_q(M64(ecx,8)));
x0=S_mulsd(x0,v_q(M64(ebp-0x30u,0)));
x1=S_mulsd(x1,v_q(M64(ebp-0x98u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(edx,16));
x0=S_subsd(x0,v_q(M64(ecx,16)));
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
{double a=v_g(x7),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L194145d;}
L194143a:;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x60u,0)=v_lo64(x0);
x0=MV(ecx,0);
M64(ebp-0x28u,0)=v_lo64(x7);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(ecx,16));
goto L1941511;
L194145d:;
x0=v_q(M64(ebp-0x10u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L194148b;}
L1941468:;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=MV(eax,0);
M64(ebp-0x60u,0)=v_lo64(x7);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(eax,16));
goto L1941511;
L194148b:;
x1=S_divsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x28u,0)=v_lo64(x1);
if((!(da>db))){goto L19414e3;}
L19414a2:;
x0=S_subsd(x0,x1);
x2=S_mulsd(x2,x1);
x2=S_addsd(x2,v_q(M64(ecx,16)));
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_mulsd(x0,x1);
M64(ebp-0x20u,0)=v_lo64(x2);
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x98u,0));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(ecx,8)));
M64(ebp-0x48u,0)=v_lo64(x0);
goto L1941516;
L19414e3:;
x4=S_addsd(x4,v_q(M64(ecx,0)));
x5=S_addsd(x5,v_q(M64(ebp-0x68u,0)));
x0=v_q(M64(eax,16));
x0=S_addsd(x0,v_q(M64(ecx,16)));
M64(ebp-0x28u,0)=v_lo64(x3);
x4=S_mulsd(x4,x3);
x5=S_mulsd(x5,x3);
x0=S_mulsd(x0,x3);
M64(ebp-0x50u,0)=v_lo64(x4);
M64(ebp-0x48u,0)=v_lo64(x5);
L1941511:;
M64(ebp-0x20u,0)=v_lo64(x0);
L1941516:;
x3=v_q(M64(ebp-0x80u,0));
x1=x6;
x5=v_q(M64(ebp-0x78u,0));
x5=S_subsd(x5,v_q(M64(edx,8)));
x2=v_q(M64(ebp-0x50u,0));
x4=v_q(M64(ebp-0x48u,0));
x4=S_subsd(x4,v_q(M64(edx,8)));
x3=S_subsd(x3,v_q(M64(edx,0)));
x2=S_subsd(x2,v_q(M64(edx,0)));
x0=v_q(M64(ebp-0x20u,0));
x1=S_subsd(x1,v_q(M64(edx,16)));
x0=S_subsd(x0,v_q(M64(edx,16)));
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x3);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x2);
x5=S_addsd(x5,x1);
x4=S_addsd(x4,x0);
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1941591;}
L194157c:;
x2=MV(ebp-0x80u,0);
x0=v_q(M64(ebp-0x8u,0));
M64(ebp-0x60u,0)=v_lo64(x7);
x7=v_q(M64(ebp-0x18u,0));
goto L194159f;
L1941591:;
x2=MV(ebp-0x50u,0);
x6=v_q(M64(ebp-0x20u,0));
x0=v_q(M64(ebp-0x28u,0));
L194159f:;
eax=M32(ebx,20);
x1=v_q(M64(ebp-0x60u,0));
MV(esi,0)=x2;
M64(eax,0)=v_lo64(x7);
eax=M32(ebx,24);
M64(esi,16)=v_lo64(x6);
M64(eax,0)=v_lo64(x1);
eax=M32(ebx,28);
M64(eax,0)=v_lo64(x0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19415cc:;
{double a=v_g(x7),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L19415fc;}
L19415d2:;
eax=M32(ebx,20);
x0=v_q(M64(0x3990480u,0));
x1=v_q(M64(edi,16));
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=MV(edi,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19415fc:;
x0=v_q(M64(ebp-0x60u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L1941634;}
L1941607:;
eax=M32(ebx,24);
ecx=M32(ebx,12);
x0=v_q(M64(0x3990480u,0));
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=MV(ecx,0);
x1=v_q(M64(ecx,16));
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1941634:;
x1=S_divsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x58u,0)=v_lo64(x1);
if((!(da>db))){goto L19416b0;}
L194164b:;
eax=M32(ebx,24);
x0=S_subsd(x0,x1);
M64(eax,0)=v_lo64(x1);
eax=M32(ebx,20);
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=v_q(M64(ebp-0x88u,0));
x0=S_mulsd(x0,x1);
x1=MV(ebp-0x78u,0);
x0=S_addsd(x0,x1);
x1=v_q(M64(ebp-0x28u,0));
x1=S_mulsd(x1,v_q(M64(ebp-0x58u,0)));
M64(ebp-0x50u,0)=v_lo64(x0);
x1=S_addsd(x1,v_q(M64(edi,8)));
M64(ebp-0x48u,0)=v_lo64(x1);
x1=v_q(M64(ebp-0x10u,0));
x1=S_mulsd(x1,v_q(M64(ebp-0x58u,0)));
x0=MV(ebp-0x50u,0);
x1=S_addsd(x1,v_q(M64(edi,16)));
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L19416b0:;
ecx=M32(ebx,12);
x1=MV(ebp-0x78u,0);
eax=M32(ebx,20);
x0=v_q(M64(0x39902e0u,0));
x1=S_addsd(x1,v_q(M64(ecx,0)));
M64(eax,0)=v_lo64(x0);
eax=M32(ebx,24);
x1=S_mulsd(x1,x0);
M64(eax,0)=v_lo64(x0);
eax=esi;
M64(ebp-0x50u,0)=v_lo64(x1);
x1=v_q(M64(edi,8));
x1=S_addsd(x1,v_q(M64(ebp-0x68u,0)));
x1=S_mulsd(x1,x0);
M64(ebp-0x48u,0)=v_lo64(x1);
x1=v_q(M64(edi,16));
x1=S_addsd(x1,v_q(M64(ecx,16)));
x1=S_mulsd(x1,x0);
x0=MV(ebp-0x50u,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1941712:;
ecx=M32(ebx,12);
x0=v_q(M64(ecx,8));
x2=v_q(M64(ecx,16));
x0=S_subsd(x0,x5);
x2=S_subsd(x2,v_q(M64(eax,16)));
x3=v_q(M64(ecx,0));
x6=x3;
x6=S_subsd(x6,x4);
M64(ebp-0x90u,0)=v_lo64(x0);
M64(ebp-0x8u,0)=v_lo64(x2);
x2=x0;
x2=S_mulsd(x2,x0);
x0=x6;
M64(ebp-0xa0u,0)=v_lo64(x6);
x0=S_mulsd(x0,x6);
x6=v_q(M64(edx,8));
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_mulsd(x0,x0);
x2=S_addsd(x2,x0);
x0=v_q(M64(edx,0));
x0=S_subsd(x0,x4);
M64(ebp-0x30u,0)=v_lo64(x2);
x2=x6;
x0=S_mulsd(x0,v_q(M64(ebp-0xa0u,0)));
x2=S_subsd(x2,x5);
x2=S_mulsd(x2,v_q(M64(ebp-0x90u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(edx,16));
x0=S_subsd(x0,v_q(M64(eax,16)));
x0=S_mulsd(x0,v_q(M64(ebp-0x8u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(0x39902e0u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
{double a=v_g(x7),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto L19417f2;}
L19417ba:;
x0=v_q(M64(0x3990480u,0));
x5=v_q(M64(eax,16));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(eax,0);
M64(ebp-0x18u,0)=v_lo64(x7);
MV(ebp-0x50u,0)=x0;
L19417d8:;
x2=v_q(M64(ebp-0x68u,0));
x4=v_q(M64(ebp-0x98u,0));
x0=v_q(M64(0x39902e0u,0));
goto L19418d9;
L19417f2:;
{double a=v_g(x2),b=MD(ebp-0x30u,0);da=a;db=b;}
if((!(da>=db))){goto L1941836;}
L19417f9:;
x0=MV(ecx,0);
x5=v_q(M64(0x3990480u,0));
x2=v_q(M64(ebp-0x68u,0));
x4=v_q(M64(ebp-0x98u,0));
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(ecx,16));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(0x39902e0u,0));
M64(ebp-0x38u,0)=v_lo64(x7);
M64(ebp-0x18u,0)=v_lo64(x5);
goto L19418e6;
L1941836:;
x2=S_divsd(x2,v_q(M64(ebp-0x30u,0)));
x1=v_q(M64(0x3990480u,0));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
x1=v_q(M64(ebp-0x58u,0));
M64(ebp-0x18u,0)=v_lo64(x2);
if((!(da>db))){goto L194189e;}
L1941853:;
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x2);
M64(ebp-0x38u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0xa0u,0)));
x0=S_addsd(x0,x4);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x90u,0)));
x0=S_addsd(x0,x5);
x5=x2;
x5=S_mulsd(x5,v_q(M64(ebp-0x8u,0)));
M64(ebp-0x48u,0)=v_lo64(x0);
x5=S_addsd(x5,v_q(M64(eax,16)));
goto L19417d8;
L194189e:;
x2=v_q(M64(ebp-0x68u,0));
x4=S_addsd(x4,x3);
x5=S_addsd(x5,x2);
M64(ebp-0x38u,0)=v_lo64(x0);
M64(ebp-0x18u,0)=v_lo64(x0);
x4=S_mulsd(x4,x0);
x5=S_mulsd(x5,x0);
M64(ebp-0x50u,0)=v_lo64(x4);
x4=v_q(M64(ecx,16));
M64(ebp-0x48u,0)=v_lo64(x5);
x5=v_q(M64(eax,16));
x5=S_addsd(x5,x4);
x5=S_mulsd(x5,x0);
L19418d9:;
M64(ebp-0x8u,0)=v_lo64(x5);
x5=v_q(M64(0x3990480u,0));
L19418e6:;
{double a=v_g(x7),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L1941907;}
L19418ec:;
x0=MV(edi,0);
M64(ebp-0x20u,0)=v_lo64(x5);
MV(ebp-0x80u,0)=x0;
x0=v_q(M64(edi,16));
M64(ebp-0x58u,0)=v_lo64(x7);
goto L19419bf;
L1941907:;
{double a=v_g(x1),b=MD(ebp-0x60u,0);da=a;db=b;}
if((!(da>=db))){goto L1941929;}
L194190e:;
x0=MV(ecx,0);
M64(ebp-0x20u,0)=v_lo64(x7);
MV(ebp-0x80u,0)=x0;
x0=v_q(M64(ecx,16));
M64(ebp-0x58u,0)=v_lo64(x5);
goto L19419bf;
L1941929:;
x1=S_divsd(x1,v_q(M64(ebp-0x60u,0)));
{double a=v_g(x5),b=v_g(x1);da=a;db=b;}
M64(ebp-0x58u,0)=v_lo64(x1);
if((!(da>db))){goto L1941982;}
L1941939:;
x0=x5;
x0=S_subsd(x0,x1);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ebp-0x88u,0)));
x1=MV(ebp-0x78u,0);
x0=S_addsd(x0,x1);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x28u,0)));
x0=S_addsd(x0,v_q(M64(edi,8)));
M64(ebp-0x78u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x0=S_addsd(x0,v_q(M64(edi,16)));
goto L19419bf;
L1941982:;
x1=v_q(M64(0x39902e0u,0));
M64(ebp-0x58u,0)=v_lo64(x0);
x0=MV(ebp-0x78u,0);
x0=S_addsd(x0,x3);
x0=S_mulsd(x0,x1);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=v_q(M64(edi,8));
x0=S_addsd(x0,x2);
x0=S_mulsd(x0,x1);
M64(ebp-0x78u,0)=v_lo64(x0);
x0=v_q(M64(edi,16));
x0=S_addsd(x0,x4);
x0=S_mulsd(x0,x1);
L19419bf:;
x3=v_q(M64(ebp-0x50u,0));
x5=v_q(M64(ebp-0x48u,0));
x2=v_q(M64(ebp-0x80u,0));
x5=S_subsd(x5,x6);
x4=v_q(M64(ebp-0x78u,0));
x3=S_subsd(x3,v_q(M64(edx,0)));
x2=S_subsd(x2,v_q(M64(edx,0)));
x1=v_q(M64(ebp-0x8u,0));
x4=S_subsd(x4,x6);
x1=S_subsd(x1,v_q(M64(edx,16)));
M64(ebp-0x10u,0)=v_lo64(x0);
x0=S_subsd(x0,v_q(M64(edx,16)));
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x3);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x2);
x5=S_addsd(x5,x1);
x4=S_addsd(x4,x0);
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1941a3a;}
L1941a25:;
x2=MV(ebp-0x50u,0);
x0=v_q(M64(ebp-0x18u,0));
x1=v_q(M64(ebp-0x38u,0));
M64(ebp-0x20u,0)=v_lo64(x7);
goto L1941a50;
L1941a3a:;
x0=v_q(M64(ebp-0x10u,0));
x1=(V){0,0,0,0};
x2=MV(ebp-0x80u,0);
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x58u,0));
L1941a50:;
eax=M32(ebx,28);
MV(esi,0)=x2;
M64(eax,0)=v_lo64(x1);
eax=M32(ebx,20);
x1=v_q(M64(ebp-0x20u,0));
M64(eax,0)=v_lo64(x1);
eax=M32(ebx,24);
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=v_q(M64(ebp-0x8u,0));
M64(esi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1941a82:;
ecx=M32(ebx,12);
x3=v_q(M64(edi,8));
x2=v_q(M64(edi,16));
x0=x3;
x1=MV(ebp-0x78u,0);
x0=S_subsd(x0,v_q(M64(ecx,8)));
x2=S_subsd(x2,v_q(M64(ecx,16)));
x6=x1;
x6=S_subsd(x6,v_q(M64(ecx,0)));
M64(ebp-0xa0u,0)=v_lo64(x0);
M64(ebp-0x98u,0)=v_lo64(x2);
x2=x0;
x2=S_mulsd(x2,x0);
x0=x6;
M64(ebp-0x90u,0)=v_lo64(x6);
x0=S_mulsd(x0,x6);
x6=v_q(M64(edx,8));
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x98u,0));
x0=S_mulsd(x0,x0);
x2=S_addsd(x2,x0);
x0=v_q(M64(edx,0));
x0=S_subsd(x0,v_q(M64(ecx,0)));
M64(ebp-0x10u,0)=v_lo64(x2);
x2=x6;
x2=S_subsd(x2,v_q(M64(ecx,8)));
x0=S_mulsd(x0,v_q(M64(ebp-0x90u,0)));
x2=S_mulsd(x2,v_q(M64(ebp-0xa0u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(edx,16));
x0=S_subsd(x0,v_q(M64(ecx,16)));
x0=S_mulsd(x0,v_q(M64(ebp-0x98u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(0x39902e0u,0));
M64(ebp-0x88u,0)=v_lo64(x0);
{double a=v_g(x7),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto L1941b68;}
L1941b3b:;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(ecx,0);
M64(ebp-0x20u,0)=v_lo64(x7);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(ecx,16));
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
goto L1941c51;
L1941b68:;
x0=v_q(M64(ebp-0x10u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L1941ba0;}
L1941b73:;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=MV(edi,0);
M64(ebp-0x38u,0)=v_lo64(x7);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(edi,16));
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
goto L1941c51;
L1941ba0:;
x2=S_divsd(x2,x0);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(ebp-0x20u,0)=v_lo64(x2);
if((!(da>db))){goto L1941c05;}
L1941bb7:;
x0=S_subsd(x0,x2);
M64(ebp-0x38u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x90u,0)));
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0xa0u,0)));
x0=S_addsd(x0,v_q(M64(ecx,8)));
M64(ebp-0x48u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x98u,0)));
x0=S_addsd(x0,v_q(M64(ecx,16)));
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
goto L1941c51;
L1941c05:;
x2=v_q(M64(0x39902e0u,0));
x0=x1;
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ebp-0x38u,0)=v_lo64(x2);
M64(ebp-0x20u,0)=v_lo64(x2);
x0=S_mulsd(x0,x2);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=x3;
x0=S_addsd(x0,v_q(M64(ecx,8)));
x0=S_mulsd(x0,x2);
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(edi,16));
x7=x0;
x7=S_addsd(x7,v_q(M64(ecx,16)));
x7=S_mulsd(x7,x2);
M64(ebp-0x68u,0)=v_lo64(x7);
x7=(V){0,0,0,0};
L1941c51:;
x0=S_subsd(x0,v_q(M64(eax,16)));
x2=x1;
x2=S_subsd(x2,x4);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x10u,0)=v_lo64(x2);
x2=x3;
x0=v_q(M64(ebp-0x10u,0));
x2=S_subsd(x2,x5);
x0=S_mulsd(x0,x0);
M64(ebp-0x30u,0)=v_lo64(x2);
x2=S_mulsd(x2,x2);
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_mulsd(x0,x0);
x2=S_addsd(x2,x0);
x0=v_q(M64(edx,0));
x0=S_subsd(x0,x4);
M64(ebp-0x90u,0)=v_lo64(x2);
x2=x6;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x2=S_subsd(x2,x5);
x2=S_mulsd(x2,v_q(M64(ebp-0x30u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(edx,16));
x0=S_subsd(x0,v_q(M64(eax,16)));
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x2=S_addsd(x2,x0);
{double a=v_g(x7),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto L1941cfa;}
L1941ccf:;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x88u,0)=v_lo64(x0);
x0=MV(eax,0);
M64(ebp-0x8u,0)=v_lo64(x7);
MV(ebp-0x80u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x28u,0)=v_lo64(x0);
goto L1941dc9;
L1941cfa:;
x0=v_q(M64(ebp-0x90u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L1941d33;}
L1941d08:;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=MV(edi,0);
M64(ebp-0x88u,0)=v_lo64(x7);
MV(ebp-0x80u,0)=x0;
x0=v_q(M64(edi,16));
M64(ebp-0x28u,0)=v_lo64(x0);
goto L1941dc9;
L1941d33:;
x2=S_divsd(x2,x0);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(ebp-0x8u,0)=v_lo64(x2);
if((!(da>db))){goto L1941d8c;}
L1941d4a:;
x0=S_subsd(x0,x2);
M64(ebp-0x88u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x0=S_addsd(x0,x4);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x30u,0)));
x0=S_addsd(x0,x5);
M64(ebp-0x78u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x0=S_addsd(x0,v_q(M64(eax,16)));
M64(ebp-0x28u,0)=v_lo64(x0);
goto L1941dc9;
L1941d8c:;
x0=v_q(M64(0x39902e0u,0));
x4=S_addsd(x4,x1);
x1=v_q(M64(eax,16));
x5=S_addsd(x5,x3);
x1=S_addsd(x1,v_q(M64(edi,16)));
M64(ebp-0x8u,0)=v_lo64(x0);
x4=S_mulsd(x4,x0);
x5=S_mulsd(x5,x0);
x1=S_mulsd(x1,x0);
M64(ebp-0x80u,0)=v_lo64(x4);
M64(ebp-0x78u,0)=v_lo64(x5);
M64(ebp-0x28u,0)=v_lo64(x1);
x0=x1;
L1941dc9:;
x3=v_q(M64(ebp-0x50u,0));
x5=v_q(M64(ebp-0x48u,0));
x2=v_q(M64(ebp-0x80u,0));
x5=S_subsd(x5,x6);
x4=v_q(M64(ebp-0x78u,0));
x3=S_subsd(x3,v_q(M64(edx,0)));
x2=S_subsd(x2,v_q(M64(edx,0)));
x1=v_q(M64(ebp-0x68u,0));
x4=S_subsd(x4,x6);
x1=S_subsd(x1,v_q(M64(edx,16)));
x0=S_subsd(x0,v_q(M64(edx,16)));
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x3);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x2);
x5=S_addsd(x5,x1);
x4=S_addsd(x4,x0);
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1941e42;}
L1941e2a:;
x2=MV(ebp-0x50u,0);
x0=v_q(M64(ebp-0x20u,0));
M64(ebp-0x88u,0)=v_lo64(x7);
x7=v_q(M64(ebp-0x38u,0));
goto L1941e55;
L1941e42:;
x1=v_q(M64(ebp-0x28u,0));
x2=MV(ebp-0x80u,0);
x0=v_q(M64(ebp-0x8u,0));
M64(ebp-0x68u,0)=v_lo64(x1);
L1941e55:;
eax=M32(ebx,24);
x1=v_q(M64(ebp-0x88u,0));
MV(esi,0)=x2;
M64(eax,0)=v_lo64(x7);
eax=M32(ebx,28);
M64(eax,0)=v_lo64(x1);
eax=M32(ebx,20);
M64(eax,0)=v_lo64(x0);
eax=esi;
x0=v_q(M64(ebp-0x68u,0));
M64(esi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1941e8a:;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1941ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1941ed0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x1c8u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,12);
x3=v_d(M32(esi,0));
x1=v_d(M32(esi,8));
x3=S_cvtps2pd(x3,x3);
x2=v_d(M32(ecx,8));
M64(ebp-0x150u,0)=v_lo64(x3);
x3=v_d(M32(edi,8));
x3=S_cvtps2pd(x3,x3);
x1=S_cvtps2pd(x1,x1);
M64(ebp-0x70u,0)=v_lo64(x3);
M64(ebp-0x20u,0)=v_lo64(x3);
x3=v_d(M32(eax,8));
M64(ebp-0x140u,0)=v_lo64(x1);
x1=v_d(M32(eax,0));
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_subsd(x3,v_q(M64(ebp-0x140u,0)));
x5=v_d(M32(ecx,4));
x7=v_d(M32(edx,4));
x0=v_d(M32(esi,4));
M64(ebp-0x170u,0)=v_lo64(x2);
M64(ebp-0x58u,0)=v_lo64(x3);
x3=v_d(M32(esi,8));
x3=S_cvtps2pd(x3,x3);
x1=S_cvtps2pd(x1,x1);
x2=S_subsd(x2,x3);
x4=v_d(M32(edx,0));
M64(ebp-0x168u,0)=v_lo64(x1);
x1=v_d(M32(eax,4));
x1=S_cvtps2pd(x1,x1);
M64(ebp-0xa8u,0)=v_lo64(x2);
x2=v_d(M32(edx,8));
x2=S_cvtps2pd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x2=S_subsd(x2,x3);
M64(ebp-0x160u,0)=v_lo64(x1);
x1=v_d(M32(eax,8));
x3=v_q(M64(ebp-0x150u,0));
x1=S_cvtps2pd(x1,x1);
M64(ebp-0x78u,0)=v_lo64(x2);
x2=v_d(M32(eax,4));
x5=S_cvtps2pd(x5,x5);
x7=S_cvtps2pd(x7,x7);
x6=v_d(M32(edi,4));
x2=S_cvtps2pd(x2,x2);
M64(ebp-0x148u,0)=v_lo64(x0);
x2=S_subsd(x2,x0);
M64(ebp-0x158u,0)=v_lo64(x1);
x1=v_d(M32(ecx,0));
M64(ebp-0x178u,0)=v_lo64(x5);
x5=S_subsd(x5,x0);
M64(ebp-0x190u,0)=v_lo64(x7);
x7=S_subsd(x7,x0);
x0=v_d(M32(eax,0));
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x180u,0)=v_lo64(x1);
x1=v_d(M32(edx,8));
x0=S_subsd(x0,x3);
x1=S_cvtps2pd(x1,x1);
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x188u,0)=v_lo64(x1);
x1=v_d(M32(edi,0));
x0=S_subsd(x0,x3);
x4=S_cvtps2pd(x4,x4);
x1=S_cvtps2pd(x1,x1);
x6=S_cvtps2pd(x6,x6);
M64(ebp-0x198u,0)=v_lo64(x4);
M64(ebp-0x30u,0)=v_lo64(x1);
M64(ebp-0x28u,0)=v_lo64(x6);
M64(ebp-0x10u,0)=v_lo64(x2);
M64(ebp-0x38u,0)=v_lo64(x5);
M64(ebp-0x60u,0)=v_lo64(x0);
x5=v_q(M64(ebp-0x78u,0));
x4=S_subsd(x4,x3);
x5=S_mulsd(x5,v_q(M64(ebp-0x38u,0)));
x0=x7;
x0=S_mulsd(x0,v_q(M64(ebp-0xa8u,0)));
x3=x2;
M64(ebp-0xb8u,0)=v_lo64(x4);
x4=x7;
x4=S_mulsd(x4,v_q(M64(ebp-0x58u,0)));
x5=S_subsd(x5,x0);
x0=v_q(M64(ebp-0x78u,0));
x0=S_mulsd(x0,x3);
x3=S_mulsd(x3,v_q(M64(ebp-0xa8u,0)));
x4=S_subsd(x4,x0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x58u,0)));
x3=S_subsd(x3,x0);
x0=v_d(M32(edi,8));
x2=S_cvtps2pd(x2,x0);
x0=v_d(M32(esi,8));
x0=S_cvtps2pd(x0,x0);
x2=S_subsd(x2,x0);
x0=v_d(M32(esi,4));
x0=S_cvtps2pd(x0,x0);
x6=S_subsd(x6,x0);
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
x1=S_subsd(x1,x0);
x0=v_q(M64(ebp-0xb8u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0xa8u,0)));
M64(ebp-0xb0u,0)=v_lo64(x1);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x78u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x60u,0)));
x1=v_q(M64(ebp-0x50u,0));
x1=S_subsd(x1,x0);
x0=x1;
x0=S_mulsd(x0,x6);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xb0u,0));
x1=v_q(M64(ebp-0x50u,0));
x0=S_mulsd(x0,x5);
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x38u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0xb8u,0)));
M64(ebp-0x50u,0)=v_lo64(x1);
x1=x7;
x1=S_mulsd(x1,v_q(M64(ebp-0x60u,0)));
x7=S_mulsd(x7,v_q(M64(ebp-0x40u,0)));
x1=S_subsd(x1,x0);
x0=v_q(M64(ebp-0x50u,0));
x1=S_mulsd(x1,x2);
x0=S_addsd(x0,x1);
x1=v_q(M64(ebp-0x78u,0));
x1=S_mulsd(x1,v_q(M64(ebp-0x40u,0)));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0xb8u,0)));
x1=S_subsd(x1,x0);
x0=v_q(M64(ebp-0xb0u,0));
x0=S_mulsd(x0,x4);
x1=S_mulsd(x1,x6);
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0xb8u,0)));
x0=S_subsd(x0,x7);
x7=x1;
x1=v_q(M64(ebp-0x58u,0));
x1=S_mulsd(x1,v_q(M64(ebp-0x60u,0)));
x0=S_mulsd(x0,x2);
x7=S_addsd(x7,x0);
M64(ebp-0x78u,0)=v_lo64(x7);
x7=v_q(M64(ebp-0x40u,0));
x0=x7;
x0=S_mulsd(x0,v_q(M64(ebp-0xa8u,0)));
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x6);
M64(ebp-0x58u,0)=v_lo64(x1);
x1=v_q(M64(ebp-0xb0u,0));
x6=v_q(M64(ebp-0x58u,0));
x1=S_mulsd(x1,x3);
x0=v_q(M64(ebp-0x38u,0));
x6=S_addsd(x6,x1);
x1=v_q(M64(ebp-0x10u,0));
ecx=0;
x1=S_mulsd(x1,v_q(M64(ebp-0x60u,0)));
M8(ebp-0x41u,0)=0x1u;
x0=S_mulsd(x0,x7);
x7=S_mulsd(x7,x5);
x5=v_q(M64(ebp-0x78u,0));
x0=S_subsd(x0,x1);
x1=v_q(M64(ebp-0x60u,0));
x1=S_mulsd(x1,x4);
x0=S_mulsd(x0,x2);
x2=(V){0,0,0,0};
x1=S_addsd(x1,x7);
M64(ebp-0x78u,0)=v_lo64(x2);
x6=S_addsd(x6,x0);
x0=v_q(M64(ebp-0xb8u,0));
x0=S_mulsd(x0,x3);
x3=(V){0,0,0,0};
M64(ebp-0xb8u,0)=v_lo64(x3);
M64(ebp-0x58u,0)=v_lo64(x6);
x7=v_q(M64(ebp-0x58u,0));
x1=S_addsd(x1,x0);
x0=x5;
x0=S_addsd(x0,v_q(M64(ebp-0x50u,0)));
M64(ebp-0x60u,0)=v_lo64(x1);
x0=S_addsd(x0,x6);
x6=(V){0,0,0,0};
M64(ebp-0x38u,0)=v_lo64(x6);
x1=S_subsd(x1,x0);
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x7);da=a;db=b;}
M64(ebp-0x10u,0)=v_lo64(x1);
x1=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x1);
ecx=(ecx&0xffffff00u)|(u8)(((da>=db)?1:0));
eax=0;
ecx=ecx+ecx;
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ecx=ecx|eax;
eax=0;
ecx=ecx+ecx;
{double a=v_g(x0),b=MD(ebp-0x50u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ecx=ecx|eax;
eax=0;
ecx=ecx+ecx;
{double a=v_g(x0),b=MD(ebp-0x10u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ecx=ecx|eax;
eax=0;
{double a=v_g(x0),b=MD(ebp-0x60u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
ecx=ecx^eax;
switch(ecx){case 0:goto L19422cf;case 1:goto L194233e;case 2:goto L194239e;case 3:goto L19423c3;case 4:goto L1942505;case 5:goto L194252d;case 6:goto L194264f;case 7:goto L1942791;case 8:goto L19429f3;case 9:goto L1942a18;case 10:goto L1942b69;case 11:goto L1942cba;case 12:goto L1942f1c;case 13:goto L194306d;case 14:goto L19432ac;case 15:goto L19434e8;default:BADJMP(0x19422c8,ecx);}
L19422cf:;
x4=v_q(M64(0x3990480u,0));
x4=S_divsd(x4,v_q(M64(ebp-0x60u,0)));
x0=v_q(M64(0x3990e78u,0));
x1=x4;
x1=S_andps(x1,MV(0x399a950u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L194232c;}
L19422f4:;
x1=v_q(M64(ebp-0x50u,0));
x3=x7;
x0=MV(ebp-0x30u,0);
x6=x4;
x6=S_mulsd(x6,v_q(M64(ebp-0x10u,0)));
x2=x5;
M8(ebp-0x41u,0)=0x0u;
x7=v_q(M64(ebp-0x70u,0));
x1=S_mulsd(x1,x4);
x2=S_mulsd(x2,x4);
x3=S_mulsd(x3,x4);
MV(ebp-0x130u,0)=x0;
goto L1943500;
L194232c:;
eax=M32(ebx,20);
M8(eax,36)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L194233e:;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
L1942361:;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x1942370)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x6=v_q(M64(ebp-0x38u,0));
esp=esp+0x18u;
x1=v_q(M64(ebp-0x40u,0));
x2=v_q(M64(ebp-0x78u,0));
x0=MV(eax,0);
x7=v_q(M64(eax,16));
x3=v_q(M64(ebp-0xb8u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L194239e:;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
goto L1942361;
L19423c3:;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x19423f5)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xe0u);
CP(0x1942427)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x5=v_q(M64(ebp-0xa0u,0));
esp=esp+0x30u;
x6=v_q(M64(ebp-0x98u,0));
x6=S_subsd(x6,v_q(M64(ebp-0x28u,0)));
x4=v_q(M64(ebp-0xe0u,0));
x2=v_q(M64(ebp-0xd8u,0));
x2=S_subsd(x2,v_q(M64(ebp-0x28u,0)));
x5=S_subsd(x5,v_q(M64(ebp-0x30u,0)));
x4=S_subsd(x4,v_q(M64(ebp-0x30u,0)));
x7=v_q(M64(ebp-0x90u,0));
x1=v_q(M64(ebp-0xd0u,0));
x3=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x20u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x6=S_mulsd(x6,x6);
x2=S_mulsd(x2,x2);
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x6=S_addsd(x6,x5);
x1=S_mulsd(x1,x1);
x2=S_addsd(x2,x4);
x6=S_addsd(x6,x3);
x2=S_addsd(x2,x1);
{double a=v_g(x2),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L19424d3;}
L19424a9:;
x0=MV(ebp-0xa0u,0);
x2=v_q(M64(ebp-0x70u,0));
x3=v_q(M64(ebp-0x10u,0));
x6=v_q(M64(ebp-0xb0u,0));
x1=v_q(M64(ebp-0x40u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L19424d3:;
x2=v_q(M64(ebp-0xa8u,0));
x1=v_q(M64(ebp-0x58u,0));
L19424e0:;
x0=MV(ebp-0xe0u,0);
x3=v_q(M64(ebp-0x60u,0));
x7=v_q(M64(ebp-0xd0u,0));
x6=v_q(M64(ebp-0x38u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942505:;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
goto L1942361;
L194252d:;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x194255f)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xe0u);
CP(0x1942591)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x5=v_q(M64(ebp-0xa0u,0));
esp=esp+0x30u;
x6=v_q(M64(ebp-0x98u,0));
x6=S_subsd(x6,v_q(M64(ebp-0x28u,0)));
x4=v_q(M64(ebp-0xe0u,0));
x2=v_q(M64(ebp-0xd8u,0));
x2=S_subsd(x2,v_q(M64(ebp-0x28u,0)));
x5=S_subsd(x5,v_q(M64(ebp-0x30u,0)));
x4=S_subsd(x4,v_q(M64(ebp-0x30u,0)));
x7=v_q(M64(ebp-0x90u,0));
x1=v_q(M64(ebp-0xd0u,0));
x3=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x20u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x6=S_mulsd(x6,x6);
x2=S_mulsd(x2,x2);
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x6=S_addsd(x6,x5);
x1=S_mulsd(x1,x1);
x2=S_addsd(x2,x4);
x6=S_addsd(x6,x3);
x2=S_addsd(x2,x1);
{double a=v_g(x2),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L194263d;}
L1942613:;
x0=MV(ebp-0xa0u,0);
x1=v_q(M64(ebp-0x70u,0));
x3=v_q(M64(ebp-0x10u,0));
x6=v_q(M64(ebp-0xb0u,0));
x2=v_q(M64(ebp-0x78u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L194263d:;
x1=v_q(M64(ebp-0xa8u,0));
x2=v_q(M64(ebp-0x58u,0));
goto L19424e0;
L194264f:;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x1942681)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xe0u);
CP(0x19426b3)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x5=v_q(M64(ebp-0xa0u,0));
esp=esp+0x30u;
x6=v_q(M64(ebp-0x98u,0));
x6=S_subsd(x6,v_q(M64(ebp-0x28u,0)));
x4=v_q(M64(ebp-0xe0u,0));
x2=v_q(M64(ebp-0xd8u,0));
x2=S_subsd(x2,v_q(M64(ebp-0x28u,0)));
x5=S_subsd(x5,v_q(M64(ebp-0x30u,0)));
x4=S_subsd(x4,v_q(M64(ebp-0x30u,0)));
x7=v_q(M64(ebp-0x90u,0));
x1=v_q(M64(ebp-0xd0u,0));
x3=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x20u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x6=S_mulsd(x6,x6);
x2=S_mulsd(x2,x2);
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x6=S_addsd(x6,x5);
x1=S_mulsd(x1,x1);
x2=S_addsd(x2,x4);
x6=S_addsd(x6,x3);
x2=S_addsd(x2,x1);
{double a=v_g(x2),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L194275f;}
L1942735:;
x0=MV(ebp-0xa0u,0);
x6=v_q(M64(ebp-0x70u,0));
x3=v_q(M64(ebp-0x10u,0));
x1=v_q(M64(ebp-0xb0u,0));
x2=v_q(M64(ebp-0x78u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L194275f:;
x0=MV(ebp-0xe0u,0);
x6=v_q(M64(ebp-0xa8u,0));
x3=v_q(M64(ebp-0x60u,0));
x2=v_q(M64(ebp-0x58u,0));
x7=v_q(M64(ebp-0xd0u,0));
x1=v_q(M64(ebp-0x40u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942791:;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x19427c9)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x1c0u);
CP(0x19427fe)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x1942830)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x7=v_q(M64(ebp-0x30u,0));
esp=esp+0x48u;
x4=v_q(M64(ebp-0x1c0u,0));
x5=v_q(M64(ebp-0x1b8u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x2=v_q(M64(ebp-0xa0u,0));
x3=v_q(M64(ebp-0x98u,0));
x2=S_subsd(x2,x7);
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x0=v_q(M64(ebp-0x1b0u,0));
x1=x0;
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x90u,0));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L19428ea;}
L19428ba:;
x0=v_q(M64(ebp-0x70u,0));
x6=v_q(M64(ebp-0xa8u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xb0u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x0);
x0=MV(ebp-0x1c0u,0);
goto L1942922;
L19428ea:;
x0=v_q(M64(ebp-0x60u,0));
x6=(V){0,0,0,0};
x1=v_q(M64(ebp-0x90u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x58u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x120u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
x0=MV(ebp-0xa0u,0);
M64(ebp-0x10u,0)=v_lo64(x1);
L1942922:;
x4=v_q(M64(ebp-0x110u,0));
x3=x0;
x5=v_q(M64(ebp-0x108u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x7=v_q(M64(ebp-0x100u,0));
x2=x0;
x2=S_subsd(x2,v_q(M64(ebp-0x30u,0)));
x3=S_unpckhpd(x3,x0);
x1=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
MV(ebp-0x130u,0)=x0;
x0=v_q(M64(ebp-0x10u,0));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L19429cc;}
L194299e:;
x0=MV(ebp-0x110u,0);
x2=(V){0,0,0,0};
x3=v_q(M64(ebp-0xe8u,0));
x6=v_q(M64(ebp-0xf0u,0));
x1=v_q(M64(ebp-0xd0u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L19429cc:;
x0=MV(ebp-0x130u,0);
x7=v_q(M64(ebp-0x10u,0));
x1=v_q(M64(ebp-0x40u,0));
x2=v_q(M64(ebp-0x38u,0));
x3=v_q(M64(ebp-0x50u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L19429f3:;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
goto L1942361;
L1942a18:;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x1942a50)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x1942a82)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x5=v_q(M64(ebp-0x110u,0));
esp=esp+0x30u;
x6=v_q(M64(ebp-0x108u,0));
x6=S_subsd(x6,v_q(M64(ebp-0x28u,0)));
x4=v_q(M64(ebp-0xa0u,0));
x2=v_q(M64(ebp-0x98u,0));
x2=S_subsd(x2,v_q(M64(ebp-0x28u,0)));
x5=S_subsd(x5,v_q(M64(ebp-0x30u,0)));
x4=S_subsd(x4,v_q(M64(ebp-0x30u,0)));
x7=v_q(M64(ebp-0x100u,0));
x1=v_q(M64(ebp-0x90u,0));
x3=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x20u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x6=S_mulsd(x6,x6);
x2=S_mulsd(x2,x2);
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x6=S_addsd(x6,x5);
x1=S_mulsd(x1,x1);
x2=S_addsd(x2,x4);
x6=S_addsd(x6,x3);
x2=S_addsd(x2,x1);
{double a=v_g(x2),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L1942b37;}
L1942b04:;
x0=MV(ebp-0x110u,0);
x1=v_q(M64(ebp-0xd0u,0));
x2=v_q(M64(ebp-0xf0u,0));
x6=v_q(M64(ebp-0xe8u,0));
x3=v_q(M64(ebp-0xb8u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942b37:;
x0=MV(ebp-0xa0u,0);
x1=v_q(M64(ebp-0x120u,0));
x2=v_q(M64(ebp-0x70u,0));
x3=v_q(M64(ebp-0x10u,0));
x7=v_q(M64(ebp-0x90u,0));
x6=v_q(M64(ebp-0x38u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942b69:;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x1942ba1)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x1942bd3)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x5=v_q(M64(ebp-0x110u,0));
esp=esp+0x30u;
x6=v_q(M64(ebp-0x108u,0));
x6=S_subsd(x6,v_q(M64(ebp-0x28u,0)));
x4=v_q(M64(ebp-0xa0u,0));
x2=v_q(M64(ebp-0x98u,0));
x2=S_subsd(x2,v_q(M64(ebp-0x28u,0)));
x5=S_subsd(x5,v_q(M64(ebp-0x30u,0)));
x4=S_subsd(x4,v_q(M64(ebp-0x30u,0)));
x7=v_q(M64(ebp-0x100u,0));
x1=v_q(M64(ebp-0x90u,0));
x3=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x20u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x6=S_mulsd(x6,x6);
x2=S_mulsd(x2,x2);
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x6=S_addsd(x6,x5);
x1=S_mulsd(x1,x1);
x2=S_addsd(x2,x4);
x6=S_addsd(x6,x3);
x2=S_addsd(x2,x1);
{double a=v_g(x2),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L1942c88;}
L1942c55:;
x0=MV(ebp-0x110u,0);
x6=v_q(M64(ebp-0xd0u,0));
x2=v_q(M64(ebp-0xf0u,0));
x1=v_q(M64(ebp-0xe8u,0));
x3=v_q(M64(ebp-0xb8u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942c88:;
x0=MV(ebp-0xa0u,0);
x6=v_q(M64(ebp-0x120u,0));
x2=v_q(M64(ebp-0x70u,0));
x3=v_q(M64(ebp-0x10u,0));
x7=v_q(M64(ebp-0x90u,0));
x1=v_q(M64(ebp-0x40u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942cba:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x1c0u);
CP(0x1942cec)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x1942d24)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x1942d59)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x7=v_q(M64(ebp-0x30u,0));
esp=esp+0x48u;
x4=v_q(M64(ebp-0x110u,0));
x5=v_q(M64(ebp-0x108u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x2=v_q(M64(ebp-0xa0u,0));
x3=v_q(M64(ebp-0x98u,0));
x2=S_subsd(x2,x7);
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x0=v_q(M64(ebp-0x100u,0));
x1=x0;
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x90u,0));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1942e16;}
L1942de3:;
x0=v_q(M64(ebp-0xd0u,0));
x6=v_q(M64(ebp-0xe8u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xf0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x0);
x0=MV(ebp-0x110u,0);
goto L1942e51;
L1942e16:;
x0=v_q(M64(ebp-0x120u,0));
x6=(V){0,0,0,0};
x1=v_q(M64(ebp-0x90u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x70u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xb0u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
x0=MV(ebp-0xa0u,0);
M64(ebp-0x10u,0)=v_lo64(x1);
L1942e51:;
x4=v_q(M64(ebp-0x1c0u,0));
x3=x0;
x5=v_q(M64(ebp-0x1b8u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x7=v_q(M64(ebp-0x1b0u,0));
x2=x0;
x2=S_subsd(x2,v_q(M64(ebp-0x30u,0)));
x3=S_unpckhpd(x3,x0);
x1=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
MV(ebp-0xe0u,0)=x0;
x0=v_q(M64(ebp-0x10u,0));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1942ef5;}
L1942ecd:;
x0=MV(ebp-0x1c0u,0);
x3=(V){0,0,0,0};
x2=v_q(M64(ebp-0xa8u,0));
x6=v_q(M64(ebp-0x60u,0));
x1=v_q(M64(ebp-0x58u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942ef5:;
x0=MV(ebp-0xe0u,0);
x7=v_q(M64(ebp-0x10u,0));
x1=v_q(M64(ebp-0x40u,0));
x2=v_q(M64(ebp-0x38u,0));
x3=v_q(M64(ebp-0x50u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1942f1c:;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x1942f54)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x1942f86)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x5=v_q(M64(ebp-0x110u,0));
esp=esp+0x30u;
x6=v_q(M64(ebp-0x108u,0));
x6=S_subsd(x6,v_q(M64(ebp-0x28u,0)));
x4=v_q(M64(ebp-0xa0u,0));
x2=v_q(M64(ebp-0x98u,0));
x2=S_subsd(x2,v_q(M64(ebp-0x28u,0)));
x5=S_subsd(x5,v_q(M64(ebp-0x30u,0)));
x4=S_subsd(x4,v_q(M64(ebp-0x30u,0)));
x7=v_q(M64(ebp-0x100u,0));
x1=v_q(M64(ebp-0x90u,0));
x3=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x20u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x6=S_mulsd(x6,x6);
x2=S_mulsd(x2,x2);
x5=S_mulsd(x5,x5);
x4=S_mulsd(x4,x4);
x3=S_mulsd(x3,x3);
x6=S_addsd(x6,x5);
x1=S_mulsd(x1,x1);
x2=S_addsd(x2,x4);
x6=S_addsd(x6,x3);
x2=S_addsd(x2,x1);
{double a=v_g(x2),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L194303b;}
L1943008:;
x0=MV(ebp-0x110u,0);
x6=v_q(M64(ebp-0xd0u,0));
x1=v_q(M64(ebp-0xf0u,0));
x2=v_q(M64(ebp-0xe8u,0));
x3=v_q(M64(ebp-0xb8u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L194303b:;
x0=MV(ebp-0xa0u,0);
x6=v_q(M64(ebp-0x120u,0));
x1=v_q(M64(ebp-0x70u,0));
x3=v_q(M64(ebp-0x10u,0));
x7=v_q(M64(ebp-0x90u,0));
x2=v_q(M64(ebp-0x78u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L194306d:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x1c0u);
CP(0x194309f)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x19430d7)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x194310c)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x7=v_q(M64(ebp-0x30u,0));
esp=esp+0x48u;
x4=v_q(M64(ebp-0x110u,0));
x5=v_q(M64(ebp-0x108u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x2=v_q(M64(ebp-0xa0u,0));
x3=v_q(M64(ebp-0x98u,0));
x2=S_subsd(x2,x7);
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x0=v_q(M64(ebp-0x100u,0));
x1=x0;
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x90u,0));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L19431c9;}
L1943196:;
x0=v_q(M64(ebp-0xd0u,0));
x6=v_q(M64(ebp-0xe8u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xf0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(ebp-0x110u,0);
goto L1943204;
L19431c9:;
x0=v_q(M64(ebp-0x120u,0));
x6=(V){0,0,0,0};
x1=v_q(M64(ebp-0x90u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x70u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xb0u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(ebp-0xa0u,0);
M64(ebp-0x10u,0)=v_lo64(x1);
L1943204:;
x4=v_q(M64(ebp-0x1c0u,0));
x3=x0;
x5=v_q(M64(ebp-0x1b8u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x7=v_q(M64(ebp-0x1b0u,0));
x2=x0;
x2=S_subsd(x2,v_q(M64(ebp-0x30u,0)));
x3=S_unpckhpd(x3,x0);
x1=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
MV(ebp-0xe0u,0)=x0;
x0=v_q(M64(ebp-0x10u,0));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1942ef5;}
L1943284:;
x0=MV(ebp-0x1c0u,0);
x3=(V){0,0,0,0};
x1=v_q(M64(ebp-0xa8u,0));
x6=v_q(M64(ebp-0x60u,0));
x2=v_q(M64(ebp-0x58u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L19432ac:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x1c0u);
CP(0x19432de)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x110u);
CP(0x1943316)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xa0u);
CP(0x194334b)g_esp=esp;eax=f_1940d10(ecx,edx);esp+=4;
x7=v_q(M64(ebp-0x30u,0));
esp=esp+0x48u;
x4=v_q(M64(ebp-0x110u,0));
x5=v_q(M64(ebp-0x108u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x2=v_q(M64(ebp-0xa0u,0));
x3=v_q(M64(ebp-0x98u,0));
x2=S_subsd(x2,x7);
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x0=v_q(M64(ebp-0x100u,0));
x1=x0;
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x90u,0));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1943408;}
L19433d5:;
x0=v_q(M64(ebp-0xf0u,0));
x6=v_q(M64(ebp-0xd0u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xe8u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(ebp-0x110u,0);
goto L1943443;
L1943408:;
x0=v_q(M64(ebp-0x70u,0));
x1=v_q(M64(ebp-0x90u,0));
x6=v_q(M64(ebp-0x120u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xb0u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(ebp-0xa0u,0);
M64(ebp-0x10u,0)=v_lo64(x1);
L1943443:;
x4=v_q(M64(ebp-0x1c0u,0));
x3=x0;
x5=v_q(M64(ebp-0x1b8u,0));
x4=S_subsd(x4,x7);
x5=S_subsd(x5,v_q(M64(ebp-0x28u,0)));
x7=v_q(M64(ebp-0x1b0u,0));
x2=x0;
x2=S_subsd(x2,v_q(M64(ebp-0x30u,0)));
x3=S_unpckhpd(x3,x0);
x1=x7;
x3=S_subsd(x3,v_q(M64(ebp-0x28u,0)));
x1=S_subsd(x1,v_q(M64(ebp-0x20u,0)));
MV(ebp-0xe0u,0)=x0;
x0=v_q(M64(ebp-0x10u,0));
x0=S_subsd(x0,v_q(M64(ebp-0x20u,0)));
x5=S_mulsd(x5,x5);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x5=S_addsd(x5,x4);
x0=S_mulsd(x0,x0);
x3=S_addsd(x3,x2);
x5=S_addsd(x5,x1);
x3=S_addsd(x3,x0);
{double a=v_g(x3),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1942ef5;}
L19434c3:;
x0=MV(ebp-0x1c0u,0);
x3=(V){0,0,0,0};
x6=v_q(M64(ebp-0xa8u,0));
x1=v_q(M64(ebp-0x60u,0));
x2=v_q(M64(ebp-0x58u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L19434e8:;
x0=MV(ebp-0x150u,0);
x7=v_q(M64(ebp-0x140u,0));
MV(ebp-0x130u,0)=x0;
goto L1943500;
L1943500:;
x0=v_q(M64(ebp-0x130u,0));
edx=0;
esi=M32(ebx,20);
ecx=0xfffdu;
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0xd4u,0)=0x0u;
edi=0xfffeu;
M32(ebp-0xe0u,0)=x0[0];
x0=v_q(M64(ebp-0x128u,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0xdcu,0)=x0[0];
x0=S_cvtpd2ps(x0,x7);
M32(ebp-0xd8u,0)=x0[0];
x0=MV(ebp-0xe0u,0);
MV(esi,0)=x0;
x0=(V){0,0,0,0};
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)edx);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
ecx=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=(eax&0xffff0000u)|(u16)(M16(esi,16));
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)edx);
{double a=v_g(x6),b=v_g(x0);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edi);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=0xfff9u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)eax);
eax=0xfff7u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
edx=(edx&0xffff0000u)|(u16)((u16)edx&(u16)eax);
eax=0;
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
edi=M32(esp,0);esp+=4;
x0=S_cvtpd2ps(x0,x6);
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x41u,0));
M16(esi,16)=(u16)edx;
M32(esi,20)=x0[0];
x0=S_cvtpd2ps(x0,x1);
M32(esi,24)=x0[0];
x0=S_cvtpd2ps(x0,x2);
M32(esi,28)=x0[0];
x0=S_cvtpd2ps(x0,x3);
M32(esi,32)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1943620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1943620:;
M8(ecx,36)=0x0u;
eax=0xfff0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 t=(ecx+16),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
esp+=4;return eax;
}
u32 f_1943650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1943650:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=M32(ebx,8);
esp=esp-0x10u;
x1=v_d(M32(ecx,92));
x0=v_d(M32(edx,92));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=x0;
if((!(da>db))){goto L1943681;}
L194367e:;
x0=x1;
L1943681:;
x2=v_d(M32(ecx,188));
eax=0;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax;u32 r=a-1;eax=r;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L194369f;}
L1943697:;
eax=0x1u;
x0=x2;
L194369f:;
x1=v_d(M32(ecx,284));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19436b4;}
L19436ac:;
eax=0x2u;
x0=x1;
L19436b4:;
{double a=v_f(x0),b=MF(ecx,380);da=a;db=b;}
x4=(V){0,0,0,0};
if((!(da>db))){goto L19436c7;}
L19436c0:;
eax=0x3u;
goto L19436ce;
L19436c7:;
x5=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1943729;}
L19436ce:;
x1=MV(ecx,288);
x6=(V){0,0,0,0};
x2=MV(edx,0);
x1=S_subps(x1,MV(ecx,192));
x2=S_subps(x2,MV(ecx,96));
x1=S_andps(x1,MV(0x3994a30u,0));
x2=S_andps(x2,MV(0x3994a30u,0));
x3=x1;
x3=S_shufps(x3,x1,201);
x3=S_mulps(x3,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x3=S_subps(x3,x2);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x3);
x0=x3;
x5=x3;
x0=S_shufps(x0,x3,85);
x3=S_movhlps(x3,x3);
x5=S_addss(x5,x0);
x5=S_addss(x5,x3);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1943780;}
L1943729:;
x1=MV(ecx,288);
x2=MV(edx,0);
x1=S_subps(x1,MV(ecx,192));
x2=S_subps(x2,MV(ecx,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x2=S_andps(x2,MV(0x3994a30u,0));
x3=x1;
x3=S_shufps(x3,x1,201);
x3=S_mulps(x3,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x3=S_subps(x3,x2);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x3);
x0=x3;
x6=x3;
x0=S_shufps(x0,x3,85);
x3=S_movhlps(x3,x3);
x6=S_addss(x6,x0);
x6=S_addss(x6,x3);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19437d7;}
L1943780:;
x1=MV(ecx,288);
x2=MV(edx,0);
x1=S_subps(x1,MV(ecx,96));
x2=S_subps(x2,MV(ecx,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x2=S_andps(x2,MV(0x3994a30u,0));
x3=x1;
x3=S_shufps(x3,x1,201);
x3=S_mulps(x3,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x1=(V){0,0,0,0};
x3=S_subps(x3,x2);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x3);
x0=x3;
x4=x3;
x0=S_shufps(x0,x3,85);
x3=S_movhlps(x3,x3);
x4=S_addss(x4,x0);
x4=S_addss(x4,x3);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1943826;}
L19437d7:;
x1=MV(ecx,192);
x1=S_subps(x1,MV(ecx,96));
x2=MV(edx,0);
x2=S_subps(x2,MV(ecx,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x3=x1;
x2=S_andps(x2,MV(0x3994a30u,0));
x3=S_shufps(x3,x1,201);
x3=S_mulps(x3,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x3=S_subps(x3,x2);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x3);
x0=x3;
x1=x3;
x0=S_shufps(x0,x3,85);
x1=S_addss(x1,x0);
x3=S_movhlps(x3,x3);
x1=S_addss(x1,x3);
L1943826:;
M32(ebp-0x4u,0)=x1[0];
eax=eax|0xffffffffu;
x1=v_d(M32(0x39911b0u,0));
M32(ebp-0x10u,0)=x5[0];
M32(ebp-0xcu,0)=x6[0];
M32(ebp-0x8u,0)=x4[0];
x0=MV(ebp-0x10u,0);
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
MV(ebp-0x10u,0)=x0;
if((!(da>db))){goto L194385e;}
L1943859:;
eax=0;
x1=x0;
L194385e:;
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1943870;}
L1943868:;
eax=0x1u;
x1=x0;
L1943870:;
x0=v_d(M32(ebp-0x8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1943882;}
L194387a:;
eax=0x2u;
x1=x0;
L1943882:;
x0=v_d(M32(ebp-0x4u,0));
ecx=0x3u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_19438a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L19438a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=esi;
ecx=M32(esi,388);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L19439aa;}
L19438c0:;
edi=M32(ebp,8);
eax=(ecx+ecx*2);
x7=MV(0x3994a30u,0);
edx=(esi+48);
esi=M32(ebp,12);
x5=(V){0,0,0,0};
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;

L19438e0:;
x3=MV(edx-0x30u,0);
x4=x3;
eax=M32(edx,44);
x4=S_mulps(x4,MV(edi,0));
x0=x3;
M32(esp+ecx*4,16)=eax;
x0=S_mulps(x0,MV(edi,16));
x3=S_mulps(x3,MV(edi,32));
x2=x4;
x2=S_unpcklps(x2,x0);
x4=S_unpckhps(x4,x0);
x6=x2;
x1=x3;
x0=x7;
x1=S_unpcklps(x1,x5);
x0=S_andps(x0,x3);
x6=S_movlhps(x6,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x6=S_addps(x6,x1);
x1=x7;
x6=S_addps(x6,x0);
x6=S_addps(x6,MV(edi,48));
MV(edx,0)=x6;
x4=MV(edx-0x20u,0);
x5=x4;
x0=x4;
x0=S_mulps(x0,MV(esi,16));
x5=S_mulps(x5,MV(esi,0));
x4=S_mulps(x4,MV(esi,32));
x3=x5;
x5=S_unpckhps(x5,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x2=x4;
x1=S_andps(x1,x4);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x5);
x0=x3;
x5=(V){0,0,0,0};
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x3);
x0=S_addps(x0,x2);
x0=S_addps(x0,x1);
x0=S_addps(x0,MV(esi,48));
x6=S_subps(x6,x0);
MV(edx-0x10u,0)=x0;
x6=S_andps(x6,x7);
x6=S_mulps(x6,MV(edx,16));
x0=x6;
x1=x6;
x0=S_shufps(x0,x6,85);
x1=S_addss(x1,x0);
x6=S_movhlps(x6,x6);
x1=S_addss(x1,x6);
M32(edx,44)=x1[0];
edx=edx-0x60u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19438e0;}
L19439a6:;
esi=M32(esp,12);
L19439aa:;
edi=M32(esi,388);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1943ad8;}
L19439b9:;
x6=v_d(M32(0x3cf08ecu,0));
eax=(edi+edi*2);
x7=v_d(M32(0x3cf0934u,0));
edx=(esi+32);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x5=(V){0,0,0,0};
edx=edx+eax;

L19439e0:;
x4=v_d(M32(edx,60));
x3=v_d(M32(esi,392));
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1943a59;}
L19439f2:;
x0=MV(edx,16);
x1=x4;
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(edx,32));
x0=S_subps(x0,x1);
x1=MV(edx,0);
x0=S_andps(x0,MV(0x3994a30u,0));
x1=S_subps(x1,x0);
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,x1);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=v_d(M32(esp+edi*4,16));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x2=S_addss(x2,x1);
if((!(da>db))){goto L1943a45;}
L1943a3b:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1943a45;}
L1943a40:;
x0=x6;
goto L1943a48;
L1943a45:;
x0=x7;
L1943a48:;
x0=S_mulss(x0,x0);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1943acc;}
L1943a59:;
{u32 a=M32(edx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1943a66;}
L1943a5f:;
M32(edx,48)=0x0u;
L1943a66:;
eax=M32(esi,388);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1943ac6;}
L1943a71:;
ecx=(eax+eax*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=MV(ecx+esi,0);
MV(edx-0x20u,0)=x0;
x0=MV(ecx+esi,16);
MV(edx-0x10u,0)=x0;
x0=MV(ecx+esi,32);
MV(edx,0)=x0;
x0=MV(ecx+esi,48);
MV(edx,16)=x0;
x0=MV(ecx+esi,64);
MV(edx,32)=x0;
eax=M32(ecx+esi,80);
M32(edx,48)=eax;
eax=M32(ecx+esi,84);
M32(edx,52)=eax;
eax=M32(ecx+esi,88);
M32(edx,56)=eax;
eax=M32(ecx+esi,92);
M32(edx,60)=eax;
M32(ecx+esi,80)=0x0u;
L1943ac6:;
{u32 t=(esi+388);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1943acc:;
edx=edx-0x60u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19439e0;}
L1943ad8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1943ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1943ae0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x468u;
x6=MV(edx,0);
edx=M32(ebx,8);
x7=v_d(M32(0x3d14e94u,0));
x7=S_xorps(x7,MV(0x399a9d0u,0));
esp-=4;M32(esp,0)=esi;
x0=S_pshufd(x0,x6,170);
esp-=4;M32(esp,0)=edi;
x7=S_shufps(x7,x7,0);
edi=0;
x6=S_movlhps(x6,x6);
MV(ebp-0x60u,0)=x7;
MV(ebp-0x20u,0)=x0;
MV(ebp-0x50u,0)=x6;
M32(ebp-0x24u,0)=0xffffffffu;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1943d1d;}
L1943b40:;
x6=x7;
eax=(ebp-0x450u);
x7=MV(ebp-0x50u,0);
esi=0x10u;
L1943b52:;
x0=MV(ecx,0);
x2=MV(ecx,32);
x4=x0;
x5=MV(ecx,16);
x1=x2;
x3=MV(ecx,48);
x4=S_movlhps(x4,x5);
x5=S_movhlps(x5,x0);
x1=S_movlhps(x1,x3);
x4=S_mulps(x4,x7);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x2=MV(ecx,96);
x0=x4;
x5=S_shufps(x5,x3,136);
x5=S_mulps(x5,MV(ebp-0x20u,0));
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
x1=x2;
x0=S_addps(x0,x4);
x3=MV(ecx,112);
x1=S_movlhps(x1,x3);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x5=S_addps(x5,x0);
x2=MV(ecx,160);
x0=MV(ecx,64);
x4=x0;
MV(eax-0x10u,0)=x5;
x5=S_maxps(x5,x6);
x6=MV(ecx,80);
x4=S_movlhps(x4,x6);
x6=S_movhlps(x6,x0);
x4=S_mulps(x4,x7);
x6=S_shufps(x6,x3,136);
x6=S_mulps(x6,MV(ebp-0x20u,0));
x3=MV(ecx,176);
x0=x4;
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
x1=x2;
x0=S_addps(x0,x4);
x1=S_movlhps(x1,x3);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x2=MV(ecx,224);
x6=S_addps(x6,x0);
x0=MV(ecx,128);
x4=x0;
MV(eax,0)=x6;
x6=S_maxps(x6,x5);
x5=MV(ecx,144);
x4=S_movlhps(x4,x5);
x4=S_mulps(x4,x7);
x5=S_movhlps(x5,x0);
x5=S_shufps(x5,x3,136);
x5=S_mulps(x5,MV(ebp-0x20u,0));
x3=MV(ecx,240);
x0=x4;
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
x1=x2;
x0=S_addps(x0,x4);
x1=S_movlhps(x1,x3);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x5=S_addps(x5,x0);
x0=MV(ecx,192);
x4=x0;
MV(eax,16)=x5;
x5=S_maxps(x5,x6);
x6=MV(ecx,208);
ecx=ecx+0x100u;
x4=S_movlhps(x4,x6);
x4=S_mulps(x4,x7);
x6=S_movhlps(x6,x0);
x6=S_shufps(x6,x3,136);
x6=S_mulps(x6,MV(ebp-0x20u,0));
x0=x4;
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
x0=S_addps(x0,x4);
x6=S_addps(x6,x0);
MV(eax,32)=x6;
eax=eax+0x40u;
x6=S_maxps(x6,x5);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1943b52;}
L1943c9a:;
x7=MV(ebp-0x60u,0);
x0=x6;
x0=S_cmpps(x0,x7,0);
eax=S_movmskps(x0);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1943d05;}
L1943cad:;
x0=x6;
x7=x6;
x0=S_shufps(x0,x6,78);
x7=S_maxps(x7,x0);
x0=x7;
x0=S_shufps(x0,x7,177);
x7=S_maxps(x7,x0);
x0=MV(ebp-0x460u,0);
x0=S_cmpps(x0,x7,0);
MV(ebp-0x60u,0)=x7;
edx=S_movmskps(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1943cf3;}
L1943cda:;
eax=(ebp-0x460u);
L1943ce0:;
x0=MV(eax,16);
eax=(eax+16);
x0=S_cmpps(x0,x7,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=S_movmskps(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1943ce0;}
L1943cf3:;
eax=M8(edx+0x38f5534u,0);
edx=M32(ebx,8);
eax=eax+edi;
esi=(eax+esi*4);
M32(ebp-0x24u,0)=esi;
L1943d05:;
edi=edi+0x100u;
eax=(edi+256);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1943b40;}
L1943d19:;
x6=MV(ebp-0x50u,0);
L1943d1d:;
edx=edx-edi;
eax=0;
M32(ebx,8)=edx;
x4=x7;
MV(ebp-0x40u,0)=x4;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1943ec5;}
L1943d37:;
esi=edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1943ec5;}
L1943d45:;
x7=MV(ebp-0x50u,0);
edx=(ebp-0x450u);
x6=MV(ebp-0x40u,0);
M32(ebp-0x8u,0)=0x4u;

L1943d60:;
x0=MV(ecx,0);
x2=MV(ecx,32);
x4=x0;
x5=MV(ecx,16);
x1=x2;
x3=MV(ecx,48);
x4=S_movlhps(x4,x5);
x5=S_movhlps(x5,x0);
x1=S_movlhps(x1,x3);
x4=S_mulps(x4,x7);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x2=MV(ecx,96);
x0=x4;
x5=S_shufps(x5,x3,136);
x5=S_mulps(x5,MV(ebp-0x20u,0));
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
x1=x2;
x0=S_addps(x0,x4);
x3=MV(ecx,112);
x1=S_movlhps(x1,x3);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x5=S_addps(x5,x0);
x2=MV(ecx,160);
x0=MV(ecx,64);
x4=x0;
MV(edx-0x10u,0)=x5;
x5=S_maxps(x5,x6);
x6=MV(ecx,80);
x4=S_movlhps(x4,x6);
x6=S_movhlps(x6,x0);
x4=S_mulps(x4,x7);
x6=S_shufps(x6,x3,136);
x6=S_mulps(x6,MV(ebp-0x20u,0));
x3=MV(ecx,176);
x0=x4;
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
x1=x2;
x0=S_addps(x0,x4);
x1=S_movlhps(x1,x3);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x2=MV(ecx,224);
x6=S_addps(x6,x0);
x0=MV(ecx,128);
x4=x0;
MV(edx,0)=x6;
x6=S_maxps(x6,x5);
x5=MV(ecx,144);
x4=S_movlhps(x4,x5);
x4=S_mulps(x4,x7);
x5=S_movhlps(x5,x0);
x5=S_shufps(x5,x3,136);
x5=S_mulps(x5,MV(ebp-0x20u,0));
x3=MV(ecx,240);
x0=x4;
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
x1=x2;
x0=S_addps(x0,x4);
x1=S_movlhps(x1,x3);
x1=S_mulps(x1,x7);
x3=S_movhlps(x3,x2);
x5=S_addps(x5,x0);
x0=MV(ecx,192);
x4=x0;
MV(edx,16)=x5;
x5=S_maxps(x5,x6);
x6=MV(ecx,208);
ecx=ecx+0x100u;
x4=S_movlhps(x4,x6);
x4=S_mulps(x4,x7);
x6=S_movhlps(x6,x0);
x6=S_shufps(x6,x3,136);
x6=S_mulps(x6,MV(ebp-0x20u,0));
x0=x4;
x4=S_shufps(x4,x1,136);
x0=S_shufps(x0,x1,221);
{u32 t=(ebp-0x8u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_addps(x0,x4);
eax=eax+0x4u;
x6=S_addps(x6,x0);
MV(edx,32)=x6;
edx=edx+0x40u;
x6=S_maxps(x6,x5);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1943d60;}
L1943eaf:;
x7=MV(ebp-0x60u,0);
edx=M32(ebx,8);
MV(ebp-0x40u,0)=x6;
x6=MV(ebp-0x50u,0);
x4=MV(ebp-0x40u,0);
M32(ebp-0x4u,0)=eax;
L1943ec5:;
esi=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi&0xfffffffcu;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1943f53;}
L1943ed5:;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1943f53;}
L1943ee0:;
eax=M32(ebp-0x4u,0);
x7=MV(ebp-0x40u,0);
eax=eax+eax;
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebp+eax*8-0x460u);
L1943ef3:;
x0=MV(ecx,0);
x5=MV(ecx,16);
x4=x0;
x2=MV(ecx,32);
x3=MV(ecx,48);
x1=x2;
x4=S_movlhps(x4,x5);
ecx=ecx+0x40u;
x4=S_mulps(x4,x6);
x1=S_movlhps(x1,x3);
x5=S_movhlps(x5,x0);
x1=S_mulps(x1,x6);
x0=x4;
x3=S_movhlps(x3,x2);
x5=S_shufps(x5,x3,136);
x5=S_mulps(x5,MV(ebp-0x20u,0));
x0=S_shufps(x0,x1,221);
x4=S_shufps(x4,x1,136);
x0=S_addps(x0,x4);
x5=S_addps(x5,x0);
MV(eax,0)=x5;
eax=eax+0x10u;
x5=S_maxps(x5,x7);
x7=x5;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1943ef3;}
L1943f47:;
MV(ebp-0x40u,0)=x7;
x7=MV(ebp-0x60u,0);
x4=MV(ebp-0x40u,0);
L1943f53:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1943ff2;}
L1943f5c:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1943fbd;}
L1943f61:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1943f99;}
L1943f66:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1943fbd;}
L1943f6b:;
x0=MV(ecx,0);
x3=MV(ecx,16);
x2=x0;
x1=MV(ecx,32);
x2=S_movlhps(x2,x3);
x3=S_movhlps(x3,x0);
x3=S_shufps(x3,x1,168);
x2=S_mulps(x2,x6);
x1=S_movlhps(x1,x1);
x1=S_mulps(x1,x6);
x0=x2;
x0=S_shufps(x0,x1,136);
x2=S_shufps(x2,x1,221);
goto L1943fd5;
L1943f99:;
x0=MV(ecx,16);
x2=MV(ecx,0);
x3=x0;
x3=S_movhlps(x3,x2);
x2=S_movlhps(x2,x0);
x2=S_mulps(x2,x6);
x3=S_shufps(x3,x3,168);
x0=x2;
x0=S_shufps(x0,x2,168);
x2=S_shufps(x2,x2,253);
goto L1943fd5;
L1943fbd:;
x2=MV(ecx,0);
x3=x2;
x3=S_shufps(x3,x2,170);
x2=S_mulps(x2,x6);
x0=x2;
x0=S_shufps(x0,x2,0);
x2=S_shufps(x2,x2,85);
L1943fd5:;
x3=S_mulps(x3,MV(ebp-0x20u,0));
x2=S_addps(x2,x0);
eax=M32(ebp-0x4u,0);
eax=eax+eax;
x2=S_addps(x2,x3);
MV(ebp+eax*8-0x460u,0)=x2;
x2=S_maxps(x2,x4);
x4=x2;
L1943ff2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944005;}
L1943ff6:;
x0=x4;
x0=S_cmpps(x0,x7,0);
eax=S_movmskps(x0);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944062;}
L1944005:;
x0=x4;
eax=(ebp-0x460u);
x0=S_shufps(x0,x4,78);
x7=x4;
x7=S_maxps(x7,x0);
ecx=0;
x0=x7;
x0=S_shufps(x0,x7,177);
x7=S_maxps(x7,x0);
L1944024:;
x0=MV(eax,0);
x0=S_cmpps(x0,x7,0);
edx=S_movmskps(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1944046;}
L1944032:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1944024;}
L194403b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1944046:;
eax=M8(edx+0x38f5534u,0);
eax=eax+edi;
eax=(eax+ecx*4);
ecx=M32(ebx,12);
M32(ecx,0)=x7[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1944062:;
ecx=M32(ebx,12);
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=x7[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1944080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1944080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,0));
edi=edx;
M32(ebp-0x10u,0)=x0[0];
esi=ecx;
x0=v_d(M32(eax,4));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
CP(0x19440b6)g_esp=esp;eax=f_1954610(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
ebx=eax;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ecx,0));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,4));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ecx,8));
ecx=esi;
M32(ebp-0x8u,0)=x0[0];
CP(0x19440e6)g_esp=esp;eax=f_1954610(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
M32(ebp,8)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ecx,0));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,4));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ecx,8));
ecx=esi;
M32(ebp-0x8u,0)=x0[0];
CP(0x1944114)g_esp=esp;eax=f_1954610(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(ebp,12)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19442e4;}
L1944122:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19442e4;}
L194412a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19442e4;}
L1944132:;
eax=M32(edi,8);
ebx=M32(edi,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19441b5;}
L194413c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944144;}
L1944140:;
ebx=ebx+ebx;
goto L1944149;
L1944144:;
ebx=0x1u;
L1944149:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19441b5;}
L194414d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194416e;}
L1944151:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1944167)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
esi=eax;
goto L1944170;
L194416e:;
esi=0;
L1944170:;
edx=M32(edi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194418e;}
L1944179:;

L1944180:;
eax=M32(edi,12);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944180;}
L194418e:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19441ab;}
L1944195:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19441ab;}
L194419b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19441a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19441ab:;
M8(edi,16)=0x1u;
M32(edi,12)=esi;
M32(edi,8)=ebx;
L19441b5:;
ecx=M32(edi,4);
eax=M32(edi,12);
edx=M32(ebp-0x4u,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(edi,4);
eax=M32(edi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1944245;}
L19441ce:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19441d6;}
L19441d2:;
ebx=ebx+ebx;
goto L19441db;
L19441d6:;
ebx=0x1u;
L19441db:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1944245;}
L19441df:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944200;}
L19441e3:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19441f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
esi=eax;
goto L1944202;
L1944200:;
esi=0;
L1944202:;
edx=M32(edi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194421e;}
L194420b:;

L1944210:;
eax=M32(edi,12);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944210;}
L194421e:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194423b;}
L1944225:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194423b;}
L194422b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944238)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L194423b:;
M8(edi,16)=0x1u;
M32(edi,12)=esi;
M32(edi,8)=ebx;
L1944245:;
ecx=M32(edi,4);
eax=M32(edi,12);
edx=M32(ebp,8);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(edi,4);
eax=M32(edi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19442d5;}
L194425e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944266;}
L1944262:;
ebx=ebx+ebx;
goto L194426b;
L1944266:;
ebx=0x1u;
L194426b:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19442d5;}
L194426f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944290;}
L1944273:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1944289)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
esi=eax;
goto L1944292;
L1944290:;
esi=0;
L1944292:;
edx=M32(edi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19442ae;}
L194429b:;

L19442a0:;
eax=M32(edi,12);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19442a0;}
L19442ae:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19442cb;}
L19442b5:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19442cb;}
L19442bb:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19442c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19442cb:;
M8(edi,16)=0x1u;
M32(edi,12)=esi;
M32(edi,8)=ebx;
L19442d5:;
ecx=M32(edi,4);
eax=M32(edi,12);
edx=M32(ebp,12);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19442e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19442f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19442f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
eax=M32(edx,44);
ebx=(eax+eax*2);
{u32 a=M32(esi,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194436f;}
L194430b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194432c;}
L194430f:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1944325)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
edi=eax;
goto L194432e;
L194432c:;
edi=0;
L194432e:;
edx=M32(esi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1944345;}
L1944337:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944337;}
L1944345:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944362;}
L194434c:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944362;}
L1944352:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x194435f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1944362:;
edx=M32(ebp-0x10u,0);
M8(esi,16)=0x1u;
M32(esi,12)=edi;
M32(esi,8)=ebx;
L194436f:;
ebx=0;
M32(ebp-0xcu,0)=ebx;
{u32 a=M32(edx,44),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19445aa;}
L194437d:;

L1944380:;
eax=M32(edx,52);
eax=M32(eax+ebx*4,0);
ecx=(eax+eax*2);
eax=M32(edx,32);
edi=(eax+ecx*4);
eax=M32(edi,4);
M32(ebp-0x1cu,0)=edi;
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(ecx,0);
eax=(eax+eax*2);
edx=(ecx+eax*4);
ecx=M32(ecx,8);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194459a;}
L19443b4:;
eax=M32(edx,4);
eax=(eax+eax*2);
eax=M32(edx+eax*4,8);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944597;}
L19443cf:;
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L194444a;}
L19443d9:;
edi=(eax+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19443e5;}
L19443e0:;
edi=0x1u;
L19443e5:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194444a;}
L19443e9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194440a;}
L19443ed:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1944403)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
ebx=eax;
goto L194440c;
L194440a:;
ebx=0;
L194440c:;
edx=M32(esi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1944423;}
L1944415:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944415;}
L1944423:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944440;}
L194442a:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944440;}
L1944430:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x194443d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1944440:;
M8(esi,16)=0x1u;
M32(esi,12)=ebx;
M32(esi,8)=edi;
L194444a:;
ecx=M32(esi,4);
eax=M32(esi,12);
edx=M32(ebp-0x8u,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19444d5;}
L1944463:;
ebx=(eax+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L194446f;}
L194446a:;
ebx=0x1u;
L194446f:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19444d5;}
L1944473:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944494;}
L1944477:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x194448d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
edi=eax;
goto L1944496;
L1944494:;
edi=0;
L1944496:;
edx=M32(esi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19444ae;}
L194449f:;

L19444a0:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19444a0;}
L19444ae:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19444cb;}
L19444b5:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19444cb;}
L19444bb:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19444c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19444cb:;
M8(esi,16)=0x1u;
M32(esi,12)=edi;
M32(esi,8)=ebx;
L19444d5:;
ecx=M32(esi,4);
eax=M32(esi,12);
edx=M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(esi,4);
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1944565;}
L19444f2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19444fa;}
L19444f6:;
ebx=ebx+ebx;
goto L19444ff;
L19444fa:;
ebx=0x1u;
L19444ff:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1944565;}
L1944503:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944524;}
L1944507:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x194451d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
edi=eax;
goto L1944526;
L1944524:;
edi=0;
L1944526:;
edx=M32(esi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194453e;}
L194452f:;

L1944530:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944530;}
L194453e:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194455b;}
L1944545:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194455b;}
L194454b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944558)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L194455b:;
M8(esi,16)=0x1u;
M32(esi,12)=edi;
M32(esi,8)=ebx;
L1944565:;
ecx=M32(esi,4);
eax=M32(esi,12);
edx=M32(ebp-0x18u,0);
M32(eax+ecx*4,0)=edx;
ecx=M32(ebp-0x4u,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,4);
eax=(eax+eax*2);
ecx=(ecx+eax*4);
eax=M32(ecx,0);
eax=(eax+eax*2);
edx=(ecx+eax*4);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19443b4;}
L1944597:;
ebx=M32(ebp-0xcu,0);
L194459a:;
edx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=M32(edx,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944380;}
L19445aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19445c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19445c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2e4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
esi=edx;
CP(0x19445e9)g_esp=esp;eax=f_1945140(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=ecx;
edi=(ecx+ecx*2);
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19446f8;}
L1944605:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944629;}
L1944609:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x194461f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
ebx=eax;
goto L194462e;
L1944629:;
ebx=0;
M32(ebp-0x10u,0)=ebx;
L194462e:;
ecx=M32(esi,4);
edx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19446b6;}
L194463b:;
eax=0x4u;
edi=(ebx+8);
eax=eax-ebx;
M32(ebp-0x20u,0)=eax;
eax=0xfffffff8u;
eax=eax-ebx;
M32(ebp-0x14u,0)=eax;
eax=(ecx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=eax;
edx=(eax*4);
M32(ebp-0x24u,0)=edx;
edx=0x8u;

L1944670:;
eax=M32(esi,12);
edx=(edx+16);
ecx=M32(ebp-0x14u,0);
ecx=ecx+edi;
eax=M32(ecx+eax,0);
M32(edi-0x8u,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,4);
ecx=M32(ebp-0x20u,0);
M32(edi-0x4u,0)=eax;
ecx=ecx+edi;
eax=M32(esi,12);
eax=M32(edx+eax-0x10u,0);
M32(edi,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,0);
M32(edi,4)=eax;
edi=edi+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1944670;}
L19446aa:;
edx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);
L19446b6:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19446ce;}
L19446ba:;

L19446c0:;
eax=M32(esi,12);
eax=M32(eax+edx*4,0);
M32(ebx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19446c0;}
L19446ce:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19446eb;}
L19446d5:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19446eb;}
L19446db:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19446e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19446eb:;
ecx=M32(ebp-0x44u,0);
M8(esi,16)=0x1u;
M32(esi,12)=ebx;
M32(esi,8)=edi;
L19446f8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1944a96;}
L1944700:;
ebx=M32(ebp-0x3cu,0);
ebx=ebx+0x8u;
M32(ebp-0x10u,0)=ebx;

L1944710:;
edi=M32(esi,4);
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1944828;}
L194471e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944726;}
L1944722:;
edi=edi+edi;
goto L194472b;
L1944726:;
edi=0x1u;
L194472b:;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1944828;}
L1944736:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194475a;}
L194473a:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1944750)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x14u,0)=eax;
ebx=eax;
goto L194475f;
L194475a:;
ebx=0;
M32(ebp-0x14u,0)=ebx;
L194475f:;
ecx=M32(esi,4);
edx=0;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19447e6;}
L194476c:;
eax=0x4u;
M32(ebp-0x28u,0)=0x8u;
eax=eax-ebx;
edi=(ebx+8);
M32(ebp-0x20u,0)=eax;
eax=0xfffffff8u;
eax=eax-ebx;
M32(ebp-0x24u,0)=eax;
eax=(ecx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=eax;
edx=(eax*4);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x28u,0);
L19447a0:;
eax=M32(esi,12);
edx=(edx+16);
ecx=M32(ebp-0x24u,0);
ecx=ecx+edi;
eax=M32(ecx+eax,0);
M32(edi-0x8u,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,4);
ecx=M32(ebp-0x20u,0);
M32(edi-0x4u,0)=eax;
ecx=ecx+edi;
eax=M32(esi,12);
eax=M32(edx+eax-0x10u,0);
M32(edi,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,0);
M32(edi,4)=eax;
edi=edi+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19447a0;}
L19447da:;
edx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x18u,0);
L19447e6:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19447fe;}
L19447ea:;

L19447f0:;
eax=M32(esi,12);
eax=M32(eax+edx*4,0);
M32(ebx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19447f0;}
L19447fe:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194481b;}
L1944805:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194481b;}
L194480b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944818)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L194481b:;
M32(esi,12)=ebx;
ebx=M32(ebp-0x10u,0);
M8(esi,16)=0x1u;
M32(esi,8)=edi;
L1944828:;
edx=M32(esi,4);
ecx=M32(esi,12);
eax=M32(ebx-0x8u,0);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esi,4);
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1944949;}
L1944845:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194484d;}
L1944849:;
edi=edi+edi;
goto L1944852;
L194484d:;
edi=0x1u;
L1944852:;
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1944949;}
L194485d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944881;}
L1944861:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1944877)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
ebx=eax;
goto L1944886;
L1944881:;
ebx=0;
M32(ebp-0x18u,0)=ebx;
L1944886:;
ecx=M32(esi,4);
edx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L194490d;}
L1944893:;
eax=0x4u;
M32(ebp-0x30u,0)=0x8u;
eax=eax-ebx;
edi=(ebx+8);
M32(ebp-0x28u,0)=eax;
eax=0xfffffff8u;
eax=eax-ebx;
M32(ebp-0x2cu,0)=eax;
eax=(ecx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=eax;
edx=(eax*4);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x30u,0);
L19448c7:;
eax=M32(esi,12);
edx=(edx+16);
ecx=M32(ebp-0x2cu,0);
ecx=ecx+edi;
eax=M32(ecx+eax,0);
M32(edi-0x8u,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,4);
ecx=M32(ebp-0x28u,0);
M32(edi-0x4u,0)=eax;
ecx=ecx+edi;
eax=M32(esi,12);
eax=M32(edx+eax-0x10u,0);
M32(edi,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,0);
M32(edi,4)=eax;
edi=edi+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19448c7;}
L1944901:;
edx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
L194490d:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L194491f;}
L1944911:;
eax=M32(esi,12);
eax=M32(eax+edx*4,0);
M32(ebx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944911;}
L194491f:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194493c;}
L1944926:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L194493c;}
L194492c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944939)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L194493c:;
M32(esi,12)=ebx;
ebx=M32(ebp-0x10u,0);
M8(esi,16)=0x1u;
M32(esi,8)=edi;
L1944949:;
edx=M32(esi,4);
ecx=M32(esi,12);
eax=M32(ebx-0x4u,0);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esi,4);
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1944a78;}
L1944966:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194496e;}
L194496a:;
edi=edi+edi;
goto L1944973;
L194496e:;
edi=0x1u;
L1944973:;
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1944a78;}
L194497e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19449a2;}
L1944982:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1944998)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
ebx=eax;
goto L19449a7;
L19449a2:;
ebx=0;
M32(ebp-0x18u,0)=ebx;
L19449a7:;
ecx=M32(esi,4);
edx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944a36;}
L19449b8:;
eax=0x4u;
M32(ebp-0x30u,0)=0x8u;
eax=eax-ebx;
edi=(ebx+8);
M32(ebp-0x28u,0)=eax;
eax=0xfffffff8u;
eax=eax-ebx;
M32(ebp-0x2cu,0)=eax;
eax=(ecx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=eax;
edx=(eax*4);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x30u,0);

L19449f0:;
eax=M32(esi,12);
edx=(edx+16);
ecx=M32(ebp-0x2cu,0);
ecx=ecx+edi;
eax=M32(ecx+eax,0);
M32(edi-0x8u,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,4);
ecx=M32(ebp-0x28u,0);
M32(edi-0x4u,0)=eax;
ecx=ecx+edi;
eax=M32(esi,12);
eax=M32(edx+eax-0x10u,0);
M32(edi,0)=eax;
eax=M32(esi,12);
eax=M32(ecx+eax,0);
M32(edi,4)=eax;
edi=edi+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19449f0;}
L1944a2a:;
edx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
L1944a36:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1944a4e;}
L1944a3a:;

L1944a40:;
eax=M32(esi,12);
eax=M32(eax+edx*4,0);
M32(ebx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1944a40;}
L1944a4e:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944a6b;}
L1944a55:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944a6b;}
L1944a5b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944a68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1944a6b:;
M32(esi,12)=ebx;
ebx=M32(ebp-0x10u,0);
M8(esi,16)=0x1u;
M32(esi,8)=edi;
L1944a78:;
edx=M32(esi,4);
ecx=M32(esi,12);
eax=M32(ebx,0);
ebx=ebx+0x10u;
M32(ebp-0x10u,0)=ebx;
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1944710;}
L1944a96:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944aba;}
L1944aa4:;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944aba;}
L1944aaa:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944ab7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1944aba:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1944ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1944ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2e9bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x184u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x48u,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4cu,0)=esi;
M8(ebp-0xdu,0)=0x0u;
{u32 a=ebx,b=M32(0x3cf0814u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1944fee;}
L1944b0e:;
edi=M32(ebp,8);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xfcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1944b28)g_esp=esp;eax=f_195c670(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0x14u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1944b36;}
L1944b2f:;
x1=v_d(M32(ebp-0x14u,0));
goto L1944b3b;
L1944b36:;
x1=v_d(M32(ebp,20));
L1944b3b:;
x0=S_mulss(x0,v_d(M32(0x3990bd0u,0)));
ecx=0x1u;
eax=M8(ebp-0xdu,0);
M32(ebp-0x14u,0)=x1[0];
x0=S_divss(x0,x1);
{double a=v_f(x0),b=MF(0x3cf085cu,0);da=a;db=b;}
if((da>db)){eax=ecx;}
{u32 a=ebx,b=M32(0x3cf0814u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1944fee;}
L1944b6b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1944fee;}
L1944b73:;
M8(ebp-0x20u,0)=(u8)ecx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0xbu;
M8(ebp-0x34u,0)=(u8)ecx;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x1944bb3)g_esp=esp;eax=f_1954550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x48u,0)=esi;
SG(ebx);CP(0x1944bbd)g_esp=esp;eax=f_1954550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944e7b;}
L1944bc7:;

L1944bd0:;
edi=M32(ebp,12);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
edx=M32(edi,8);
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi+0xcu;
M32(ebp,12)=edi;
edi=M32(ebp-0x4cu,0);
eax=(eax+eax*2);
ecx=(ecx+ecx*2);
x6=v_d(M32(edi+ecx*4,0));
x3=v_d(M32(edi+ecx*4,4));
x0=v_d(M32(edi+eax*4,0));
x7=v_d(M32(edi+eax*4,4));
x5=v_d(M32(edi+eax*4,8));
M32(ebp-0xbcu,0)=x0[0];
x0=v_d(M32(edi+ecx*4,8));
ecx=(edx+edx*2);
x4=v_d(M32(edi+ecx*4,0));
x2=v_d(M32(edi+ecx*4,4));
x1=v_d(M32(edi+ecx*4,8));
M32(ebp-0xb0u,0)=x6[0];
M32(ebp-0xacu,0)=x3[0];
M32(ebp-0xa8u,0)=x0[0];
x6=S_mulss(x6,x6);
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x6=S_addss(x6,x3);
M32(ebp-0xb8u,0)=x7[0];
x7=S_mulss(x7,x7);
M32(ebp-0xa4u,0)=x4[0];
M32(ebp-0xb4u,0)=x5[0];
x6=S_addss(x6,x0);
M32(ebp-0xa0u,0)=x2[0];
x0=v_d(M32(edi+eax*4,0));
x0=S_mulss(x0,x0);
x4=S_mulss(x4,x4);
x0=S_addss(x0,x7);
x5=S_mulss(x5,x5);
x2=S_mulss(x2,x2);
M32(ebp-0x9cu,0)=x1[0];
x0=S_addss(x0,x5);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x2);
x0=S_addss(x0,x6);
x4=S_addss(x4,x1);
x0=S_addss(x0,x4);
g_x0=x0;CP(0x1944cc4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398f77cu,0)));
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x50u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
x3=x0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0xbcu);
ecx=(ebp-0xfcu);
g_x3=x3;CP(0x1944cf9)g_esp=esp;eax=f_195d610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=M32(ebp-0x1cu,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1944d0a;}
L1944d02:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1944d3a;}
L1944d0a:;
x3=v_d(M32(ebp-0x50u,0));
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0xbcu);
ecx=(ebp-0xfcu);
g_x3=x3;CP(0x1944d34)g_esp=esp;eax=f_195d610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x18u,0);
esp=esp+0x14u;
L1944d3a:;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1944de7;}
L1944d43:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1944dcc;}
L1944d4c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1944e00;}
L1944d55:;
eax=(ebp-0x68u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
CP(0x1944d6b)g_esp=esp;eax=f_1944080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xd4u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
CP(0x1944d8a)g_esp=esp;eax=f_1944080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=M32(ebp-0x1cu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1944dac;}
L1944d93:;
eax=(ebp-0x5cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
CP(0x1944da9)g_esp=esp;eax=f_1944080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1944dac:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1944e00;}
L1944db1:;
eax=(ebp-0xc8u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xecu);
edx=(ebp-0x44u);
goto L1944df7;
L1944dcc:;
eax=(ebp-0xd4u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xecu);
edx=(ebp-0x44u);
goto L1944df7;
L1944de7:;
eax=(ebp-0x68u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
edx=(ebp-0x30u);
L1944df7:;
esp-=4;M32(esp,0)=eax;
CP(0x1944dfd)g_esp=esp;eax=f_1944080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1944e00:;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1944bd0;}
L1944e0a:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((fa==fb)){goto L1944e61;}
L1944e13:;
edi=M32(esi,8);
eax=0x2aaaaaabu;
ecx=M32(esi,12);
x0=v_d(M32(ebp-0x14u,0));
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x55555556u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x2cu,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esi=esi+edx;
edx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1944e58)g_esp=esp;eax=f_1944ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x48u,0);
esp=esp+0x14u;
eax=M32(ebp-0x24u,0);
L1944e61:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944e7b;}
L1944e65:;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944e7b;}
L1944e6b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944e78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1944e7b:;
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944ef9;}
L1944e98:;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944ed0;}
L1944e9f:;
ecx=M32(esi,16);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1944ebb)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L1944ed0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1944edd)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1944ee8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x1944ef2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M8(ebp-0x4u,0)=0xcu;
L1944ef9:;
esi=M32(ebp-0x40u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944f46;}
L1944f00:;
ecx=M32(ebx,12);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,8);
x0=v_d(M32(ebp-0x14u,0));
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x55555556u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esi=esi+edx;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
CP(0x1944f43)g_esp=esp;eax=f_1944ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1944f46:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944f63;}
L1944f4d:;
{u8 a=M8(ebp-0x34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1944f63;}
L1944f53:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1944f60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1944f63:;
M8(ebp-0x34u,0)=0x1u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944fdd;}
L1944f80:;
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1944fb8;}
L1944f87:;
ecx=M32(ebx,16);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1944fa3)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
L1944fb8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1944fc5)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1944fd0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x1944fda)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L1944fdd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1944fee:;
ecx=(ebp-0x8cu);
CP(0x1944ff9)g_esp=esp;eax=f_19373b0(ecx,0);esp+=4;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
M32(esp,4)=0x0u;
M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x194501f)g_esp=esp;eax=f_1953380(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1945115;}
L1945029:;
esi=M32(ebp-0x88u,0);
M8(ebp-0x34u,0)=0x1u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
edx=(ebp-0x44u);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x8cu);
CP(0x1945073)g_esp=esp;eax=f_19442f0(ecx,edx);esp+=4;
edx=(ebp-0x30u);
ecx=(ebp-0x8cu);
CP(0x1945081)g_esp=esp;eax=f_19445c0(ecx,edx);esp+=4;
edi=M32(ebp-0x38u,0);
ecx=(ebp-0x190u);
ebx=M32(ebp-0x24u,0);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x40u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19450a5)g_esp=esp;eax=f_1936d70(ecx,0);esp+=20;
ecx=M32(ebp,16);
edx=(ebp-0x190u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x19450b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x18cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19450c7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x184u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19450d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x6u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19450f7;}
L19450e1:;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19450f7;}
L19450e7:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14e80u,0);CP(0x19450f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19450f7:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1945115;}
L19450ff:;
{u8 a=M8(ebp-0x34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1945115;}
L1945105:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14e80u,0);CP(0x1945112)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1945115:;
ecx=(ebp-0x8cu);
CP(0x1945120)g_esp=esp;eax=f_1937400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1945140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1945140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,28)=esi;
M8(esi,16)=0x1u;
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L194524a;}
L1945178:;
if(((i32)fr<=0)){goto L194524a;}
L194517e:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1945192)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x8u;
eax=M32(esi,4);
M32(esp,24)=ecx;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19451c9;}
L19451a6:;
edx=0;
L19451a8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19451ba;}
L19451ac:;
eax=M32(esi,12);
x0=MV(eax+edx,0);
eax=M32(esp,20);
MV(ecx,0)=x0;
L19451ba:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa!=fb)){goto L19451a8;}
L19451c9:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19451e6;}
L19451d0:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19451e6;}
L19451d6:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19451e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19451e6:;
eax=M32(esp,24);
ecx=0;
x0=MV(esp,32);
M8(esi,16)=0x1u;
M32(esi,12)=eax;
M32(esi,8)=edi;
M32(esp,20)=ecx;

L1945200:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(esp,24)=eax;
if(((i32)fr==0)){goto L1945211;}
L194520e:;
MV(eax,0)=x0;
L1945211:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1945200;}
L194521a:;
ecx=M32(esi,12);
edx=0;
M32(esi,4)=edi;
esi=M32(ebp,8);
L1945225:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1945233;}
L1945229:;
eax=M32(esi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L1945233:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1945225;}
L194523e:;
eax=M32(esp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L194524a:;
M32(esi,4)=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1945260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};double da=0,db=0;
L1945260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
eax=M32(ebp,12);
x4=MV(0x3994a30u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x3=MV(eax,0);
x0=x4;
edi=M32(ebp,8);
x2=x3;
x2=S_shufps(x2,x3,85);
x1=x3;
x1=S_shufps(x1,x3,0);
esi=ecx;
x3=S_shufps(x3,x3,170);
ecx=(esp+16);
x0=S_andps(x0,MV(edi,16));
x2=S_mulps(x2,x0);
x0=x4;
eax=M32(esi,0);
x0=S_andps(x0,MV(edi,0));
x1=S_mulps(x1,x0);
x0=x4;
esp-=4;M32(esp,0)=ecx;
x0=S_andps(x0,MV(edi,32));
ecx=(esp+100);
eax=M32(eax,64);
x3=S_mulps(x3,x0);
esp-=4;M32(esp,0)=ecx;
x2=S_addps(x2,x1);
ecx=esi;
x2=S_addps(x2,x3);
MV(esp,24)=x2;
{u32 t=eax;CP(0x19452ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+116);
x1=MV(eax,0);
eax=M32(esi,0);
x2=x1;
x2=S_mulps(x2,MV(edi,0));
x0=x1;
esp-=4;M32(esp,0)=ecx;
x0=S_mulps(x0,MV(edi,16));
ecx=esi;
eax=M32(eax,64);
x1=S_mulps(x1,MV(edi,32));
x3=x2;
x3=S_unpcklps(x3,x0);
x2=S_unpckhps(x2,x0);
x0=(V){0,0,0,0};
MV(esp,56)=x3;
x3=x1;
x3=S_unpcklps(x3,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x1);
MV(esp,72)=x3;
x0=v_sd(x0,x2);
MV(esp,88)=x0;
x0=MV(edi,48);
MV(esp,104)=x0;
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,MV(esp,24));
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esp,40)=x0;
{u32 t=eax;CP(0x1945341)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x6=MV(0x3994a30u,0);
x3=MV(edi,48);
x1=MV(eax,0);
x2=x1;
x0=x1;
x2=S_mulps(x2,MV(edi,0));
x0=S_mulps(x0,MV(edi,16));
x1=S_mulps(x1,MV(edi,32));
x5=x2;
x2=S_unpckhps(x2,x0);
x5=S_unpcklps(x5,x0);
x0=(V){0,0,0,0};
x4=x1;
x6=S_andps(x6,x1);
x1=MV(esp,48);
x6=v_sd(x6,x2);
x4=S_unpcklps(x4,x0);
x0=MV(esp,64);
x2=x1;
eax=M32(ebp,12);
x2=S_movlhps(x2,x0);
x0=S_movhlps(x0,x1);
x2=S_addps(x2,x0);
ecx=M32(ebp,16);
x2=S_addps(x2,MV(esp,80));
x2=S_addps(x2,MV(esp,96));
x2=S_mulps(x2,MV(eax,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
M32(ecx,0)=x1[0];
x1=x5;
x1=S_movlhps(x1,x4);
x4=S_movhlps(x4,x5);
x1=S_addps(x1,x4);
x1=S_addps(x1,x6);
x1=S_addps(x1,x3);
x1=S_mulps(x1,MV(eax,0));
eax=M32(ebp,20);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
M32(eax,0)=x2[0];
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L19453fd;}
L19453f5:;
M32(ecx,0)=x2[0];
M32(eax,0)=x0[0];
L19453fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1945410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1945410:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebx,16);
x4=MV(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
x4=S_mulps(x4,MV(eax,0));
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
MV(ebp-0x20u,0)=x4;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1945493;}
L1945446:;
x3=v_d(M32(0x39911bcu,0));
ecx=ecx|0xffffffffu;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19454a7;}
L1945457:;
eax=edx;
x1=x4;
eax=eax+eax;
x5=x3;
x1=S_mulps(x1,MV(edi+eax*8,0));
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1945482;}
L194547f:;
x3=x2;
L1945482:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
eax=edx;
if((!(da>db))){eax=ecx;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1945457;}
L1945491:;
goto L19454a7;
L1945493:;
eax=(ebp-0x8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x20u);
CP(0x19454a2)g_esp=esp;eax=f_1943ae0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
L19454a7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19454c6;}
L19454ab:;
eax=M32(ebx,16);
ecx=ecx+ecx;
x0=MV(edi+ecx*8,0);
x0=S_mulps(x0,MV(eax,0));
eax=M32(ebp-0x4u,0);
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19454c6:;
eax=M32(ebp-0x4u,0);
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19454e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L19454e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=ecx;
eax=M32(eax,48);
{u32 t=eax;CP(0x19454f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x4=MV(0x3994a30u,0);
eax=(esp+32);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0;
edi=M32(ebp,8);
MF(esp,28)=(float)ST(0);fp_pop();
M32(esp,20)=eax;
L1945511:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
ecx=M32(esp,28);
MV(esp,36)=x0;
esi=(esp+36);
esi=esi+eax;
x0=x4;
x0=S_andps(x0,MV(edi,16));
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
M32(esi,0)=0x3f800000u;
x2=MV(esp,40);
x3=x2;
x1=x2;
x3=S_shufps(x3,x2,85);
x3=S_mulps(x3,x0);
x0=x4;
esp-=4;M32(esp,0)=eax;
x0=S_andps(x0,MV(edi,0));
x1=S_shufps(x1,x2,0);
x1=S_mulps(x1,x0);
x0=x4;
x0=S_andps(x0,MV(edi,32));
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x0);
x3=S_addps(x3,x1);
x3=S_addps(x3,x2);
MV(esp,60)=x3;
CP(0x194557a)g_esp=esp;eax=f_19456d0(ecx,edx);esp+=16;edx=RG(edx);
x4=MV(esp,64);
x6=MV(0x3994a30u,0);
x5=x4;
x5=S_mulps(x5,MV(edi,0));
x0=x4;
eax=M32(esp,20);
x0=S_mulps(x0,MV(edi,16));
x1=x6;
M32(esi,0)=0xbf800000u;
x4=S_mulps(x4,MV(edi,32));
x3=x5;
x3=S_unpcklps(x3,x0);
x5=S_unpckhps(x5,x0);
x0=(V){0,0,0,0};
x2=x4;
x1=S_andps(x1,x4);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x5);
x0=x3;
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x3);
x0=S_addps(x0,x2);
x2=MV(esp,32);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x3=x2;
x3=S_shufps(x3,x2,85);
x0=S_addps(x0,x1);
x1=x2;
x1=S_shufps(x1,x2,0);
x2=S_shufps(x2,x2,170);
x0=S_addps(x0,MV(edi,48));
MV(esp,52)=x0;
x0=v_d(M32(esp,32));
x0=S_addss(x0,v_d(M32(esp+eax,52)));
eax=M32(ebp,16);
M32(eax+esi,0)=x0[0];
x0=x6;
x0=S_andps(x0,MV(edi,16));
eax=(esp+52);
x3=S_mulps(x3,x0);
x0=x6;
esp-=4;M32(esp,0)=eax;
x0=S_andps(x0,MV(edi,0));
eax=(esp+88);
x1=S_mulps(x1,x0);
x0=x6;
x0=S_andps(x0,MV(edi,32));
x2=S_mulps(x2,x0);
x3=S_addps(x3,x1);
x3=S_addps(x3,x2);
MV(esp,56)=x3;
ecx=M32(esp,32);
esp-=4;M32(esp,0)=eax;
CP(0x194563e)g_esp=esp;eax=f_19456d0(ecx,edx);esp+=16;edx=RG(edx);
x1=MV(0x3994a30u,0);
ecx=M32(ebp,12);
x4=MV(eax,0);
x5=x4;
eax=M32(esp,20);
x5=S_mulps(x5,MV(edi,0));
x0=x4;
x0=S_mulps(x0,MV(edi,16));
x4=S_mulps(x4,MV(edi,32));
x3=x5;
x3=S_unpcklps(x3,x0);
x5=S_unpckhps(x5,x0);
x0=(V){0,0,0,0};
x2=x4;
x1=S_andps(x1,x4);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x5);
x0=x3;
x4=MV(0x3994a30u,0);
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x3);
x0=S_addps(x0,x2);
x0=S_addps(x0,x1);
x0=S_addps(x0,MV(edi,48));
MV(esp,48)=x0;
x0=v_d(M32(esp+eax,48));
x0=S_subss(x0,v_d(M32(esp,28)));
M32(eax+ecx,0)=x0[0];
eax=eax+0x4u;
M32(esp,20)=eax;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1945511;}
L19456b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_19456d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19456d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19457dd;}
L19456f4:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19457dd;}
L1945706:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19457dd;}
L1945718:;
eax=M32(ebp,12);
x3=MV(eax,0);
x2=x3;
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(0x398f724u,0));
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L194574d;}
L1945746:;
x3=MV(0x39949c0u,0);
L194574d:;
x1=x3;
ecx=esi;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x3);
MV(esp,16)=x1;
CP(0x19457a1)g_esp=esp;eax=f_1945f50(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
x1=(V){0,0,0,0};
eax=(esp+16);
x1=v_ss(x1,x0);
ecx=esi;
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(esp,16));
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
MV(esp,40)=x1;
CP(0x19457c7)g_esp=esp;eax=f_1945aa0(ecx,edx);esp+=12;edx=RG(edx);
x0=MV(esp,32);
x0=S_addps(x0,MV(eax,0));
eax=M32(ebp,8);
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L19457dd:;
{u32 a=M32(esi,4),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1945809;}
L19457e3:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1945809:;
edi=M32(ebp,12);
edx=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
ecx=(esp+40);
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
CP(0x1945824)g_esp=esp;eax=f_1945410(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
ecx=esi;
eax=M32(eax,48);
{u32 t=eax;CP(0x1945830)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
MF(esp,12)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,12));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1945907;}
L194584a:;
x3=MV(edi,0);
x2=x3;
MV(esp,16)=x3;
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(0x398f724u,0));
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1945886;}
L194587a:;
x3=MV(0x39949c0u,0);
MV(esp,16)=x3;
L1945886:;
x1=x3;
eax=M32(esi,0);
x1=S_mulps(x1,x3);
ecx=esi;
eax=M32(eax,48);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
MV(esp,48)=x1;
{u32 t=eax;CP(0x19458d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(esp,48);
eax=M32(ebp,8);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esp,16));
MF(esp,12)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,12));
x1=S_shufps(x1,x1,128);
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(esp,32));
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1945907:;
eax=M32(ebp,8);
x0=MV(esp,32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1945920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1945920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
edx=M32(ebp,16);
esp=esp-0x1cu;
x1=(V){0,0,0,0};
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194596e;}
L194593d:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194596e;}
L194594b:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L194596e;}
L1945959:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x1945965)g_esp=esp;eax=f_1945aa0(ecx,edx);esp+=12;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L194596e:;
eax=M32(ecx,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19459c5;}
L1945976:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19459a0;}
L194597b:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L19459a0:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,132);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ecx,140);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x19459b8)g_esp=esp;eax=f_1945410(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L19459c5:;
eax=M32(ebp,12);
M32(esp,28)=0x0u;
x0=v_d(M32(eax,0));
M32(esp,16)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,20)=x0[0];
x0=v_d(M32(eax,8));
eax=0;
M32(esp,24)=x0[0];
x3=MV(esp,16);
x4=x3;
x0=x3;
x0=S_mulps(x0,MV(ecx,96));
x3=S_mulps(x3,MV(ecx,112));
x4=S_mulps(x4,MV(ecx,80));
x1=x3;
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=S_unpcklps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x3);
x3=x2;
x3=S_movlhps(x3,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x3=S_addps(x3,x1);
x3=S_addps(x3,x0);
x1=x3;
MV(esp,16)=x3;
x1=S_shufps(x1,x3,85);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1945a58;}
L1945a49:;
x0=v_d(M32(esp,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1945a6a;
L1945a58:;
x0=x3;
edx=0x2u;
x0=S_shufps(x0,x3,170);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){eax=edx;}
L1945a6a:;
eax=eax+eax;
esi=M32(esp,0);esp+=4;
x1=MV(ecx+eax*8,80);
eax=M32(ebp,8);
x0=x1;
x0=S_shufps(x0,x1,85);
M32(eax,0)=x1[0];
x1=S_shufps(x1,x1,170);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
M32(eax,12)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1945aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1945aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1945efe;}
L1945ab9:;
eax=M8(eax+0x1945f34u,0);
switch(eax){case 0:goto L1945aed;case 1:goto L1945b0c;case 2:goto L1945eec;case 3:goto L1945ec3;case 4:goto L1945ac7;case 5:goto L1945cd8;case 6:goto L1945ba6;case 7:goto L1945efe;default:BADJMP(0x1945ac0,eax);}
L1945ac7:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1945aed:;
eax=M32(ebp,12);
x0=MV(0x399a9d0u,0);
x0=S_andps(x0,MV(eax,0));
eax=M32(ebp,8);
x0=S_xorps(x0,MV(edi,32));
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1945b0c:;
eax=M32(ebp,12);
x4=MV(edi,80);
x1=MV(edi,96);
x2=MV(edi,112);
x0=MV(eax,0);
x4=S_mulps(x4,x0);
eax=M32(ebp,8);
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x3=x4;
x4=S_unpckhps(x4,x1);
x3=S_unpcklps(x3,x1);
x1=x2;
x1=S_unpcklps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x2);
x0=v_sd(x0,x4);
x4=x3;
x4=S_movlhps(x4,x1);
x1=S_movhlps(x1,x3);
x4=S_addps(x4,x1);
x4=S_addps(x4,x0);
x1=x4;
x2=x4;
x1=S_shufps(x1,x4,0);
x2=S_shufps(x2,x4,85);
x4=S_shufps(x4,x4,170);
x0=x2;
x0=S_cmpps(x0,x1,1);
x3=x4;
x3=S_cmpps(x3,x1,1);
x4=S_cmpps(x4,x2,1);
x3=S_andps(x3,x0);
x0=x4;
x1=x3;
x0=S_andnps(x0,MV(edi,112));
x4=S_andps(x4,MV(edi,96));
x3=S_andps(x3,MV(edi,80));
x0=S_orps(x0,x4);
x1=S_andnps(x1,x0);
x1=S_orps(x1,x3);
MV(eax,0)=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1945ba6:;
eax=M32(ebp,12);
ecx=0x2u;
x0=MV(edi,32);
esi=0x1u;
edx=M32(edi,64);
edi=0;
MV(esp,48)=x0;
x0=MV(eax,0);
eax=edx;
MV(esp,64)=x0;
M32(esp,12)=edx;
M32(esp,8)=ecx;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1945bef;}
L1945bd7:;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1945be8;}
L1945bdb:;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1945bf5;}
L1945bdf:;
edi=ecx;
esi=0;
ecx=(edi-0x1u);
goto L1945bf1;
L1945be8:;
esi=0;
edi=(esi+1);
goto L1945bf1;
L1945bef:;
edi=0;
L1945bf1:;
M32(esp,8)=ecx;
L1945bf5:;
x1=v_d(M32(esp+esi*4,64));
x2=v_d(M32(esp+ecx*4,64));
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1945c18)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp+edi*4,64));
x2=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(!parity((u8)fr)){goto L1945ca6;}
L1945c2e:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(esp+esi*4,48));
x1=S_divss(x1,x0);
x0=v_d(M32(esp+esi*4,64));
x0=S_mulss(x0,x1);
M32(esp+esi*4,32)=x0[0];
x0=v_d(M32(esp+eax*4,48));
if((!(da>db))){goto L1945c5a;}
L1945c53:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L1945c5a:;
eax=M32(esp,8);
M32(esp+edi*4,32)=x0[0];
x0=v_d(M32(esp+eax*4,64));
x0=S_mulss(x0,x1);
M32(esp+eax*4,32)=x0[0];
L1945c74:;
eax=M32(ebp,8);
x0=v_d(M32(esp,32));
M32(eax,0)=x0[0];
x0=v_d(M32(esp,36));
M32(eax,4)=x0[0];
x0=v_d(M32(esp,40));
M32(eax,8)=x0[0];
M32(eax,12)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1945ca6:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(esp+esi*4,48));
M32(esp+esi*4,32)=x0[0];
x0=v_d(M32(esp+eax*4,48));
if((!(da>db))){goto L1945cc4;}
L1945cbd:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L1945cc4:;
eax=M32(esp,8);
M32(esp+edi*4,32)=x0[0];
M32(esp+eax*4,32)=0x0u;
goto L1945c74;
L1945cd8:;
eax=M32(ebp,12);
ecx=0x3u;
esi=M32(edi,64);
x6=(V){0,0,0,0};
M32(esp,76)=0x0u;
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
M32(esp,8)=x6[0];
x0=v_d(M32(eax,0));
M32(esp,64)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,68)=x0[0];
x0=v_d(M32(eax,8));
eax=(esi+2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1945d18);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,72)=x0[0];
M32(esp,16)=x7[0];
x0=v_d(M32(edi+edx*4,32));
M32(esp,28)=x0[0];
x0=v_d(M32(0x39911b0u,0));
M32(esp,12)=x0[0];
x0=MV(esp,64);
x1=x0;
MV(esp,48)=x0;
x1=S_mulps(x1,x0);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=v_d(M32(0x398f7b0u,0));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1945d7b;}
L1945d72:;
x3=MV(0x3993a10u,0);
goto L1945daa;
L1945d7b:;
x0=x2;
g_x0=x0;CP(0x1945d83)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x1=S_divss(x1,x0);
x6=v_d(M32(esp,8));
x7=v_d(M32(esp,16));
x3=x1;
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,MV(esp,64));
L1945daa:;
x1=v_d(M32(esp,28));
x0=(V){0,0,0,0};
MV(esp,64)=x0;
x0=v_d(M32(edi+esi*4,32));
x1=S_shufps(x1,x1,128);
M32(esp+esi*4,64)=x0[0];
x0=v_d(M32(edi,48));
x2=MV(esp,64);
x1=S_mulps(x1,x3);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x3);
x2=S_addps(x2,x1);
MV(esp,48)=x1;
x2=S_subps(x2,x0);
x2=S_andps(x2,MV(0x3994a30u,0));
x1=x2;
x1=S_mulps(x1,x3);
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
x4=S_addss(x4,x1);
{double a=v_f(x4),b=MF(0x39911b0u,0);da=a;db=b;}
if((!(da>db))){goto L1945e2f;}
L1945e12:;
MV(esp,32)=x2;
x7=v_d(M32(esp,40));
x6=v_d(M32(esp,36));
x5=v_d(M32(esp,32));
M32(esp,12)=x4[0];
L1945e2f:;
x0=(V){0,0,0,0};
MV(esp,64)=x0;
x0=v_d(M32(edi+esi*4,32));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp+esi*4,64)=x0[0];
x0=v_d(M32(edi,48));
x4=MV(esp,64);
x4=S_addps(x4,MV(esp,48));
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x3);
x4=S_subps(x4,x0);
x4=S_andps(x4,MV(0x3994a30u,0));
x2=x4;
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=MF(esp,12);da=a;db=b;}
if((!(da>db))){goto L1945ea3;}
L1945e8c:;
MV(esp,32)=x4;
x7=v_d(M32(esp,40));
x6=v_d(M32(esp,36));
x5=v_d(M32(esp,32));
L1945ea3:;
eax=M32(ebp,8);
M32(eax,0)=x5[0];
M32(eax,4)=x6[0];
M32(eax,8)=x7[0];
M32(eax,12)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1945ec3:;
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
L1945ed3:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1945ede)g_esp=esp;eax=f_1945410(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1945eec:;
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
goto L1945ed3;
L1945efe:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,68);CP(0x1945f0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1945f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1945f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,4);
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1945f81;}
L1945f5c:;
eax=M8(eax+0x1945fa0u,0);
switch(eax){case 0:goto L1945f78;case 1:goto L1945f6a;case 2:goto L1945f81;default:BADJMP(0x1945f63,eax);}
L1945f6a:;
x0=v_d(M32(ecx,32));
x0=S_mulss(x0,v_d(M32(ecx,16)));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1945f78:;
x0=v_d(M32(ecx,48));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1945f81:;
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1945f88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1945fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1945fb0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
x0=v_d(M32(ebx,20));
x5=(V){0,0,0,0};
x4=MV(ecx,96);
x2=v_d(M32(0x398fc00u,0));
eax=M32(ebx,8);
x1=x2;
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x0[0];
x0=x4;
x0=S_subps(x0,MV(ecx,80));
x4=S_addps(x4,MV(ecx,80));
x7=MV(eax,16);
x1=S_shufps(x1,x1,128);
M32(ebp-0x4u,0)=0x0u;
x0=S_andps(x0,MV(0x3994a30u,0));
x0=S_mulps(x0,x1);
x1=x2;
x2=MV(eax,32);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x4);
x0=S_addps(x0,MV(ebp-0x10u,0));
x4=MV(eax,0);
x6=MV(0x399a940u,0);
x4=S_mulps(x4,x1);
MV(ebp-0x10u,0)=x0;
x2=S_mulps(x2,x1);
x0=x7;
x0=S_mulps(x0,x1);
x3=x4;
x7=S_andps(x7,x6);
x1=x2;
x1=S_unpcklps(x1,x5);
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x2);
x2=MV(eax,0);
x0=v_sd(x0,x4);
x2=S_andps(x2,x6);
x4=x3;
x4=S_movlhps(x4,x1);
x1=S_movhlps(x1,x3);
x4=S_addps(x4,x1);
x1=MV(ebp-0x10u,0);
x2=S_mulps(x2,x1);
x4=S_addps(x4,x0);
x7=S_mulps(x7,x1);
x0=MV(eax,32);
x0=S_andps(x0,x6);
x3=x2;
x0=S_mulps(x0,x1);
x4=S_addps(x4,MV(eax,48));
eax=M32(ebx,12);
x2=S_unpckhps(x2,x7);
x1=x0;
MV(ebp-0x10u,0)=x0;
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(ebp-0x10u,0));
x0=v_sd(x0,x2);
x3=S_unpcklps(x3,x7);
x1=S_unpcklps(x1,x5);
x2=x3;
x2=S_movlhps(x2,x1);
x1=S_movhlps(x1,x3);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x0=x4;
x0=S_subps(x0,x2);
x2=S_addps(x2,x4);
x0=S_andps(x0,MV(0x3994a30u,0));
MV(eax,0)=x0;
eax=M32(ebx,16);
MV(eax,0)=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_19460f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19460f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
x0=MV(0x3994940u,0);
x0=S_andps(x0,MV(eax,0));
MV(ecx,16)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1946110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L1946110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=ecx;
eax=M32(eax,48);
{u32 t=eax;CP(0x1946126)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(0x3994a30u,0);
eax=(esp+32);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0;
edi=M32(ebp,8);
MF(esp,28)=(float)ST(0);fp_pop();
M32(esp,20)=eax;
L1946141:;
ecx=M32(esp,24);
esi=(esp+32);
x0=(V){0,0,0,0};
edx=(esp+48);
MV(esp,32)=x0;
esi=esi+eax;
x0=x4;
x0=S_andps(x0,MV(edi,0));
eax=M32(ecx,0);
M32(esi,0)=0x3f800000u;
x2=MV(esp,32);
x3=x2;
x1=x2;
x3=S_shufps(x3,x2,0);
x3=S_mulps(x3,x0);
x0=x4;
esp-=4;M32(esp,0)=edx;
x0=S_andps(x0,MV(edi,16));
edx=(esp+68);
x1=S_shufps(x1,x2,85);
x1=S_mulps(x1,x0);
x0=x4;
esp-=4;M32(esp,0)=edx;
x0=S_andps(x0,MV(edi,32));
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x0);
x3=S_addps(x3,x1);
x3=S_addps(x3,x2);
MV(esp,56)=x3;
{u32 t=M32(eax,64);CP(0x19461a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(esp,64);
edx=(esp+48);
x6=MV(0x3994a30u,0);
x5=x4;
x5=S_mulps(x5,MV(edi,0));
x0=x4;
eax=M32(esp,20);
x0=S_mulps(x0,MV(edi,16));
x1=x6;
ecx=M32(esp,24);
x4=S_mulps(x4,MV(edi,32));
M32(esi,0)=0xbf800000u;
x3=x5;
x3=S_unpcklps(x3,x0);
x5=S_unpckhps(x5,x0);
x0=(V){0,0,0,0};
x2=x4;
x1=S_andps(x1,x4);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x5);
x0=x3;
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x3);
x0=S_addps(x0,x2);
x2=MV(esp,32);
x3=x2;
x3=S_shufps(x3,x2,0);
x0=S_addps(x0,x1);
x1=x2;
x1=S_shufps(x1,x2,85);
x2=S_shufps(x2,x2,170);
x0=S_addps(x0,MV(edi,48));
MV(esp,48)=x0;
x0=v_d(M32(esp,28));
x0=S_addss(x0,v_d(M32(esp+eax,48)));
eax=M32(ebp,16);
M32(eax+esi,0)=x0[0];
x0=x6;
x0=S_andps(x0,MV(edi,0));
eax=M32(ecx,0);
x3=S_mulps(x3,x0);
x0=x6;
x0=S_andps(x0,MV(edi,16));
eax=M32(eax,64);
x1=S_mulps(x1,x0);
x0=x6;
x0=S_andps(x0,MV(edi,32));
x2=S_mulps(x2,x0);
x3=S_addps(x3,x1);
x3=S_addps(x3,x2);
MV(esp,48)=x3;
esp-=4;M32(esp,0)=edx;
edx=(esp+84);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x194626a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=MV(0x3994a30u,0);
ecx=M32(ebp,12);
x4=MV(eax,0);
x5=x4;
eax=M32(esp,20);
x5=S_mulps(x5,MV(edi,0));
x0=x4;
x0=S_mulps(x0,MV(edi,16));
x4=S_mulps(x4,MV(edi,32));
x3=x5;
x3=S_unpcklps(x3,x0);
x5=S_unpckhps(x5,x0);
x0=(V){0,0,0,0};
x2=x4;
x1=S_andps(x1,x4);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x5);
x0=x3;
x4=MV(0x3994a30u,0);
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x3);
x0=S_addps(x0,x2);
x0=S_addps(x0,x1);
x0=S_addps(x0,MV(edi,48));
MV(esp,48)=x0;
x0=v_d(M32(esp+eax,48));
x0=S_subss(x0,v_d(M32(esp,28)));
M32(eax+ecx,0)=x0[0];
eax=eax+0x4u;
M32(esp,20)=eax;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1946141;}
L19462e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_19462f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19462f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,64);
M32(esi,0)=0x38f578cu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194633c;}
L194631f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1946325)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L194633c;}
L194632c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1946339)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L194633c:;
eax=M32(ebp,8);
M32(esi,0)=0x38d00f4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L194638b;}
L1946350:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L194637e;}
L1946354:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x1946368)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L194637e:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=esi;
CP(0x1946388)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0xcu;
L194638b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19463b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
L19463b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x19463d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,8);
x5=MV(0x399a940u,0);
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
x2=x5;
x2=S_andps(x2,MV(eax,0));
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
x0=x5;
x0=S_andps(x0,MV(eax,16));
x5=S_andps(x5,MV(eax,32));
M32(ebp-0x14u,0)=0x0u;
x1=MV(ebp-0x20u,0);
x1=S_addps(x1,MV(esi,32));
x6=MV(eax,48);
eax=M32(ebx,12);
esi=M32(esp,0);esp+=4;
x2=S_mulps(x2,x1);
x0=S_mulps(x0,x1);
x5=S_mulps(x5,x1);
x4=x2;
x2=S_unpckhps(x2,x0);
x4=S_unpcklps(x4,x0);
x0=(V){0,0,0,0};
x1=x5;
x1=S_unpcklps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x5);
x0=v_sd(x0,x2);
x2=x4;
x2=S_movlhps(x2,x1);
x1=S_movhlps(x1,x4);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x0=x6;
x0=S_subps(x0,x2);
x2=S_addps(x2,x6);
x0=S_andps(x0,MV(0x3994a30u,0));
MV(eax,0)=x0;
eax=M32(ebx,16);
MV(eax,0)=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1946480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};
L1946480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
x0=MV(esi,32);
MV(esp,32)=x0;
eax=M32(eax,48);
{u32 t=eax;CP(0x194649c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x19464a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x19464b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(ebp,8));
x1=S_divss(x1,v_d(M32(0x3990a60u,0)));
eax=M32(ebp,12);
M32(esp,28)=0x0u;
esi=M32(esp,0);esp+=4;
M32(eax,12)=0x0u;
x0=v_d(M32(esp,4));
x4=MV(esp,28);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,8));
M32(esp,20)=x0[0];
x0=v_d(M32(0x39905bcu,0));
MF(esp,12)=(float)ST(0);fp_pop();
x4=S_addps(x4,MV(esp,12));
x2=x4;
x3=x4;
x2=S_shufps(x2,x4,85);
x2=S_mulss(x2,x0);
x4=S_shufps(x4,x4,170);
x4=S_mulss(x4,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x2);
x4=S_mulss(x4,x4);
x0=x2;
x3=S_mulss(x3,x3);
x0=S_addss(x0,x4);
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
x0=x3;
x0=S_addss(x0,x4);
x3=S_addss(x3,x2);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
M32(eax,4)=x0[0];
M32(eax,8)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1946560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L1946560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
x1=MV(ecx,32);
x2=v_d(M32(ebp,12));
x0=x1;
eax=M32(ebp,8);
x0=S_addss(x0,x2);
MV(esp,0)=x1;
x4=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L19465eb;}
L1946589:;
x3=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x3);
x1=S_subss(x1,x2);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L19465eb;}
L194659d:;
x1=v_d(M32(esp,4));
x4=v_d(M32(eax,4));
x0=x1;
x0=S_addss(x0,x2);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L19465eb;}
L19465b4:;
x1=S_xorps(x1,x3);
x1=S_subss(x1,x2);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L19465eb;}
L19465c0:;
x1=v_d(M32(esp,8));
x4=v_d(M32(eax,8));
x0=x1;
x0=S_addss(x0,x2);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L19465eb;}
L19465d7:;
x1=S_xorps(x1,x3);
x1=S_subss(x1,x2);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L19465eb;}
L19465e3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L19465eb:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1946600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1946600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
x1=MV(ecx,32);
eax=M32(ebp,12);
MV(esp,0)=x1;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19466eb;}
L194661d:;
switch(eax){case 0:goto L1946624;case 1:goto L194664d;case 2:goto L1946658;case 3:goto L1946687;case 4:goto L19466b6;case 5:goto L19466c2;default:BADJMP(0x194661d,eax);}
L1946624:;
eax=M32(ebp,8);
M32(eax,0)=0x3f800000u;
L194662d:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(eax,8)=0x0u;
M32(eax,12)=x1[0];
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L194664d:;
eax=M32(ebp,8);
M32(eax,0)=0xbf800000u;
goto L194662d;
L1946658:;
eax=M32(ebp,8);
x0=v_d(M32(esp,4));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,0)=0x0u;
M32(eax,4)=0x3f800000u;
M32(eax,8)=0x0u;
M32(eax,12)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1946687:;
eax=M32(ebp,8);
x0=v_d(M32(esp,4));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,0)=0x0u;
M32(eax,4)=0xbf800000u;
M32(eax,8)=0x0u;
M32(eax,12)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L19466b6:;
eax=M32(ebp,8);
M32(eax,8)=0x3f800000u;
goto L19466cc;
L19466c2:;
eax=M32(ebp,8);
M32(eax,8)=0xbf800000u;
L19466cc:;
x0=v_d(M32(esp,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,12)=x0[0];
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
L19466eb:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1946710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1946710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(esp+36);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,128);CP(0x194672e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,32));
ecx=(esp+16);
eax=M32(ebp,8);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,40));
M32(esp,24)=x0[0];
x0=MV(0x399a9d0u,0);
M32(esp,28)=0x0u;
x1=MV(esp,16);
MV(eax,0)=x1;
x0=S_xorps(x0,x1);
eax=M32(esi,0);
x0=S_andps(x0,MV(0x3994a30u,0));
esp-=4;M32(esp,0)=ecx;
ecx=(esp+52);
MV(esp,20)=x0;
eax=M32(eax,64);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=eax;CP(0x194678e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
x0=MV(eax,0);
eax=M32(ebp,12);
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_19467a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L19467a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
x0=MV(esi,32);
MV(esp,32)=x0;
eax=M32(eax,48);
{u32 t=eax;CP(0x19467bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x19467c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x19467d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,8);
edx=0x1u;
x0=v_d(M32(esp,8));
ecx=esi;
x3=MV(esp,32);
ecx=ecx&0x1u;
M32(esp,20)=x0[0];
eax=edx;
x0=v_d(M32(esp,12));
eax=eax-ecx;
M32(esp,24)=x0[0];
x0=v_d(ecx);
ecx=esi;
x0=S_cvtdq2ps(x0,x0);
M32(esp,28)=0x0u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&edx;
x1=v_d(eax);
eax=edx;
x1=S_cvtdq2ps(x1,x1);
eax=eax-ecx;
edx=edx-esi;
MF(esp,16)=(float)ST(0);fp_pop();
x3=S_addps(x3,MV(esp,16));
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
eax=M32(ebp,12);
M32(esp,28)=0x0u;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(esp,16)=x1[0];
x1=x3;
x1=S_shufps(x1,x3,85);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
x2=S_subss(x2,x0);
x3=S_shufps(x3,x3,170);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
esi=M32(esp,0);esp+=4;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x3);
M32(esp,16)=x2[0];
x1=S_subss(x1,x0);
M32(esp,20)=x1[0];
x0=MV(esp,12);
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_19468b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19468b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1946933;}
L19468c3:;
switch(eax){case 0:goto L19468ca;case 1:goto L19468d1;case 2:goto L19468d8;case 3:goto L19468e2;case 4:goto L19468ec;case 5:goto L19468f3;case 6:goto L19468fd;case 7:goto L1946907;case 8:goto L194690e;case 9:goto L1946918;case 10:goto L1946922;case 11:goto L1946929;default:BADJMP(0x19468c3,eax);}
L19468ca:;
edx=0;
esi=(edx+1);
goto L1946933;
L19468d1:;
edx=0;
esi=(edx+2);
goto L1946933;
L19468d8:;
edx=0x1u;
esi=(edx+2);
goto L1946933;
L19468e2:;
edx=0x2u;
esi=(edx+1);
goto L1946933;
L19468ec:;
edx=0;
esi=(edx+4);
goto L1946933;
L19468f3:;
edx=0x1u;
esi=(edx+4);
goto L1946933;
L19468fd:;
edx=0x2u;
esi=(edx+4);
goto L1946933;
L1946907:;
edx=0x3u;
goto L194692e;
L194690e:;
edx=0x4u;
esi=(edx+1);
goto L1946933;
L1946918:;
edx=0x4u;
esi=(edx+2);
goto L1946933;
L1946922:;
edx=0x5u;
goto L194692e;
L1946929:;
edx=0x6u;
L194692e:;
esi=0x7u;
L1946933:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,112);CP(0x194693c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,112);CP(0x1946947)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1946980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1946980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1946a48;}
L194698f:;
switch(eax){case 0:goto L1946996;case 1:goto L19469b8;case 2:goto L19469da;case 3:goto L19469fc;case 4:goto L1946a1e;case 5:goto L1946a2a;default:BADJMP(0x194698f,eax);}
L1946996:;
eax=M32(ebp,12);
M32(eax,0)=0x3f800000u;
M32(eax,8)=0x0u;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L19469b8:;
eax=M32(ebp,12);
M32(eax,0)=0xbf800000u;
M32(eax,8)=0x0u;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L19469da:;
eax=M32(ebp,12);
M32(eax,0)=0x0u;
M32(eax,4)=0x3f800000u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L19469fc:;
eax=M32(ebp,12);
M32(eax,0)=0x0u;
M32(eax,4)=0xbf800000u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1946a1e:;
eax=M32(ebp,12);
M32(eax,8)=0x3f800000u;
goto L1946a34;
L1946a2a:;
eax=M32(ebp,12);
M32(eax,8)=0xbf800000u;
L1946a34:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
L1946a48:;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1946a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1946a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1946af6;}
L1946a7d:;
eax=M32(ebp,8);
x5=(V){0,0,0,0};
x4=v_d(M32(0x399a9d0u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi+0xcu;
ecx=(eax+4);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,12);

L1946aa0:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(edx,40));
if((da>=db)){goto L1946ab2;}
L1946aaf:;
x1=S_xorps(x1,x4);
L1946ab2:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x3=v_d(M32(edx,36));
if((da>=db)){goto L1946ac3;}
L1946ac0:;
x3=S_xorps(x3,x4);
L1946ac3:;
x0=v_d(M32(ecx-0x4u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x2=v_d(M32(edx,32));
if((da>=db)){goto L1946ad5;}
L1946ad2:;
x2=S_xorps(x2,x4);
L1946ad5:;
M32(esi-0xcu,0)=x2[0];
M32(eax+ecx,0)=x3[0];
ecx=ecx+0x10u;
M32(esi-0x4u,0)=x1[0];
M32(esi,0)=0x0u;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1946aa0;}
L1946af5:;
esi=M32(esp,0);esp+=4;
L1946af6:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1946b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
L1946b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
x5=(V){0,0,0,0};
x2=v_d(M32(ecx,40));
x4=v_d(M32(0x399a9d0u,0));
x0=v_d(M32(eax,8));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L1946b23;}
L1946b20:;
x2=S_xorps(x2,x4);
L1946b23:;
x0=v_d(M32(eax,4));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x3=v_d(M32(ecx,36));
if((da>=db)){goto L1946b35;}
L1946b32:;
x3=S_xorps(x3,x4);
L1946b35:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(ecx,32));
if((da>=db)){goto L1946b46;}
L1946b43:;
x1=S_xorps(x1,x4);
L1946b46:;
eax=M32(ebp,8);
M32(eax,0)=x1[0];
M32(eax,4)=x3[0];
M32(eax,8)=x2[0];
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1946b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
L1946b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
x0=MV(esi,32);
MV(esp,32)=x0;
eax=M32(eax,48);
{u32 t=eax;CP(0x1946b8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946b99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946ba6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,8));
x5=(V){0,0,0,0};
x1=MV(esp,32);
eax=M32(ebp,12);
x4=v_d(M32(0x399a9d0u,0));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,24)=x0[0];
x0=v_d(M32(eax,8));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
M32(esp,28)=0x0u;
MF(esp,16)=(float)ST(0);fp_pop();
x1=S_addps(x1,MV(esp,16));
x2=x1;
x2=S_shufps(x2,x1,170);
if((da>=db)){goto L1946bf6;}
L1946bf3:;
x2=S_xorps(x2,x4);
L1946bf6:;
x0=v_d(M32(eax,4));
x3=x1;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x3=S_shufps(x3,x1,85);
if((da>=db)){goto L1946c0a;}
L1946c07:;
x3=S_xorps(x3,x4);
L1946c0a:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L1946c16;}
L1946c13:;
x1=S_xorps(x1,x4);
L1946c16:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x1[0];
M32(eax,4)=x3[0];
M32(eax,8)=x2[0];
M32(eax,12)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1946c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1946c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1946c53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946c60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946c6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,8));
ecx=esi;
eax=M32(esi,0);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,24)=x0[0];
x0=MV(esi,32);
eax=M32(eax,48);
MV(esp,48)=x0;
M32(esp,28)=0x0u;
x0=v_d(M32(ebp,8));
MF(esp,16)=(float)ST(0);fp_pop();
M32(esi,48)=x0[0];
{u32 t=eax;CP(0x1946cad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946cba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946cc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,12));
M32(esp,36)=x0[0];
x0=v_d(M32(esp,8));
M32(esp,40)=x0[0];
x0=MV(esp,48);
M32(esp,44)=0x0u;
MF(esp,32)=(float)ST(0);fp_pop();
x0=S_addps(x0,MV(esp,16));
x0=S_subps(x0,MV(esp,32));
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esi,32)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1946d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1946d10:;
eax=0x3844b34u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1946d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};
L1946d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1946d33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946d40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946d4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,8));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,24)=x0[0];
MF(esp,16)=(float)ST(0);fp_pop();
M32(esp,28)=0x0u;
x3=MV(esp,16);
x3=S_addps(x3,MV(esi,32));
eax=M32(ebp,8);
x1=MV(0x3994940u,0);
x0=MV(0x3994a30u,0);
x3=S_divps(x3,MV(esi,16));
x1=S_andps(x1,MV(eax,0));
x0=S_andps(x0,x3);
MV(esi,16)=x1;
x0=S_mulps(x0,x1);
x0=S_subps(x0,MV(esp,16));
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esi,32)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1946dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;double da=0,db=0;
L1946dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(eax,68);
{u32 t=eax;CP(0x1946dde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
ecx=esi;
x0=MV(eax,0);
eax=M32(esi,0);
MV(edi,0)=x0;
eax=M32(eax,48);
{u32 t=eax;CP(0x1946df0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
MF(esp,12)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,12));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1946ebe;}
L1946e0b:;
eax=M32(ebp,12);
x3=MV(eax,0);
x2=x3;
MV(esp,16)=x3;
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(0x398f724u,0));
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1946e4a;}
L1946e3e:;
x3=MV(0x39949c0u,0);
MV(esp,16)=x3;
L1946e4a:;
x1=x3;
eax=M32(esi,0);
x1=S_mulps(x1,x3);
ecx=esi;
eax=M32(eax,48);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
MV(esp,32)=x1;
{u32 t=eax;CP(0x1946e99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(esp,32);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esp,16));
MF(esp,12)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,12));
x1=S_shufps(x1,x1,128);
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(edi,0));
MV(edi,0)=x0;
L1946ebe:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1946ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1946ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
ecx=M32(ecx,64);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax+ecx*4,0)=0x3f800000u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1946f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1946f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
x0=MV(esi,32);
MV(esp,32)=x0;
eax=M32(eax,48);
{u32 t=eax;CP(0x1946f2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946f39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946f46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,8));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,24)=x0[0];
x0=MV(esp,32);
M32(esp,28)=0x0u;
MF(esp,16)=(float)ST(0);fp_pop();
x0=S_addps(x0,MV(esp,16));
esi=M32(esp,0);esp+=4;
MV(esp,28)=x0;
fp_push((double)MF(esp,28));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1946f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1946f90:;
eax=0x38f55d8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1946fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1946fa0:;
eax=0x38f55ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_1946fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1946fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
x0=MV(esi,32);
MV(esp,32)=x0;
eax=M32(eax,48);
{u32 t=eax;CP(0x1946fcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946fd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1946fe6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,8));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,24)=x0[0];
x0=MV(esp,32);
M32(esp,28)=0x0u;
MF(esp,16)=(float)ST(0);fp_pop();
x0=S_addps(x0,MV(esp,16));
esi=M32(esp,0);esp+=4;
MV(esp,28)=x0;
fp_push((double)MF(esp,32));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1947030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1947030:;
eax=0x3cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_1947040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1947040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,36);CP(0x1947053)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
{u32 t=M32(edx,24);CP(0x194705e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,8);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1947071;}
L1947067:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,44);CP(0x1947071)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1947071:;
eax=M32(edi,4);
M32(ebx,4)=eax;
eax=M32(edi,32);
M32(ebx,28)=eax;
eax=M32(edi,36);
M32(ebx,32)=eax;
eax=M32(edi,40);
M32(ebx,36)=eax;
eax=M32(edi,44);
M32(ebx,40)=eax;
eax=M32(edi,16);
M32(ebx,12)=eax;
eax=M32(edi,20);
M32(ebx,16)=eax;
eax=M32(edi,24);
M32(ebx,20)=eax;
eax=M32(edi,28);
M32(ebx,24)=eax;
eax=M32(edi,48);
M32(ebx,44)=eax;
eax=M32(edi,64);
edi=M32(esp,0);esp+=4;
M32(ebx,52)=eax;
eax=0x38f55e4u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_19470c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};double da=0,db=0;
L19470c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2ebdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
x3=v_d(M32(0x398f950u,0));
esp-=4;M32(esp,0)=edi;
M32(esi,4)=0x20u;
M32(esi,8)=0x0u;
M32(esi,16)=0x3f800000u;
M32(esi,20)=0x3f800000u;
M32(esi,24)=0x3f800000u;
M32(esi,28)=0x0u;
M32(esi,48)=0x3d23d70au;
edi=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x38f55fcu;
M32(esi,64)=0x1u;
x2=v_d(M32(edi,0));
x1=v_d(M32(edi,4));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edi,8));
if((!(da>db))){goto L1947168;}
L1947159:;
ecx=0;
eax=0x2u;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=ecx;}
goto L1947171;
L1947168:;
eax=0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L1947171:;
x0=v_d(M32(edi+eax*4,0));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1947190;}
L1947183:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
CP(0x1947190)g_esp=esp;eax=f_1946c40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1947190:;
x0=v_d(M32(esi,48));
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=x0[0];
x0=MV(esi,16);
x0=S_mulps(x0,MV(edi,0));
M32(ebp-0x24u,0)=0x0u;
edi=M32(esp,0);esp+=4;
x0=S_subps(x0,MV(ebp-0x30u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esi,32)=x0;
M32(esi,4)=0xdu;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_19471e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19471e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38d00f4u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1947243;}
L1947208:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1947236;}
L194720c:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x1947220)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1947236:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=esi;
CP(0x1947240)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0xcu;
L1947243:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1947260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1947260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
x0=MV(esi,32);
MV(esp,32)=x0;
eax=M32(eax,48);
{u32 t=eax;CP(0x194727c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1947289)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x1947296)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,8));
x3=v_d(M32(ebp,8));
ecx=M32(esi,64);
x4=x3;
x4=S_divss(x4,v_d(M32(0x3990a60u,0)));
eax=ecx;
M32(esp,28)=0x0u;
M32(esp,20)=x0[0];
x5=x3;
x0=v_d(M32(esp,12));
x5=S_mulss(x5,v_d(M32(0x398fae0u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
M32(esp,24)=x0[0];
x0=MV(esp,32);
MF(esp,16)=(float)ST(0);fp_pop();
x0=S_addps(x0,MV(esp,16));
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1947305;}
L19472f1:;
x2=x0;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19472ff;}
L19472f9:;
x0=S_shufps(x0,x0,85);
goto L194730c;
L19472ff:;
x0=S_shufps(x0,x0,170);
goto L194730c;
L1947305:;
x2=x0;
x2=S_shufps(x2,x0,85);
L194730c:;
eax=M32(ebp,12);
x1=x0;
x1=S_mulss(x1,v_d(M32(0x39908ecu,0)));
x2=S_mulss(x2,x2);
M32(eax,12)=0x0u;
x1=S_mulss(x1,x0);
x0=x2;
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1947356;}
L1947341:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L194734e;}
L1947346:;
x0=x1;
x3=x2;
goto L194735f;
L194734e:;
x0=x2;
x3=x1;
goto L194735f;
L1947356:;
x0=x1;
x3=x1;
x1=x2;
L194735f:;
M32(eax,0)=x1[0];
M32(eax,4)=x3[0];
M32(eax,8)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1947380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1947380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
x2=v_d(M32(edi,8));
x0=v_d(M32(esi,32));
x1=x2;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x2);
M32(ebp,12)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19473b8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
x1=(V){0,0,0,0};
x3=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19473fe;}
L19473cb:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(esi,36));
x2=S_divss(x2,x0);
x0=v_d(M32(edi,4));
x0=S_mulss(x0,x2);
M32(ecx,4)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto L19473f3;}
L19473ec:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L19473f3:;
x1=v_d(M32(ebp,12));
x1=S_mulss(x1,x2);
goto L1947419;
L19473fe:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(esi,36));
M32(ecx,4)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto L1947419;}
L1947412:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L1947419:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=x0[0];
eax=ecx;
M32(ebp-0x4u,0)=x0[0];
M32(ecx,8)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1947440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1947440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
x2=v_d(M32(edi,8));
x0=v_d(M32(esi,36));
x1=x2;
M32(esp,8)=x0[0];
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x2);
M32(esp,12)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x194747e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(edi,4));
x2=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!parity((u8)fr)){goto L19474c5;}
L1947492:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(esi,32));
x1=S_divss(x1,x0);
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(esp,8));
if((!(da>db))){goto L19474b9;}
L19474b2:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L19474b9:;
x2=v_d(M32(esp,12));
x2=S_mulss(x2,x1);
goto L19474e0;
L19474c5:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(esi,32));
M32(eax,0)=x0[0];
x0=v_d(M32(esp,8));
if((!(da>db))){goto L19474e0;}
L19474d9:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L19474e0:;
edi=M32(esp,0);esp+=4;
M32(eax,4)=x0[0];
M32(esp,4)=x0[0];
M32(eax,8)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1947500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1947500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
if(((i32)fa<=(i32)fb)){goto L194760f;}
L1947519:;
edi=M32(ebp,8);
esi=M32(ebp,12);
edi=edi+0x4u;


L1947530:;
x0=v_d(M32(ecx,32));
x1=v_d(M32(edi-0x4u,0));
x2=v_d(M32(edi,4));
M32(esp,16)=x0[0];
x0=v_d(M32(ecx,36));
M32(esp,12)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
M32(esp,20)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,24)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1947573)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(edi,0));
x3=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19475c7;}
L1947583:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(esp,16));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,32)=x0[0];
x0=v_d(M32(esp,12));
if((!(da>db))){goto L19475af;}
L19475a8:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L19475af:;
M32(esp,36)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,40)=x0[0];
goto L19475f3;
L19475c7:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esp,16));
M32(esp,32)=x0[0];
x0=v_d(M32(esp,12));
if((!(da>db))){goto L19475e5;}
L19475de:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L19475e5:;
M32(esp,36)=x0[0];
M32(esp,40)=0x0u;
L19475f3:;
x0=MV(esp,32);
edi=edi+0x10u;
ecx=M32(esp,28);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1947530;}
L194760f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1947620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1947620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=ecx;
M32(esp,28)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L194772f;}
L194763c:;
esi=M32(ebp,8);
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}


L1947650:;
x0=v_d(M32(eax,36));
x1=v_d(M32(esi,4));
x2=v_d(M32(esi,8));
M32(esp,16)=x0[0];
x0=v_d(M32(eax,32));
M32(esp,12)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
M32(esp,20)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,24)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1947693)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esi,0));
x3=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19476e7;}
L19476a3:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(esp,16));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,12));
if((!(da>db))){goto L19476cf;}
L19476c8:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L19476cf:;
M32(esp,32)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,40)=x0[0];
goto L1947713;
L19476e7:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esp,16));
M32(esp,36)=x0[0];
x0=v_d(M32(esp,12));
if((!(da>db))){goto L1947705;}
L19476fe:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L1947705:;
M32(esp,32)=x0[0];
M32(esp,40)=0x0u;
L1947713:;
eax=M32(ebp,12);
x0=MV(esp,32);
MV(eax+esi,0)=x0;
esi=esi+0x10u;
eax=M32(esp,28);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1947650;}
L194772f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1947740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1947740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1947770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1947770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19477a4;}
L194777a:;
eax=M32(ebp,12);
eax=eax+0x8u;
L1947780:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1947780;}
L19477a4:;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_19477b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};double da=0,db=0;
L19477b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(esp+32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,68);
{u32 t=eax;CP(0x19477cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x3=MV(esi,0);
x2=x3;
MV(esp,16)=x3;
x2=S_mulps(x2,x3);
x0=MV(eax,0);
eax=M32(ebp,8);
x1=x2;
MV(eax,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(0x398f724u,0));
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1947814;}
L1947808:;
x3=MV(0x39949c0u,0);
MV(esp,16)=x3;
L1947814:;
x1=x3;
eax=M32(edi,0);
x1=S_mulps(x1,x3);
ecx=edi;
eax=M32(eax,48);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
MV(esp,32)=x1;
{u32 t=eax;CP(0x1947863)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(esp,32);
eax=M32(ebp,8);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esp,16));
edi=M32(esp,0);esp+=4;
MF(esp,8)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,8));
x1=S_shufps(x1,x1,128);
x0=S_mulps(x0,x1);
esi=M32(esp,0);esp+=4;
x0=S_addps(x0,MV(eax,0));
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_19478a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L19478a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(esi,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x19478b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,12)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x19478c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
MF(esp,8)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x19478d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,8));
eax=M32(ebp,12);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,24)=x0[0];
x0=MV(edi,48);
MF(esp,16)=(float)ST(0);fp_pop();
M32(esp,28)=0x0u;
x1=MV(esp,16);
x0=S_subps(x0,x1);
x0=S_andps(x0,MV(0x3994a30u,0));
MV(eax,0)=x0;
x1=S_addps(x1,MV(edi,48));
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1947920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1947920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x194792d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp,8));
ecx=esi;
x0=S_mulss(x0,v_d(M32(0x398fb8cu,0)));
eax=M32(esi,0);
M32(ebp,8)=x0[0];
ST(0)=ST(0)*(double)MF(ebp,8);
eax=M32(eax,48);
MF(ebp,8)=(float)ST(0);fp_pop();
{u32 t=eax;CP(0x194794e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ST(0)=ST(0)*(double)MF(ebp,8);
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
M32(eax,0)=x0[0];
M32(eax,4)=x0[0];
M32(eax,8)=x0[0];
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1947980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1947980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x194798f)g_esp=esp;eax=f_1947d60(ecx,0);esp+=4;x2=g_x2;x3=g_x3;
eax=M32(ebp,16);
edi=(esi+40);
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(eax,0)=(u8)edx;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1947a82;}
L19479a2:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+64);
CP(0x19479af)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x0=v_q(M64(0x3cf0ac0u,0));
ecx=(ebp-0x24u);
x0=S_mulsd(x0,v_q(M64(0x3cf0ab0u,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
CP(0x19479cc)g_esp=esp;eax=f_1933770(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0xcu,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L19479f5;}
L19479d7:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+88);
CP(0x19479e4)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x0=MV(eax,0);
MV(ebp-0x24u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x14u,0)=v_lo64(x0);
L19479f5:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x54u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1947a03)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
CP(0x1947a13)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
ecx=(ebp-0x6cu);
CP(0x1947a1b)g_esp=esp;eax=f_1933770(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0xcu,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1947a37;}
L1947a26:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
M8(eax,0)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);g_x0=x0;return eax;
L1947a37:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0x1947a47)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
ecx=(ebp-0x3cu);
CP(0x1947a4f)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x1=v_q(M64(ebp-0x34u,0));
x0=v_q(M64(ebp-0x3cu,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x54u,0)));
x1=S_mulsd(x1,v_q(M64(ebp-0x4cu,0)));
x0=S_addsd(x0,x1);
x1=v_q(M64(ebp-0x2cu,0));
x1=S_mulsd(x1,v_q(M64(ebp-0x44u,0)));
x0=S_addsd(x0,x1);
g_x0=x0;CP(0x1947a7a)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);g_x0=x0;return eax;
L1947a82:;
x0=MV(esi,16);
ecx=(ebp-0x24u);
MV(ebp-0x24u,0)=x0;
x0=v_q(M64(esi,32));
M64(ebp-0x14u,0)=v_lo64(x0);
CP(0x1947a9c)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x6cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1947aaa)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x2=v_q(M64(ebp-0x1cu,0));
x0=v_q(M64(ebp-0x24u,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x2=S_mulsd(x2,v_q(M64(eax,8)));
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x14u,0));
x0=S_mulsd(x0,v_q(M64(eax,16)));
x2=S_addsd(x2,x0);
x0=x2;
g_x0=x0;CP(0x1947ad7)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
x1=v_q(M64(0x3cf0ac0u,0));
x1=S_mulsd(x1,v_q(M64(0x3cf0ab0u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1947af3;}
L1947aed:;
eax=M32(ebp,12);
M8(eax,0)=0x1u;
L1947af3:;
edi=M32(esp,0);esp+=4;
x0=x2;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);g_x0=x0;return eax;
}
u32 f_1947b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1947b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa4u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M8(eax,0)=0x0u;
CP(0x1947b19)g_esp=esp;eax=f_1947d60(ecx,0);esp+=4;x2=g_x2;x3=g_x3;
esi=M32(ebp,8);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=esi;
ecx=(ebx+40);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=ecx;
CP(0x1947b2c)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x6=v_q(M64(ebx,24));
x5=v_q(M64(ebx,16));
x1=x6;
x1=S_mulsd(x1,v_q(M64(eax,8)));
x0=x5;
x0=S_mulsd(x0,v_q(M64(eax,0)));
x7=v_q(M64(ebx,32));
x1=S_addsd(x1,x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(eax,16)));
x1=S_addsd(x1,x0);
M64(ebp-0x10u,0)=v_lo64(x1);
if((fa!=fb)){goto L1947d42;}
L1947b68:;
x0=x1;
g_x0=x0;CP(0x1947b70)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
x2=v_q(M64(0x3cf0ac0u,0));
x3=x0;
x4=v_q(M64(0x3cf0ab0u,0));
x0=x2;
x0=S_mulsd(x0,x4);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
M64(ebp-0x58u,0)=v_lo64(x0);
if((da>db)){goto L1947d42;}
L1947b99:;
{double a=v_g(x1),b=MD(0x398f6f0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1947d48;}
L1947bab:;
x0=x2;
x0=S_mulsd(x0,x2);
x0=S_mulsd(x0,x2);
x0=S_mulsd(x0,x4);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>=db))){goto L1947d48;}
L1947bc4:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x40u);
M64(ebp-0x28u,0)=v_lo64(x5);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x20u,0)=v_lo64(x6);
M64(ebp-0x18u,0)=v_lo64(x7);
CP(0x1947bdd)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(ebx+88);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x1947bf1)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1947bfd)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x1947c0f)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(ebx+64);
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
CP(0x1947c23)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1947c2f)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
ecx=(ebp-0x28u);
CP(0x1947c37)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
ecx=(ebp-0x70u);
CP(0x1947c3f)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
ecx=(ebp-0x40u);
CP(0x1947c47)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esi=M32(ebp-0x4u,0);
eax=(ebp-0x88u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1947c5a)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x0=v_q(M64(ebp-0x28u,0));
x1=v_q(M64(ebp-0x20u,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_mulsd(x1,v_q(M64(eax,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_mulsd(x0,v_q(M64(eax,16)));
x0=S_addsd(x0,x1);
g_x0=x0;CP(0x1947c84)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x88u);
x3=x0;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+64);
M64(ebp-0x50u,0)=v_lo64(x3);
CP(0x1947c9c)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x0=v_q(M64(ebp-0x70u,0));
x1=v_q(M64(ebp-0x68u,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_mulsd(x1,v_q(M64(eax,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x60u,0));
x0=S_mulsd(x0,v_q(M64(eax,16)));
x0=S_addsd(x0,x1);
g_x0=x0;CP(0x1947cc6)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x88u);
x2=x0;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+88);
M64(ebp-0x48u,0)=v_lo64(x2);
CP(0x1947cde)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x1=v_q(M64(ebp-0x38u,0));
x0=v_q(M64(ebp-0x40u,0));
x1=S_mulsd(x1,v_q(M64(eax,8)));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_mulsd(x0,v_q(M64(eax,16)));
x0=S_addsd(x0,x1);
g_x0=x0;CP(0x1947d08)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
eax=(ebp-0x48u);
ecx=(ebp-0x8u);
x1=v_q(M64(ebp-0x58u,0));
M64(ebp-0x8u,0)=v_lo64(x0);
if((!(da>db))){ecx=eax;}
eax=(ebp-0x50u);
{double a=v_g(x3),b=MD(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
{double a=v_g(x1),b=MD(eax,0);da=a;db=b;}
if((da>db)){goto L1947d3d;}
L1947d2f:;
x0=v_q(M64(ebp-0x10u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;return eax;
L1947d3d:;
x1=v_q(M64(ebp-0x10u,0));
L1947d42:;
eax=M32(ebp,12);
M8(eax,0)=0x1u;
L1947d48:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x1;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1947d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
L1947d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1947e1d;}
L1947d74:;
eax=M32(edi,124);
esi=(edi+40);
edx=(edi+64);
esp=esp-0x8u;
ecx=(edi+88);
x0=v_q(M64(eax,0));
M64(esi,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(esi,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(edi,128);
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(edx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(edi,132);
M64(edx,16)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=(ebp-0x8u);
M64(ecx,16)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1947dfc)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
x0=v_q(M64(eax,0));
M64(edi,16)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(edi,24)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(edi,32)=v_lo64(x0);
M8(edi,2)=0x1u;
L1947e1d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;return eax;
}
u32 f_1947e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1947e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1947e8a;}
L1947e56:;
esi=M32(ebx,12);
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1947e8a;}
L1947e6b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1947e8a;}
L1947e74:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1947e7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1947e8a;}
L1947e83:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1947e8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1947e8a:;
eax=M32(ebx,136);
esi=(ebx+136);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1947ea1)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1947eaf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(ebx+40);
esp-=4;M32(esp,0)=0x6e2e70u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1947ecb)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1947ef0;}
L1947ed2:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1947ef0;}
L1947edb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1947ee1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1947ef0;}
L1947ee9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1947ef0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1947ef0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1947f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1947f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=(V){0,0,0,0};
M32(ecx,0)=0x38f56ccu;
MV(ecx,56)=x0;
eax=ecx;
M32(ecx,8)=0x38f56e4u;
M64(ecx,72)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x38f56d4u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x38f56dcu;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M8(ecx,80)=0x0u;
M64(ecx,48)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1947f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1947f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+32);
M32(ecx,0)=0x38f56dcu;
M32(esi,0)=0x38f56ccu;
SG(ebx);CP(0x1947faf)g_esp=esp;eax=f_1948950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+20);
M32(ecx,0)=0x38f56d4u;
SG(ebx);CP(0x1947fbd)g_esp=esp;eax=f_1948a10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+8);
M32(ecx,0)=0x38f56e4u;
SG(ebx);CP(0x1947fcb)g_esp=esp;eax=f_1948ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1947fe1;}
L1947fd1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1947fde)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1947fe1:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

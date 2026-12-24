#include "web.h"
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_72c550(u32,u32);
u32 f_7ee590(u32,u32);
u32 f_e312d0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a4c1b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f53160(u32,u32);
u32 f_1f534d0(u32,u32);
u32 f_1f73d30(u32,u32);
u32 f_1fa83b0(u32,u32);
u32 f_1fa84e0(u32,u32);
u32 f_1fa85c0(u32,u32);
u32 f_1fa8750(u32,u32);
u32 f_2007010(u32,u32);
u32 f_2015130(u32,u32);
u32 f_201f390(u32,u32);
u32 f_20bcb70(u32,u32);
u32 f_20d6020(u32,u32);
u32 f_20d6130(u32,u32);
u32 f_20db960(u32,u32);
u32 f_20e4060(u32,u32);
u32 f_20e4550(u32,u32);
u32 f_20e6040(u32,u32);
u32 f_20e9a40(u32,u32);
u32 f_21b1910(u32,u32);
u32 f_21ef560(u32,u32);
u32 f_21ef650(u32,u32);
u32 f_21efdf0(u32,u32);
u32 f_21f0f70(u32,u32);
u32 f_220a6a0(u32,u32);
u32 f_220a830(u32,u32);
u32 f_220a990(u32,u32);
u32 f_220a9f0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_21ef460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21ef460:;
{u8 a=M8(ecx,73),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21ef55d;}
L21ef46a:;
{u8 a=M8(ecx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21ef47b;}
L21ef470:;
M8(ecx,48)=0x0u;
M32(ecx,64)=0x0u;
L21ef47b:;
x2=v_d(M32(ecx,56));
x4=v_d(M32(0x398fc00u,0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L21ef4ef;}
L21ef48d:;
x5=v_d(M32(0x398fe6cu,0));
x0=v_q(M64(0x398fbb0u,0));
x3=x5;
x3=S_subss(x3,x2);
x1=S_cvtps2pd(x1,x3);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L21ef4b5;}
L21ef4ad:;
x3=v_d(M32(0x398f77cu,0));
L21ef4b5:;
x0=x5;
x0=S_divss(x0,x3);
x0=S_subss(x0,x5);
x0=S_addss(x0,x4);
eax=S_tt(v_f(x0));
x0=v_d(M32(ecx,76));
x0=S_mulss(x0,v_d(M32(ecx,68)));
edx=S_tt(v_f(x0));
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=M32(ecx,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L21ef4e4;}
L21ef4e2:;
{u32 a=eax;u32 r=0-a;eax=r;}
L21ef4e4:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21ef556;}
L21ef4e8:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,64)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;SG(edx);return eax;
L21ef4ef:;
{double a=v_f(x2),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L21ef556;}
L21ef4f8:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L21ef556;}
L21ef4fd:;
x0=v_q(M64(0x398fbb0u,0));
x1=S_cvtps2pd(x1,x2);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L21ef516;}
L21ef50e:;
x2=v_d(M32(0x398f77cu,0));
L21ef516:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
eax=M32(ecx,64);
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x1=S_addss(x1,x4);
edx=S_tt(v_f(x1));
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21ef53d;}
L21ef53b:;
{u32 a=eax;u32 r=0-a;eax=r;}
L21ef53d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21ef556;}
L21ef541:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21ef54f;}
L21ef545:;
M32(ecx,64)=0xffffffffu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;SG(edx);return eax;
L21ef54f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,64)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;SG(edx);return eax;
L21ef556:;
M32(ecx,64)=0x0u;
L21ef55d:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;SG(edx);return eax;
}
u32 f_21ef560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21ef560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283314du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1c4u;
{u32 a=M32(ecx,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
if((fa!=fb)){goto L21ef617;}
L21ef58b:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x21ef594)g_esp=esp;eax=f_2015130(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp,8);
ecx=(ebp-0x70u);
M32(ebp-0x4u,0)=0x0u;
edx=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x70u,0)=0x2u;
SG(ebx);CP(0x21ef5b0)g_esp=esp;eax=f_21ef560(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21ef5f2;}
L21ef5b7:;
esp-=4;M32(esp,0)=0x3985ffcu;
esp-=4;M32(esp,0)=0x13bu;
esp-=4;M32(esp,0)=0x3985f88u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21ef5d0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M8(ebp-0xdu,0)=0x0u;
ecx=(ebp-0x70u);
SG(ebx);CP(0x21ef5df)g_esp=esp;eax=f_20d6020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21ef5f2:;
ecx=(ebp-0x70u);
M32(esi,0)=0x5u;
M8(ebp-0xdu,0)=0x1u;
SG(ebx);CP(0x21ef604)g_esp=esp;eax=f_20d6020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21ef617:;
edx=ecx;
ecx=(ebp-0x1d0u);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21ef625)g_esp=esp;eax=f_21ef650(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,8);
esp=esp+0x4u;
esi=eax;
ecx=0x58u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21ef650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21ef650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283316du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x28u,0)=edi;
CP(0x21ef67c)g_esp=esp;eax=f_20e4060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x160u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x21ef689)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
esp=esp+0xcu;
M32(edi,0)=eax;
eax=M32(esi,52);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21ef6a7;}
L21ef698:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L21ef6a7;}
L21ef69d:;
M32(edi,296)=0x1u;
L21ef6a7:;
eax=M32(ebp,8);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M8(edi,36)=(u8)eax;
eax=M32(ebp,8);
eax=M32(eax,0);
ecx=M32(eax,12);
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(edx&0xffffff00u)|(u8)(0);
M32(edi,20)=eax;
eax=M32(esi,80);
ecx=M32(esi,84);
M8(ebp-0xdu,0)=(u8)edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21ef703;}
L21ef6ee:;

L21ef6f0:;
{u8 a=M8(eax,64),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21ef6fe;}
L21ef6f5:;
eax=eax+0x48u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21ef6f0;}
L21ef6fc:;
goto L21ef703;
L21ef6fe:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xdu,0)=(u8)edx;
L21ef703:;
{u32 a=M32(edi,20),b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(edi,28)=(u8)edx;
if((ca>=cb)){goto L21ef713;}
L21ef70c:;
M32(edi,20)=0x1eu;
L21ef713:;
eax=0x1f4u;
M32(ebp-0x4cu,0)=0xc8u;
M16(ebp-0x44u,0)=(u16)eax;
eax=M32(ebp,8);
M32(ebp-0x48u,0)=0x0u;
x0=MV(ebp-0x4cu,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
MV(edi,312)=x0;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21ef90e;}
L21ef762:;
esi=M32(ebp,8);
eax=(edi+32);
edx=0;
M32(ebp-0x2cu,0)=eax;
ecx=(edi+44);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=ecx;
L21ef776:;
eax=M32(esi,0);
eax=M16(edx+eax,0);
M16(ecx-0x4u,0)=(u16)eax;
eax=M32(esi,0);
eax=M16(eax+edx,4);
M16(ecx-0x2u,0)=(u16)eax;
eax=M32(esi,0);
x0=v_d(M32(eax+edx,8));
eax=0x10624dd3u;
x0=S_cvtdq2ps(x0,x0);
M32(ecx,0)=x0[0];
ecx=M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx+edx,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x18u,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ecx,16)=eax;
eax=0x10624dd3u;
ecx=M32(esi,0);
ecx=ecx+M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx,16);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x18u,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ecx,12)=eax;
eax=0x10624dd3u;
ecx=M32(esi,0);
ecx=ecx+M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx,20);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x18u,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x14u,0);
M32(ecx,8)=eax;
eax=M32(esi,0);
eax=M32(eax+edx,32);
M32(ecx,20)=eax;
eax=M32(esi,0);
{u8 a=M8(eax+edx,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21ef80a;}
L21ef804:;
eax=M32(eax+edx,36);
goto L21ef80f;
L21ef80a:;
eax=0x1u;
L21ef80f:;
M8(ecx,4)=(u8)eax;
eax=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,64));
M8(ecx,24)=(u8)eax;
eax=M32(esi,0);
ecx=M16(eax+edx,0);
{u16 a=M16(edi,6),b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
M32(ebp-0x24u,0)=eax;
ecx=(edi+6);
eax=(ebp-0x24u);
if((ca>=cb)){eax=ecx;}
eax=M16(eax,0);
M16(ecx,0)=(u16)eax;
eax=M32(esi,0);
ecx=M16(eax+edx,4);
{u16 a=M16(edi,8),b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
M32(ebp-0x24u,0)=eax;
ecx=(edi+8);
eax=(ebp-0x24u);
if((ca>=cb)){eax=ecx;}
eax=M16(eax,0);
M16(ecx,0)=(u16)eax;
eax=0x10624dd3u;
ecx=M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx+edx,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M16(edi,20);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=ecx;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(u16)eax;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){esi=eax;}
eax=(u16)esi;
esi=M32(ebp,8);
M32(edi,20)=eax;
eax=0x10624dd3u;
ecx=M32(esi,0);
ecx=ecx+M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx,20);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=(ebp-0x24u);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 t=(edi+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x2cu,0);
eax=M32(esi,0);
eax=M32(eax+edx,32);
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((ca>=cb)){ecx=edi;}
eax=M32(ecx,0);
ecx=(ebp-0x1cu);
M32(edi,0)=eax;
eax=M32(esi,0);
edi=M32(ebp-0x1cu,0);
eax=eax+0x8u;
eax=eax+edx;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 t=(ebp-0x18u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x48u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=edi;
eax=M32(ecx,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
M32(ebp-0x1cu,0)=eax;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x18u,0);
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x28u,0);
if((ca<cb)){goto L21ef776;}
L21ef90b:;
esi=M32(ebp-0x30u,0);
L21ef90e:;
edx=M32(edi,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21ef931;}
L21ef915:;
edx=M16(edi,8);
eax=0x10624dd3u;
ecx=M16(edi,6);
edx=edx*ecx;
edx=edx*M32(edi,24);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(edi,16)=edx;
L21ef931:;
{u32 a=edx,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21ef93d;}
L21ef936:;
M32(edi,16)=0x1eu;
L21ef93d:;
eax=M32(ebp-0x1cu,0);
M32(edi,24)=eax;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21ef950;}
L21ef94a:;
esp-=4;M32(esp,0)=edi;
CP(0x21ef950)g_esp=esp;eax=f_20d6130(ecx,0);esp+=8;
L21ef950:;
eax=M32(edi,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21efc9d;}
L21ef95b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21ef9ca;}
L21ef960:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L21efce6;}
L21ef969:;
{u32 a=M32(esi,56),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21ef99e;}
L21ef96e:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=eax;
M64(ebp-0x48u,0)=v_lo64(x0);
M8(ebp-0x48u,0)=0x1u;
M32(ebp-0x44u,0)=0xbb8u;
x0=v_q(M64(ebp-0x48u,0));
M8(ebp-0x40u,0)=0x1u;
eax=M32(ebp-0x40u,0);
M64(edi,328)=v_lo64(x0);
M32(edi,336)=eax;
L21ef99e:;
eax=M32(ebp,8);
eax=M32(eax,4);
{u8 a=M8(eax-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21ef9b8;}
L21ef9aa:;
eax=M32(eax-0x24u,0);
M8(edi,336)=(u8)eax;
goto L21efce6;
L21ef9b8:;
eax=M8(edi,336);
M8(edi,336)=(u8)eax;
goto L21efce6;
L21ef9ca:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M8(edi,68)=(u8)eax;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21efa07;}
L21ef9d6:;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x10101u;
M32(ebp-0x48u,0)=0xbb8u;
M32(ebp-0x44u,0)=0x10101u;
x0=MV(ebp-0x50u,0);
MV(edi,328)=x0;
M32(edi,344)=0x1u;
L21efa07:;
eax=M32(ebp,8);
eax=M32(eax,4);
{u8 a=M8(eax-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21efa18;}
L21efa13:;
eax=M32(eax-0x24u,0);
goto L21efa1f;
L21efa18:;
eax=M8(edi,332);
L21efa1f:;
M32(ebp-0x24u,0)=eax;
ecx=0;
M8(edi,332)=(u8)eax;
eax=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=(esi+40);
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x30u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21efaa0;}
L21efa53:;
esi=(ebp-0x3cu);
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21efc17;}
L21efa5f:;
eax=eax-edx;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21efa86;}
L21efa6d:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x21efa75)g_esp=esp;eax=f_e312d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x1cu,0);
goto L21efa88;
L21efa86:;
esi=0;
L21efa88:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x21efa90)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
ecx=ecx+esi;
M32(ebp-0x14u,0)=ecx;
goto L21efc19;
L21efaa0:;
ecx=M32(esi,84);
eax=0x38e38e39u;
ecx=ecx-M32(esi,80);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x1cu,0)=0x0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x30u,0)=eax;
if(((i32)fr==0)){goto L21efae2;}
L21efac3:;
ecx=M32(esi,80);
edx=M32(ebp-0x30u,0);
ecx=ecx+0x40u;
eax=0;

L21efad0:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21efadf;}
L21efad5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x48u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21efad0;}
L21efadd:;
goto L21efae2;
L21efadf:;
M32(ebp-0x1cu,0)=eax;
L21efae2:;
eax=M32(ebp-0x24u,0);
{u32 a=M32(edi,296),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M8(edi,342);
edx=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,24);
esp-=4;M32(esp,0)=edx;
edx=M16(edi,6);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
x0=v_d(eax);
ecx=(ebp-0x48u);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M16(edi,8);
esp-=4;M32(esp,0)=eax;
x3=S_cvtpd2ps(x3,x0);
g_x3=x3;CP(0x21efb2e)g_esp=esp;eax=f_220a6a0(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x14u;
eax=(ebp-0x3cu);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21efb5f;}
L21efb3a:;
eax=M32(edx,4);
ecx=M32(edx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
L21efb5f:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21efb75;}
L21efb66:;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21efb75)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L21efb75:;
{u8 a=M8(edi,342),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21efb93;}
L21efb7e:;
ecx=M32(ebp-0x14u,0);
eax=M32(edi,20);
M32(ecx-0xcu,0)=eax;
eax=M32(edi,16);
M32(ecx-0x10u,0)=eax;
eax=M32(edi,16);
M32(ecx-0x14u,0)=eax;
L21efb93:;
ecx=M32(esi,84);
eax=0x38e38e39u;
ecx=ecx-M32(esi,80);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21efc12;}
L21efbb2:;
eax=M32(ebp-0x18u,0);
ecx=ecx-eax;
edi=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
edx=(eax+28);
ecx=(edi+edi*8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L21efbd0:;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21efc0c;}
L21efbd5:;
eax=M32(esi,80);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,64));
ecx=ecx+0x48u;
M8(edx,0)=(u8)eax;
edx=edx+0x20u;
M32(ebp-0x2cu,0)=ecx;
eax=0x38e38e39u;
ecx=M32(esi,84);
ecx=ecx-M32(esi,80);
M32(ebp-0x24u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x24u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21efbd0;}
L21efc0c:;
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
L21efc12:;
esi=M32(ebp-0x18u,0);
goto L21efc19;
L21efc17:;
esi=0;
L21efc19:;
eax=ecx;
edx=0;
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21efc4f;}
L21efc29:;
eax=esi;
ecx=(edi+136);
L21efc31:;
x0=MV(eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax+32);
ecx=(ecx+32);
MV(ecx-0x20u,0)=x0;
x0=MV(eax-0x10u,0);
MV(ecx-0x10u,0)=x0;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21efc31;}
L21efc4c:;
ecx=M32(ebp-0x14u,0);
L21efc4f:;
eax=M16(ecx-0x20u,0);
M16(edi,6)=(u16)eax;
eax=M16(ecx-0x1eu,0);
M16(edi,8)=(u16)eax;
eax=M16(ecx-0x20u,0);
M16(edi,40)=(u16)eax;
eax=M16(ecx-0x1eu,0);
M16(edi,42)=(u16)eax;
eax=M32(ebp-0x28u,0);
M8(edi,342)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x18u,0));
M8(edi,332)=(u8)eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21efce6;}
L21efc8c:;
eax=M32(ebp-0x20u,0);
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x21efc9b)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L21efce6;
L21efc9d:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21efcc8;}
L21efca3:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x1000101u;
x0=v_q(M64(ebp-0x48u,0));
M64(edi,328)=v_lo64(x0);
M32(edi,336)=0xbb8u;
L21efcc8:;
eax=M32(ebp,8);
eax=M32(eax,4);
{u8 a=M8(eax-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21efcd9;}
L21efcd4:;
eax=M32(eax-0x24u,0);
goto L21efce0;
L21efcd9:;
eax=M8(edi,332);
L21efce0:;
M8(edi,332)=(u8)eax;
L21efce6:;
edx=M32(edi,0);
ecx=(ebp-0x4cu);
CP(0x21efcf0)g_esp=esp;eax=f_20e4550(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21efd19;}
L21efcf6:;
ecx=(ebp-0x4cu);
CP(0x21efcfe)g_esp=esp;eax=f_2007010(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x21efd05)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,20)=eax;
{u32 a=M32(edi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=eax;
if((fa!=fb)){goto L21efd19;}
L21efd13:;
M32(edi,156)=eax;
L21efd19:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21efd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L21efd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x21efd47)g_esp=esp;eax=f_21b1910(ecx,0);esp+=8;edx=RG(edx);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
ecx=(esi+128);
CP(0x21efd57)g_esp=esp;eax=f_2015130(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+128);
SG(ebx);CP(0x21efd63)g_esp=esp;eax=f_201f390(ecx,edx);esp+=8;edx=RG(edx);
ecx=(esp+16);
SG(ebx);CP(0x21efd6c)g_esp=esp;eax=f_20d6020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0xe0u;
edi=(ebx+224);
ecx=0x58u;
eax=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_21efd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21efd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp,8);
M8(ebp-0x14u,0)=0x1u;
eax=M32(ebp-0x14u,0);
M32(esi,32)=edx;
M32(esi,36)=eax;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_21efdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L21efdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x1=v_q(M64(ecx,8));
esp=esp-0x8u;
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L21efe12;}
L21efe0c:;
x1=v_sd(x1,x0);
goto L21efe16;
L21efe12:;
x1=v_sd(x1,x1);
L21efe16:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L21efe4a;}
L21efe20:;
eax=M32(ecx,16);
x0=S_subsd(x0,x1);
ecx=M32(ecx,20);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,8)=ecx;
ecx=(esp+4);
M32(esp,4)=eax;
x2=x0;
g_x2=x2;CP(0x21efe41)g_esp=esp;eax=f_20e6040(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L21efe4a:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21efe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L21efe60:;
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
esp-=4;M32(esp,0)=0x283319cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x158u;
eax=M32(ebx,12);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
ecx=0x2au;
esp-=4;M32(esp,0)=edi;
esi=esi+0x8u;
M32(ebp-0x30u,0)=edx;
edi=(edx+16);
M32(ebp-0x2cu,0)=0x0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=v_q(M64(eax,176));
ecx=(eax+184);
M64(edx,184)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,192)=eax;
eax=(edx+204);
M32(edx,196)=ecx;
ecx=0;
M32(ebp-0x28u,0)=eax;
eax=(edx+264);
MV(ebp-0xfcu,0)=x0;
M32(ebp-0xecu,0)=0x0u;
edx=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=eax;

L21eff10:;
esi=0;
M32(ebp-0x44u,0)=0x0u;
M32(ebp+ecx*4-0xfcu,0)=0x0u;
edi=edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=edx;

L21eff30:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
ecx=(ecx+8);
SG(ebx);CP(0x21eff3d)g_esp=esp;eax=f_1fa85c0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f00b2;}
L21eff45:;
ecx=M32(ebp-0x28u,0);
edx=M32(ecx-0x4u,0);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f00b2;}
L21eff57:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21eff60;}
L21eff5c:;
eax=M32(ecx,0);
goto L21eff62;
L21eff60:;
eax=ecx;
L21eff62:;
{u8 a=M8(eax+esi,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f00b2;}
L21eff6c:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
M32(ebp+ecx*4-0xfcu,0)=eax;
if((fa!=fb)){goto L21f010f;}
L21eff86:;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x21eff8d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f0b9c;}
L21eff9a:;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+16);
M32(esi,0)=0xbb8u;
M32(esi,4)=0x0u;
M32(esi,8)=0xffffffffu;
M32(esi,12)=0xffffffffu;
esp-=4;M32(esp,0)=0x8u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0x21effeb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f0b80;}
L21efff6:;
M32(eax,4)=0x0u;
ecx=(esi+56);
M32(edi,0)=eax;
x0=(V){0,0,0,0};
M32(eax,0)=edi;
MV(esi,40)=x0;
CP(0x21f0010)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
{u32 t=(ebp-0x2cu),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(ebp-0x4cu);
M64(esi,64)=v_lo64(x0);
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f0081;}
L21f0044:;
edi=M32(ebp-0x18u,0);
eax=M32(edi,0);
M32(ebp-0x18u,0)=eax;
M32(edi,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f00fc;}
L21f0056:;
esi=(eax+16);
ecx=esi;
SG(ebx);CP(0x21f0060)g_esp=esp;eax=f_7ee590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21f0075)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x2u;
goto L21f00ea;
L21f0081:;
ecx=edi;
SG(ebx);CP(0x21f0088)g_esp=esp;eax=f_7ee590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x21f009d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x21f00ad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x18u,0);
goto L21f00f2;
L21f00b2:;
eax=M32(edi,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f010c;}
L21f00bb:;
esi=(eax+16);
M32(edi,0)=0x0u;
ecx=esi;
SG(ebx);CP(0x21f00cb)g_esp=esp;eax=f_7ee590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x21f00e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x6u;
L21f00ea:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x21f00f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21f00f2:;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
L21f00fc:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x1cu,0);
M32(eax,260)=0x0u;
L21f010c:;
ecx=M32(ebp-0x14u,0);
L21f010f:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=edi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21eff30;}
L21f0122:;
edx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x28u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=edx;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21eff10;}
L21f013c:;
ecx=M32(0x3ef6d98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f014f;}
L21f0146:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21f014d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L21f0154;
L21f014f:;
CP(0x21f0154)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L21f0154:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x21f0162)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
ecx=0x14u;
eax=M32(ebx,8);
M32(ebp-0x28u,0)=edx;
M32(eax,0)=0x0u;
esi=(eax+8);

L21f0180:;
M8(esi,0)=0x0u;
esi=(esi+8);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21f0180;}
L21f018b:;
esi=0;
M8(eax,164)=(u8)ecx;
edx=0;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x68u,0)=esi;
ecx=(ebp-0x40u);
M32(ebp-0x4u,0)=0x7u;
CP(0x21f01b0)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
edi=0;
M32(ebp-0x14u,0)=edi;
goto L21f01ba;
L21f01b7:;
esi=M32(ebp-0x44u,0);
L21f01ba:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f01dc;}
L21f01be:;
x0=(V){0,0,0,0};
ecx=(edx+16);
MV(edx,0)=x0;
M64(edx,16)=v_lo64(x0);
MV(edx,0)=x0;
CP(0x21f01d4)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
edx=edx+0x18u;
M32(ebp-0x6cu,0)=edx;
goto L21f01ee;
L21f01dc:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x70u);
CP(0x21f01e5)g_esp=esp;eax=f_21f0f70(ecx,0);esp+=8;
eax=M32(ebp-0x68u,0);
edx=M32(ebp-0x6cu,0);
M32(ebp-0x44u,0)=eax;
L21f01ee:;
ecx=M32(ebx,12);
esi=(edx-0x18u);
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
SG(ebx);CP(0x21f01fd)g_esp=esp;eax=f_1fa8750(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=(ebp-0x38u);
CP(0x21f0207)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
eax=M32(ebp-0x38u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x30u,0);
{u32 a=M32(eax,260),b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21f022b;}
L21f021f:;
x0=MV(0x399a140u,0);
goto L21f03e7;
L21f022b:;
edx=M32(ebp+edi*4-0xfcu,0);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f03e0;}
L21f023d:;
ecx=(ebp-0xb8u);
CP(0x21f0248)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
ecx=eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f025d;}
L21f0251:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f03e0;}
L21f025d:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f02bf;}
L21f0262:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x120u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,0);
CP(0x21f0279)g_esp=esp;eax=f_220a990(ecx,0);esp+=16;
x2=v_q(M64(0x39904f8u,0));
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f028d;}
L21f0287:;
x0=v_q(M64(eax,0));
goto L21f0290;
L21f028d:;
x0=x2;
L21f0290:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x110u);
M64(esi,0)=v_lo64(x0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
ecx=M32(eax,0);
CP(0x21f02ab)g_esp=esp;eax=f_220a9f0(ecx,0);esp+=16;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f02b5;}
L21f02b1:;
x2=v_q(M64(eax,0));
L21f02b5:;
M64(esi,8)=v_lo64(x2);
goto L21f03c0;
L21f02bf:;
ecx=(ebp-0xb0u);
CP(0x21f02ca)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
ecx=eax;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21f03c0;}
L21f02d8:;
if(((i32)fa>(i32)fb)){goto L21f02e5;}
L21f02da:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f03c0;}
L21f02e5:;
M32(ebp-0x1cu,0)=0x0u;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f03d2;}
L21f02fa:;
edi=M32(ebp-0x24u,0);

L21f0300:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,0);
eax=(ebp-0xc8u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21f0314)g_esp=esp;eax=f_220a990(ecx,0);esp+=16;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,0);
eax=(ebp-0x98u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21f0328)g_esp=esp;eax=f_220a9f0(ecx,0);esp+=16;
{u8 a=M8(ebp-0xc0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f021f;}
L21f0335:;
{u8 a=M8(ebp-0x90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f021f;}
L21f0342:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ecx+8);
SG(ebx);CP(0x21f0353)g_esp=esp;eax=f_1fa85c0(ecx,0);esp+=12;edx=RG(edx);
edx=M32(esi,20);
ecx=M32(esi,16);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(ebp-0x80u,0)=v_lo64(x0);
CP(0x21f0377)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x80u,0));
edi=edi+0x4u;
x1=S_divsd(x1,x0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
x0=v_q(M64(ebp-0xc8u,0));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(esi,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x98u,0));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(esi,8)));
M64(esi,8)=v_lo64(x0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21f0300;}
L21f03bd:;
edi=M32(ebp-0x14u,0);
L21f03c0:;
x0=v_q(M64(esi,0));
x1=v_q(M64(0x3990480u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L21f03ea;}
L21f03d2:;
x0=v_q(M64(0x3990480u,0));
M64(esi,0)=v_lo64(x0);
goto L21f0424;
L21f03e0:;
x0=MV(0x399a120u,0);
L21f03e7:;
MV(esi,0)=x0;
L21f03ea:;
x1=v_q(M64(0x39905c0u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L21f03fe;}
L21f03f8:;
x0=v_sd(x0,x0);
goto L21f0402;
L21f03fe:;
x0=v_sd(x0,x1);
L21f0402:;
eax=(ebp-0xa8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(esi,0)=v_lo64(x0);
CP(0x21f0414)g_esp=esp;eax=f_21efdf0(ecx,0);esp+=8;
ecx=(ebp-0x40u);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x21f0421)g_esp=esp;eax=f_20bcb70(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x14u,0);
L21f0424:;
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x6cu,0);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21f01b7;}
L21f0438:;
ecx=(ebp-0x58u);
CP(0x21f0440)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
esi=M32(ebp-0x30u,0);
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f0472;}
L21f0448:;
edi=M32(ebx,12);
ecx=(ebp-0x58u);
edx=M32(edi,8);
CP(0x21f0456)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x80u);
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+184);
esp-=4;M32(esp,0)=eax;
CP(0x21f046b)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
eax=M32(eax,4);
goto L21f0478;
L21f0472:;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x58u,0);
L21f0478:;
ecx=(ebp-0x80u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=eax;
CP(0x21f0486)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
ecx=M32(ebp-0x40u,0);
edi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f049f;}
L21f0490:;
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f049f;}
L21f0495:;
x0=(V){0,0,0,0};
M64(ebp-0x78u,0)=v_lo64(x0);
goto L21f0506;
L21f049f:;
eax=M32(ebp-0x24u,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f04bd;}
L21f04a7:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f04bd;}
L21f04ae:;
x0=v_q(M64(0x3990e78u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
goto L21f04e6;
L21f04bd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f04d7;}
L21f04c1:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f04d7;}
L21f04c8:;
x0=v_q(M64(0x39911d0u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
goto L21f04e6;
L21f04d7:;
ecx=M32(ebp-0x1cu,0);
edx=eax;
CP(0x21f04e1)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(ebp-0x78u,0)=v_lo64(x0);
L21f04e6:;
ecx=M32(ebp-0x40u,0);
edx=edi;
CP(0x21f04f0)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x78u,0));
x1=S_divsd(x1,x0);
x1=S_minsd(x1,v_q(M64(0x3990480u,0)));
M64(ebp-0x78u,0)=v_lo64(x1);
L21f0506:;
edi=0;
M32(ebp-0x2cu,0)=edi;

L21f0510:;
ecx=M32(ebp-0x70u,0);
eax=(edi+edi*2);
x0=v_q(M64(ecx+eax*8,0));
eax=(ecx+eax*8);
ecx=(ebp-0x158u);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M64(ebp-0x38u,0)=v_lo64(x0);
CP(0x21f0534)g_esp=esp;eax=f_21efdf0(ecx,0);esp+=8;
x1=v_q(M64(ebp-0x78u,0));
ecx=(ebp-0x88u);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
g_x1=x1;CP(0x21f0549)g_esp=esp;eax=f_20e9a40(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x160u);
CP(0x21f0557)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
edx=M32(ebp-0x84u,0);
ecx=eax;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21f0664;}
L21f0568:;
if(((i32)fa>(i32)fb)){goto L21f0578;}
L21f056a:;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f0664;}
L21f0578:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,16);
eax=M32(eax,20);
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f059d;}
L21f058c:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f059d;}
L21f0593:;
x0=v_q(M64(0x3990e78u,0));
goto L21f05c2;
L21f059d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f05b5;}
L21f05a1:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f05b5;}
L21f05a8:;
x1=v_q(M64(0x39911d0u,0));
x0=x1;
goto L21f05ca;
L21f05b5:;
edx=eax;
CP(0x21f05bc)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(ebp-0x84u,0);
L21f05c2:;
x1=v_q(M64(0x39911d0u,0));
L21f05ca:;
eax=M32(ebp-0x88u,0);
M64(ebp-0x50u,0)=v_lo64(x0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f05f1;}
L21f05da:;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f05f1;}
L21f05e2:;
x0=v_q(M64(0x3990e78u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
goto L21f0618;
L21f05f1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f0604;}
L21f05f5:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f0604;}
L21f05fd:;
M64(ebp-0x40u,0)=v_lo64(x1);
goto L21f0610;
L21f0604:;
ecx=eax;
CP(0x21f060b)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(ebp-0x40u,0)=v_lo64(x0);
L21f0610:;
x0=v_q(M64(0x3990e78u,0));
L21f0618:;
ecx=M32(ebp-0x60u,0);
edx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f062b;}
L21f0623:;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f0646;}
L21f062b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f0641;}
L21f062f:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f0641;}
L21f0637:;
x0=v_q(M64(0x39911d0u,0));
goto L21f0646;
L21f0641:;
CP(0x21f0646)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
L21f0646:;
x1=v_q(M64(ebp-0x40u,0));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x50u,0));
x0=S_divsd(x0,x1);
x0=S_mulsd(x0,v_q(M64(ebp-0x38u,0)));
M64(ebp-0x38u,0)=v_lo64(x0);
goto L21f0669;
L21f0664:;
x0=v_q(M64(ebp-0x38u,0));
L21f0669:;
{u32 a=M32(esi+edi*4,344),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(ebp-0x40u,0)=v_lo64(x0);
if((fa<=fb)){goto L21f073c;}
L21f067c:;
ecx=(ebp-0x168u);
CP(0x21f0687)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
ecx=M32(ebp-0x14u,0);
edx=eax;
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21f0737;}
L21f0698:;
if(((i32)fa>(i32)fb)){goto L21f06a5;}
L21f069a:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f0737;}
L21f06a5:;
edx=M32(esi+edi*4,344);
ecx=(ebp-0xd8u);
CP(0x21f06b7)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
eax=M32(ebp-0x14u,0);
edx=M32(eax,20);
ecx=M32(eax,16);
{u32 a=M32(ebp-0xd4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21f0737;}
L21f06c8:;
if(((i32)fa<(i32)fb)){goto L21f06d2;}
L21f06ca:;
{u32 a=M32(ebp-0xd8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21f0737;}
L21f06d2:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f06e9;}
L21f06d7:;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f06e9;}
L21f06df:;
x2=v_q(M64(0x3990e78u,0));
goto L21f070c;
L21f06e9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f06ff;}
L21f06ed:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f06ff;}
L21f06f5:;
x2=v_q(M64(0x39911d0u,0));
goto L21f070c;
L21f06ff:;
CP(0x21f0704)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=x0;
x0=v_q(M64(ebp-0x38u,0));
L21f070c:;
eax=M32(esi+edi*4,344);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x2=S_divsd(x2,x1);
x2=S_minsd(x2,x0);
x0=x2;
M64(ebp-0x38u,0)=v_lo64(x0);
L21f0737:;
M64(ebp-0x40u,0)=v_lo64(x0);
L21f073c:;
ecx=(ebp-0x138u);
CP(0x21f0747)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
esi=M32(ebp-0x14u,0);
ecx=eax;
eax=M32(esi,20);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21f08f6;}
L21f0758:;
if(((i32)fa>(i32)fb)){goto L21f0765;}
L21f075a:;
eax=M32(esi,16);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f08f6;}
L21f0765:;
x0=v_q(M64(esi,0));
eax=(ebp-0x59u);
M32(ebp-0x8cu,0)=eax;
ecx=esi;
eax=(ebp-0x94u);
M64(ebp-0x130u,0)=v_lo64(x0);
x0=v_q(M64(esi,8));
M32(ebp-0xdcu,0)=eax;
eax=(ebp-0xe0u);
M32(ebp-0xe4u,0)=eax;
eax=(ebp-0xe8u);
M32(ebp-0xccu,0)=eax;
eax=(ebp-0xd0u);
M32(ebp-0x128u,0)=eax;
eax=(ebp-0x130u);
M32(ebp-0xa4u,0)=eax;
eax=(ebp-0xa8u);
M32(ebp-0x108u,0)=eax;
eax=(ebp-0x110u);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x94u,0)=0x3986098u;
M32(ebp-0x90u,0)=0x708u;
M32(ebp-0xe0u,0)=0x39860fcu;
M32(ebp-0xe8u,0)=edi;
M32(ebp-0xd0u,0)=0x3986124u;
M32(ebp-0xa8u,0)=0x3986130u;
M64(ebp-0x110u,0)=v_lo64(x0);
M32(ebp-0x58u,0)=0x398613cu;
CP(0x21f0825)g_esp=esp;eax=f_21efdf0(ecx,0);esp+=8;
x0=v_q(M64(ebp-0x40u,0));
esp=esp-0x8u;
M32(ebp-0x148u,0)=0x3986170u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0xc4u,0)=eax;
M32(ebp-0xc8u,0)=ecx;
M32(ebp-0xb0u,0)=0x3986154u;
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0xc0u,0)=eax;
eax=(ebp-0xc8u);
M32(ebp-0xacu,0)=eax;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3986170u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x54u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3986154u;
edx=M32(ecx,8);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(ecx,0));
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esi=M32(edx,4);
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
edi=M32(esi,8);
M64(esp,0)=v_lo64(x0);
eax=M32(edi,4);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(esi,0));
esp=esp-0x8u;
eax=M32(eax,4);
M32(ebp-0x9cu,0)=eax;
M64(esp,0)=v_lo64(x0);
eax=M32(eax,4);
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x50u,0)=edi;
edi=M32(esi,8);
M32(ebp-0x64u,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x9cu,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3986194u;
CP(0x21f08ed)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x2cu,0);
esp=esp+0x50u;
esi=M32(ebp-0x14u,0);
L21f08f6:;
{u32 a=M32(ebp+edi*4-0xfcu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f0961;}
L21f0900:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
SG(ebx);CP(0x21f090e)g_esp=esp;eax=f_1fa85c0(ecx,0);esp+=12;edx=RG(edx);
edx=eax;
ecx=(ebp-0xb8u);
CP(0x21f091b)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
edx=M32(esi,20);
eax=M32(esi,16);
{u32 a=edx,b=M32(ebp-0xb4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21f0961;}
L21f0929:;
if(((i32)fa>(i32)fb)){goto L21f0933;}
L21f092b:;
{u32 a=eax,b=M32(ebp-0xb8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f0961;}
L21f0933:;
ecx=eax;
CP(0x21f093a)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(ebp-0x40u,0)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
g_x0=x0;CP(0x21f094c)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebx,8);
if((ca<cb)){eax=M32(esi,16);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x21f095f)g_esp=esp;eax=f_1fa83b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
goto L21f09da;
L21f0961:;
esi=0;
M32(ebp-0x2cu,0)=esi;
L21f0966:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
SG(ebx);CP(0x21f0973)g_esp=esp;eax=f_1fa84e0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21f09ce;}
L21f0977:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
SG(ebx);CP(0x21f0984)g_esp=esp;eax=f_1fa85c0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,12);
esi=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
SG(ebx);CP(0x21f0995)g_esp=esp;eax=f_1fa85c0(ecx,0);esp+=12;edx=RG(edx);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_divsd(x0,v_q(M64(ebp-0x38u,0)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
g_x0=x0;CP(0x21f09bb)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x21f09ce)g_esp=esp;eax=f_1fa83b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L21f09ce:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21f0966;}
L21f09d7:;
esi=M32(ebp-0x14u,0);
L21f09da:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21f09e3)g_esp=esp;eax=f_1fa8750(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=(ebp-0x150u);
M32(ebp-0x4cu,0)=edx;
CP(0x21f09f3)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
ecx=eax;
eax=M32(esi,20);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21f0a37;}
L21f09fd:;
if(((i32)fa>(i32)fb)){goto L21f0a06;}
L21f09ff:;
eax=M32(esi,16);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21f0a37;}
L21f0a06:;
esi=M32(ebp-0x30u,0);
{u32 a=edx,b=M32(esi+edi*4,344);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21f0a37;}
L21f0a12:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21f0a1d)g_esp=esp;eax=f_1fa85c0(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
eax=M32(esi+edi*4,344);
eax=eax-M32(ebp-0x4cu,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x21f0a37)g_esp=esp;eax=f_1fa83b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L21f0a37:;
esi=0;

L21f0a40:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21f0a4a)g_esp=esp;eax=f_1fa85c0(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f0b19;}
L21f0a55:;
ecx=M32(ebp-0x30u,0);
eax=(esi+edi*4);
eax=M32(ecx+eax*4,264);
M32(ebp-0x64u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f0b19;}
L21f0a6d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f0a76;}
L21f0a71:;
M32(ebp-0x20u,0)=esi;
goto L21f0a96;
L21f0a76:;
eax=(edi+edi*2);
{u8 a=M8(ecx+eax*4,200),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=(ecx+204);
edx=(edx+eax*4);
if(((i8)fr==0)){goto L21f0a8e;}
L21f0a8c:;
edx=M32(edx,0);
L21f0a8e:;
eax=M8(edx+esi-0x1u,0);
M32(ebp-0x20u,0)=eax;
L21f0a96:;
eax=(edi+edi*2);
{u8 a=M8(ecx+eax*4,200),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=(ecx+204);
edx=(edx+eax*4);
if(((i8)fr==0)){goto L21f0aae;}
L21f0aac:;
edx=M32(edx,0);
L21f0aae:;
eax=M8(esi+edx,0);
x1=(V){0,0,0,0};
eax=eax-M32(ebp-0x20u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,v_q(M64(0x39908b0u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L21f0aec;}
L21f0ace:;
esp-=4;M32(esp,0)=0x3986030u;
esp-=4;M32(esp,0)=0x8f2u;
esp-=4;M32(esp,0)=0x3986098u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21f0ae7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L21f0b19;
L21f0aec:;
eax=M32(ebx,12);
ecx=(ebp-0x80u);
edx=M32(ebp-0x4cu,0);
x0=S_mulsd(x0,v_q(M64(eax,176)));
CP(0x21f0b02)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x64u,0);
x2=x0;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);g_x2=x2;CP(0x21f0b19)g_esp=esp;eax=f_220a830(ecx,edx);esp+=20;edx=RG(edx);
L21f0b19:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21f0a40;}
L21f0b23:;
esi=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21f0510;}
L21f0b33:;
eax=M32(ebx,12);
esi=M32(ebx,8);
edi=M32(ebp-0x70u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,172));
M8(esi,164)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f0b69;}
L21f0b4c:;
ecx=M32(ebp-0x44u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21f0b69)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L21f0b69:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L21f0b80:;
ecx=(ebp-0x94u);
CP(0x21f0b8b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0x21f0b9c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L21f0b9c:;
ecx=(ebp-0x70u);
CP(0x21f0ba4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x21f0bb2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x21f0bb2);
}

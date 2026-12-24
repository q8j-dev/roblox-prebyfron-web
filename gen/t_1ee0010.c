#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_882f20(u32,u32);
u32 f_9bd9f0(u32,u32);
u32 f_ad6c50(u32,u32);
u32 f_c75010(u32,u32);
u32 f_de40e0(u32,u32);
u32 f_de5a00(u32,u32);
u32 f_de9350(u32,u32);
u32 f_de9740(u32,u32);
u32 f_dec230(u32,u32);
u32 f_1051ad0(u32,u32);
u32 f_1051ce0(u32,u32);
u32 f_10526e0(u32,u32);
u32 f_1053390(u32,u32);
u32 f_1053430(u32,u32);
u32 f_1434900(u32,u32);
u32 f_17fc6b0(u32,u32);
u32 f_1820010(u32,u32);
u32 f_1834840(u32,u32);
u32 f_183a1a0(u32,u32);
u32 f_1849380(u32,u32);
u32 f_184b8c0(u32,u32);
u32 f_185d9d0(u32,u32);
u32 f_1870cc0(u32,u32);
u32 f_18fa440(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_1ebbd00(u32,u32);
u32 f_1ecac40(u32,u32);
u32 f_1ecad50(u32,u32);
u32 f_1ecb760(u32,u32);
u32 f_1ed8d10(u32,u32);
u32 f_1ed8e80(u32,u32);
u32 f_1edfdd0(u32,u32);
u32 f_1ee0010(u32,u32);
u32 f_1ee00c0(u32,u32);
u32 f_1ee0760(u32,u32);
u32 f_1ee0940(u32,u32);
u32 f_1ee0b40(u32,u32);
u32 f_1ee1226(u32,u32);
u32 f_1ee13d0(u32,u32);
u32 f_1ee1550(u32,u32);
u32 f_1ee17b0(u32,u32);
u32 f_1ee19a0(u32,u32);
u32 f_1ee1b70(u32,u32);
u32 f_1ee1e30(u32,u32);
u32 f_1ee22e0(u32,u32);
u32 f_1ee28e0(u32,u32);
u32 f_1ee2ca0(u32,u32);
u32 f_1ee2f30(u32,u32);
u32 f_1ee2fe0(u32,u32);
u32 f_1ee3060(u32,u32);
u32 f_1ee3710(u32,u32);
u32 f_1ee38a0(u32,u32);
u32 f_1ee3bd0(u32,u32);
u32 f_1ee4060(u32,u32);
u32 f_1ee43a0(u32,u32);
u32 f_1ee52c0(u32,u32);
u32 f_1ee5a20(u32,u32);
u32 f_1ee5b20(u32,u32);
u32 f_1ee5e40(u32,u32);
u32 f_1ee6450(u32,u32);
u32 f_1ee6a30(u32,u32);
u32 f_1ee7c60(u32,u32);
u32 f_1ee7e00(u32,u32);
u32 f_1ee7ef0(u32,u32);
u32 f_1ee8f90(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e2170(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1ee0010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1ee0010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
eax=eax+eax;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edi;
esi=esi+esi;
x4=v_d(M32(ecx+eax*8,0));
x5=v_d(M32(ecx+eax*8,4));
eax=(edi+1);
edi=M32(ebp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x4u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee003a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x6=v_d(M32(ecx+esi*8,0));
x7=v_d(M32(ecx+esi*8,4));
x4=S_subss(x4,x6);
esi=esi|0xffffffffu;
x5=S_subss(x5,x7);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee00a2;}
L1ee0057:;
x3=v_d(M32(0x399a940u,0));

L1ee0060:;
eax=edx;
eax=eax+eax;
{u8 a=M8(ecx+eax*8,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee0097;}
L1ee006b:;
x1=v_d(M32(ecx+eax*8,0));
x0=v_d(M32(ecx+eax*8,4));
x1=S_subss(x1,x6);
x0=S_subss(x0,x7);
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x1=S_andps(x1,x3);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ee0097;}
L1ee0092:;
x2=x1;
esi=edx;
L1ee0097:;
eax=(edx+1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x4u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee009b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee0060;}
L1ee00a2:;
ecx=M32(ebp,16);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=x2[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ee00c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee00c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
esi=esi|0xffffffffu;
eax=0;
x1=x3;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ee035a;}
L1ee00dd:;
edx=(ecx+13);
L1ee00e0:;
x0=v_d(M32(edx-0x5u,0));
x0=S_subss(x0,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1ee00fb;}
L1ee00ee:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M8(edx,0)=0x1u;
if((!(da>=db))){goto L1ee00fb;}
L1ee00f6:;
esi=eax;
x1=x0;
L1ee00fb:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee00e0;}
L1ee0103:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee035a;}
L1ee010c:;
eax=M32(ebp,8);
x3=(V){0,0,0,0};
M32(eax,0)=esi;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=eax|0xffffffffu;
M32(ebp-0x4u,0)=eax;
eax=(esi+1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee0128);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee034b;}
L1ee0132:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee0180;}
L1ee013f:;
ecx=M32(ebp-0x18u,0);
x1=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
x2=S_subss(x2,v_d(M32(eax,4)));
x1=S_subss(x1,v_d(M32(eax,0)));
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(eax,8)));
ecx=M32(ebp-0x8u,0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ee0180;}
L1ee017a:;
x3=x2;
M32(ebp-0x4u,0)=edx;
L1ee0180:;
eax=(edx+1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee0184);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee0132;}
L1ee018a:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee034b;}
L1ee0196:;
edx=M32(ebp,8);
M32(edx,4)=eax;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=edi;
CP(0x1ee01a9)g_esp=esp;eax=f_1ee0010(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee01e0;}
L1ee01b1:;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
edx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ee01c4)g_esp=esp;eax=f_1ee0010(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee01db;}
L1ee01cc:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x2u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee01db:;
ecx=M32(ebp,8);
goto L1ee01e9;
L1ee01e0:;
ecx=M32(ebp,8);
M32(ecx,4)=eax;
eax=M32(ebp-0x4u,0);
L1ee01e9:;
M32(ecx,8)=eax;
x0=(V){0,0,0,0};
x7=v_d(M32(0x399a940u,0));
eax=0;
x2=(V){0,0,0,0};
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x14u,0)=0xffffffffu;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=0x3u;

L1ee0220:;
esi=M32(ecx+eax*4,0);
x1=x0;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x2cu,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee0230);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x10u,0)=0xffffffffu;
eax=M32(ecx+edx*4,0);
ecx=esi;
edx=M32(ebp-0x8u,0);
ecx=ecx+ecx;
M32(ebp-0x20u,0)=eax;
eax=eax+eax;
x5=v_d(M32(edx+ecx*8,0));
x6=v_d(M32(edx+ecx*8,4));
ecx=edx;
x3=v_d(M32(edx+eax*8,0));
x3=S_subss(x3,x5);
x4=v_d(M32(ecx+eax*8,4));
eax=(esi+1);
edx=(u32)((i32)eax>>31);
x4=S_subss(x4,x6);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee0272);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x20u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee02cc;}
L1ee027b:;

L1ee0280:;
eax=edx;
eax=eax+eax;
{u8 a=M8(ecx+eax*8,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee02b8;}
L1ee028b:;
x1=v_d(M32(ecx+eax*8,0));
x0=v_d(M32(ecx+eax*8,4));
x1=S_subss(x1,x5);
x0=S_subss(x0,x6);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x1=S_andps(x1,x7);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ee02b8;}
L1ee02b2:;
x2=x1;
M32(ebp-0x10u,0)=edx;
L1ee02b8:;
eax=(edx+1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee02bc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee0280;}
L1ee02c2:;
x0=v_d(M32(ebp-0xcu,0));
x1=v_d(M32(ebp-0x24u,0));
L1ee02cc:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ee02d9;}
L1ee02d1:;
x0=x2;
M32(ebp-0xcu,0)=x0[0];
L1ee02d9:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x18u,0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
ecx=M32(ebp,8);
if((!(da>db))){esi=M32(ebp-0x14u,0);}
{double a=v_f(x2),b=MF(ebp-0x28u,0);da=a;db=b;}
M32(ebp-0x14u,0)=esi;
x2=(V){0,0,0,0};
if((!(da>db))){eax=M32(ebp-0x4u,0);}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee0220;}
L1ee0309:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee031d;}
L1ee030e:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x3u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee031d:;
edx=(ecx+12);
M32(edx,0)=esi;
esi=M32(ebp-0x4u,0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee033c;}
L1ee032a:;
eax=(ecx+16);
ecx=(ecx+esi*4);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x4u;
CP(0x1ee0339)g_esp=esp;eax=f_18fa440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1ee033c:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee034b:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee035a:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ee0370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ee0370:;
eax=0;
{u32 a=M32(ecx,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_1ee0380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee0380:;
eax=M32(ecx,36);
esp+=8;g_esp=esp;return eax;
}
u32 f_1ee0390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ee0390:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee03a7;}
L1ee039a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1ee03a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
L1ee03a7:;
esi=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee03b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee03b0:;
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
esp-=4;M32(esp,0)=0x2805684u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
eax=M32(esi,4);
edi=M32(esi,8);
x0=v_d(M32(eax,500));
eax=(edi+48);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(edi,500));
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x1cu,0)=x0[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0x1ee0416)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,4);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ee0429)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
x4=v_d(M32(edi,204));
x1=v_d(M32(edi,208));
x2=v_d(M32(edi,212));
x4=S_subss(x4,v_d(M32(esi,204)));
x1=S_subss(x1,v_d(M32(esi,208)));
x2=S_subss(x2,v_d(M32(esi,212)));
x3=x0;
M32(ebp-0x1cu,0)=x0[0];
x3=S_subss(x3,v_d(M32(ebx,8)));
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=x4[0];
M32(ebp-0x54u,0)=x4[0];
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x4cu,0)=x2[0];
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ee068a;}
L1ee0490:;
x0=x4;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x1);
x3=S_mulss(x3,x3);
x0=S_addss(x0,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x20u,0)=x0[0];
if((!(da>db))){goto L1ee068a;}
L1ee04b9:;
eax=M32(ebp-0x18u,0);
M8(ebp-0x11u,0)=0x1u;
esi=M32(eax,36);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee05be;}
L1ee04cb:;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x1ee04d2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee06a1;}
L1ee04e0:;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=esi;
edi=M32(eax,4);
ecx=edi;
esi=M32(eax,8);
CP(0x1ee04f6)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=esi;
M32(ebp-0x28u,0)=eax;
CP(0x1ee0500)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x4=v_d(M32(0x398f76cu,0));
ecx=eax;
eax=M32(ebp-0x28u,0);
x2=v_d(M32(ecx,16));
x0=v_d(M32(eax,16));
x1=x2;
x1=S_addss(x1,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ee0528;}
L1ee0523:;
x2=(V){0,0,0,0};
goto L1ee053a;
L1ee0528:;
x2=S_mulss(x2,v_d(M32(ecx,12)));
x0=S_mulss(x0,v_d(M32(eax,12)));
x2=S_addss(x2,x0);
x2=S_divss(x2,x1);
L1ee053a:;
x1=v_d(M32(ecx,20));
x0=v_d(M32(eax,20));
x3=x1;
x3=S_addss(x3,x0);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ee0555;}
L1ee0550:;
x1=(V){0,0,0,0};
goto L1ee0567;
L1ee0555:;
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
L1ee0567:;
ecx=M32(ebp-0x2cu,0);
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x3cu,0)=x1[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x64u,0)=edi;
x0=v_d(M32(ebp-0x64u,0));
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
M32(ebp-0x48u,0)=x0[0];
esi=esi&eax;
esp=esp-0x10u;
M32(ebp-0x60u,0)=esi;
eax=esp;
x0=v_d(M32(ebp-0x60u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(ebp-0x48u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ee05b1)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
x0=v_d(M32(ebp-0x20u,0));
esi=eax;
eax=M32(ebp-0x18u,0);
M32(eax,36)=esi;
L1ee05be:;
eax=M32(eax,4);
ecx=0xccu;
x1=v_q(M64(ebp-0x54u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M64(ebp-0x44u,0)=v_lo64(x1);
edi=(eax+252);
eax=M32(ebp-0x4cu,0);
if(((i32)fr==0)){edi=ecx;}
M32(ebp-0x3cu,0)=eax;
g_x0=x0;CP(0x1ee05e6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x40u,0));
x4=x0;
{double a=v_f(x4),b=MF(0x398f76cu,0);da=a;db=b;}
x0=v_d(M32(ebp-0x3cu,0));
if((!(da>db))){goto L1ee0631;}
L1ee05fc:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x4);
x2=x1;
x3=S_mulss(x3,x1);
x2=S_mulss(x2,v_d(M32(ebp-0x30u,0)));
x0=S_mulss(x0,x1);
M32(ebp-0x44u,0)=x2[0];
M32(ebp-0x40u,0)=x3[0];
x1=v_q(M64(ebp-0x44u,0));
M32(ebp-0x3cu,0)=x0[0];
ecx=M32(ebp-0x3cu,0);
goto L1ee0641;
L1ee0631:;
x2=v_d(M32(ebp-0x44u,0));
x4=(V){0,0,0,0};
x1=v_q(M64(ebp-0x54u,0));
ecx=M32(ebp-0x4cu,0);
L1ee0641:;
x5=v_d(M32(ebp-0x24u,0));
x4=S_subss(x4,v_d(M32(ebp-0x1cu,0)));
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x5);
x2=S_addss(x2,v_d(M32(edi,0)));
x0=S_mulss(x0,x5);
x3=S_addss(x3,v_d(M32(edi,4)));
x0=S_addss(x0,v_d(M32(edi,8)));
M64(esi,68)=v_lo64(x1);
M32(esi,76)=ecx;
x2=S_unpcklps(x2,x3);
M64(esi,56)=v_lo64(x2);
M32(ebp-0x4cu,0)=x0[0];
eax=M32(ebp-0x4cu,0);
M32(esi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M32(esi,80)=x4[0];
goto L1ee068c;
L1ee068a:;
eax=(eax&0xffffff00u)|(u8)(0);
L1ee068c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ee06a1:;
ecx=(ebp-0x54u);
CP(0x1ee06a9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x1ee06b7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ee06b7);
}
u32 f_1ee06c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ee06c0:;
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
M32(ebp-0x4u,0)=0x0u;
ebx=0;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3945b28u;
ebx=(ebx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee0724;}
L1ee06f7:;
eax=M32(esi,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(eax,0);
{u32 a=eax,b=0x1ee0390u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee071b;}
L1ee0703:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee0720;}
L1ee070a:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ee0712)g_esp=esp;eax=f_10526e0(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,36)=0x0u;
goto L1ee0720;
L1ee071b:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=eax;CP(0x1ee0720)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ee0720:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee06f7;}
L1ee0724:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x380e5d0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1ee0747;}
L1ee0737:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ee0744)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ee0747:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee0760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ee0760:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,36);
esi=M32(ebx,12);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x4u,0)=x1[0];
eax=M32(edi,8);
edi=M32(edi,12);
eax=eax+0xccu;
edi=edi+0xa8u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,8);
x4=MV(edi,0);
x2=MV(edi,16);
x0=v_d(M32(eax,4));
x5=x4;
x3=MV(edi,32);
x5=S_shufps(x5,x2,197);
x1=x4;
x5=S_shufps(x5,x5,248);
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
ecx=edx;
x3=S_shufps(x3,x3,57);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
x5=S_addps(x5,x4);
eax=(ecx+ecx*2);
esi=esi-eax;
eax=(ecx+ecx);
x5=S_addps(x5,x3);
ecx=0x1u;
ecx=ecx-eax;
eax=M32(ebp-0x8u,0);
x0=x5;
x6=v_d(ecx);
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_shufps(x1,x5,170);
x5=S_subss(x5,v_d(M32(eax,0)));
x6=S_cvtdq2ps(x6,x6);
MV(ebp-0x20u,0)=x1;
MV(ebp-0x40u,0)=x0;
x1=MV(ebp-0x40u,0);
x0=v_d(M32(0x399a9d0u,0));
x4=x6;
x1=S_subss(x1,v_d(M32(eax,4)));
x4=S_mulss(x4,v_d(M32(edi+esi*4,0)));
x7=x6;
x7=S_mulss(x7,v_d(M32(edi+esi*4,12)));
x6=S_mulss(x6,v_d(M32(edi+esi*4,24)));
x4=S_xorps(x4,x0);
x5=S_mulss(x5,x4);
x7=S_xorps(x7,x0);
x1=S_mulss(x1,x7);
x6=S_xorps(x6,x0);
MV(ebp-0x50u,0)=x4;
x1=S_addss(x1,x5);
M32(ebp-0x24u,0)=x6[0];
MV(ebp-0x40u,0)=x1;
x1=MV(ebp-0x20u,0);
x1=S_subss(x1,v_d(M32(eax,8)));
x5=MV(ebp-0x40u,0);
x1=S_mulss(x1,x6);
x5=S_addss(x5,x1);
MV(ebp-0x40u,0)=x5;
x1=MV(ebp-0x40u,0);
x5=x1;
x5=S_mulss(x5,x4);
esi=M32(ebp-0xcu,0);
x4=x1;
x1=S_mulss(x1,x6);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,v_d(M32(eax,4)));
MV(ebp-0x40u,0)=x1;
x1=v_d(M32(ebp-0x50u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x6=S_addss(x6,v_d(M32(eax,8)));
x4=S_mulss(x4,x7);
x1=S_addss(x1,v_d(M32(eax,0)));
x5=S_mulss(x5,x5);
x4=S_mulss(x4,x4);
x1=S_unpcklps(x1,x0);
x0=MV(ebp-0x50u,0);
x5=S_addss(x5,x4);
M32(ebp-0x14u,0)=x6[0];
eax=M32(ebp-0x14u,0);
x0=S_unpcklps(x0,x7);
M64(esi,68)=v_lo64(x0);
x0=MV(ebp-0x40u,0);
M64(esi,56)=v_lo64(x1);
x0=S_mulss(x0,x0);
M32(esi,64)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,76)=eax;
x0=S_addss(x0,x5);
g_x0=x0;CP(0x1ee091d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
edi=M32(esp,0);esp+=4;
M32(esi,80)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ee0940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ee0940:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,36);
esi=M32(ebx,12);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=x1[0];
eax=M32(edi,8);
edi=M32(edi,12);
eax=eax+0xccu;
edi=edi+0xa8u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,8);
x4=MV(edi,0);
x2=MV(edi,16);
x0=v_d(M32(eax,4));
x6=x4;
x0=S_shufps(x0,x0,0);
x1=x4;
x6=S_shufps(x6,x2,197);
x3=MV(edi,32);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x6=S_addps(x6,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
ecx=edx;
x3=S_shufps(x3,x3,57);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
x6=S_addps(x6,x4);
eax=(ecx+ecx*2);
esi=esi-eax;
eax=(ecx+ecx);
ecx=0x1u;
x6=S_addps(x6,x3);
ecx=ecx-eax;
x4=v_d(ecx);
x7=x6;
x4=S_cvtdq2ps(x4,x4);
x7=S_shufps(x7,x6,85);
x5=x6;
x2=x4;
x5=S_shufps(x5,x6,170);
x2=S_mulss(x2,v_d(M32(edi+esi*4,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(edi+esi*4,12)));
x4=S_mulss(x4,v_d(M32(edi+esi*4,24)));
esi=M32(ebp-0x4u,0);
x7=S_subss(x7,v_d(M32(esi,4)));
x6=S_subss(x6,v_d(M32(esi,0)));
x5=S_subss(x5,v_d(M32(esi,8)));
x1=x7;
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,x2);
x6=S_subss(x6,x0);
x0=x1;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x4);
x7=S_subss(x7,x0);
MV(ebp-0x40u,0)=x6;
x5=S_subss(x5,x1);
MV(ebp-0x50u,0)=x7;
MV(ebp-0x30u,0)=x5;
x0=x7;
M32(ebp-0x10u,0)=x5[0];
x1=x6;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee0a9d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(ebp-0x40u,0);
x5=x0;
{double a=v_f(x5),b=MF(0x398f76cu,0);da=a;db=b;}
x4=MV(ebp-0x50u,0);
x2=MV(ebp-0x30u,0);
if((!(da>db))){goto L1ee0ad4;}
L1ee0ab5:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x5);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
M32(ebp-0x10u,0)=x2[0];
goto L1ee0ad7;
L1ee0ad4:;
x5=(V){0,0,0,0};
L1ee0ad7:;
x6=v_d(M32(ebp-0x8u,0));
x1=x3;
ecx=M32(ebp-0xcu,0);
x5=S_subss(x5,x6);
x0=x4;
x1=S_mulss(x1,x6);
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(esi,0)));
x2=S_mulss(x2,x6);
x0=S_addss(x0,v_d(M32(esi,4)));
x3=S_unpcklps(x3,x4);
x2=S_addss(x2,v_d(M32(esi,8)));
M64(ecx,68)=v_lo64(x3);
M32(ecx,80)=x5[0];
x1=S_unpcklps(x1,x0);
M64(ecx,56)=v_lo64(x1);
M32(ebp-0x24u,0)=x2[0];
eax=M32(ebp-0x24u,0);
M32(ecx,64)=eax;
eax=M32(ebp-0x10u,0);
M32(ecx,76)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ee0b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ee0b40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,36);
M32(ebp-0xcu,0)=x1[0];
eax=M32(esi,12);
ecx=M32(esi,8);
x2=MV(eax,184);
x4=MV(eax,168);
x3=MV(eax,200);
eax=M32(ebx,8);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(ebp-0x40u,0)=x5;
x1=S_shufps(x1,x5,85);
x3=x5;
x3=S_subss(x3,v_d(M32(ecx,204)));
MV(ebp-0x50u,0)=x1;
x1=S_subss(x1,v_d(M32(ecx,208)));
x0=x5;
x0=S_shufps(x0,x5,170);
x2=x0;
MV(ebp-0x30u,0)=x3;
x2=S_subss(x2,v_d(M32(ecx,212)));
MV(ebp-0x60u,0)=x0;
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x10u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee0c37)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=MV(ebp-0x30u,0);
x3=x0;
{double a=v_f(x3),b=MF(0x398f76cu,0);da=a;db=b;}
x5=v_d(M32(ebp-0x8u,0));
if((!(da>db))){goto L1ee0c76;}
L1ee0c4c:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x3);
x1=x2;
x0=x2;
x4=S_mulss(x4,x1);
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x2);
x5=S_mulss(x5,x0);
M32(ebp-0x10u,0)=x1[0];
goto L1ee0c7e;
L1ee0c76:;
x1=v_d(M32(ebp-0x4u,0));
x3=(V){0,0,0,0};
L1ee0c7e:;
x3=S_subss(x3,v_d(M32(ebp-0xcu,0)));
x2=MV(ebp-0x40u,0);
x0=x4;
x6=MV(ebp-0x50u,0);
x4=S_unpcklps(x4,x5);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x2=S_subss(x2,x0);
M64(esi,68)=v_lo64(x4);
x0=x5;
M32(esi,80)=x3[0];
x0=S_mulss(x0,x3);
x6=S_subss(x6,x0);
x0=MV(ebp-0x60u,0);
x0=S_subss(x0,x1);
x2=S_unpcklps(x2,x6);
M64(esi,56)=v_lo64(x2);
M32(ebp-0x24u,0)=x0[0];
eax=M32(ebp-0x24u,0);
M32(esi,64)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,76)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ee0ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee0ce0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2805684u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x1ee0d21)g_esp=esp;eax=f_1ecad50(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee1319;}
L1ee0d29:;
eax=M32(esi,8);
ecx=0xa8u;
edi=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=0xccu;
edx=(eax+216);
eax=M32(eax,384);
if(((i32)fr==0)){edx=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+252);
M32(ebp-0x30u,0)=edx;
if(((i32)fr==0)){ecx=M32(ebp-0x28u,0);}
edi=M32(eax,40);
x0=v_d(M32(edx,0));
x1=v_d(M32(edx,20));
M32(ebp-0x94u,0)=x0[0];
x3=x1;
x0=v_d(M32(edx,12));
x7=v_d(M32(ecx,4));
x7=S_subss(x7,v_d(M32(edx,40)));
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(edx,24));
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(M32(edx,4));
x6=v_d(M32(ecx,8));
x6=S_subss(x6,v_d(M32(edx,44)));
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(edx,16));
x5=MV(ebp-0x94u,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x84u,0)=x0[0];
x0=v_d(M32(edx,28));
x4=x5;
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(edx,8));
M32(ebp-0x7cu,0)=x0[0];
x2=MV(ebp-0x88u,0);
x0=v_d(M32(edx,32));
x1=x0;
x5=S_unpckhps(x5,x2);
x5=S_shufps(x5,x1,68);
x1=v_d(M32(ecx,0));
x1=S_subss(x1,v_d(M32(edx,36)));
x4=S_unpcklps(x4,x2);
x0=x4;
x7=S_shufps(x7,x7,0);
x0=S_shufps(x0,x2,244);
x4=S_shufps(x4,x3,78);
x3=v_d(M32(edi,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x7=S_mulps(x7,x4);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x5);
x7=S_addps(x7,x1);
x7=S_addps(x7,x6);
x5=x7;
MV(ebp-0x70u,0)=x7;
x6=MV(ebp-0x70u,0);
x0=x7;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
x0=S_shufps(x0,x7,170);
x1=x7;
x5=S_shufps(x5,x7,85);
x7=x5;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=x7[0];
M32(ebp-0x2cu,0)=x0[0];
if((!(da>db))){goto L1ee0e63;}
L1ee0e5b:;
x1=x3;
M32(ebp-0x24u,0)=x3[0];
L1ee0e63:;
x4=v_d(M32(0x399a9d0u,0));
edx=0;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
x2=x3;
M32(ebp-0x28u,0)=x1[0];
x2=S_xorps(x2,x4);
edx=(edx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
if((!(da>db))){goto L1ee0ea0;}
L1ee0e91:;
x1=x2;
M32(ebp-0x1cu,0)=0xffffffffu;
M32(ebp-0x24u,0)=x1[0];
L1ee0ea0:;
{double a=v_f(x2),b=MF(ebp-0x28u,0);da=a;db=b;}
eax=(edx+1);
x2=v_d(M32(edi,4));
if((!(da>db))){eax=edx;}
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ee0ebc;}
L1ee0eb4:;
x7=x2;
M32(ebp-0x20u,0)=x2[0];
L1ee0ebc:;
edx=(eax+1);
x3=x2;
if((!(da>db))){edx=eax;}
x3=S_xorps(x3,x4);
eax=0;
x6=x7;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
edi=(u16)eax;
if((!(da>db))){goto L1ee0ee6;}
L1ee0edb:;
x7=x3;
edi=edi|0xffffffffu;
M32(ebp-0x20u,0)=x7[0];
L1ee0ee6:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
eax=(edx+1);
if((!(da>db))){eax=edx;}
edx=M32(ebp-0x18u,0);
x2=v_d(M32(edx,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ee0f03;}
L1ee0efc:;
x0=x2;
MV(ebp-0x60u,0)=x0;
L1ee0f03:;
x5=v_d(M32(ebp-0x2cu,0));
edx=(eax+1);
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
x3=x2;
x6=x0;
x3=S_xorps(x3,x4);
if((!(da>db))){edx=eax;}
eax=0;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
M32(ebp-0x2cu,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
if((!(da>db))){goto L1ee0f3c;}
L1ee0f30:;
M32(ebp-0x60u,0)=x3[0];
M32(ebp-0x18u,0)=0xffffffffu;
L1ee0f3c:;
eax=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
x1=S_shufps(x1,x1,0);
x6=x7;
x5=MV(eax,0);
if((!(da>db))){edx=M32(ebp-0x2cu,0);}
x0=MV(eax,16);
M32(ebp-0x3cu,0)=edx;
x4=MV(eax,32);
eax=M32(esi,4);
x3=x5;
x6=S_shufps(x6,x6,0);
x3=S_shufps(x3,x0,197);
x2=x5;
x2=S_shufps(x2,x0,172);
x1=S_mulps(x1,x2);
x5=S_shufps(x5,x0,90);
x0=v_d(M32(ebp-0x60u,0));
x3=S_shufps(x3,x3,248);
x6=S_mulps(x6,x3);
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x4,8);
x0=S_mulps(x0,x5);
x6=S_addps(x6,x1);
x4=S_shufps(x4,x4,57);
x6=S_addps(x6,x0);
x6=S_addps(x6,x4);
x4=v_d(M32(eax,500));
x0=x4;
M32(ebp-0x38u,0)=x4[0];
x0=S_subss(x0,v_d(M32(ebx,8)));
x1=x6;
x2=x6;
x1=S_shufps(x1,x6,85);
x1=S_subss(x1,v_d(M32(ecx,4)));
x2=S_shufps(x2,x6,170);
x6=S_subss(x6,v_d(M32(ecx,0)));
x2=S_subss(x2,v_d(M32(ecx,8)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x6=S_mulss(x6,x6);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x6);
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee131b;}
L1ee0ff6:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee1104;}
L1ee1000:;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x1ee1007)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee10f2;}
L1ee101c:;
eax=M32(esi,8);
ecx=M32(esi,4);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
CP(0x1ee102d)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=eax;
CP(0x1ee1038)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x5=v_d(M32(0x398f76cu,0));
ecx=eax;
eax=M32(ebp-0x30u,0);
x1=(V){0,0,0,0};
x2=v_d(M32(ecx,16));
x0=v_d(M32(eax,16));
x3=x2;
x3=S_addss(x3,x0);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ee1063;}
L1ee105e:;
x2=(V){0,0,0,0};
goto L1ee1075;
L1ee1063:;
x2=S_mulss(x2,v_d(M32(ecx,12)));
x0=S_mulss(x0,v_d(M32(eax,12)));
x2=S_addss(x2,x0);
x2=S_divss(x2,x3);
L1ee1075:;
x4=v_d(M32(ecx,20));
x0=v_d(M32(eax,20));
x3=x4;
x3=S_addss(x3,x0);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1ee10a0;}
L1ee108b:;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=x4;
x1=S_mulss(x1,v_d(M32(ecx,8)));
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
L1ee10a0:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x44u,0)=x1[0];
eax=(ecx+48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x28u,0);
x0=v_d(M32(ebp-0x70u,0));
M32(ebp-0x50u,0)=x0[0];
eax=(ecx+48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
esp=esp-0x10u;
ecx=ecx&eax;
eax=esp;
M32(ebp-0x6cu,0)=ecx;
x0=v_d(M32(ebp-0x6cu,0));
ecx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=x0[0];
x0=MV(ebp-0x50u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ee10f0)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
goto L1ee10f4;
L1ee10f2:;
eax=0;
L1ee10f4:;
x7=v_d(M32(ebp-0x20u,0));
x4=v_d(M32(ebp-0x38u,0));
edx=M32(ebp-0x3cu,0);
M32(esi,36)=eax;
L1ee1104:;
eax=M32(esi,8);
eax=M32(eax,384);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee126e;}
L1ee1115:;
eax=M32(eax,40);
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee1186;}
L1ee1120:;
edx=M32(ebp-0x1cu,0);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1ee114a;}
L1ee1128:;
ecx=0;
eax=0x3u;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
edi=0x30u;
if(((i16)fr>0)){eax=ecx;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x28u,0);
if(((i16)fr<=0)){ecx=edi;}
edx=edx+ecx;
goto L1ee1308;
L1ee114a:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1ee115c;}
L1ee114f:;
eax=0x4u;
ecx=(eax-0x3u);
edx=(eax+20);
goto L1ee1171;
L1ee115c:;
edi=M32(ebp-0x18u,0);
eax=0x5u;
ecx=0x2u;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edx=0xcu;
L1ee1171:;
if(((i16)fr>0)){eax=ecx;}
ecx=0;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){ecx=edx;}
edx=M32(ebp-0x28u,0);
edx=edx+ecx;
goto L1ee1308;
L1ee1186:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_x4=x4;g_esp=esp;eax=f_1ee1226(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1ee118f:;
eax=M32(ebp-0x1cu,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1ee11bb;}
L1ee1197:;
edx=0;
eax=0x48u;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
ecx=0x30u;
edi=M32(ebp-0x18u,0);
if(((i16)fr<=0)){ecx=eax;}
eax=0;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edi=0xcu;
if(((i16)fr<=0)){eax=edi;}
goto L1ee120b;
L1ee11bb:;
ecx=0;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1ee11e5;}
L1ee11c2:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
edx=(ecx+1);
edi=0x30u;
eax=0x18u;
if(((i16)fr<=0)){ecx=edi;}
edi=M32(ebp-0x18u,0);
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edi=0x24u;
if(((i16)fr<=0)){eax=edi;}
goto L1ee120b;
L1ee11e5:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
M32(ebp-0x3cu,0)=0x30u;
eax=0xcu;
edx=0x2u;
if(((i16)fr<=0)){ecx=M32(ebp-0x3cu,0);}
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
M32(ebp-0x3cu,0)=0x24u;
if(((i16)fr<=0)){eax=M32(ebp-0x3cu,0);}
L1ee120b:;
ecx=ecx+eax;
x1=x4;
eax=M32(ebp-0x28u,0);
eax=eax+ecx;
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x1ee121e)g_esp=esp;eax=f_1ee0940(ecx,0);esp+=12;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
goto L1ee131b;
L1ee126e:;
ecx=M32(eax,40);
x2=v_d(M32(ebp-0x24u,0));
x0=v_d(M32(0x3990e64u,0));
x1=v_d(M32(ecx,0));
x3=x1;
x3=S_subss(x3,x2);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ee1295;}
L1ee128e:;
x0=x3;
eax=0;
goto L1ee1298;
L1ee1295:;
eax=M32(ebp-0x3cu,0);
L1ee1298:;
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ee12a9;}
L1ee12a1:;
x0=x1;
eax=0x3u;
L1ee12a9:;
x2=v_d(M32(ecx,4));
x1=x2;
x1=S_subss(x1,x7);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ee12c2;}
L1ee12ba:;
x0=x1;
eax=0x1u;
L1ee12c2:;
x7=S_addss(x7,x2);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1ee12d3;}
L1ee12cb:;
x0=x7;
eax=0x4u;
L1ee12d3:;
x3=v_d(M32(ecx,8));
x1=MV(ebp-0x60u,0);
x2=x3;
x2=S_subss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ee12f0;}
L1ee12e8:;
x0=x2;
eax=0x2u;
L1ee12f0:;
x1=S_addss(x1,x3);
edx=0x5u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=edx;}
edx=(ecx+84);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ecx;}
L1ee1308:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
x1=x4;
ecx=esi;
g_x1=x1;CP(0x1ee1314)g_esp=esp;eax=f_1ee0760(ecx,0);esp+=12;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
goto L1ee131b;
L1ee1319:;
eax=(eax&0xffffff00u)|(u8)(0);
L1ee131b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee1226(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;u32 fa=0,fb=0;u32 fr=0;
L1ee1226:;
edx=0;
M32(ebp-0x3cu,0)=0x18u;
{u16 a=M16(ebp-0x1cu,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x30u;
x1=x4;
if(((i16)fa<=(i16)fb)){edx=ecx;}
ecx=0;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x18u,0);
if(((i16)fr<=0)){ecx=M32(ebp-0x3cu,0);}
ecx=ecx+eax;
eax=0;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edi=0xcu;
if(((i16)fr<=0)){eax=edi;}
ecx=ecx+edx;
eax=eax+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
g_x1=x1;CP(0x1ee1266)g_esp=esp;eax=f_1ee0b40(ecx,0);esp+=12;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
goto L1ee131b;
L1ee131b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee1330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ee1330:;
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
M32(ebp-0x4u,0)=0x0u;
ebx=0;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3945b68u;
ebx=(ebx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee1394;}
L1ee1367:;
eax=M32(esi,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(eax,0);
{u32 a=eax,b=0x1ee0390u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee138b;}
L1ee1373:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee1390;}
L1ee137a:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ee1382)g_esp=esp;eax=f_10526e0(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,36)=0x0u;
goto L1ee1390;
L1ee138b:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=eax;CP(0x1ee1390)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ee1390:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee1367;}
L1ee1394:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x380e5d0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1ee13b7;}
L1ee13a7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ee13b4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ee13b7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee13d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ee13d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,36);
M32(ebp-0x4u,0)=x1[0];
eax=M32(esi,12);
ecx=M32(esi,8);
x2=MV(eax,184);
x4=MV(eax,168);
x3=MV(eax,200);
eax=M32(ebx,8);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(ebp-0x1cu,0)=x5[0];
x1=S_shufps(x1,x5,85);
x2=x5;
M32(ebp-0x18u,0)=x1[0];
x1=S_subss(x1,v_d(M32(ecx,208)));
x2=S_shufps(x2,x5,170);
x5=S_subss(x5,v_d(M32(ecx,204)));
M32(ebp-0x14u,0)=x2[0];
x2=S_subss(x2,v_d(M32(ecx,212)));
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
MV(ebp-0x40u,0)=x1;
x1=x5;
MV(ebp-0x30u,0)=x5;
x1=S_mulss(x1,x5);
M32(ebp-0x10u,0)=x5[0];
MV(ebp-0x50u,0)=x2;
x0=S_addss(x0,x1);
M32(ebp-0x8u,0)=x2[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee14cc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
{double a=v_f(x2),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1ee150d;}
L1ee14d8:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=MV(ebp-0x30u,0);
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=MV(ebp-0x40u,0);
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=MV(ebp-0x50u,0);
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
goto L1ee1510;
L1ee150d:;
x2=(V){0,0,0,0};
L1ee1510:;
x0=v_q(M64(ebp-0x1cu,0));
x2=S_subss(x2,v_d(M32(ebp-0x4u,0)));
eax=M32(ebp-0x14u,0);
M64(esi,56)=v_lo64(x0);
x0=v_q(M64(ebp-0x10u,0));
M32(esi,64)=eax;
eax=M32(ebp-0x8u,0);
M64(esi,68)=v_lo64(x0);
M32(esi,76)=eax;
M32(esi,80)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ee1550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ee1550:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,36);
M32(ebp-0x4u,0)=x1[0];
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
edx=M32(esi,8);
ecx=M32(esi,12);
edx=edx+0xccu;
ecx=ecx+0xa8u;
x4=MV(ecx,0);
x2=MV(ecx,16);
x3=MV(ecx,32);
x5=x4;
x1=x4;
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
eax=M32(ebx,12);
x5=S_addps(x5,x1);
x1=x4;
x1=S_shufps(x1,x2,90);
x2=x4;
x1=S_shufps(x1,x3,8);
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x1);
x1=v_d(M32(ecx,28));
x5=S_addps(x5,x3);
x3=MV(ecx,12);
x2=S_unpcklps(x2,x3);
x0=x5;
x4=S_unpckhps(x4,x3);
x0=S_shufps(x0,x5,170);
x7=x2;
MV(ebp-0x40u,0)=x0;
x7=S_shufps(x7,x1,78);
x0=x5;
x1=v_d(M32(ecx,32));
x0=S_shufps(x0,x5,85);
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x7=S_mulps(x7,x0);
x0=v_d(M32(eax,0));
x4=S_shufps(x4,x1,68);
x1=MV(ebp-0x30u,0);
x0=S_shufps(x0,x0,0);
x1=S_subss(x1,v_d(M32(edx,4)));
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
MV(ebp-0x30u,0)=x1;
x1=MV(ebp-0x40u,0);
x7=S_addps(x7,x2);
MV(ebp-0x50u,0)=x5;
x1=S_subss(x1,v_d(M32(edx,8)));
x0=MV(ebp-0x50u,0);
x0=S_subss(x0,v_d(M32(edx,0)));
x7=S_addps(x7,x4);
MV(ebp-0x40u,0)=x1;
x1=v_d(M32(ebp-0x30u,0));
MV(ebp-0x50u,0)=x0;
x2=x7;
x0=S_mulss(x0,x7);
x2=S_shufps(x2,x7,85);
x6=x7;
x1=S_mulss(x1,x2);
x6=S_shufps(x6,x7,170);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x40u,0));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,x7);
x7=MV(ebp-0x50u,0);
x7=S_subss(x7,x0);
x0=x1;
x0=S_mulss(x0,x2);
x2=MV(ebp-0x30u,0);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
MV(ebp-0x50u,0)=x7;
x0=x7;
M32(ebp-0x10u,0)=x7[0];
x0=S_addss(x0,v_d(M32(edx,0)));
MV(ebp-0x30u,0)=x2;
M32(ebp-0xcu,0)=x2[0];
x2=MV(ebp-0x40u,0);
M32(ebp-0x1cu,0)=x0[0];
x2=S_subss(x2,x1);
x1=MV(ebp-0x30u,0);
x0=x1;
x0=S_addss(x0,v_d(M32(edx,4)));
MV(ebp-0x40u,0)=x2;
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x18u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx,8)));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee172e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
{double a=v_f(x2),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1ee176f;}
L1ee173a:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=MV(ebp-0x50u,0);
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=MV(ebp-0x30u,0);
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=MV(ebp-0x40u,0);
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
goto L1ee1772;
L1ee176f:;
x2=(V){0,0,0,0};
L1ee1772:;
x0=v_q(M64(ebp-0x1cu,0));
x2=S_subss(x2,v_d(M32(ebp-0x4u,0)));
eax=M32(ebp-0x14u,0);
M64(esi,56)=v_lo64(x0);
x0=v_q(M64(ebp-0x10u,0));
M32(esi,64)=eax;
eax=M32(ebp-0x8u,0);
M64(esi,68)=v_lo64(x0);
M32(esi,76)=eax;
M32(esi,80)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1ee17b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ee17b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,36);
M32(ebp-0x4u,0)=x1[0];
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
edx=M32(esi,8);
ecx=M32(esi,12);
edx=edx+0xccu;
ecx=ecx+0xa8u;
x4=MV(ecx,0);
x2=MV(ecx,16);
x3=MV(ecx,32);
x6=x4;
x1=x4;
x6=S_shufps(x6,x2,197);
x1=S_shufps(x1,x2,172);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(ebx,12);
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x1);
x1=x4;
x1=S_shufps(x1,x2,90);
x2=x4;
x1=S_shufps(x1,x3,8);
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x1);
x1=v_d(M32(ecx,28));
x6=S_addps(x6,x3);
x3=MV(ecx,12);
x2=S_unpcklps(x2,x3);
x0=x6;
x4=S_unpckhps(x4,x3);
x0=S_shufps(x0,x6,85);
x7=x2;
MV(ebp-0x20u,0)=x0;
x0=v_d(M32(eax,4));
x5=x6;
x7=S_shufps(x7,x1,78);
x1=v_d(M32(ecx,32));
x0=S_shufps(x0,x0,0);
x7=S_mulps(x7,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(eax,8));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x2);
x5=S_shufps(x5,x6,170);
x6=S_subss(x6,v_d(M32(edx,0)));
x4=S_mulps(x4,x0);
x0=v_d(M32(0x399a9d0u,0));
MV(ebp-0x50u,0)=x5;
x5=MV(ebp-0x20u,0);
x7=S_addps(x7,x4);
x5=S_subss(x5,v_d(M32(edx,4)));
MV(ebp-0x40u,0)=x7;
x1=x7;
x2=MV(ebp-0x40u,0);
x1=S_shufps(x1,x7,170);
x7=S_shufps(x7,x2,85);
x1=S_xorps(x1,x0);
x2=S_xorps(x2,x0);
M32(ebp-0x24u,0)=x1[0];
x7=S_xorps(x7,x0);
x6=S_mulss(x6,x2);
x5=S_mulss(x5,x7);
MV(ebp-0x40u,0)=x2;
x5=S_addss(x5,x6);
MV(ebp-0x20u,0)=x5;
x5=MV(ebp-0x50u,0);
x5=S_subss(x5,v_d(M32(edx,8)));
x5=S_mulss(x5,x1);
x6=MV(ebp-0x20u,0);
x6=S_addss(x6,x5);
MV(ebp-0x20u,0)=x6;
x6=S_mulss(x6,x2);
x2=MV(ebp-0x20u,0);
x5=x2;
x2=S_mulss(x2,x1);
x5=S_mulss(x5,x7);
MV(ebp-0x20u,0)=x2;
x3=MV(ebp-0x20u,0);
x2=x6;
x1=x5;
x2=S_addss(x2,v_d(M32(edx,0)));
x1=S_addss(x1,v_d(M32(edx,4)));
x6=S_mulss(x6,x6);
x0=x3;
x0=S_addss(x0,v_d(M32(edx,8)));
x5=S_mulss(x5,x5);
x3=S_mulss(x3,x3);
x6=S_addss(x6,x5);
M32(ebp-0x14u,0)=x0[0];
x0=MV(ebp-0x40u,0);
eax=M32(ebp-0x14u,0);
x2=S_unpcklps(x2,x1);
x0=S_unpcklps(x0,x7);
x6=S_addss(x6,x3);
M64(esi,56)=v_lo64(x2);
M64(esi,68)=v_lo64(x0);
M32(esi,64)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,76)=eax;
x0=x6;
g_x0=x0;CP(0x1ee197d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
M32(esi,80)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1ee19a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1ee19a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=M32(ecx,8);
ecx=ecx|0xffffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
eax=M32(eax,384);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,24);
eax=M32(ebp,12);
M32(ebp-0x18u,0)=edx;
M32(eax,0)=0x7f7fffffu;
eax=M32(edx,28);
{u32 a=M32(eax+esi*8,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee1b56;}
L1ee19d8:;

L1ee19e0:;
ecx=M32(edx,24);
eax=(eax+esi*8);
edi=M8(eax+ebx,4);
esi=M32(edx,12);
M32(ebp-0x14u,0)=edi;
eax=M8(ecx+edi*4,1);
edx=(eax+eax*2);
eax=M8(ecx+edi*4,0);
x1=v_d(M32(esi+edx*4,4));
x2=v_d(M32(esi+edx*4,0));
x3=v_d(M32(esi+edx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(esi+eax*4,4)));
x2=S_subss(x2,v_d(M32(esi+eax*4,0)));
x3=S_subss(x3,v_d(M32(esi+eax*4,8)));
edi=(esi+eax*4);
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee1a56)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x24u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x40u);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x1cu,0)=x1[0];
CP(0x1ee1a93)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
x6=v_d(M32(ebp-0x30u,0));
x4=v_d(M32(ebp-0x28u,0));
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ebp-0x3cu,0)));
x7=v_d(M32(eax,4));
x7=S_subss(x7,v_d(M32(ebp-0x38u,0)));
x0=S_mulss(x0,x6);
x7=S_mulss(x7,v_d(M32(ebp-0x2cu,0)));
x7=S_addss(x7,x0);
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(ebp-0x34u,0)));
x0=S_mulss(x0,x4);
x7=S_addss(x7,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x7);
x6=S_mulss(x6,x7);
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
x4=S_mulss(x4,x7);
x6=S_addss(x6,v_d(M32(ebp-0x3cu,0)));
x0=S_subss(x0,v_d(M32(eax,4)));
x4=S_addss(x4,v_d(M32(ebp-0x34u,0)));
x6=S_subss(x6,v_d(M32(eax,0)));
x0=S_mulss(x0,x0);
x4=S_subss(x4,v_d(M32(eax,8)));
x6=S_mulss(x6,x6);
x0=S_addss(x0,x6);
x4=S_mulss(x4,x4);
x0=S_addss(x0,x4);
g_x0=x0;CP(0x1ee1b19)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1ee1b40;}
L1ee1b30:;
ecx=M32(ebp-0x14u,0);
x0=S_cvtpd2ps(x0,x1);
M32(ebp-0x4u,0)=ecx;
M32(eax,0)=x0[0];
goto L1ee1b43;
L1ee1b40:;
ecx=M32(ebp-0x4u,0);
L1ee1b43:;
edx=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp,8);
eax=M32(edx,28);
{u32 a=ebx,b=M32(eax+esi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee19e0;}
L1ee1b56:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1ee1b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1ee1b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
eax=M32(ecx,8);
ecx=ecx|0xffffffffu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,384);
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
edi=M32(eax,24);
eax=M32(ebp,12);
M32(ebp-0x18u,0)=edi;
M32(eax,0)=0x7f7fffffu;
eax=M32(edi,28);
{u32 a=M32(eax+edx*8,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee1e1b;}
L1ee1ba8:;

L1ee1bb0:;
ecx=M32(edi,24);
eax=(eax+edx*8);
eax=M8(eax+ebx,4);
esi=M32(edi,12);
M32(ebp-0x28u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x1cu,0)=eax;
eax=M8(ecx,1);
edx=(eax+eax*2);
eax=M8(ecx,0);
x1=v_d(M32(esi+edx*4,4));
x2=v_d(M32(esi+edx*4,0));
x3=v_d(M32(esi+edx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(esi+eax*4,4)));
x2=S_subss(x2,v_d(M32(esi+eax*4,0)));
x3=S_subss(x3,v_d(M32(esi+eax*4,8)));
edi=(esi+eax*4);
x0=x1;
M32(ebp-0x10u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0xcu,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee1c2c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x40u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x5cu);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x40u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0x38u,0)=x1[0];
CP(0x1ee1c69)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
x7=v_d(M32(ebp-0x48u,0));
x5=v_d(M32(ebp-0x4cu,0));
x4=v_d(M32(ebp-0x44u,0));
x0=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x6=x0;
x6=S_subss(x6,v_d(M32(ebp-0x54u,0)));
x2=v_d(M32(eax,8));
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x0=S_subss(x0,v_d(M32(ebp-0x58u,0)));
M32(ebp-0xcu,0)=x1[0];
x6=S_mulss(x6,x7);
M32(ebp-0x10u,0)=x2[0];
x0=S_mulss(x0,x5);
x6=S_addss(x6,x0);
x0=x2;
x0=S_subss(x0,v_d(M32(ebp-0x50u,0)));
x0=S_mulss(x0,x4);
x6=S_addss(x6,x0);
x7=S_mulss(x7,x6);
x5=S_mulss(x5,x6);
x7=S_addss(x7,v_d(M32(ebp-0x54u,0)));
x4=S_mulss(x4,x6);
x5=S_addss(x5,v_d(M32(ebp-0x58u,0)));
x7=S_subss(x7,v_d(M32(eax,4)));
x4=S_addss(x4,v_d(M32(ebp-0x50u,0)));
x5=S_subss(x5,x1);
x7=S_mulss(x7,x7);
x4=S_subss(x4,x2);
x5=S_mulss(x5,x5);
x7=S_addss(x7,x5);
x4=S_mulss(x4,x4);
x7=S_addss(x7,x4);
x0=x7;
g_x0=x0;CP(0x1ee1d08)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x1=(V){0,0,0,0};
edi=M32(ebp-0x18u,0);
x1=S_cvtss2sd(x1,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x34u,0)=v_lo64(x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1ee1e08;}
L1ee1d2b:;
ecx=M32(edi,24);
ecx=ecx+M32(ebp-0x1cu,0);
esi=M32(edi,12);
x7=v_d(M32(ebp-0xcu,0));
x1=v_d(M32(ebp-0x10u,0));
eax=M8(ecx,0);
edx=(eax+eax*2);
eax=M8(ecx,1);
eax=(eax+eax*2);
x6=v_d(M32(esi+eax*4,8));
x6=S_subss(x6,v_d(M32(esi+edx*4,8)));
x0=v_d(M32(esi+eax*4,0));
x0=S_subss(x0,v_d(M32(esi+edx*4,0)));
x7=S_subss(x7,v_d(M32(esi+eax*4,0)));
x1=S_subss(x1,v_d(M32(esi+eax*4,8)));
M32(ebp-0x24u,0)=x6[0];
x6=v_d(M32(ebp-0x20u,0));
M32(ebp-0x1cu,0)=x0[0];
x2=x6;
x0=v_d(M32(esi+eax*4,4));
x0=S_subss(x0,v_d(M32(esi+edx*4,4)));
x6=S_subss(x6,v_d(M32(esi+edx*4,4)));
x3=v_d(M32(ebp-0x1cu,0));
x4=v_d(M32(ebp-0x24u,0));
x2=S_subss(x2,v_d(M32(esi+eax*4,4)));
M32(ebp-0x14u,0)=x0[0];
x6=S_mulss(x6,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,v_d(M32(esi+edx*4,0)));
x0=S_mulss(x0,x3);
x6=S_addss(x6,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,v_d(M32(esi+edx*4,8)));
x0=S_mulss(x0,x4);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1ee1e08;}
L1ee1dd6:;
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
x7=S_mulss(x7,x3);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x7);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ee1e08;}
L1ee1df0:;
x0=v_q(M64(ebp-0x34u,0));
eax=M32(ebp,12);
ecx=M32(ebp-0x28u,0);
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x8u,0)=ecx;
M32(eax,0)=x0[0];
goto L1ee1e0b;
L1ee1e08:;
ecx=M32(ebp-0x8u,0);
L1ee1e0b:;
eax=M32(edi,28);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp,8);
{u32 a=ebx,b=M32(eax+edx*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee1bb0;}
L1ee1e1b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1ee1e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee1e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=edi;
esi=M32(edi,8);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ee1e54)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(edi,4);
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0x1ee1e67)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=MV(esi,200);
ecx=0;
x2=v_d(M32(edi,212));
x3=MV(esi,168);
x5=MV(esi,184);
esi=esi|0xffffffffu;
x2=S_movlhps(x2,x2);
x0=x4;
x2=v_setlo(x2,M64(edi,204));
x1=x3;
edi=M32(esp,16);
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x5,79);
x1=S_shufps(x1,x1,56);
eax=M32(edi,4);
x5=S_shufps(x5,x4,78);
x6=x2;
x0=x2;
x4=v_d(M32(eax,500));
eax=M32(edi,8);
x6=S_shufps(x6,x2,85);
x0=S_shufps(x0,x2,0);
x6=S_mulps(x6,x1);
eax=M32(eax,384);
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x2,170);
eax=M32(eax,24);
x2=S_mulps(x2,x5);
M32(esp,12)=eax;
x6=S_addps(x6,x0);
M32(esp,8)=x4[0];
edx=M16(eax,4);
M32(esp,24)=edx;
x6=S_addps(x6,x2);
x2=v_d(M32(0x39911bcu,0));
MV(esp,64)=x6;
x5=x6;
x5=S_shufps(x5,x6,170);
x7=x6;
x7=S_shufps(x7,x6,85);
M32(esp,40)=x6[0];
M32(esp,44)=x7[0];
M32(esp,48)=x5[0];
MV(esp,96)=x5;
MV(esp,80)=x7;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2263;}
L1ee1f39:;
edx=M32(eax,16);
edi=M32(esp,24);
L1ee1f40:;
eax=ecx;
x0=x6;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=x7;
eax=eax+edx;
x3=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x1=S_subss(x1,v_d(M32(eax,12)));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ee1f76;}
L1ee1f73:;
x2=x1;
L1ee1f76:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee1f40;}
L1ee1f85:;
edi=M32(esp,16);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2263;}
L1ee1f92:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1ee2263;}
L1ee1f9b:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,20)=eax;
if((!(da>=db))){goto L1ee1fde;}
L1ee1faa:;
ecx=edi;
L1ee1fac:;
CP(0x1ee1fb1)g_esp=esp;eax=f_1ee22e0(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,20);
ecx=esi;
CP(0x1ee1fbf)g_esp=esp;eax=f_1849380(ecx,0);esp+=12;ecx=RG(ecx);
x1=v_d(M32(esp,8));
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,16);
ecx=ecx+M32(esp,24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
g_x1=x1;CP(0x1ee1fd6)g_esp=esp;eax=f_1ee17b0(ecx,0);esp+=16;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee1fde:;
x4=v_d(M32(edx+eax,0));
x0=v_d(M32(edx+eax,4));
x0=S_mulss(x0,x7);
ecx=M32(esp,12);
x4=S_mulss(x4,x6);
x4=S_addss(x4,x0);
x0=v_d(M32(edx+eax,8));
x0=S_mulss(x0,x5);
x4=S_addss(x4,x0);
x4=S_subss(x4,v_d(M32(edx+eax,12)));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(edx+eax,0)));
x0=S_addss(x0,x6);
M32(esp,52)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edx+eax,4)));
x4=S_mulss(x4,v_d(M32(edx+eax,8)));
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,x7);
esp-=4;M32(esp,0)=esi;
x4=S_addss(x4,x5);
M32(esp,64)=x0[0];
M32(esp,68)=x4[0];
CP(0x1ee2054)g_esp=esp;eax=f_184b8c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee1fac;}
L1ee205e:;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ee206e)g_esp=esp;eax=f_1ee1b70(ecx,0);esp+=16;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2163;}
L1ee207b:;
x0=v_d(M32(esp,8));
{double a=v_f(x0),b=MF(esp,20);da=a;db=b;}
if((!(da>=db))){goto L1ee2163;}
L1ee208c:;
ecx=edi;
CP(0x1ee2093)g_esp=esp;eax=f_1ee22e0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(esp,12);
edi=M32(esp,24);
ecx=M32(eax,24);
esi=M32(eax,12);
eax=M8(ecx+edi*4,1);
edx=(eax+eax*2);
eax=M8(ecx+edi*4,0);
x1=v_d(M32(esi+edx*4,4));
x2=v_d(M32(esi+edx*4,0));
x3=v_d(M32(esi+edx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(esi+eax*4,4)));
x2=S_subss(x2,v_d(M32(esi+eax*4,0)));
x3=S_subss(x3,v_d(M32(esi+eax*4,8)));
edi=(esi+eax*4);
x0=x1;
M32(esp,20)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,24)=x2[0];
M32(esp,12)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee2109)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+52);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,20));
M32(esp,72)=x0[0];
g_x1=x1;CP(0x1ee215b)g_esp=esp;eax=f_1ee1550(ecx,0);esp+=16;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee2163:;
eax=(esp+40);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ee2175)g_esp=esp;eax=f_1ee19a0(ecx,0);esp+=16;
ecx=M32(edi,8);
edi=0;
x1=v_d(M32(0x3990e64u,0));
M32(esp,20)=x1[0];
M32(esp,24)=0xffffffffu;
ecx=M32(ecx,384);
ecx=M32(ecx,24);
edx=M32(ecx,12);
ecx=M32(ecx,24);
M32(esp,32)=edx;
eax=(ecx+eax*4);
M32(esp,36)=eax;

L1ee21b0:;
esi=M8(eax+edi,0);
x2=v_d(M32(esp,64));
x0=v_d(M32(esp,80));
M32(esp,28)=x1[0];
x1=v_d(M32(esp,96));
eax=(esi+esi*2);
x0=S_subss(x0,v_d(M32(edx+eax*4,4)));
x2=S_subss(x2,v_d(M32(edx+eax*4,0)));
x1=S_subss(x1,v_d(M32(edx+eax*4,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee21f9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,20));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ee220d;}
L1ee2204:;
x1=x0;
M32(esp,20)=x1[0];
L1ee220d:;
x2=v_d(M32(esp,28));
edx=M32(esp,32);
eax=M32(esp,36);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){esi=M32(esp,24);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,24)=esi;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee21b0;}
L1ee222d:;
{double a=v_f(x1),b=MF(esp,8);da=a;db=b;}
if((da>db)){goto L1ee2263;}
L1ee2234:;
ecx=M32(esp,16);
CP(0x1ee223d)g_esp=esp;eax=f_1ee22e0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(esp,12);
x1=v_d(M32(esp,8));
esp-=4;M32(esp,0)=ecx;
ecx=(esi+esi*2);
eax=M32(eax,12);
eax=(eax+ecx*4);
ecx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x1ee225b)g_esp=esp;eax=f_1ee13d0(ecx,0);esp+=12;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee2263:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ee2270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
L1ee2270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x1ee2284)g_esp=esp;eax=f_1ecad50(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee22c4;}
L1ee2288:;
ecx=esi;
CP(0x1ee228f)g_esp=esp;eax=f_1ee1e30(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee22c4;}
L1ee2293:;
ecx=M32(esi,36);
x1=v_d(M32(ebp,8));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(ecx,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ee22cd;}
L1ee22ac:;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4u,0);
x0=S_unpcklps(x0,x0);
M64(ecx,68)=v_lo64(x0);
M32(ecx,76)=eax;
L1ee22c4:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ee22cd:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee22e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee22e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28056a4u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee2412;}
L1ee231e:;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x1ee2325)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2425;}
L1ee2332:;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,8);
ecx=M32(esi,4);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
CP(0x1ee234d)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
CP(0x1ee2358)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x5=v_d(M32(0x398f76cu,0));
ecx=eax;
eax=M32(ebp-0x18u,0);
x1=(V){0,0,0,0};
x2=v_d(M32(ecx,16));
x0=v_d(M32(eax,16));
x3=x2;
x3=S_addss(x3,x0);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ee2383;}
L1ee237e:;
x2=(V){0,0,0,0};
goto L1ee2395;
L1ee2383:;
x2=S_mulss(x2,v_d(M32(ecx,12)));
x0=S_mulss(x0,v_d(M32(eax,12)));
x2=S_addss(x2,x0);
x2=S_divss(x2,x3);
L1ee2395:;
x4=v_d(M32(ecx,20));
x0=v_d(M32(eax,20));
x3=x4;
x3=S_addss(x3,x0);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1ee23c0;}
L1ee23ab:;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=x4;
x1=S_mulss(x1,v_d(M32(ecx,8)));
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
L1ee23c0:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x24u,0)=x1[0];
eax=(ecx+48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x14u,0);
x0=v_d(M32(ebp-0x40u,0));
M32(ebp-0x30u,0)=x0[0];
eax=(ecx+48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
esp=esp-0x10u;
ecx=ecx&eax;
eax=esp;
M32(ebp-0x3cu,0)=ecx;
ecx=edi;
x0=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=x0[0];
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ee240f)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(esi,36)=eax;
L1ee2412:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ee2425:;
ecx=(ebp-0x2cu);
CP(0x1ee242d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ee243b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ee243b);
}
u32 f_1ee2440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ee2440:;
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
M32(ebp-0x4u,0)=0x0u;
ebx=0;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3945ba8u;
ebx=(ebx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee24a4;}
L1ee2477:;
eax=M32(esi,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(eax,0);
{u32 a=eax,b=0x1ee0390u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee249b;}
L1ee2483:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee24a0;}
L1ee248a:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ee2492)g_esp=esp;eax=f_10526e0(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,36)=0x0u;
goto L1ee24a0;
L1ee249b:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=eax;CP(0x1ee24a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ee24a0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee2477;}
L1ee24a4:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x380e5d0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1ee24c7;}
L1ee24b7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ee24c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ee24c7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee24e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1ee24e0:;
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
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee253a;}
L1ee2508:;
eax=M32(ebx,12);
edi=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
L1ee2511:;
ecx=M32(esi,0);
esp=esp-0x10u;
x0=v_q(M64(edi,0));
eax=M32(edi,8);
M32(ebp-0x14u,0)=eax;
eax=esp;
edx=M32(ecx,0);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
{u32 t=M32(edx,0);CP(0x1ee2532)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2511;}
L1ee253a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ee2550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ee2550:;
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
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,8);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x24u,0)=ecx;
esi=M32(ecx,8);
eax=M32(ecx,12);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2687;}
L1ee25a0:;
esp-=4;M32(esp,0)=esi;
CP(0x1ee25a6)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x1ee25b4)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee25be;}
L1ee25bb:;
esi=M32(edi,20);
L1ee25be:;
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee266d;}
L1ee25c7:;
eax=M32(edi,8);
edi=M32(edi,4);
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee260c;}
L1ee25d4:;
M32(ebp-0x3cu,0)=0x2u;

L1ee25e0:;
ecx=M32(edi,0);
esp=esp-0x10u;
x0=v_q(M64(esi,16));
M64(ebp-0x38u,0)=v_lo64(x0);
eax=M32(ecx,0);
edx=M32(eax,0);
eax=M32(esi,24);
M32(ebp-0x30u,0)=eax;
eax=esp;
x0=MV(ebp-0x3cu,0);
MV(eax,0)=x0;
{u32 t=edx;CP(0x1ee2604)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee25e0;}
L1ee260c:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x1ee2615)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x1cu,0);
eax=eax&M32(edi,40);
ecx=M32(edi,28);
ecx=(ecx+eax*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee263e;}
L1ee2628:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2636;}
L1ee262c:;
eax=M32(edi,20);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L1ee2646;
L1ee2636:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L1ee2646;
L1ee263e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2646;}
L1ee2642:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L1ee2646:;
ecx=M32(esi,0);
{u32 t=(edi+24);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ee2663)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ee266d:;
esi=M32(ebp-0x14u,0);
esi=esi+0x8u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee25a0;}
L1ee267f:;
ecx=M32(ebp-0x24u,0);
eax=M32(ecx,8);
goto L1ee2689;
L1ee2687:;
eax=esi;
L1ee2689:;
M32(ecx,12)=eax;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ee26b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ee26b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,12);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee278c;}
L1ee26e4:;
esi=esi+0xfffffff8u;
esp-=4;M32(esp,0)=esi;
CP(0x1ee26ed)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x1ee26fe)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee270b;}
L1ee2708:;
eax=M32(ecx,20);
L1ee270b:;
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2758;}
L1ee2710:;
eax=eax+0x10u;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2780;}
L1ee2718:;
edx=M32(esi,4);
ecx=M32(esi,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edx;
edx=M32(ebx,12);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(edx,4);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee274b;}
L1ee2734:;
edi=M32(ebp-0xcu,0);
M32(ecx,0)=edi;
edi=M32(ebp-0x10u,0);
M32(ecx,4)=edi;
edi=M32(ebx,8);
M32(ecx,8)=eax;
{u32 t=(edx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ee2758;
L1ee274b:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x1ee2758)g_esp=esp;eax=f_1ee28e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1ee2758:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee276e;}
L1ee275e:;
{u32 t=(edi+12),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(edi,12);
M32(ebp-0x4u,0)=0x0u;
goto L1ee2783;
L1ee276e:;
eax=M32(edi,12);
ecx=M32(eax-0x8u,0);
eax=M32(eax-0x4u,0);
M32(esi,0)=ecx;
M32(esi,4)=eax;
{u32 t=(edi+12),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
L1ee2780:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ee2783:;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee26e4;}
L1ee278c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1ee27a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ee27a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,12);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2832;}
L1ee27d0:;
esi=esi+0xfffffff8u;
esp-=4;M32(esp,0)=esi;
CP(0x1ee27d9)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x1ee27ea)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee27f7;}
L1ee27f4:;
eax=M32(ecx,20);
L1ee27f7:;
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2802;}
L1ee27fc:;
M8(eax,16)=0x1u;
goto L1ee282a;
L1ee2802:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2818;}
L1ee2808:;
{u32 t=(edi+12),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(edi,12);
M32(ebp-0x4u,0)=0x0u;
goto L1ee282d;
L1ee2818:;
eax=M32(edi,12);
ecx=M32(eax-0x8u,0);
eax=M32(eax-0x4u,0);
M32(esi,0)=ecx;
M32(esi,4)=eax;
{u32 t=(edi+12),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
L1ee282a:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ee282d:;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee27d0;}
L1ee2832:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1ee2840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ee2840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x1ee2869)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
eax=eax&M32(ebx,24);
edx=M32(ebx,12);
ecx=(edx+eax*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee288f;}
L1ee2879:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2887;}
L1ee287d:;
eax=M32(ebx,4);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L1ee2897;
L1ee2887:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L1ee2897;
L1ee288f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee289a;}
L1ee2893:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L1ee2897:;
esi=M32(ebp,12);
L1ee289a:;
edi=M32(esi,0);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=edi;
eax=M32(ebp,12);
eax=M32(eax,4);
M32(edi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ee28bc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ee28e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ee28e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=edx-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2aaaaaabu;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2a6e;}
L1ee2922:;
ecx=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(edi,0);
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee2a02;}
L1ee294e:;
ecx=0x15555555u;
L1ee2953:;
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1ee2962)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
eax=(ebx+ebx*2);
M32(ebp-0x8u,0)=edx;
ebx=(edx+eax*4);
eax=M32(ebp,12);
M32(ebp,8)=ebx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebx,4)=eax;
eax=M32(ebp,16);
M32(ebx,0)=ecx;
M32(ebx,8)=eax;
ebx=M32(edi,4);
eax=M32(edi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2a1a;}
L1ee2993:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee29b9;}
L1ee2997:;

L1ee29a0:;
x0=v_q(M64(eax,0));
edx=(edx+12);
M64(edx-0xcu,0)=v_lo64(x0);
ecx=M32(eax,8);
eax=eax+0xcu;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee29a0;}
L1ee29b9:;
ebx=M32(ebp,8);
L1ee29bc:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee29de;}
L1ee29c2:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1ee29de)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ee29de:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
M32(edi,0)=eax;
ecx=(ecx+ecx*2);
ecx=(eax+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1ee2a02:;
eax=(edx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ee2a73;}
L1ee2a15:;
goto L1ee2953;
L1ee2a1a:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2a39;}
L1ee2a1e:;

L1ee2a20:;
x0=v_q(M64(eax,0));
edx=(edx+12);
M64(edx-0xcu,0)=v_lo64(x0);
ecx=M32(eax,8);
eax=eax+0xcu;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2a20;}
L1ee2a39:;
edx=M32(edi,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee29b9;}
L1ee2a44:;
ebx=M32(ebp,8);
ecx=(ebx+12);

L1ee2a50:;
x0=v_q(M64(esi,0));
ecx=(ecx+12);
M64(ecx-0xcu,0)=v_lo64(x0);
eax=M32(esi,8);
esi=esi+0xcu;
M32(ecx-0x4u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2a50;}
L1ee2a69:;
goto L1ee29bc;
L1ee2a6e:;
CP(0x1ee2a73)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ee2a73);
L1ee2a73:;
CP(0x1ee2a78)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1ee2a78);
}
u32 f_1ee2a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee2a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x1ee2aa9)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1ee2ab9)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2adc;}
L1ee2ac0:;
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
L1ee2adc:;
{u32 a=M32(edi,8),b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2c22;}
L1ee2ae9:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1ee2b04)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2c2c;}
L1ee2b14:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(ebp-0x1cu,0)=esi;
M32(esi,8)=eax;
M32(esi,12)=ecx;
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
if(((i8)fr==0)){goto L1ee2bc5;}
L1ee2b77:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1ee2b83)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1ee2b88)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ee2ba7;}
L1ee2b96:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ee2ba5;}
L1ee2b9e:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ee2ba7;}
L1ee2ba5:;
ebx=ecx;
L1ee2ba7:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1ee2baf)g_esp=esp;eax=f_1ed8d10(ecx,0);esp+=8;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1ee2bc1)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L1ee2bc8;
L1ee2bc5:;
edx=M32(ebp-0x18u,0);
L1ee2bc8:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L1ee2bf3;}
L1ee2bee:;
M32(ecx+eax*8,0)=esi;
goto L1ee2c02;
L1ee2bf3:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2bfc;}
L1ee2bf7:;
M32(ecx+eax*8,0)=esi;
goto L1ee2c06;
L1ee2bfc:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2c06;}
L1ee2c02:;
M32(ecx+eax*8,4)=esi;
L1ee2c06:;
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
L1ee2c22:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1ee2c2c)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ee2c2c);
L1ee2c2c:;
ecx=(ebp-0x2cu);
CP(0x1ee2c34)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ee2c42)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ee2c42);
}
u32 f_1ee2c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ee2c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1ee2c70)g_esp=esp;eax=f_1ee2fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee2c86;}
L1ee2c76:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ee2c83)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ee2c86:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee2ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ee2ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,20)=eax;
eax=M32(ebp,12);
M8(ecx,0)=0x1u;
M32(ecx,16)=0xffffffffu;
x0=v_q(M64(eax,0));
M64(ecx,24)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,32)=eax;
eax=ecx;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ee2d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee2d00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d24u;
esp-=4;M32(esp,0)=0x3945be4u;
SG(edi);CP(0x1ee2d18)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee2d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee2d20:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d28u;
esp-=4;M32(esp,0)=0x3945c80u;
SG(edi);CP(0x1ee2d38)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee2d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee2d40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d2cu;
esp-=4;M32(esp,0)=0x3945cb0u;
SG(edi);CP(0x1ee2d58)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee2d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee2d60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d30u;
esp-=4;M32(esp,0)=0x3945c34u;
SG(edi);CP(0x1ee2d78)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee2d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee2d80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d34u;
esp-=4;M32(esp,0)=0x3945c60u;
SG(edi);CP(0x1ee2d98)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee2da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee2da0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d38u;
esp-=4;M32(esp,0)=0x3945c14u;
SG(edi);CP(0x1ee2db8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee2dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ee2dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x2805700u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2df7;}
L1ee2de6:;
ecx=M32(edi,388);
eax=(ecx-0x70u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
goto L1ee2df9;
L1ee2df7:;
ecx=0;
L1ee2df9:;
eax=M32(ecx,0);
{u32 t=M32(eax,244);CP(0x1ee2e01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2edc;}
L1ee2e0a:;
ecx=M32(edi,384);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1ee2e15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2eb1;}
L1ee2e1e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,538));
esp-=4;M32(esp,0)=0x7cu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee2e88;}
L1ee2e2a:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee2e5e;}
L1ee2e2e:;
SG(ebx);CP(0x1ee2e33)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2f07;}
L1ee2e4a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1ee2e53)g_esp=esp;eax=f_1ee52c0(ecx,0);esp+=12;
M32(esi,0)=0x3945dd8u;
goto L1ee2f09;
L1ee2e5e:;
SG(ebx);CP(0x1ee2e63)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2f07;}
L1ee2e78:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
CP(0x1ee2e81)g_esp=esp;eax=f_1ee52c0(ecx,0);esp+=12;
esi=eax;
goto L1ee2f09;
L1ee2e88:;
SG(ebx);CP(0x1ee2e8d)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2f07;}
L1ee2ea0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1ee2ea9)g_esp=esp;eax=f_1ee52c0(ecx,0);esp+=12;
M32(esi,0)=0x3945e90u;
goto L1ee2f09;
L1ee2eb1:;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x1ee2eb8)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2f07;}
L1ee2ecb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1ee2ed4)g_esp=esp;eax=f_1ee2f30(ecx,0);esp+=12;
M32(esi,0)=0x3945e34u;
goto L1ee2f09;
L1ee2edc:;
esp-=4;M32(esp,0)=0x7cu;
SG(ebx);CP(0x1ee2ee3)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee2f07;}
L1ee2ef6:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1ee2eff)g_esp=esp;eax=f_1ee52c0(ecx,0);esp+=12;
M32(esi,0)=0x3945eecu;
goto L1ee2f09;
L1ee2f07:;
esi=0;
L1ee2f09:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=esi;
edx=M32(esi,0);
{u32 t=M32(edx,80);CP(0x1ee2f17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ee2f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ee2f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280571du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
CP(0x1ee2f5e)g_esp=esp;eax=f_1051ce0(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(ebx,0)=0x3945ce0u;
eax=M32(esi,500);
M32(ebx,36)=eax;
M32(ebx,40)=0x0u;
M8(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M32(ebx,56)=0x0u;
M32(ebx,92)=0x0u;
M32(ebx,96)=0x0u;
CP(0x1ee2fa7)g_esp=esp;eax=f_1ee3060(ecx,0);esp+=4;
eax=M32(edi,388);
edx=0x154u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(eax+228);
if(((i32)fr==0)){ecx=edx;}
eax=M32(ecx,0);
ecx=M32(ebp-0xcu,0);
M32(ebx,96)=eax;
eax=ebx;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ee2fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ee2fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(edi,0)=0x3945ce0u;
{u32 a=M32(edi,92),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee3030;}
L1ee3009:;

L1ee3010:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi+esi*4,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ee3020)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 a=esi,b=M32(edi,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee3010;}
L1ee3030:;
eax=M32(edi,8);
ecx=M32(ebp-0xcu,0);
M32(edi,92)=0x0u;
M8(eax,569)=0x0u;
M32(edi,0)=0x380e5d0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ee3060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
L1ee3060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ecx,4);
x1=v_d(M32(0x398f97cu,0));
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,380);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,316));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,48)=0x0u;
M32(ecx,56)=0x0u;
ecx=M32(ecx,8);
M32(ebp-0x8u,0)=x0[0];
edi=M32(ecx,384);
ecx=ecx+0x1e8u;
edx=(ecx+4);
esi=(ecx+8);
x0=v_d(M32(ecx,0));
eax=M32(edi,0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=M32(eax,28);
M32(ebp-0x4u,0)=eax;
eax=0x29642d8u;
if((da>db)){eax=ecx;}
ecx=edi;
x0=v_d(M32(eax,0));
eax=0x29642dcu;
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=edx;}
x0=v_d(M32(eax,0));
eax=0x29642e0u;
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=esi;}
x0=v_d(M32(eax,0));
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
{u32 t=M32(ebp-0x4u,0);CP(0x1ee310c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(0x3990f4cu,0)));
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebp-0x8u,0)=x0[0];
ST(0)=ST(0)*(double)MF(ebp-0x8u,0);
MF(eax,52)=(float)ST(0);fp_pop();
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ee3130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ee3130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=(eax*4);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi+esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ee3166)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,92);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
eax=M32(esi+eax*4,56);
M32(esi+edi,60)=eax;
{u32 t=(esi+92);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee3190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ee3190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
{u32 a=M32(edi,92),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee31e0;}
L1ee31b3:;


L1ee31c0:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi+esi*4,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ee31d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 a=esi,b=M32(edi,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee31c0;}
L1ee31e0:;
eax=M32(edi,8);
ecx=M32(ebp-0xcu,0);
M32(edi,92)=0x0u;
edi=M32(esp,0);esp+=4;
M8(eax,569)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee3210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee3210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x1u,0)=0x0u;
M32(ebp-0xcu,0)=esi;
ecx=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,380);
ecx=M32(ecx,908);
CP(0x1ee3239)g_esp=esp;eax=f_1820010(ecx,0);esp+=12;edx=RG(edx);
ebx=M32(esi,92);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
M8(ebp-0x2u,0)=(u8)ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee3326;}
L1ee3249:;
eax=(esi+60);
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
eax=(eax+ebx*4);
goto L1ee3258;
L1ee3255:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
L1ee3258:;
esi=M32(eax-0x4u,0);
eax=eax-0x4u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee330a;}
L1ee326a:;
edi=M32(esi,16);
x0=v_d(M32(esi,12));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ee32d0;}
L1ee3276:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ee330a;}
L1ee327f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee32c3;}
L1ee3283:;
eax=M32(ebp,8);
ecx=M32(eax,28);
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee32ab;}
L1ee3290:;
eax=M32(eax,32);
eax=M32(eax,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee32ab;}
L1ee329a:;
eax=M32(eax,8);
{u8 a=M8(eax,51),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee32ab;}
L1ee32a3:;
M8(esi,0)=0x0u;
ecx=ecx+0x3cu;
goto L1ee32b1;
L1ee32ab:;
M8(esi,0)=0x1u;
ecx=ecx+0x24u;
L1ee32b1:;
eax=M32(ecx,4);
M32(esi,16)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=esi;
SG(ebx);CP(0x1ee32c3)g_esp=esp;eax=f_c75010(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1ee32c3:;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)ecx;
M8(eax,13)=(u8)ecx;
goto L1ee330d;
L1ee32d0:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ee330a;}
L1ee32d5:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,28);
if((fa!=fb)){goto L1ee32e7;}
L1ee32e2:;
ecx=ecx+0x3cu;
goto L1ee32ea;
L1ee32e7:;
ecx=ecx+0x24u;
L1ee32ea:;
eax=M32(ecx,4);
edx=M32(ecx,0);
eax=M32(edx+eax*4-0x4u,0);
M32(edx+edi*4,0)=eax;
M32(eax,16)=edi;
eax=M32(ecx,4);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ee3303)g_esp=esp;eax=f_882f20(ecx,0);esp+=12;edx=RG(edx);
M32(esi,16)=0xffffffffu;
L1ee330a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1ee330d:;
eax=M32(ebp-0x10u,0);
x1=(V){0,0,0,0};
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee3255;}
L1ee331b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ee3326:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee3340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ee3340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x1u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
ebx=M32(esi,92);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee33d4;}
L1ee3358:;
edx=M32(ebp,8);
eax=(esi+60);
eax=(eax+ebx*4);
esp-=4;M32(esp,0)=edi;
L1ee3362:;
esi=M32(eax-0x4u,0);
eax=eax-0x4u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee33cc;}
L1ee3370:;
ecx=M32(esi,16);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ee33cc;}
L1ee337a:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,28);
if((fa!=fb)){goto L1ee339a;}
L1ee3382:;
ecx=M32(edi,60);
edi=edi+0x3cu;
edx=M32(ebp-0x8u,0);
eax=M32(edi,4);
eax=M32(ecx+eax*4-0x4u,0);
M32(ecx+edx*4,0)=eax;
M32(eax,16)=edx;
goto L1ee33ad;
L1ee339a:;
edx=M32(edi,36);
edi=edi+0x24u;
eax=M32(edi,4);
eax=M32(edx+eax*4-0x4u,0);
M32(edx+ecx*4,0)=eax;
M32(eax,16)=ecx;
L1ee33ad:;
eax=M32(edi,4);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ee33bb)g_esp=esp;eax=f_882f20(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0xcu,0);
edx=M32(ebp,8);
M32(esi,16)=0xffffffffu;
M8(ebp-0x1u,0)=0x1u;
L1ee33cc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee3362;}
L1ee33d0:;
esi=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
L1ee33d4:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x1ee33db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(esi,13)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee33f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ee33f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,92);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee347e;}
L1ee3400:;
esp-=4;M32(esp,0)=esi;
eax=(ecx+60);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(eax+ebx*4);

L1ee3410:;
esi=M32(eax-0x4u,0);
eax=eax-0x4u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee3478;}
L1ee341e:;
ecx=M32(esi,16);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ee3478;}
L1ee3428:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,28);
if((fa!=fb)){goto L1ee3448;}
L1ee3430:;
ecx=M32(edi,60);
edi=edi+0x3cu;
edx=M32(ebp-0x4u,0);
eax=M32(edi,4);
eax=M32(ecx+eax*4-0x4u,0);
M32(ecx+edx*4,0)=eax;
M32(eax,16)=edx;
goto L1ee345b;
L1ee3448:;
edx=M32(edi,36);
edi=edi+0x24u;
eax=M32(edi,4);
eax=M32(edx+eax*4-0x4u,0);
M32(edx+ecx*4,0)=eax;
M32(eax,16)=ecx;
L1ee345b:;
eax=M32(edi,4);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ee3469)g_esp=esp;eax=f_882f20(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
edi=M32(ebp,8);
M32(esi,16)=0xffffffffu;
L1ee3478:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee3410;}
L1ee347c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1ee347e:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee3490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee3490:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,92);
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee34c7;}
L1ee349b:;
esi=(ecx+60);
x1=(V){0,0,0,0};
L1ee34a1:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee34bf;}
L1ee34a7:;
ecx=M32(eax,16);
x0=v_d(M32(eax,12));
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^0x1u);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee34cc;}
L1ee34bf:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee34a1;}
L1ee34c7:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ee34cc:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee34e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ee34e0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1ee34e8)g_esp=esp;eax=f_1ee3060(ecx,0);esp+=4;
eax=M32(esi,8);
edx=M32(eax,380);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee3526;}
L1ee34f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee3526;}
L1ee34f9:;
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee3526;}
L1ee3500:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1ee3526;}
L1ee350e:;
eax=M32(edx,916);
esi=M32(eax,28);
CP(0x1ee351c)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ee3526)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ee3526:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee3530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ee3530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2805756u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x1cu,0)=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=0x1u;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(ecx,92),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee36f2;}
L1ee3589:;
esp-=4;M32(esp,0)=esi;

L1ee3590:;
ecx=M32(ecx+eax*4,60);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee36e1;}
L1ee359f:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee36e1;}
L1ee35a9:;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee36e1;}
L1ee35b3:;
esi=M32(ecx,20);
ecx=esi;
CP(0x1ee35bd)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=MV(esi,168);
eax=M32(ebp-0x18u,0);
x0=MV(esi,184);
M32(ebp-0x38u,0)=0x0u;
x6=MV(esi,200);
M32(ebp-0x50u,0)=0x0u;
x1=v_d(M32(eax,24));
x3=x5;
x4=v_d(M32(eax,28));
x2=x5;
x3=S_shufps(x3,x0,197);
x2=S_shufps(x2,x0,172);
x5=S_shufps(x5,x0,90);
x0=v_d(M32(eax,32));
x4=S_shufps(x4,x4,0);
x1=S_shufps(x1,x1,0);
x3=S_shufps(x3,x3,248);
x1=S_mulps(x1,x2);
M32(ebp-0x4cu,0)=0x0u;
x4=S_mulps(x4,x3);
M32(ebp-0x3cu,0)=0x0u;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x6,8);
x0=S_mulps(x0,x5);
M32(ebp-0x28u,0)=0x0u;
x4=S_addps(x4,x1);
x6=S_shufps(x6,x6,57);
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
x4=S_addps(x4,x0);
x4=S_addps(x4,x6);
x0=x4;
M32(ebp-0x7cu,0)=x4[0];
x0=S_shufps(x0,x4,85);
x1=x4;
M32(ebp-0x78u,0)=x0[0];
x0=(V){0,0,0,0};
x1=S_shufps(x1,x4,170);
M32(ebp-0x74u,0)=x1[0];
MV(ebp-0x70u,0)=x0;
MV(ebp-0x60u,0)=x0;
M64(ebp-0x44u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=0x1u;
eax=(ebp-0x7cu);
edx=M32(edi,4);
esp-=4;M32(esp,0)=eax;
{u32 a=edx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee369c;}
L1ee368e:;
CP(0x1ee3693)g_esp=esp;eax=f_1053390(0,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 t=(edi+4),b=0x60u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ee36a4;
L1ee369c:;
esp-=4;M32(esp,0)=edx;
ecx=edi;
CP(0x1ee36a4)g_esp=esp;eax=f_1053430(ecx,0);esp+=12;edx=RG(edx);
L1ee36a4:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee36de;}
L1ee36b0:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee36ca;}
L1ee36bd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ee3705;}
L1ee36ca:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ee36d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1ee36de:;
eax=M32(ebp-0x10u,0);
L1ee36e1:;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ecx,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee3590;}
L1ee36f1:;
esi=M32(esp,0);esp+=4;
L1ee36f2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1ee3705:;
SG(ebx);SG(edi);CP(0x1ee370a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ee370a);
}
u32 f_1ee3710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1ee3710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,4));
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
edi=ecx;
M32(esp,44)=x0[0];
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ee3758)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,56)=ST(0);fp_pop();
x0=v_q(M64(esp,56));
x0=S_cvtpd2ps(x0,x0);
ebx=S_tt(v_f(x0));
x0=v_d(M32(esp,44));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ee3785)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
MD(esp,56)=ST(0);fp_pop();
x0=v_q(M64(esp,56));
x0=S_cvtpd2ps(x0,x0);
esi=S_tt(v_f(x0));
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ee37bc)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,96);
esp=esp+0x8u;
MD(esp,48)=ST(0);fp_pop();
x0=v_q(M64(esp,48));
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=0x1u;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(esp,52)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ee37e7)g_esp=esp;eax=f_9bd9f0(ecx,0);esp+=24;edx=RG(edx);x7=g_x7;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee3894;}
L1ee37f0:;
eax=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
{double a=v_f(x0),b=MF(esp,36);da=a;db=b;}
M32(esp,44)=x0[0];
if((!(da>=db))){goto L1ee3838;}
L1ee380e:;

L1ee3810:;
ecx=M32(edi,96);
eax=(esp+48);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ee3825)g_esp=esp;eax=f_9bd9f0(ecx,0);esp+=24;edx=RG(edx);x7=g_x7;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee3838;}
L1ee382a:;
x0=v_d(M32(esp,44));
{u32 a=esi;u32 r=a+1;esi=r;}
{double a=v_f(x0),b=MF(esp,36);da=a;db=b;}
if((da>=db)){goto L1ee3810;}
L1ee3838:;
x0=v_d(ebx);
ecx=(esp+48);
x0=S_cvtdq2ps(x0,x0);
edx=M32(edi,96);
M32(esp,48)=x0[0];
x0=v_d(esi);
esi=M32(ebp,12);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=esi;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,56)=x0[0];
x0=v_d(M32(esp,44));
x0=S_cvtdq2ps(x0,x0);
M32(esp,60)=x0[0];
CP(0x1ee3879)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
x0=v_d(M32(eax,4));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
if((da>db)){goto L1ee3894;}
L1ee3889:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1ee3894:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1ee38a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee38a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
eax=M32(ebp,8);
x0=v_d(M32(0x398fae0u,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=edi;
x2=S_mulss(x2,x0);
esp=esp-0x8u;
edi=ecx;
M32(esp,44)=x1[0];
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x0);
M32(esp,52)=edi;
x0=S_cvtps2pd(x0,x2);
M32(esp,56)=x2[0];
M64(esp,32)=v_lo64(x0);
fp_push(MD(esp,32));
MD(esp,0)=ST(0);fp_pop();
M32(esp,48)=x1[0];
CP(0x1ee3901)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,32)=ST(0);fp_pop();
x0=v_q(M64(esp,32));
x0=S_cvtpd2ps(x0,x0);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,44));
x0=S_cvtps2pd(x0,x0);
M32(esp,28)=eax;
M64(esp,32)=v_lo64(x0);
fp_push(MD(esp,32));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ee3932)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,32)=ST(0);fp_pop();
x0=v_q(M64(esp,32));
x0=S_cvtpd2ps(x0,x0);
esi=S_tt(v_f(x0));
x0=v_d(M32(esp,48));
x0=S_cvtps2pd(x0,x0);
M64(esp,32)=v_lo64(x0);
fp_push(MD(esp,32));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ee395f)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,16);
ecx=(esp+60);
edx=M32(edi,96);
MD(esp,32)=ST(0);fp_pop();
x0=v_q(M64(esp,32));
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=ebx;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,60));
M32(esp,64)=x0[0];
x0=v_d(M32(esp,48));
M32(esp,68)=x0[0];
x0=v_d(M32(esp,52));
M32(esp,36)=eax;
M32(esp,72)=x0[0];
CP(0x1ee39a9)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee3a74;}
L1ee39b4:;
ecx=M32(edi,96);
eax=(esp+48);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ee39cc)g_esp=esp;eax=f_9bd9f0(ecx,0);esp+=24;edx=RG(edx);x7=g_x7;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee3a1d;}
L1ee39d1:;
edi=(esi*4);
L1ee39d8:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 a=esi;u32 r=a-1;esi=r;}
x0=v_d(edi);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+64);
edi=edi-0x4u;
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,64);
ecx=M32(eax,96);
M32(ebx,0)=x0[0];
CP(0x1ee3a03)g_esp=esp;eax=f_9bd9f0(ecx,0);esp+=24;edx=RG(edx);x7=g_x7;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee3a19;}
L1ee3a08:;
x1=v_d(M32(ebp,12));
x0=v_d(M32(ebx,0));
x1=S_cvtdq2ps(x1,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1ee39d8;}
L1ee3a19:;
edi=M32(esp,44);
L1ee3a1d:;
x0=v_d(M32(esp,20));
ecx=(esp+52);
edx=M32(edi,96);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ebx;
M32(esp,56)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,28));
x0=S_cvtdq2ps(x0,x0);
M32(esp,64)=x0[0];
CP(0x1ee3a55)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x1=v_d(M32(ebp,12));
esp=esp+0x4u;
x0=v_d(M32(ebx,0));
x1=S_cvtdq2ps(x1,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ee3a74;}
L1ee3a69:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee3a74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1ee3a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ee3a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(esp+24);
edi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ee3a9a)g_esp=esp;eax=f_17fc6b0(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(esp,36));
eax=(esp+8);
x0=S_addss(x0,v_d(M32(esp,24)));
x1=v_d(M32(0x398fc00u,0));
ecx=(esp+12);
x2=v_d(M32(0x398fae0u,0));
edx=M32(edi,96);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x2);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(esp,32)));
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x2);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(esp,36)));
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x2);
M32(esp,24)=x0[0];
CP(0x1ee3b09)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee3bba;}
L1ee3b14:;
esi=0;

L1ee3b20:;
x1=v_d(M32(0x398fae0u,0));
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x0=v_d(M32(esp+eax*4,24));
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
x0=S_mulss(x0,x1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,12)=x0[0];
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee3b5a;}
L1ee3b55:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee3b5a:;
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x0=v_d(M32(esp+eax*4,28));
eax=esi;
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee3b7c;}
L1ee3b77:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee3b7c:;
edx=M32(edi,96);
ecx=(esp+12);
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x0=v_d(M32(esp+eax*4,32));
eax=(esp+8);
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(esp,24)=x0[0];
CP(0x1ee3ba1)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee3bba;}
L1ee3ba8:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee3b20;}
L1ee3bb2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ee3bba:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee3bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee3bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp+8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
ebx=(esi+12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ee3bef)g_esp=esp;eax=f_1ee3710(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee3d08;}
L1ee3bf7:;
x0=v_d(M32(ebp,8));
ecx=(ebp-0x10u);
x0=S_subss(x0,v_d(M32(esi,4)));
eax=M32(ebp,12);
x1=v_d(M32(0x398fae0u,0));
edx=M32(edi,96);
M32(eax,0)=x0[0];
eax=(ebp-0x4u);
x0=v_d(M32(ebx,0));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebx,4));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
CP(0x1ee3c48)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee3c61;}
L1ee3c4f:;
eax=M32(ebp,16);
L1ee3c52:;
M32(eax,0)=0xbf800000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee3c61:;
eax=S_tt(MF(esi,4));
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1ee3c73)g_esp=esp;eax=f_1ee38a0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee3c91;}
L1ee3c77:;
x0=v_d(M32(esi,16));
x0=S_subss(x0,v_d(M32(ebp,8)));
eax=M32(ebp,16);
M32(eax,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee3c91:;
x0=v_d(M32(ebx,0));
eax=(ebp+8);
x0=S_addss(x0,v_d(M32(esi,0)));
x2=v_d(M32(0x398fae0u,0));
ecx=(ebp-0x10u);
edx=M32(edi,96);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x2);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x2);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=x0[0];
CP(0x1ee3cea)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(((i8)fr==0)){goto L1ee3c52;}
L1ee3cf8:;
ecx=M32(eax,0);
eax=M32(ebp,16);
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee3d08:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1ee3d15)g_esp=esp;eax=f_1ee3710(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee3dc6;}
L1ee3d1d:;
x1=v_d(M32(esi,4));
ecx=edi;
x0=v_d(M32(ebp,8));
eax=M32(ebp,12);
x0=S_subss(x0,x1);
x1=S_subss(x1,x0);
M32(eax,0)=x0[0];
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x1));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ee3d47)g_esp=esp;eax=f_1ee38a0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee3c77;}
L1ee3d4f:;
x0=v_d(M32(ebx,0));
eax=(ebp+8);
x0=S_addss(x0,v_d(M32(esi,0)));
x1=v_d(M32(0x398fae0u,0));
ecx=(ebp-0x10u);
edx=M32(edi,96);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
CP(0x1ee3da8)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(((i8)fr==0)){goto L1ee3c52;}
L1ee3db6:;
ecx=M32(eax,0);
eax=M32(ebp,16);
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee3dc6:;
edi=M32(ebp,12);
ecx=0;
x3=v_d(M32(0x398fae0u,0));
M32(ebp,12)=ecx;
M32(edi,0)=0x0u;

L1ee3de0:;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x2=v_d(M32(esi+eax*4,0));
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee3e07;}
L1ee3e02:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee3e07:;
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x0=v_d(M32(esi+eax*4,4));
eax=ecx;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee3e1f;}
L1ee3e1a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee3e1f:;
{double a=v_f(x2),b=MF(esi,0);da=a;db=b;}
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x1=v_d(M32(esi+eax*4,8));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ee3e46;}
L1ee3e32:;
{double a=v_f(x0),b=MF(esi,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ee3e46;}
L1ee3e3c:;
{double a=v_f(x1),b=MF(esi,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ee3eb2;}
L1ee3e46:;
{double a=v_f(x2),b=MF(ebx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ee3e63;}
L1ee3e4f:;
{double a=v_f(x0),b=MF(esi,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ee3e63;}
L1ee3e59:;
{double a=v_f(x1),b=MF(esi,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ee3eb2;}
L1ee3e63:;
eax=(ebp+8);
x2=S_mulss(x2,x3);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=(ebp-0x10u);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
edx=M32(eax,96);
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x1[0];
CP(0x1ee3e90)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x3=v_d(M32(0x398fae0u,0));
esp=esp+0x4u;
ecx=M32(ebp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee3eb2;}
L1ee3ea2:;
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(edi,0)=x0[0];
L1ee3eb2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee3de0;}
L1ee3ebf:;
x0=v_d(M32(edi,0));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ee404d;}
L1ee3ecf:;
x0=v_d(M32(ebx,0));
eax=(ebp+12);
x0=S_addss(x0,v_d(M32(esi,0)));
x1=v_d(M32(0x398fc00u,0));
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
x0=S_mulss(x0,x1);
edx=M32(eax,96);
x0=S_mulss(x0,x3);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebx,4));
x0=S_addss(x0,v_d(M32(esi,4)));
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x3);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x3);
M32(ebp-0x8u,0)=x0[0];
CP(0x1ee3f2c)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee3f43;}
L1ee3f33:;
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(edi,0)=x0[0];
L1ee3f43:;
ecx=0;
M32(ebp,12)=ecx;

L1ee3f50:;
x0=v_d(M32(ebx,0));
eax=ecx;
x0=S_addss(x0,v_d(M32(esi,0)));
x2=v_d(M32(0x398fc00u,0));
edx=(u32)((i32)eax>>31);
x1=v_d(M32(0x398fae0u,0));
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
x0=S_mulss(x0,x2);
eax=(eax+eax*2);
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee3fa0;}
L1ee3f9b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee3fa0:;
x0=v_d(M32(esi,4));
x0=S_addss(x0,v_d(M32(ebx,4)));
eax=(u32)(i32)(i16)eax;
x0=S_mulss(x0,x2);
eax=(eax+eax*2);
x0=S_addss(x0,v_d(M32(esi+eax*4,4)));
eax=ecx;
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee3fd3;}
L1ee3fce:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee3fd3:;
x0=v_d(M32(ebx,8));
ecx=(ebp-0x10u);
x0=S_addss(x0,v_d(M32(esi,8)));
eax=(u32)(i32)(i16)eax;
x0=S_mulss(x0,x2);
eax=(eax+eax*2);
x0=S_addss(x0,v_d(M32(esi+eax*4,8)));
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
x0=S_mulss(x0,x2);
edx=M32(eax,96);
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
CP(0x1ee400a)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee4021;}
L1ee4011:;
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(edi,0)=x0[0];
L1ee4021:;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee3f50;}
L1ee4031:;
x0=v_d(M32(0x3990aa8u,0));
x0=S_subss(x0,v_d(M32(edi,0)));
eax=M32(ebp,16);
M32(eax,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee404d:;
M32(edi,0)=0xbf800000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1ee4060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee4060:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa8u;
edx=M32(ecx,92);
eax=edx;
x1=v_d(M32(0x398fe6cu,0));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=ecx;
x0=v_d(edx);
M32(ebp-0x4u,0)=0x0u;
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,8);
M32(ebp-0x2cu,0)=eax;
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x2=x1;
x2=S_mulss(x2,v_d(M32(ecx,48)));
M32(ebp-0x8u,0)=x2[0];
x2=x1;
x1=S_mulss(x1,v_d(M32(ecx,56)));
x2=S_mulss(x2,v_d(M32(ecx,52)));
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(0x3991118u,0));
M32(ebp-0x10u,0)=x2[0];
x1=S_divss(x1,x0);
M32(ebp-0x28u,0)=x1[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee4397;}
L1ee40f4:;
edi=(ecx+60);
x4=(V){0,0,0,0};

L1ee4100:;
ecx=M32(edi,0);
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp-0xcu,0)=x0[0];
if((!(da>db))){goto L1ee4360;}
L1ee4115:;
esi=eax;
eax=eax+0x30u;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ee4127)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(esi,216));
x4=(V){0,0,0,0};
eax=M32(esi,224);
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x38u,0));
x2=v_d(M32(ebp-0x34u,0));
x1=x0;
x1=S_mulss(x1,x0);
M32(ebp-0x30u,0)=eax;
MV(ebp-0x50u,0)=x0;
x0=x2;
x0=S_mulss(x0,x2);
MV(ebp-0x60u,0)=x2;
x2=v_d(M32(ebp-0x30u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
MV(ebp-0x70u,0)=x2;
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ee432c;}
L1ee4185:;
x0=x1;
x1=S_andps(x1,MV(0x399a940u,0));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_subss(x0,x4);
{double a=v_f(x1),b=MF(0x3990e68u,0);da=a;db=b;}
x0=S_andps(x0,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ee41b9;}
L1ee41af:;
x1=v_d(M32(0x398f77cu,0));
goto L1ee41c1;
L1ee41b9:;
x1=S_mulss(x1,v_d(M32(0x398f77cu,0)));
L1ee41c1:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1ee432c;}
L1ee41ca:;
ecx=esi;
CP(0x1ee41d1)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(ebp-0x50u,0);
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x24u);
x2=MV(esi,168);
esp-=4;M32(esp,0)=edx;
x0=MV(esi,180);
eax=M32(ecx,0);
edx=(ebp-0xa0u);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
x3=S_shufps(x3,x3,0);
x1=x0;
x1=v_setlo(x1,M64(esi,196));
x2=S_mulps(x2,x3);
eax=M32(eax,84);
x3=MV(ebp-0x60u,0);
esp-=4;M32(esp,0)=edx;
x1=S_shufps(x1,x1,19);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x0);
x0=MV(ebp-0x70u,0);
x0=S_shufps(x0,x0,0);
x2=S_addps(x2,x3);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=x2;
M32(ebp-0x24u,0)=x2[0];
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x1cu,0)=x1[0];
{u32 t=eax;CP(0x1ee4249)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x24u,0));
ecx=esi;
x0=S_mulss(x0,v_d(M32(eax,0)));
MV(ebp-0x60u,0)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
MV(ebp-0x70u,0)=x0;
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
MV(ebp-0x50u,0)=x0;
CP(0x1ee4279)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=MV(esi,168);
x3=MV(esi,180);
x1=v_d(M32(esi,196));
x2=x4;
x0=MV(ebp-0x70u,0);
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(esi,200));
x5=S_mulps(x5,x0);
x0=MV(ebp-0x60u,0);
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=MV(ebp-0x50u,0);
x4=S_unpckhps(x4,x3);
x3=v_d(M32(ebp-0xcu,0));
x5=S_addps(x5,x2);
x2=v_d(M32(ebp-0x28u,0));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,85);
x0=S_shufps(x0,x5,170);
x5=S_mulss(x5,x2);
x1=S_mulss(x1,x2);
x5=S_addss(x5,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x5=S_mulss(x5,x3);
x1=S_mulss(x1,x3);
ecx=M32(edi,0);
x4=(V){0,0,0,0};
x0=S_mulss(x0,x3);
x5=S_unpcklps(x5,x1);
M64(ecx,36)=v_lo64(x5);
M32(ebp-0x74u,0)=x0[0];
eax=M32(ebp-0x74u,0);
goto L1ee437b;
L1ee432c:;
x3=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x8u,0));
x1=v_d(M32(ebp-0x10u,0));
x0=v_d(M32(ebp-0x14u,0));
ecx=M32(edi,0);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x3);
x2=S_unpcklps(x2,x1);
M64(ecx,36)=v_lo64(x2);
M32(ebp-0x80u,0)=x0[0];
eax=M32(ebp-0x80u,0);
goto L1ee437b;
L1ee4360:;
x0=x4;
M32(ebp-0x8cu,0)=0x0u;
eax=M32(ebp-0x8cu,0);
x0=S_unpcklps(x0,x4);
M64(ecx,36)=v_lo64(x0);
L1ee437b:;
M32(ecx,44)=eax;
edi=edi+0x4u;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ecx,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
if((ca<cb)){goto L1ee4100;}
L1ee4397:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ee43a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1ee43a0:;
edx=0;
{u32 a=M32(ecx,92),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee43f0;}
L1ee43a7:;
x4=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=(ecx+60);
L1ee43b6:;
eax=M32(esi,0);
x1=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ee43c7;}
L1ee43c2:;
x1=x2;
goto L1ee43e1;
L1ee43c7:;
x3=v_d(M32(eax,8));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ee43d6;}
L1ee43d1:;
x1=x4;
goto L1ee43e1;
L1ee43d6:;
x0=x1;
x0=S_addss(x0,x3);
x1=S_divss(x1,x0);
L1ee43e1:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(eax,12)=x1[0];
esi=esi+0x4u;
{u32 a=edx,b=M32(ecx,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee43b6;}
L1ee43ef:;
esi=M32(esp,0);esp+=4;
L1ee43f0:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee4400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ee4400:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,60);
{u32 t=eax;CP(0x1ee440d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee4443;}
L1ee4411:;
{u32 a=M32(esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee441e;}
L1ee4417:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,64);CP(0x1ee441e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ee441e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,68);CP(0x1ee4425)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,72);CP(0x1ee442c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=esi;
CP(0x1ee4433)g_esp=esp;eax=f_1ee4060(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,8);
esi=M32(esp,0);esp+=4;
M8(eax,569)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=8;g_esp=esp;SG(edx);return eax;
L1ee4443:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee4450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
L1ee4450:;
edx=M32(ecx,8);
eax=0x29642d8u;
edx=edx+0x1e8u;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(0x398f97cu,0);da=a;db=b;}
if((da>db)){eax=edx;}
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=x0;
M32(ecx,36)=x0[0];
x1=S_mulss(x1,v_d(M32(0x39907e8u,0)));
x1=S_mulss(x1,x0);
M32(ecx,100)=x1[0];
x1=S_mulss(x1,v_d(M32(0x39908ecu,0)));
M32(ecx,40)=x1[0];
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee44a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ee44a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ecx,100);
M32(eax,0)=edx;
x0=v_d(M32(ecx,100));
eax=M32(ebp,16);
x0=S_addss(x0,x0);
M32(eax,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee44c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ee44c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ecx,100));
x0=S_mulss(x0,v_d(M32(0x398fa30u,0)));
eax=M32(ebp,8);
M32(eax,0)=x0[0];
M32(eax,4)=x0[0];
M32(eax,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1ee44f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee44f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=eax;
eax=eax+0x30u;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
edi=ecx;
esi=esi&eax;
ecx=esi;
CP(0x1ee4512)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(esi,204));
ecx=(esp+60);
x1=v_d(M32(0x398fae0u,0));
eax=M32(esi,212);
M64(esp,48)=v_lo64(x0);
x0=v_d(M32(esp,48));
edx=M32(edi,96);
M32(esp,8)=x0[0];
x0=S_mulss(x0,x1);
M32(esp,56)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
M32(esp,64)=x0[0];
x0=v_d(M32(esp,56));
M32(esp,16)=x0[0];
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,60));
M32(esp,20)=x0[0];
x0=S_mulss(x0,x1);
M32(esp,72)=x0[0];
CP(0x1ee4585)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee4790;}
L1ee4590:;
ecx=M32(ebp,8);
eax=0x29642d8u;
x1=v_d(M32(0x398f97cu,0));
ecx=ecx+0x1e8u;
x6=v_d(M32(0x398fc00u,0));
edx=(ecx+4);
esi=(ecx+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(esi,0));
x4=x5;
if((da>db)){eax=edx;}
x4=S_mulss(x4,x6);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=0x29642e0u;
x2=x3;
if((da>db)){eax=esi;}
x2=S_mulss(x2,x6);
esi=0;
x1=v_d(M32(eax,0));
x0=x1;
x4=S_unpcklps(x4,x2);
x0=S_mulss(x0,x6);
M64(esp,84)=v_lo64(x4);
x2=v_d(M32(esp,88));
M32(esp,56)=x0[0];
x0=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x0);
M32(esp,24)=x2[0];
x5=S_xorps(x5,x0);
x1=S_mulss(x1,x6);
x3=S_xorps(x3,x0);
x5=S_mulss(x5,x6);
x0=v_d(M32(esp,84));
x3=S_mulss(x3,x6);
M32(esp,68)=x1[0];
eax=M32(esp,68);
x5=S_unpcklps(x5,x3);
M32(esp,80)=eax;
eax=M32(esp,56);
x3=v_d(M32(esp,80));
M64(esp,72)=v_lo64(x5);
x4=v_d(M32(esp,76));
x5=v_d(M32(esp,72));
M32(esp,92)=eax;
x1=v_d(M32(esp,92));
M32(esp,20)=x1[0];
M32(esp,28)=x0[0];
M32(esp,32)=x3[0];
M32(esp,36)=x4[0];
M32(esp,40)=x5[0];
L1ee4692:;
x0=S_addss(x0,x5);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
x0=S_mulss(x0,x6);
ecx=esi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,48)=x0[0];
eax=eax+edx;
x0=x2;
x0=S_addss(x0,x4);
eax=(eax+eax*2);
ecx=ecx-eax;
x0=S_mulss(x0,x6);
M32(esp,52)=x0[0];
x0=x1;
x0=S_addss(x0,x3);
x0=S_mulss(x0,x6);
M32(esp,56)=x0[0];
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ee46e4;}
L1ee46dc:;
x0=v_d(M32(esp+ecx*4,84));
goto L1ee46ea;
L1ee46e4:;
x0=v_d(M32(esp+ecx*4,72));
L1ee46ea:;
M32(esp+ecx*4,48)=x0[0];
eax=(esp+44);
x0=v_d(M32(esp,48));
ecx=(esp+60);
x0=S_addss(x0,v_d(M32(esp,8)));
x1=v_d(M32(0x398fae0u,0));
edx=M32(edi,96);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,16)));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,60));
x0=S_addss(x0,v_d(M32(esp,20)));
x0=S_mulss(x0,x1);
M32(esp,72)=x0[0];
CP(0x1ee474b)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee4790;}
L1ee4752:;
x6=v_d(M32(0x398fc00u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x1=v_d(M32(esp,20));
x2=v_d(M32(esp,24));
x0=v_d(M32(esp,28));
x3=v_d(M32(esp,32));
x4=v_d(M32(esp,36));
x5=v_d(M32(esp,40));
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ee4692;}
L1ee4788:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ee4790:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee47a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ee47a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3cu;
esi=ecx;
SG(ebx);CP(0x1ee47b0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee47f5;}
L1ee47b9:;
ecx=M32(esi,8);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
eax=(ecx+48);
M32(ebp-0x8u,0)=0x0u;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x1ee47e6)g_esp=esp;eax=f_1ee2ca0(ecx,0);esp+=12;
ecx=M32(esi,92);
M32(esi+ecx*4,60)=eax;
{u32 t=(esi+92);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ee47f5:;
ecx=(ebp-0x10u);
CP(0x1ee47fd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1ee480b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ee480b);
}
u32 f_1ee4810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ee4810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,8);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ee4830)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(esi,204));
x4=(V){0,0,0,0};
eax=M32(esi,212);
ecx=edi;
M64(esp,36)=v_lo64(x0);
x0=v_d(M32(edi,36));
x1=v_d(M32(esp,40));
x2=v_d(M32(esp,36));
x1=S_subss(x1,x0);
x0=S_addss(x0,v_d(M32(esp,40)));
M32(esp,44)=eax;
x2=S_addss(x2,x4);
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M32(esp,24)=x1[0];
eax=(esp+16);
M32(esp,68)=x1[0];
x1=v_d(M32(esp,48));
x1=S_addss(x1,x4);
M32(esp,32)=x2[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,68)=x2[0];
esp-=4;M32(esp,0)=eax;
M32(esp,60)=x2[0];
M32(esp,36)=x1[0];
M32(esp,80)=x1[0];
M32(esp,64)=x0[0];
M32(esp,68)=x1[0];
CP(0x1ee48c0)g_esp=esp;eax=f_1ee3710(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee4988;}
L1ee48c8:;
x0=v_d(M32(esp,12));
eax=(esp+32);
x0=S_subss(x0,v_d(M32(esp,20)));
x1=v_d(M32(0x398fae0u,0));
ecx=(esp+60);
edx=M32(edi,96);
esp-=4;M32(esp,0)=eax;
M32(esp,20)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
M32(esp,72)=x0[0];
CP(0x1ee4923)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee494b;}
L1ee492a:;
eax=M32(edi,60);
x1=v_d(M32(0x3990f4cu,0));
x0=v_d(M32(esp,16));
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ee494b:;
eax=(esp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(esp,24));
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x1ee4963)g_esp=esp;eax=f_1ee38a0(ecx,0);esp+=16;edx=RG(edx);
x1=v_d(M32(esp,52));
x1=S_subss(x1,v_d(M32(esp,12)));
eax=M32(edi,60);
x0=v_d(M32(esp,16));
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ee4988:;
eax=(esp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(esp,24));
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x1ee49a0)g_esp=esp;eax=f_1ee38a0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee49cd;}
L1ee49a4:;
x1=v_d(M32(esp,12));
x0=v_d(M32(esp,52));
eax=M32(edi,60);
x0=S_subss(x0,x1);
x1=S_subss(x1,v_d(M32(esp,20)));
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ee49cd:;
x0=v_d(M32(esp,36));
eax=(esp+32);
x0=S_subss(x0,v_d(M32(edi,36)));
x1=v_d(M32(0x398fae0u,0));
ecx=(esp+60);
edx=M32(edi,96);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(0x3934bb8u,0)));
x0=S_mulss(x0,x1);
M32(esp,24)=x0[0];
M32(esp,68)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
M32(esp,28)=x0[0];
M32(esp,72)=x0[0];
CP(0x1ee4a2f)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(0x398fe6cu,0));
esp=esp+0x4u;
M32(esp,32)=x0[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee4a47;}
L1ee4a44:;
x0=(V){0,0,0,0};
L1ee4a47:;
x1=v_d(M32(esp,36));
eax=(esp+24);
x1=S_addss(x1,v_d(M32(edi,36)));
edx=M32(edi,96);
ecx=(esp+60);
M32(esp,12)=x0[0];
x0=v_d(M32(esp,20));
M32(esp,64)=x0[0];
x1=S_mulss(x1,v_d(M32(0x398fae0u,0)));
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esp,28));
M32(esp,72)=x0[0];
M32(esp,64)=x1[0];
CP(0x1ee4a8f)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee4aa0;}
L1ee4a96:;
x0=v_d(M32(0x398fe6cu,0));
goto L1ee4aa3;
L1ee4aa0:;
x0=(V){0,0,0,0};
L1ee4aa3:;
edx=M32(edi,96);
eax=(esp+24);
M32(esp,16)=x0[0];
ecx=(esp+60);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
esp-=4;M32(esp,0)=eax;
M32(esp,32)=x0[0];
M32(esp,64)=x0[0];
x0=v_d(M32(esp,24));
M32(esp,68)=x0[0];
x0=v_d(M32(esp,48));
x0=S_subss(x0,v_d(M32(edi,36)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
M32(esp,72)=x0[0];
CP(0x1ee4af9)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee4b0a;}
L1ee4b00:;
x0=v_d(M32(0x398fe6cu,0));
goto L1ee4b0d;
L1ee4b0a:;
x0=(V){0,0,0,0};
L1ee4b0d:;
x1=v_d(M32(esp,44));
eax=(esp+28);
x1=S_addss(x1,v_d(M32(edi,36)));
edx=M32(edi,96);
ecx=(esp+60);
M32(esp,24)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,60)=x0[0];
x1=S_mulss(x1,v_d(M32(0x398fae0u,0)));
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esp,24));
M32(esp,68)=x0[0];
M32(esp,72)=x1[0];
CP(0x1ee4b55)g_esp=esp;eax=f_1434900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee4b65;}
L1ee4b5c:;
x0=(V){0,0,0,0};
M32(esp,32)=x0[0];
L1ee4b65:;
x0=v_d(M32(esp,16));
x0=S_addss(x0,v_d(M32(esp,12)));
x1=v_d(M32(0x39908ecu,0));
eax=M32(edi,60);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_addss(x0,v_d(M32(esp,16)));
x0=S_addss(x0,v_d(M32(esp,24)));
x1=S_subss(x1,x0);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee4ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L1ee4ba0:;
eax=M32(ecx,60);
x0=(V){0,0,0,0};
x2=v_d(M32(eax,4));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,8));
if((da>=db)){goto L1ee4bc2;}
L1ee4bb5:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ee4bc8;}
L1ee4bba:;
x0=v_d(M32(0x398fe6cu,0));
L1ee4bc2:;
M32(eax,12)=x0[0];
esp+=4;g_esp=esp;return eax;
L1ee4bc8:;
x0=x2;
x0=S_addss(x0,x1);
x1=v_d(M32(0x39907a8u,0));
x2=S_divss(x2,x0);
x0=x2;
x0=S_addss(x0,x2);
x2=S_mulss(x2,x2);
x1=S_subss(x1,x0);
x1=S_mulss(x1,x2);
M32(eax,12)=x1[0];
esp+=4;g_esp=esp;return eax;
}
u32 f_1ee4c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L1ee4c00:;
edx=M32(ecx,8);
eax=0x29642d8u;
x1=v_d(M32(0x398f97cu,0));
edx=edx+0x1e8u;
esp-=4;M32(esp,0)=esi;
esi=(edx+4);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(edx,0));
edi=(edx+8);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(edi,0));
if((da>db)){eax=esi;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=0x29642e0u;
if((da>db)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x3=v_d(M32(eax,0));
x1=x3;
x3=S_mulss(x3,x2);
x1=S_mulss(x1,x4);
x4=S_mulss(x4,x2);
M32(ecx,104)=x3[0];
M32(ecx,100)=x1[0];
x0=x4;
M32(ecx,108)=x4[0];
x0=S_addss(x0,x3);
x0=S_addss(x0,x0);
M32(ecx,112)=x0[0];
x0=x1;
x0=S_addss(x0,x4);
x0=S_addss(x0,x0);
M32(ecx,116)=x0[0];
x0=x3;
x3=S_addss(x3,x1);
x0=S_addss(x0,x1);
x3=S_addss(x3,x4);
x0=S_addss(x0,x0);
x3=S_addss(x3,x3);
M32(ecx,120)=x0[0];
M32(ecx,40)=x3[0];
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee4cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee4cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee4cef;}
L1ee4cea:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee4cef:;
eax=(u16)eax;
M32(ebp,12)=eax;
{u32 b=0x80000001u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L1ee4d02;}
L1ee4cfd:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffeu;
{u32 a=esi;u32 r=a+1;esi=r;}
L1ee4d02:;
eax=(u16)esi;
ecx=0x2u;
M32(ebp-0x4u,0)=eax;
x4=(V){0,0,0,0};
eax=(ebp-0x20u);
L1ee4d13:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee4d13;}
L1ee4d30:;
x1=v_d(M32(0x398fae0u,0));
x0=v_d(M32(edi,108));
edx=M32(ebp,16);
x0=S_mulss(x0,x1);
esi=M32(ebp,8);
x3=v_d(M32(edi,100));
x2=v_d(M32(edi,104));
M32(ebp-0x8u,0)=x0[0];
x0=x4;
eax=M32(ebp-0x8u,0);
x0=S_unpcklps(x0,x4);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp-0x20u,0)=eax;
eax=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=ecx;
eax=(u32)(i32)(i16)(u16)ebx;
edi=M32(esp,0);esp+=4;
x0=v_d(M32(edx,4));
x3=S_mulss(x3,x1);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=ecx^eax;
x2=S_mulss(x2,x1);
eax=(ecx+ecx*2);
x3=S_unpcklps(x3,x2);
ecx=0;
M64(ebp-0x28u,0)=v_lo64(x3);
eax=M32(ebp+eax*4-0x28u,0);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(esi,0)=eax;
eax=M32(ebp,12);
eax=(u32)(i32)(i16)eax;
x0=v_d(M32(edx,8));
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
edx=0;
ecx=ecx^eax;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(ecx+ecx*2);
eax=M32(ebp+eax*4-0x24u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=esi;
edx=(edx&0xffffff00u)|(u8)(((da>db)?1:0));
edx=edx^ecx;
ecx=(edx+edx*2);
ecx=M32(ebp+ecx*4-0x20u,0);
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee4de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};
L1ee4de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x4=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=M32(ebp,12);
x3=S_mulss(x3,x3);
x4=S_mulss(x4,x4);
x1=x3;
x2=S_mulss(x2,x2);
x1=S_mulss(x1,v_d(M32(ecx,104)));
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,100)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,108)));
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
x3=S_mulss(x3,v_d(M32(ecx,116)));
eax=M32(ebp,16);
x4=S_mulss(x4,v_d(M32(ecx,112)));
x2=S_mulss(x2,v_d(M32(ecx,120)));
x3=S_addss(x3,x4);
x3=S_addss(x3,x2);
M32(eax,0)=x3[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1ee4e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee4e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
edx=M32(ecx,8);
eax=0x29642d8u;
x1=v_d(M32(0x398f97cu,0));
edx=edx+0x1e8u;
x6=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esi=(edx+4);
M32(esp,4)=ecx;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
edi=(edx+8);
x0=v_d(M32(esi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(edi,0));
x4=x5;
if((da>db)){eax=esi;}
x4=S_mulss(x4,x6);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=0x29642e0u;
x2=x3;
if((da>db)){eax=edi;}
x2=S_mulss(x2,x6);
edi=0;
x1=v_d(M32(eax,0));
x0=x1;
x4=S_unpcklps(x4,x2);
x0=S_mulss(x0,x6);
M64(esp,52)=v_lo64(x4);
M32(esp,36)=x0[0];
x0=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x0);
x5=S_xorps(x5,x0);
x3=S_xorps(x3,x0);
x1=S_mulss(x1,x6);
x5=S_mulss(x5,x6);
x3=S_mulss(x3,x6);
M32(esp,24)=x1[0];
eax=M32(esp,24);
x5=S_unpcklps(x5,x3);
M32(esp,48)=eax;
eax=M32(esp,36);
M64(esp,40)=v_lo64(x5);
M32(esp,60)=eax;

L1ee4f20:;
esp-=4;M32(esp,0)=0x3cu;
SG(ebx);CP(0x1ee4f27)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee5008;}
L1ee4f34:;
x3=v_d(M32(0x398fc00u,0));
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x2=v_d(M32(esp+eax*4,40));
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
x2=S_mulss(x2,x3);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee4f68;}
L1ee4f63:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee4f68:;
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x1=v_d(M32(esp+eax*4,44));
eax=edi;
x1=S_mulss(x1,x3);
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee4f84;}
L1ee4f7f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee4f84:;
edx=M32(esp,8);
eax=(u32)(i32)(i16)eax;
x2=S_unpcklps(x2,x1);
ecx=M32(edx,8);
eax=(eax+eax*2);
M64(esi,24)=v_lo64(x2);
x0=v_d(M32(esp+eax*4,48));
M8(esi,0)=0x1u;
eax=(ecx+48);
M32(esi,16)=0xffffffffu;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
x0=S_mulss(x0,x3);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&eax;
M32(esi,20)=ecx;
M32(esp,36)=x0[0];
eax=M32(esp,36);
M32(esi,32)=eax;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
eax=M32(edx,92);
M32(edx+eax*4,60)=esi;
{u32 t=(edx+92);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee4f20;}
L1ee5002:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ee5008:;
ecx=(esp+28);
CP(0x1ee5011)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
CP(0x1ee5020)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ee5020);
}
u32 f_1ee5030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee5030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x90u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esp,44)=esi;
{u32 a=M32(esi,92),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee52b9;}
L1ee5056:;
x1=v_d(M32(0x398f97cu,0));
eax=(esi+60);
x7=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(0x398fc00u,0));
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x0u;
M32(esp,16)=eax;

L1ee5090:;
edi=M32(esi,8);
eax=0x29642d8u;
x0=v_d(M32(edi,488));
ecx=(edi+488);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
edx=(ecx+4);
esi=(ecx+8);
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
ecx=M32(esp,12);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(esi,0));
x4=x5;
if((da>db)){eax=edx;}
x4=S_mulss(x4,x6);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=v_d(M32(eax,0));
x5=S_xorps(x5,x7);
eax=0x29642e0u;
x5=S_mulss(x5,x6);
if((da>db)){eax=esi;}
x2=x3;
x3=S_xorps(x3,x7);
x3=S_mulss(x3,x6);
x1=v_d(M32(eax,0));
x0=x1;
x2=S_mulss(x2,x6);
x1=S_xorps(x1,x7);
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
M32(esp,124)=x0[0];
x5=S_unpcklps(x5,x3);
M32(esp,112)=x1[0];
eax=M32(esp,112);
M32(esp,64)=eax;
eax=M32(esp,124);
M32(esp,76)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
x4=S_unpcklps(x4,x2);
eax=eax+edx;
M64(esp,56)=v_lo64(x5);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M64(esp,68)=v_lo64(x4);
eax=(eax+eax*2);
x3=v_d(M32(esp+eax*4,56));
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(esp,32)=x3[0];
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee5166;}
L1ee5161:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee5166:;
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
x2=v_d(M32(esp+eax*4,60));
eax=ecx;
M32(esp,36)=x2[0];
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee5184;}
L1ee517f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee5184:;
eax=(u32)(i32)(i16)eax;
ecx=(esp+32);
x4=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
eax=(eax+eax*2);
x1=v_d(M32(esp+eax*4,64));
eax=(esp+20);
M32(esp,40)=x1[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+36);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+24);
M32(esp,80)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+40);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+28);
M32(esp,84)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+32);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+20);
M32(esp,88)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+36);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+24);
M32(esp,92)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+40);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+28);
M32(esp,96)=x0[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,100)=x0[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0x1ee5237)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+168);
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
ecx=(esp+88);
CP(0x1ee524f)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
esi=M32(esp,44);
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
CP(0x1ee526c)g_esp=esp;eax=f_1ee3bd0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(esp,16);
x0=v_d(M32(esp,48));
x6=v_d(M32(0x398fc00u,0));
x1=v_d(M32(0x398f97cu,0));
eax=M32(ecx,0);
ecx=ecx+0x4u;
x7=v_d(M32(0x399a9d0u,0));
M32(esp,16)=ecx;
M32(eax,4)=x0[0];
x0=v_d(M32(esp,52));
M32(eax,8)=x0[0];
eax=M32(esp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
{u32 a=eax,b=M32(esi,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee5090;}
L1ee52b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee52c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ee52c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=esi;
CP(0x1ee52d7)g_esp=esp;eax=f_1ee2f30(ecx,0);esp+=12;
M32(esi,0)=0x3945d3cu;
x0=(V){0,0,0,0};
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
x0=S_unpcklps(x0,x0);
M32(ebp-0x8u,0)=0x0u;
eax=M32(ebp-0x8u,0);
M64(esi,112)=v_lo64(x0);
M64(esi,100)=v_lo64(x0);
M32(esi,120)=eax;
M32(esi,108)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ee5330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
L1ee5330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x5=v_d(M32(0x398f97cu,0));
eax=0x29642d8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
x0=v_d(M32(ebx,488));
edx=(ebx+488);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=(edx+4);
M32(ebp-0x4u,0)=ecx;
ecx=0x29642dcu;
esp-=4;M32(esp,0)=edi;
edi=(edx+8);
x0=v_d(M32(esi,0));
if((da>db)){eax=edx;}
edx=M32(ebp-0x4u,0);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=ecx;
x0=v_d(M32(edi,0));
if((da>db)){eax=esi;}
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=0x29642e0u;
if((da>db)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x3=v_d(M32(eax,0));
eax=(ebx+492);
x2=x3;
x3=S_mulss(x3,x1);
ebx=M32(esp,0);esp+=4;
x2=S_mulss(x2,x4);
x4=S_mulss(x4,x1);
M32(edx,104)=x3[0];
M32(edx,100)=x2[0];
x0=x4;
M32(edx,108)=x4[0];
x0=S_addss(x0,x3);
x0=S_addss(x0,x0);
M32(edx,112)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x0=S_addss(x0,x0);
M32(edx,116)=x0[0];
x0=x3;
x3=S_addss(x3,x2);
x0=S_addss(x0,x2);
x3=S_addss(x3,x4);
x0=S_addss(x0,x0);
x3=S_addss(x3,x3);
M32(edx,120)=x0[0];
M32(edx,40)=x3[0];
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){ecx=eax;}
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
M32(edx,100)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee5430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ee5430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x1ee5442)g_esp=esp;eax=f_1ee43a0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,60);
edx=M32(edi,64);
ecx=M32(edi,80);
esi=M32(edi,8);
x0=v_d(M32(eax,12));
x0=S_addss(x0,v_d(M32(edx,12)));
eax=M32(edi,68);
x0=S_addss(x0,v_d(M32(eax,12)));
eax=M32(edi,72);
x0=S_addss(x0,v_d(M32(eax,12)));
eax=M32(edi,76);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,16)=x0[0];
x0=v_d(M32(eax,12));
x0=S_addss(x0,v_d(M32(ecx,12)));
eax=M32(edi,84);
x0=S_addss(x0,v_d(M32(eax,12)));
eax=M32(edi,88);
x0=S_addss(x0,v_d(M32(eax,12)));
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
ecx=esi;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,12)=x0[0];
CP(0x1ee54c1)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(esi,180));
x3=v_d(M32(esi,168));
x1=x0;
x2=v_d(M32(esi,192));
x1=S_mulss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
M32(esp,8)=x3[0];
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee5501)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x4=v_d(M32(esp,8));
x0=(V){0,0,0,0};
x2=v_d(M32(esi,180));
x4=S_mulss(x4,x1);
x2=S_mulss(x2,x1);
x4=S_mulss(x4,x0);
x4=S_addss(x4,x2);
x2=v_d(M32(esi,192));
x2=S_mulss(x2,x1);
x1=v_d(M32(esp,12));
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
x4=S_addss(x4,x2);
x4=S_andps(x4,MV(0x399a940u,0));
M32(esp,8)=x4[0];
g_x0=x0;CP(0x1ee556a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_d(M32(esp,12));
x1=S_mulss(x1,x0);
x0=S_cvtps2pd(x0,x0);
M32(esp,12)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1ee5585)g_esp=esp;eax=f_26e2170(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
esi=M32(edi,60);
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,v_d(M32(0x398fb20u,0)));
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
M32(esp,12)=x1[0];
x1=x0;
x1=S_subss(x1,v_d(M32(esp,8)));
M32(esp,20)=x1[0];
x1=v_d(M32(esp,16));
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
g_x0=x0;CP(0x1ee55d6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,16));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1ee55ee)g_esp=esp;eax=f_26e2170(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,16));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
eax=M32(edi,64);
x4=v_d(M32(esp,8));
x3=v_d(M32(esp,20));
x2=S_addss(x2,x1);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,12)));
x2=S_mulss(x2,v_d(M32(0x398fb20u,0)));
x2=S_addss(x2,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x3);
x3=S_mulss(x3,v_d(M32(esp,12)));
x0=S_addss(x0,x2);
M32(esi,12)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,x2);
M32(eax,12)=x0[0];
x0=x4;
eax=M32(edi,68);
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,x2);
M32(eax,12)=x0[0];
x0=x4;
eax=M32(edi,72);
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,x2);
M32(eax,12)=x0[0];
x0=x4;
eax=M32(edi,76);
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,x3);
M32(eax,12)=x0[0];
x0=x4;
eax=M32(edi,80);
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,x3);
M32(eax,12)=x0[0];
x0=x4;
eax=M32(edi,84);
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,x3);
M32(eax,12)=x0[0];
eax=M32(edi,88);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x4=S_mulss(x4,v_d(M32(eax,12)));
x4=S_addss(x4,x3);
M32(eax,12)=x4[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee56d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ee56d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
x1=v_d(M32(0x398f97cu,0));
eax=0x29642d8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,8);
edx=edx+0x1e8u;
esi=(edx+4);
edi=(edx+8);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(edi,0));
if((da>db)){eax=esi;}
M32(esp,16)=x3[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=0x29642e0u;
if((da>db)){eax=edi;}
x1=v_d(M32(eax,0));
x0=x1;
x0=S_mulss(x0,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,28)=x0[0];
M32(ebx,100)=x0[0];
x0=x3;
x0=S_mulss(x0,x1);
x1=S_mulss(x1,x1);
M32(esp,24)=x0[0];
M32(ebx,104)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
x2=S_mulss(x2,x2);
M32(esp,20)=x0[0];
M32(ebx,108)=x0[0];
x1=S_addss(x1,x2);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ee5790;}
L1ee578a:;
x0=S_sqrtsd(x0,x0);
goto L1ee5795;
L1ee5790:;
g_x0=x0;CP(0x1ee5795)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ee5795:;
x3=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,28));
x1=S_cvtsd2ss(x1,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(esp,12));
x1=S_mulss(x1,v_d(M32(esp,8)));
x0=S_addss(x0,x3);
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x4;
x0=S_addss(x0,v_d(M32(esp,12)));
x4=S_addss(x4,x4);
x3=S_addss(x3,x3);
M32(ebx,112)=x1[0];
x0=S_addss(x0,x0);
x4=S_addss(x4,x1);
M32(ebx,120)=x3[0];
M32(ebx,116)=x0[0];
M32(ebx,40)=x4[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee5800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ee5800:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x1ee5808)g_esp=esp;eax=f_1ee43a0(ecx,0);esp+=4;edx=RG(edx);
edx=0;
{u32 a=M32(edi,92),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee583f;}
L1ee580f:;
esp-=4;M32(esp,0)=esi;
esi=(edi+60);


L1ee5820:;
eax=M32(esi,0);
esi=(esi+4);
x0=v_d(M32(edx*4+0x3945db4u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(eax,12)));
M32(eax,12)=x0[0];
{u32 a=edx,b=M32(edi,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee5820;}
L1ee583e:;
esi=M32(esp,0);esp+=4;
L1ee583f:;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee5850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ee5850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x1=v_d(M32(0x398f97cu,0));
eax=0x29642d8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,8);
edx=edx+0x1e8u;
esi=(edx+4);
edi=(edx+8);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(edi,0));
x2=x6;
if((da>db)){eax=esi;}
M32(esp,16)=x6[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x5=v_d(M32(eax,0));
x1=x6;
x1=S_mulss(x1,x5);
eax=0x29642e0u;
if((da>db)){eax=edi;}
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x4=v_d(M32(eax,0));
x2=S_mulss(x2,x4);
x3=x4;
x0=x1;
x3=S_mulss(x3,x5);
x0=S_addss(x0,x2);
x5=S_mulss(x5,x5);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
M32(esp,28)=x1[0];
x0=S_addss(x0,x0);
M32(ebx,108)=x1[0];
M32(esp,36)=x4[0];
M32(esp,24)=x3[0];
M32(ebx,100)=x3[0];
M32(esp,20)=x2[0];
M32(ebx,112)=x0[0];
x0=x3;
x0=S_addss(x0,x1);
M32(ebx,104)=x2[0];
x1=(V){0,0,0,0};
M32(esp,32)=x5[0];
x0=S_addss(x0,x0);
M32(ebx,116)=x0[0];
x0=x2;
x0=S_addss(x0,x3);
x0=S_addss(x0,x0);
M32(ebx,120)=x0[0];
x0=x4;
x0=S_mulss(x0,x4);
x0=S_addss(x0,x5);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ee5957;}
L1ee5951:;
x0=S_sqrtsd(x0,x0);
goto L1ee595c;
L1ee5957:;
g_x0=x0;CP(0x1ee595c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ee595c:;
x1=v_d(M32(esp,20));
x1=S_addss(x1,v_d(M32(esp,24)));
x2=v_d(M32(esp,16));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,v_d(M32(esp,28)));
x0=S_mulss(x0,x2);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,v_d(M32(esp,32)));
M32(esp,28)=x0[0];
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ee59a2;}
L1ee599c:;
x0=S_sqrtsd(x0,x0);
goto L1ee59a7;
L1ee59a2:;
g_x0=x0;CP(0x1ee59a7)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ee59a7:;
x1=v_d(M32(esp,28));
x0=S_cvtsd2ss(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=S_addss(x1,x0);
M32(ebx,40)=x1[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee59d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ee59d0:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x1ee59d8)g_esp=esp;eax=f_1ee43a0(ecx,0);esp+=4;edx=RG(edx);
edx=0;
{u32 a=M32(edi,92),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee5a0f;}
L1ee59df:;
esp-=4;M32(esp,0)=esi;
esi=(edi+60);


L1ee59f0:;
eax=M32(esi,0);
esi=(esi+4);
x0=v_d(M32(edx*4+0x3945d94u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(eax,12)));
M32(eax,12)=x0[0];
{u32 a=edx,b=M32(edi,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee59f0;}
L1ee5a0e:;
esi=M32(esp,0);esp+=4;
L1ee5a0f:;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee5a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ee5a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,40);
ecx=M32(ebp,8);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ee5a5c;}
L1ee5a2f:;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L1ee5a47;}
L1ee5a42:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1ee5a47:;
eax=(ecx+eax*4);
eax=M32(eax*4+0x29af2d0u,0);
eax=(eax+eax*2);
eax=(esi+eax*4);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1ee5a5c:;
ecx=ecx+0xfffffff4u;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*4);
eax=M32(eax*4+0x29af2d4u,0);
eax=(eax+eax*2);
eax=(esi+eax*4);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1ee5a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ee5a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x1=v_d(M32(ebp,12));
eax=(ebp-0x2u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0x7f800000u;
esp-=4;M32(esp,0)=eax;
esi=ecx;
g_x1=x1;CP(0x1ee5aa2)g_esp=esp;eax=f_1ee5b20(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee5b04;}
L1ee5aa6:;
x0=v_d(M32(ebp-0x8u,0));
eax=(ebp-0x1u);
x0=S_mulss(x0,v_d(M32(0x398fe28u,0)));
ecx=esi;
esp-=4;M32(esp,0)=eax;
x1=v_d(M32(ebp,12));
eax=(ebp-0x2u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
M8(ebp-0x1u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x2u,0)=0x0u;
M32(ebp-0x8u,0)=x0[0];
g_x1=x1;CP(0x1ee5ad8)g_esp=esp;eax=f_1ee5e40(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee5b04;}
L1ee5adc:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp,12));
if((fa!=fb)){goto L1ee5af8;}
L1ee5aec:;
g_x2=x2;CP(0x1ee5af1)g_esp=esp;eax=f_1ee6450(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1ee5af8:;
g_x2=x2;CP(0x1ee5afd)g_esp=esp;eax=f_1ee6a30(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1ee5b04:;
M16(esi,74)=0xffffu;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee5b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee5b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
eax=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(M8(ecx,74));
x7=v_d(M32(0x3990e68u,0));
M32(ebp-0x2cu,0)=x1[0];
M8(eax,0)=0x0u;
eax=(u32)(i32)(i8)(u8)edx;
M32(ebp-0x3cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,75));
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i8)(u8)eax;
M32(ebp-0x38u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L1ee5b59;}
L1ee5b54:;
{u8 a=(u8)edx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1ee5b61;}
L1ee5b59:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L1ee5b67;}
L1ee5b5d:;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L1ee5b67;}
L1ee5b61:;
M8(ebp-0x1u,0)=0x1u;
goto L1ee5b6b;
L1ee5b67:;
M8(ebp-0x1u,0)=0x0u;
L1ee5b6b:;
eax=(u32)(i32)(i8)M8(ecx,72);
M32(ebp-0x18u,0)=eax;
edx=(eax+2);
M32(ebp-0x34u,0)=edx;
edx=(u32)(i32)(i8)M8(ecx,73);
M32(ebp-0x14u,0)=edx;
edx=(eax+1);
M32(ebp-0x1cu,0)=edx;
L1ee5b85:;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee5b91;}
L1ee5b8c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee5b91:;
edi=edx;
M32(ebp-0x8u,0)=eax;
{u32 b=0x80000001u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L1ee5ba3;}
L1ee5b9e:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffeu;
{u32 a=edi;u32 r=a+1;edi=r;}
L1ee5ba3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee5bac;}
L1ee5ba7:;
edx=M32(ecx,4);
goto L1ee5baf;
L1ee5bac:;
edx=M32(ecx,8);
L1ee5baf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+216);
edx=0xa8u;
if(((i32)fr==0)){esi=edx;}
M32(ebp-0xcu,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee5bcb;}
L1ee5bc6:;
edx=M32(ecx,4);
goto L1ee5bce;
L1ee5bcb:;
edx=M32(ecx,8);
L1ee5bce:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+216);
edx=0xa8u;
if(((i32)fr==0)){esi=edx;}
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee5bea;}
L1ee5be5:;
eax=M32(ecx,4);
goto L1ee5bed;
L1ee5bea:;
eax=M32(ecx,8);
L1ee5bed:;
eax=M32(eax,384);
eax=M32(eax,40);
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee5c02;}
L1ee5bfd:;
eax=M32(ecx,4);
goto L1ee5c05;
L1ee5c02:;
eax=M32(ecx,8);
L1ee5c05:;
eax=M32(eax,384);
x2=v_d(M32(esi,44));
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(esi,36));
eax=M32(eax,40);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x14u,0);
x5=MV(eax,32);
x4=MV(eax,0);
x6=MV(eax,16);
x0=x5;
x1=x4;
x0=S_shufps(x0,x5,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x6,79);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x5,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x1=x3;
M32(ebp-0x48u,0)=x3[0];
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
M32(ebp-0x40u,0)=x1[0];
x1=v_d(M32(0x399a940u,0));
M32(ebp-0x44u,0)=x0[0];

L1ee5c90:;
ecx=M32(ebp-0xcu,0);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=esi;
eax=(eax+eax*2);
edx=edx-eax;
eax=M32(ebp-0xcu,0);
x4=v_d(M32(ecx+edx*4,12));
x0=x4;
M32(ebp-0x10u,0)=edx;
x2=v_d(M32(ecx+edx*4,24));
x3=v_d(M32(eax+edx*4,0));
eax=(edx+3);
x6=v_d(M32(ebp+edx*4-0x48u,0));
x5=x3;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
x0=S_mulss(x0,v_d(M32(edx,16)));
x5=S_mulss(x5,v_d(M32(edx,4)));
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,28)));
x5=S_addss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edx,0)));
x3=S_mulss(x3,v_d(M32(edx,8)));
x5=S_mulss(x5,v_d(M32(ecx,4)));
x5=S_andps(x5,x1);
x1=x4;
x1=S_mulss(x1,v_d(M32(edx,12)));
x4=S_mulss(x4,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,24)));
x2=S_mulss(x2,v_d(M32(edx,32)));
x4=S_addss(x4,x3);
edx=M32(ebp-0x10u,0);
x1=S_addss(x1,x0);
x0=x6;
x4=S_addss(x4,x2);
x1=S_mulss(x1,v_d(M32(ecx,0)));
x4=S_mulss(x4,v_d(M32(ecx,8)));
ecx=M32(ebp-0x28u,0);
x1=S_andps(x1,MV(0x399a940u,0));
x5=S_addss(x5,x1);
x1=v_d(M32(0x399a940u,0));
x4=S_andps(x4,x1);
x0=S_andps(x0,x1);
x5=S_addss(x5,x4);
x5=S_addss(x5,v_d(M32(ecx+edx*4,0)));
ecx=M32(ebp-0x30u,0);
x5=S_subss(x5,x0);
{double a=v_f(x5),b=MF(ebp-0x2cu,0);da=a;db=b;}
if((!(da>db))){goto L1ee5e21;}
L1ee5d71:;
x0=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((da>db)){eax=edx;}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee5d8c;}
L1ee5d80:;
edx=M32(ebp-0x8u,0);
{u32 a=M32(ebp+edx*4-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee5d8c;}
L1ee5d89:;
x7=x5;
L1ee5d8c:;
edx=M32(ebp,8);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1ee5dba;}
L1ee5d98:;
M32(edx,0)=x5[0];
x0=x5;
edx=M32(ebp-0x8u,0);
M8(edx+ecx,74)=(u8)eax;
eax=M32(ebp-0x10u,0);
M8(edi+ecx,74)=0xffu;
M8(ecx,73)=(u8)eax;
eax=M32(ebp,12);
M8(ecx,72)=(u8)edx;
M8(eax,0)=0x1u;
L1ee5dba:;
eax=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x3u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee5c90;}
L1ee5dc9:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee5b85;}
L1ee5de0:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee5e17;}
L1ee5de6:;
eax=(u32)(i32)(i8)M8(ecx,74);
edx=M32(ebp-0x3cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee5dfa;}
L1ee5df1:;
eax=(u32)(i32)(i8)M8(ecx,75);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee5e17;}
L1ee5dfa:;
x0=S_mulss(x0,v_d(M32(0x398fea0u,0)));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ee5e17;}
L1ee5e07:;
eax=M32(ebp,8);
M8(ecx,74)=(u8)edx;
M32(eax,0)=x7[0];
eax=M32(ebp-0x38u,0);
M8(ecx,75)=(u8)eax;
L1ee5e17:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ee5e21:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M8(ecx,72)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ecx,73)=(u8)edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ee5e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee5e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa8u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,36)=ecx;
edi=0xa8u;
M8(eax,0)=0x0u;
eax=M32(ebp,12);
M32(esp,68)=x1[0];
M32(esp,24)=0x0u;
M8(eax,0)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ecx,8);
edx=(eax+216);
eax=M32(eax,384);
if(((i32)fr==0)){edx=edi;}
esi=(ecx+216);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,52)=edx;
eax=M32(eax,40);
if(((i32)fr==0)){esi=edi;}
M32(esp,64)=eax;
edi=0xffffffe9u;
eax=M32(ecx,384);
ecx=(edx+24);
M32(esp,56)=ecx;
x0=v_d(M32(esi,36));
x0=S_subss(x0,v_d(M32(edx,36)));
eax=M32(eax,40);
M32(esp,60)=eax;
eax=edi;
eax=eax-esi;
M32(esp,12)=ecx;
edi=edi-edx;
M32(esp,120)=eax;
M32(esp,40)=x0[0];
eax=0xffffffebu;
x0=v_d(M32(esi,40));
eax=eax-esi;
x0=S_subss(x0,v_d(M32(edx,40)));
M32(esp,104)=edi;
edi=0xffffffebu;
edi=edi-edx;
M32(esp,132)=eax;
M32(esp,116)=edi;
eax=0xffffffeau;
eax=eax-esi;
edi=0xffffffeau;
M32(esp,44)=x0[0];
edi=edi-edx;
x0=v_d(M32(esi,44));
x0=S_subss(x0,v_d(M32(edx,44)));
M32(esp,128)=eax;
eax=0xffffffe8u;
M32(esp,112)=edi;
eax=eax-esi;
edi=0xffffffe8u;
M32(esp,124)=eax;
edi=edi-edx;
eax=(esi+24);
M32(esp,48)=x0[0];
M32(esp,108)=edi;
L1ee5f44:;
edi=0;
M32(esp,20)=eax;

L1ee5f50:;
x5=v_d(M32(ecx,0));
x4=v_d(M32(ecx-0xcu,0));
x0=x5;
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
x7=x4;
x7=S_mulss(x7,v_d(M32(eax,0)));
x6=v_d(M32(ecx-0x18u,0));
x5=S_mulss(x5,v_d(M32(eax-0x18u,0)));
x4=S_mulss(x4,v_d(M32(eax-0x18u,0)));
x7=S_subss(x7,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(eax-0xcu,0)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=x7;
M32(esp,16)=x7[0];
x6=S_subss(x6,x4);
x1=S_mulss(x1,x7);
x5=S_subss(x5,x0);
M32(esp,32)=x6[0];
x0=x5;
M32(esp,28)=x5[0];
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee5fc3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1ee643a;}
L1ee5fd0:;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x0);
x1=v_d(M32(0x398f80cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x5=x3;
x4=x3;
x5=S_mulss(x5,v_d(M32(esp,16)));
x4=S_mulss(x4,v_d(M32(esp,28)));
x3=S_mulss(x3,v_d(M32(esp,32)));
if((da>=db)){goto L1ee643a;}
L1ee6005:;
eax=M32(esp,52);
x1=x5;
x1=S_mulss(x1,v_d(M32(esp,40)));
x0=x4;
edx=M32(esp,56);
x0=S_mulss(x0,v_d(M32(esp,44)));
x6=x4;
ecx=M32(esp,60);
x6=S_mulss(x6,v_d(M32(esi,16)));
x1=S_addss(x1,x0);
x2=v_d(M32(eax,4));
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x3);
x7=v_d(M32(eax,0));
M32(esp,80)=x2[0];
x1=S_addss(x1,x0);
x2=S_mulss(x2,x5);
x0=v_d(M32(eax,12));
M32(esp,72)=x0[0];
x0=v_d(M32(edx,0));
M32(esp,76)=x0[0];
x0=v_d(M32(eax,16));
M32(esp,84)=x0[0];
x0=v_d(M32(eax,28));
M32(esp,88)=x0[0];
x0=v_d(M32(eax,20));
M32(esp,96)=x0[0];
x0=v_d(M32(eax,8));
M32(esp,92)=x0[0];
x0=v_d(M32(eax,32));
M32(esp,100)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(esp,32)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(esi,12)));
x6=S_addss(x6,x0);
M32(esp,28)=x7[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,28)));
x6=S_addss(x6,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,0)));
x1=S_addss(x1,x0);
x6=S_mulss(x6,v_d(M32(ecx,4)));
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,24)));
x6=S_andps(x6,MV(0x399a940u,0));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,20)));
x1=S_mulss(x1,v_d(M32(ecx,0)));
x1=S_andps(x1,MV(0x399a940u,0));
x6=S_addss(x6,x1);
x1=x5;
x1=S_mulss(x1,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,32)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,16));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(ecx,8)));
x2=S_addss(x2,x0);
ecx=M32(esp,64);
x0=v_d(M32(eax,28));
x0=S_mulss(x0,x3);
x1=S_andps(x1,MV(0x399a940u,0));
x6=S_addss(x6,x1);
x1=x7;
x2=S_addss(x2,x0);
x1=S_mulss(x1,x5);
x0=v_d(M32(eax,12));
x0=S_mulss(x0,x4);
x2=S_mulss(x2,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x3);
x2=S_andps(x2,MV(0x399a940u,0));
x1=S_addss(x1,x0);
x1=S_mulss(x1,v_d(M32(ecx,0)));
x7=v_d(M32(0x399a940u,0));
x0=v_d(M32(eax,20));
x1=S_andps(x1,x7);
x2=S_addss(x2,x1);
x0=S_mulss(x0,x4);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,32));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x1=S_mulss(x1,v_d(M32(ecx,8)));
x1=S_andps(x1,x7);
x2=S_addss(x2,x1);
x1=v_d(M32(esp,32));
x0=x1;
x0=S_andps(x0,x7);
x6=S_addss(x6,x2);
x6=S_subss(x6,x0);
{double a=v_f(x6),b=MF(esp,68);da=a;db=b;}
if((!(da>db))){goto L1ee6430;}
L1ee61d5:;
eax=M32(ebp,8);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1ee63f1;}
L1ee61e5:;
x7=(V){0,0,0,0};
M32(eax,0)=x6[0];
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1ee61fb;}
L1ee61f1:;
x6=v_d(M32(0x398fe6cu,0));
goto L1ee6203;
L1ee61fb:;
x6=v_d(M32(0x3990f4cu,0));
L1ee6203:;
x7=v_d(M32(esp,28));
eax=(esp+152);
x2=x5;
x0=x4;
x2=S_mulss(x2,x6);
x1=x3;
x0=S_mulss(x0,x6);
x7=S_mulss(x7,x2);
M32(esp,16)=x2[0];
x2=v_d(M32(esp,72));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x6);
x7=S_addss(x7,x2);
x2=v_d(M32(esp,76));
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
x2=S_mulss(x2,x1);
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
x7=S_addss(x7,x2);
x2=v_d(M32(esp,96));
x2=S_mulss(x2,x0);
M32(esp,164)=x7[0];
x7=v_d(M32(esp,92));
x7=S_mulss(x7,v_d(M32(esp,28)));
x7=S_addss(x7,x2);
x2=v_d(M32(esp,100));
x2=S_mulss(x2,x1);
x7=S_addss(x7,x2);
x2=v_d(M32(esp,108));
x2=S_mulss(x2,x0);
x0=v_d(M32(esp,112));
x0=S_mulss(x0,x1);
M32(esp,168)=x7[0];
x7=v_d(M32(esp,104));
x7=S_mulss(x7,v_d(M32(esp,28)));
x7=S_addss(x7,x2);
x7=S_addss(x7,x0);
M32(esp,172)=x7[0];
CP(0x1ee62c8)g_esp=esp;eax=f_185d9d0(0,0);esp+=16;
x0=v_d(M32(esp,140));
x7=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x0=v_d(M32(esp,136));
if((!(da>db))){goto L1ee62f0;}
L1ee62e2:;
ecx=M32(esp,104);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){ecx=M32(esp,108);}
goto L1ee62fc;
L1ee62f0:;
ecx=M32(esp,112);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){ecx=M32(esp,116);}
L1ee62fc:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,12));
x6=S_xorps(x6,MV(0x399a9d0u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x6u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ecx);
x4=S_mulss(x4,x6);
ecx=M32(esp,36);
x5=S_mulss(x5,x6);
esp-=4;M32(esp,0)=edi;
x1=x4;
x3=S_mulss(x3,x6);
M8(ecx,74)=(u8)eax;
eax=(esp+168);
x1=S_mulss(x1,v_d(M32(esi,12)));
x0=x5;
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,v_d(M32(esi,0)));
eax=(esp+152);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,24)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,16)));
x4=S_mulss(x4,v_d(M32(esi,20)));
M32(esp,176)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(esi,4)));
x5=S_mulss(x5,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,28)));
x3=S_mulss(x3,v_d(M32(esi,32)));
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
M32(esp,180)=x1[0];
M32(esp,184)=x4[0];
CP(0x1ee63a5)g_esp=esp;eax=f_185d9d0(0,0);esp+=16;
x0=v_d(M32(esp,148));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x0=v_d(M32(esp,144));
if((!(da>db))){goto L1ee63ca;}
L1ee63bc:;
ecx=M32(esp,120);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){ecx=M32(esp,124);}
goto L1ee63dc;
L1ee63ca:;
ecx=M32(esp,128);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){ecx=M32(esp,132);}
L1ee63dc:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x6u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ecx);
ecx=M32(esp,36);
M8(ecx,75)=(u8)eax;
eax=M32(ebp,16);
M8(eax,0)=0x1u;
L1ee63f1:;
eax=M32(esp,20);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,12);
eax=eax+0x4u;
M32(esp,20)=eax;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee5f50;}
L1ee640a:;
edx=M32(esp,24);
eax=(esi+24);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
M32(esp,24)=edx;
M32(esp,12)=ecx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee5f44;}
L1ee6426:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee6430:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ee643a:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1ee6450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee6450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x188u;
edx=ecx;
M32(esp,24)=x2[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,76)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(edx,74));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee6480;}
L1ee6471:;
ecx=M32(edx,8);
edi=0;
M32(esp,28)=0x1u;
goto L1ee6493;
L1ee6480:;
ecx=M32(edx,4);
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edx,75));
M32(esp,28)=0x0u;
L1ee6493:;
eax=(u32)(i32)(i8)(u8)eax;
esi=(ecx+216);
M32(esp,24)=edi;
M32(esp,20)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee64ad;}
L1ee64a8:;
esi=0xa8u;
L1ee64ad:;
M32(esp,8)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee64ba;}
L1ee64b5:;
eax=M32(edx,4);
goto L1ee64bd;
L1ee64ba:;
eax=M32(edx,8);
L1ee64bd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=(eax+216);
ecx=0xa8u;
eax=(esp+352);
if(((i32)fr==0)){edi=ecx;}
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esp,76)=edi;
CP(0x1ee64e0)g_esp=esp;eax=f_de9740(ecx,0);esp+=8;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
ecx=(esp+360);
CP(0x1ee64f5)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee6501;}
L1ee64fc:;
eax=M32(edx,4);
goto L1ee6504;
L1ee6501:;
eax=M32(edx,8);
L1ee6504:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,384);
M32(esp,52)=eax;
if((fa!=fb)){goto L1ee651a;}
L1ee6515:;
eax=M32(edx,4);
goto L1ee651d;
L1ee651a:;
eax=M32(edx,8);
L1ee651d:;
esi=M32(esp,20);
M32(esp,12)=eax;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
x2=v_d(M32(0x399a9d0u,0));
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(esp,8);
eax=(ecx+ecx*2);
esi=esi-eax;
eax=(ecx+ecx);
ecx=0x1u;
ecx=ecx-eax;
x0=v_d(ecx);
ecx=(esp+36);
x0=S_cvtdq2ps(x0,x0);
x1=x0;
x1=S_mulss(x1,v_d(M32(edi+esi*4,0)));
x1=S_xorps(x1,x2);
M32(esp,60)=x1[0];
M32(esp,36)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(edi+esi*4,12)));
x0=S_mulss(x0,v_d(M32(edi+esi*4,24)));
x1=S_xorps(x1,x2);
M32(esp,64)=x1[0];
x0=S_xorps(x0,x2);
M32(esp,40)=x1[0];
M32(esp,68)=x0[0];
M32(esp,44)=x0[0];
CP(0x1ee65a2)g_esp=esp;eax=f_de5a00(ecx,edx);esp+=4;
esi=M32(esp,20);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,48)=eax;
esp-=4;M32(esp,0)=esi;
ecx=M32(ecx+0x29af2d0u,0);
edx=(ecx+ecx*2);
ecx=M32(esp,16);
ecx=M32(ecx,384);
ecx=M32(ecx,40);
eax=(ecx+edx*4);
esp-=4;M32(esp,0)=eax;
M32(esp,64)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x1ee65d8)g_esp=esp;eax=f_185d9d0(0,0);esp+=16;
ecx=0x8u;
eax=(esp+232);
L1ee65e4:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M16(eax-0xcu,0)=0xffu;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee65e4;}
L1ee6607:;
x3=MV(esp,176);
edi=(esi+esi*8);
esi=M32(esp,48);
x5=MV(edi*4+0x31a7d70u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(esp+236);
x0=MV(esp,192);
M32(esp,8)=edi;
esi=esi+0x29af2d0u;
x2=MV(edi*4+0x31a7d7cu,0);
M32(esp,16)=0x4u;
x7=MV(esp,208);
M32(esp,12)=ecx;
x1=x3;
x6=x5;
x1=S_shufps(x1,x0,172);
x4=x3;
x6=S_unpcklps(x6,x2);
x4=S_shufps(x4,x0,197);
x3=S_shufps(x3,x0,90);
MV(esp,80)=x6;
x0=MV(esp,80);
MV(esp,112)=x1;
x1=v_d(M32(edi*4+0x31a7d8cu,0));
x0=S_shufps(x0,x1,78);
x1=v_d(M32(edi*4+0x31a7d90u,0));
edi=M32(esp,52);
x5=S_unpckhps(x5,x2);
x3=S_shufps(x3,x7,8);
x4=S_shufps(x4,x4,248);
x7=S_shufps(x7,x7,57);
MV(esp,80)=x0;
x6=S_shufps(x6,x2,244);
x5=S_shufps(x5,x1,68);
L1ee66b3:;
eax=M32(esi,0);
esi=esi+0x4u;
ecx=(eax+eax*2);
eax=M32(edi,40);
x1=v_d(M32(eax+ecx*4,4));
x0=v_d(M32(eax+ecx*4,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,112));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x4);
x1=S_addps(x1,x0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x1=S_addps(x1,x7);
x2=x1;
x0=x1;
x2=S_shufps(x2,x1,85);
x0=S_shufps(x0,x1,170);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(esp,80));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x6);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(esp,108)=x0[0];
eax=M32(esp,108);
M64(edx-0xcu,0)=v_lo64(x2);
M32(edx-0x4u,0)=eax;
eax=M32(esp,12);
M8(edx,0)=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x10u;
M32(esp,12)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee66b3;}
L1ee6754:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
edx=(esp+228);
ecx=(esp+40);
CP(0x1ee6769)g_esp=esp;eax=f_1edfdd0(ecx,edx);esp+=4;
edi=M32(esp,12);
ecx=(esp+228);
eax=M32(esp,60);
esp=esp+0x4u;
edx=M32(esp,16);
M32(esp,8)=0x0u;
x4=MV(edi*4+0x31a7d70u,0);
x3=MV(edi*4+0x31a7d7cu,0);
x0=v_d(M32(eax,4));
x2=x4;
x1=v_d(M32(edi*4+0x31a7d8cu,0));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(edi*4+0x31a7d90u,0));
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(eax,8));
eax=(esp+8);
x4=S_unpckhps(x4,x3);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esp,36));
eax=(esp+116);
x0=S_xorps(x0,MV(0x399a9d0u,0));
esp-=4;M32(esp,0)=eax;
x5=S_addps(x5,x4);
M32(esp,40)=x0[0];
x3=x0;
x5=S_shufps(x5,x5,170);
x2=x5;
MV(esp,136)=x5;
g_x2=x2;g_x3=x3;CP(0x1ee681e)g_esp=esp;eax=f_1ee00c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
esp=esp+0x8u;
edi=0;
M32(esp,16)=ecx;
{u32 a=M32(esp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ee6a1d;}
L1ee6833:;
x0=v_d(M32(esp,60));
M32(esp,36)=x0[0];
x0=v_d(M32(esp,64));
M32(esp,40)=x0[0];
x0=v_d(M32(esp,68));
M32(esp,44)=x0[0];

L1ee6860:;
ecx=M32(esp,20);
esi=M32(esp+edi*4,112);
esi=esi+esi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx+ecx*8);
ecx=M32(esp,80);
x5=MV(eax*4+0x31a7d70u,0);
x0=v_d(M32(esp+esi*8,228));
x1=MV(eax*4+0x31a7d7cu,0);
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x2=x1;
x0=v_d(M32(esp+esi*8,232));
x2=v_setlo(x2,M64(eax*4+0x31a7d8cu,0));
eax=M32(esp,76);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x3=MV(eax,0);
x1=MV(eax,16);
x5=S_addps(x5,x0);
x2=S_shufps(x2,x2,19);
x0=v_d(M32(esp+esi*8,236));
x6=x3;
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x6=S_shufps(x6,x1,197);
x6=S_shufps(x6,x6,248);
x5=S_addps(x5,x2);
x2=MV(eax,32);
x0=x5;
x4=x5;
x0=S_shufps(x0,x5,85);
x0=S_shufps(x0,x0,0);
x6=S_mulps(x6,x0);
x0=x3;
x0=S_shufps(x0,x1,172);
x4=S_shufps(x4,x5,170);
x5=S_shufps(x5,x5,0);
x0=S_mulps(x0,x5);
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x4=S_shufps(x4,x4,0);
x6=S_addps(x6,x0);
x3=S_mulps(x3,x4);
x2=S_shufps(x2,x2,57);
x6=S_addps(x6,x3);
x6=S_addps(x6,x2);
x0=x6;
MV(esp,164)=x6;
x1=x6;
x0=S_shufps(x0,x6,170);
x1=S_shufps(x1,x6,85);
MV(esp,148)=x1;
M32(esp,112)=x0[0];
CP(0x1ee694c)g_esp=esp;eax=f_1051ad0(ecx,0);esp+=8;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=eax;
CP(0x1ee6957)g_esp=esp;eax=f_1051ad0(ecx,0);esp+=8;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x1ee6964)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
ecx=(u32)(i32)(i8)M8(esp+esi*8,244);
edx=eax;
x0=MV(esp,152);
eax=M32(esp,28);
esp=esp+0x8u;
x1=MV(esp,160);
M32(edx,112)=eax;
eax=M32(esp,108);
x1=S_unpcklps(x1,x0);
x0=v_q(M64(esp,36));
M32(edx,108)=ecx;
x2=v_d(M32(esp+esi*8,232));
x2=S_subss(x2,v_d(M32(esp,128)));
M64(edx,56)=v_lo64(x1);
M32(edx,64)=eax;
eax=M32(esp,44);
M64(edx,68)=v_lo64(x0);
M32(edx,76)=eax;
M32(edx,80)=x2[0];
{u8 a=M8(esp+esi*8,236),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee69db;}
L1ee69cd:;
eax=M32(esp,48);
M32(edx,104)=0x2u;
M32(edx,108)=eax;
L1ee69db:;
{double a=v_f(x2),b=MF(esp,32);da=a;db=b;}
if((!(da>=db))){goto L1ee6a03;}
L1ee69e2:;
x1=(V){0,0,0,0};
M32(esp,88)=0x0u;
eax=M32(esp,88);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
M64(edx,68)=v_lo64(x0);
M32(edx,76)=eax;
eax=0;
goto L1ee6a08;
L1ee6a03:;
eax=0x1u;
L1ee6a08:;
ecx=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+eax;
M32(esp,16)=ecx;
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ee6860;}
L1ee6a1d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ee6a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee6a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
eax=ecx;
M32(esp,84)=x2[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=eax;
edi=(u32)(i32)(i8)M8(eax,74);
ecx=(u32)(i32)(i8)M8(eax,75);
edi=edi-0x6u;
ecx=ecx-0x6u;
eax=edi;
M32(esp,28)=ecx;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee6a6a;}
L1ee6a65:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee6a6a:;
esi=(eax+eax*2);
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
M32(esp,20)=esi;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ee6a92;}
L1ee6a83:;
eax=(esi+3);
esi=0x6u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee6a8c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=edx;
L1ee6a92:;
eax=ecx;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ee6aa0;}
L1ee6a9b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ee6aa0:;
esi=(eax+eax*2);
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
M32(esp,16)=esi;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ee6aca;}
L1ee6ab9:;
eax=(esi+3);
ecx=0x6u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ee6ac2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
M32(esp,16)=edx;
L1ee6aca:;
eax=M32(esp,24);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
edx=M32(eax,4);
CP(0x1ee6ade)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
ecx=M32(esp,28);
esp=esp+0x8u;
M32(esp,36)=eax;
M32(eax,108)=ecx;
ecx=M32(esp,24);
M32(eax,112)=esi;
esi=M32(eax,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,4);
esi=esi+0xa8u;
ecx=M32(ecx,384);
CP(0x1ee6b0b)g_esp=esp;eax=f_1ee5a20(ecx,0);esp+=8;
x4=MV(esi,0);
edi=0x1u;
x2=MV(esi,16);
x0=v_d(M32(eax,4));
x5=x4;
x3=MV(esi,32);
x0=S_shufps(x0,x0,0);
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)M32(esp,20);eax=(u32)r;edx=(u32)((u64)r>>32);}
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
ecx=edx;
x3=S_shufps(x3,x3,57);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(esp,20);
x5=S_addps(x5,x4);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
eax=(ecx+ecx*2);
ecx=ecx+ecx;
edx=edx-eax;
eax=edi;
x5=S_addps(x5,x3);
eax=eax-ecx;
x7=v_d(eax);
eax=M32(esp,28);
x0=x5;
x0=S_shufps(x0,x5,170);
MV(esp,68)=x0;
ecx=M32(eax,8);
x0=x5;
x7=S_cvtdq2ps(x7,x7);
ecx=M32(ecx,384);
x0=S_shufps(x0,x5,85);
MV(esp,52)=x0;
x0=x7;
MV(esp,148)=x5;
x0=S_mulss(x0,v_d(M32(esi+edx*4,0)));
M32(esp,44)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(esi+edx*4,12)));
x7=S_mulss(x7,v_d(M32(esi+edx*4,24)));
esi=M32(esp,40);
M32(esp,24)=x0[0];
M32(esp,48)=x7[0];
esi=M32(esi,12);
esi=esi+0xa8u;
CP(0x1ee6bf7)g_esp=esp;eax=f_1ee5a20(ecx,0);esp+=8;
x4=MV(esi,0);
x2=MV(esi,16);
x3=MV(esi,32);
x0=v_d(M32(eax,4));
x6=x4;
x0=S_shufps(x0,x0,0);
x1=x4;
x6=S_shufps(x6,x2,197);
x1=S_shufps(x1,x2,172);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)M32(esp,16);eax=(u32)r;edx=(u32)((u64)r>>32);}
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x1);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
ecx=edx;
x3=S_shufps(x3,x3,57);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(esp,16);
x6=S_addps(x6,x4);
x4=v_d(M32(esp,40));
eax=(ecx+ecx*2);
edx=edx-eax;
eax=(ecx+ecx);
x6=S_addps(x6,x3);
edi=edi-eax;
x1=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
x0=x6;
MV(esp,96)=x6;
x0=S_shufps(x0,x6,170);
x2=x1;
x2=S_mulss(x2,v_d(M32(esi+edx*4,12)));
MV(esp,128)=x0;
x0=x6;
M32(esp,32)=x2[0];
x2=S_mulss(x2,v_d(M32(esp,20)));
x0=S_shufps(x0,x6,85);
MV(esp,112)=x0;
x0=x1;
x1=S_mulss(x1,v_d(M32(esi+edx*4,24)));
x0=S_mulss(x0,v_d(M32(esi+edx*4,0)));
M32(esp,28)=x1[0];
M32(esp,24)=x0[0];
x0=S_mulss(x0,x4);
x2=S_addss(x2,x0);
x0=x1;
x0=S_mulss(x0,x7);
x7=v_d(M32(0x398fe6cu,0));
x1=x7;
x2=S_addss(x2,x0);
x0=x2;
M32(esp,16)=x2[0];
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(0x398f76cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1ee6f3d;}
L1ee6d06:;
x3=v_d(M32(esp,96));
x6=x2;
x1=v_d(M32(esp,112));
x3=S_subss(x3,x5);
x1=S_subss(x1,v_d(M32(esp,48)));
x5=v_d(M32(esp,20));
x0=x4;
x2=v_d(M32(esp,128));
x2=S_subss(x2,v_d(M32(esp,64)));
x0=S_mulss(x0,x3);
x4=v_d(M32(esp,32));
x5=S_mulss(x5,x1);
x6=S_xorps(x6,MV(0x399a9d0u,0));
x4=S_mulss(x4,x1);
x5=S_addss(x5,x0);
x1=v_d(M32(esp,16));
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x6);
x5=S_addss(x5,x0);
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x3);
x3=x6;
x3=S_xorps(x3,MV(0x399a9d0u,0));
x4=S_addss(x4,x0);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x2);
x4=S_addss(x4,x0);
x0=v_d(M32(0x3990f4cu,0));
x0=S_subss(x0,x1);
x1=x7;
x1=S_divss(x1,x0);
x3=S_mulss(x3,x1);
x0=x1;
x0=S_mulss(x0,x7);
x2=x1;
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x6);
x3=S_subss(x3,x0);
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x5);
x0=x3;
x7=x3;
x0=S_mulss(x0,v_d(M32(esp,20)));
x2=S_addss(x2,x1);
x7=S_mulss(x7,v_d(M32(esp,40)));
x0=S_addss(x0,v_d(M32(esp,48)));
x3=S_mulss(x3,v_d(M32(esp,44)));
x1=x2;
x1=S_mulss(x1,v_d(M32(esp,24)));
x7=S_addss(x7,v_d(M32(esp,144)));
x3=S_addss(x3,v_d(M32(esp,64)));
x1=S_addss(x1,v_d(M32(esp,96)));
M32(esp,16)=x0[0];
M32(esp,52)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,32)));
x2=S_mulss(x2,v_d(M32(esp,28)));
M32(esp,48)=x7[0];
x7=S_subss(x7,x1);
x0=S_addss(x0,v_d(M32(esp,112)));
x1=v_d(M32(esp,16));
x2=S_addss(x2,v_d(M32(esp,128)));
M32(esp,56)=x3[0];
M32(esp,28)=x7[0];
x1=S_subss(x1,x0);
M32(esp,64)=x7[0];
x3=S_subss(x3,x2);
x0=x1;
M32(esp,16)=x1[0];
x0=S_mulss(x0,x1);
M32(esp,68)=x1[0];
x1=x7;
x1=S_mulss(x1,x7);
M32(esp,32)=x3[0];
M32(esp,72)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ee6e99)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x3=(V){0,0,0,0};
{double a=v_f(x2),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1ee6ee0;}
L1ee6ea8:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,28)));
M32(esp,64)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,16)));
x1=S_mulss(x1,v_d(M32(esp,32)));
M32(esp,68)=x0[0];
M32(esp,72)=x1[0];
goto L1ee6ee3;
L1ee6ee0:;
x2=(V){0,0,0,0};
L1ee6ee3:;
ecx=M32(esp,36);
x0=v_q(M64(esp,48));
eax=M32(esp,56);
x2=S_xorps(x2,MV(0x399a9d0u,0));
M64(ecx,56)=v_lo64(x0);
x0=v_q(M64(esp,64));
M64(ecx,68)=v_lo64(x0);
x0=v_d(M32(esp,92));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(ecx,64)=eax;
eax=M32(esp,72);
M32(ecx,76)=eax;
M32(ecx,80)=x2[0];
if((!(da>=db))){goto L1ee6f33;}
L1ee6f29:;
x3=S_unpcklps(x3,x3);
M64(ecx,68)=v_lo64(x3);
goto L1ee6f4c;
L1ee6f33:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ee6f3d:;
ecx=M32(esp,36);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x0);
M64(ecx,68)=v_lo64(x0);
L1ee6f4c:;
M32(esp,56)=0x0u;
eax=M32(esp,56);
edi=M32(esp,0);esp+=4;
M32(ecx,76)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ee6f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee6f70:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d1ae28u;
esp-=4;M32(esp,0)=0x3945fa8u;
SG(edi);CP(0x1ee6f88)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee6f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee6f90:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d44u;
esp-=4;M32(esp,0)=0x3945fbcu;
SG(edi);CP(0x1ee6fa8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee6fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee6fb0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d48u;
esp-=4;M32(esp,0)=0x3945f7cu;
SG(edi);CP(0x1ee6fc8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee6fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee6fd0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d4cu;
esp-=4;M32(esp,0)=0x3945f90u;
SG(edi);CP(0x1ee6fe8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee7000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee7000:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d3cu;
esp-=4;M32(esp,0)=0x3945f44u;
SG(edi);CP(0x1ee7018)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee7020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee7020:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf5d40u;
esp-=4;M32(esp,0)=0x3945f60u;
SG(edi);CP(0x1ee7038)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee7040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee7040:;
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
x0=v_d(M32(0x3cf5d4cu,0));
eax=edx;
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x4u,0)=ecx;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
x0=S_mulss(x0,v_d(M32(0x398f754u,0)));
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(0x3cf5d44u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f76cu,0)));
M32(ebp-0xcu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_subps(x0,MV(edi,0));
MV(ebp-0x30u,0)=x0;
CP(0x1ee70b2)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esi=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x1ee70c4)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(0x3cf5d48u,0);
x0=MV(eax,0);
x0=S_subps(x0,MV(esi,0));
MV(ebp-0x80u,0)=x0;
MV(ebp-0x20u,0)=x0;
M8(ebp-0x72u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ee7291;}
L1ee70e4:;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x1ee70f7)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esi=eax;
x0=(V){0,0,0,0};
eax=(ebp-0x30u);
x0=S_subps(x0,MV(ebp-0x20u,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x30u,0)=x0;
CP(0x1ee7117)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x80u);
x5=MV(eax,0);
eax=(ebp-0x40u);
x5=S_subps(x5,MV(esi,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x40u,0)=x5;
CP(0x1ee712d)g_esp=esp;eax=f_1ee7e00(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee729c;}
L1ee7135:;
x2=x5;
x2=S_mulps(x2,MV(ebp-0x20u,0));
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x0=(V){0,0,0,0};
x1=S_addps(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ee729c;}
L1ee7160:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x72u,0));
eax=(u8)ecx;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=eax+eax;
MV(ebp+eax*8-0x80u,0)=x5;
eax=(ebp-0xb0u);
M8(ebp-0x72u,0)=(u8)ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x1ee7181)g_esp=esp;eax=f_1ee8f90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x3=MV(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x72u,0));
MV(ebp-0x20u,0)=x3;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee7291;}
L1ee7193:;
{u8 a=M8(0x3d1ae28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ee71cc;}
L1ee719c:;
x1=x3;
x1=S_mulps(x1,x3);
x2=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x2=S_shufps(x2,x1,85);
x2=S_addps(x2,x0);
x1=S_shufps(x1,x1,170);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x0);
x2=S_addps(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ee7291;}
L1ee71cc:;
x1=MV(ebp-0x80u,0);
x3=S_mulps(x3,x3);
eax=(u8)eax;
x1=S_mulps(x1,x1);
x4=x3;
x0=x3;
x0=S_shufps(x0,x3,0);
x4=S_shufps(x4,x3,85);
x3=S_shufps(x3,x3,170);
x4=S_addps(x4,x0);
x0=x1;
x0=S_shufps(x0,x1,0);
x4=S_addps(x4,x3);
x3=x1;
x3=S_shufps(x3,x1,85);
x1=S_shufps(x1,x1,170);
x3=S_addps(x3,x0);
x3=S_addps(x3,x1);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee725c;}
L1ee720e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee723a;}
L1ee7213:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee727e;}
L1ee7218:;
x2=MV(ebp-0x50u,0);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_maxps(x3,x1);
L1ee723a:;
x2=MV(ebp-0x60u,0);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_maxps(x3,x1);
L1ee725c:;
x2=MV(ebp-0x70u,0);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_maxps(x3,x1);
L1ee727e:;
x3=S_mulss(x3,v_d(M32(ebp-0x10u,0)));
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1ee7291;}
L1ee7288:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ee70e4;}
L1ee7291:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ee729c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ee72b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee72b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xb8u;
x0=v_d(M32(0x3cf5d40u,0));
eax=edx;
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,20)=ecx;
ecx=(esp+48);
esp-=4;M32(esp,0)=ecx;
x0=S_mulss(x0,v_d(M32(0x398f754u,0)));
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(esp,16)=eax;
M32(esp,32)=x0[0];
x0=v_d(M32(0x3cf5d44u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f76cu,0)));
M32(esp,36)=x0[0];
x0=(V){0,0,0,0};
M32(esp,24)=x0[0];
x0=S_subps(x0,MV(edi,0));
MV(esp,56)=x0;
CP(0x1ee731f)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,20);
esi=eax;
esp-=4;M32(esp,0)=edi;
eax=(esp+148);
esp-=4;M32(esp,0)=eax;
CP(0x1ee7333)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(0x3cf5d3cu,0);
x2=MV(eax,0);
x2=S_subps(x2,MV(esi,0));
M8(esp,94)=0x0u;
MV(esp,32)=x2;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ee7593;}
L1ee7351:;
x1=v_d(M32(esp,16));
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((da>db)){goto L1ee7580;}
L1ee7364:;
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x1=S_shufps(x1,x2,85);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x0);
x1=S_addps(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ee7571;}
L1ee7392:;
ecx=M32(esp,8);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+148);
esp-=4;M32(esp,0)=eax;
CP(0x1ee73a8)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,20);
esi=eax;
x0=(V){0,0,0,0};
eax=(esp+48);
x0=S_subps(x0,MV(esp,32));
esp-=4;M32(esp,0)=eax;
eax=(esp+164);
esp-=4;M32(esp,0)=eax;
MV(esp,56)=x0;
CP(0x1ee73cd)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
x5=v_d(M32(esp,16));
x6=MV(esp,32);
x4=x5;
x0=MV(eax,0);
x2=x6;
x0=S_subps(x0,MV(esi,0));
x1=MV(ecx,0);
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x1);
x4=S_addps(x4,x0);
x2=S_mulps(x2,x4);
x7=x2;
x3=x2;
x3=S_shufps(x3,x2,85);
x7=S_shufps(x7,x2,170);
x2=S_shufps(x2,x2,0);
x0=x2;
x0=S_addps(x0,x3);
MV(esp,64)=x3;
x0=S_addps(x0,x7);
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1ee7470;}
L1ee7420:;
x0=v_d(M32(esp,24));
x1=S_mulps(x1,x6);
x0=S_mulss(x0,x0);
x6=x1;
x3=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=S_shufps(x3,x1,85);
x6=S_shufps(x6,x1,170);
x1=S_shufps(x1,x1,0);
x3=S_addps(x3,x1);
x1=x3;
x1=S_addps(x1,x6);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1ee7580;}
L1ee7458:;
x2=S_addps(x2,MV(esp,64));
x3=S_addps(x3,x6);
x2=S_addps(x2,x7);
x2=S_divps(x2,x3);
x5=S_subss(x5,x2);
M32(esp,16)=x5[0];
L1ee7470:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,94));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee7538;}
L1ee747c:;
x1=MV(esp,80);
x1=S_subps(x1,x4);
eax=(u8)ecx;
x1=S_mulps(x1,x1);
x3=x1;
x0=x1;
x3=S_shufps(x3,x1,85);
x0=S_shufps(x0,x1,0);
x1=S_shufps(x1,x1,170);
x3=S_addps(x3,x0);
x3=S_addps(x3,x1);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee7500;}
L1ee74a7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee74da;}
L1ee74ac:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee7526;}
L1ee74b1:;
x2=MV(esp,128);
x2=S_subps(x2,x4);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee74da:;
x2=MV(esp,112);
x2=S_subps(x2,x4);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee7500:;
x2=MV(esp,96);
x2=S_subps(x2,x4);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee7526:;
x0=v_d(M32(0x398f744u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee7548;}
L1ee7538:;
eax=(u8)ecx;
eax=eax+eax;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
MV(esp+eax*8,80)=x4;
M8(esp,94)=(u8)ecx;
L1ee7548:;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
ecx=(esp+84);
CP(0x1ee7559)g_esp=esp;eax=f_1ee8f90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(esp,94),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=MV(eax,0);
MV(esp,32)=x2;
if((fa==fb)){goto L1ee7571;}
L1ee7568:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ee7351;}
L1ee7571:;
x0=v_d(M32(esp,16));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>db))){goto L1ee7593;}
L1ee7580:;
eax=M32(esp,8);
M8(esp,12)=0x0u;
edx=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee7593:;
eax=M32(ebp,8);
x2=MV(eax,0);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x0=(V){0,0,0,0};
x1=S_addps(x1,x2);
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ee75ca;}
L1ee75c4:;
x0=S_sqrtsd(x0,x0);
goto L1ee75cf;
L1ee75ca:;
g_x0=x0;CP(0x1ee75cf)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ee75cf:;
x0=S_cvtsd2ss(x0,x0);
M8(esp,12)=0x1u;
edx=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,0)=x0[0];
eax=M32(esp,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ee75f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee75f0:;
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
esp-=4;M32(esp,0)=0x280577du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(ebp-0x30u,0)=ecx;
esi=edx;
M32(ebp-0x2cu,0)=0x0u;
edi=0;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=edi;
M8(ebp-0x20u,0)=(u8)eax;
M32(ebp-0x1cu,0)=0x10u;
edx=(eax+16);
M32(ebp-0x4u,0)=0x1u;
ecx=0x200u;
SG(ebx);CP(0x1ee765b)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7673;}
L1ee7663:;
edi=0x20u;
M32(ebp-0x2cu,0)=eax;
eax=edi;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x28u,0)=eax;
L1ee7673:;
x0=v_d(M32(0x3cf5d40u,0));
ecx=esi;
eax=M32(ebx,12);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f754u,0)));
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(0x3cf5d44u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f76cu,0)));
M32(ebp-0x3cu,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=x0[0];
x0=S_subps(x0,MV(eax,0));
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x60u,0)=x0;
CP(0x1ee76c4)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x30u,0);
esi=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x1ee76d5)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x7=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
MV(ebp-0xd0u,0)=x0;
x3=MV(eax,0);
x3=S_subps(x3,MV(esi,0));
esi=M32(0x3cf5d3cu,0);
M8(ebp-0x102u,0)=0x0u;
MV(ebp-0x90u,0)=x3;
L1ee7701:;
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ee7b27;}
L1ee770c:;
x6=v_d(M32(ebp-0x14u,0));
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1ee7ae2;}
L1ee771a:;
x1=x3;
x1=S_mulps(x1,x3);
x2=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x2=S_shufps(x2,x1,85);
x2=S_addps(x2,x0);
x1=S_shufps(x1,x1,170);
x0=v_d(M32(ebp-0x3cu,0));
x0=S_mulss(x0,x0);
x2=S_addps(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ee7b2c;}
L1ee774a:;
eax=M32(ebx,12);
ecx=M32(ebp-0x30u,0);
x0=MV(eax,0);
eax=(ebp-0x80u);
MV(ebp-0x70u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=(V){0,0,0,0};
eax=(ebp-0x120u);
x0=S_subps(x0,x3);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x80u,0)=x0;
CP(0x1ee7771)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x14u,0));
ecx=M32(ebp-0x40u,0);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0x70u,0));
x0=S_addps(x0,MV(eax,0));
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x80u,0)=x0;
CP(0x1ee7798)g_esp=esp;eax=f_1ebbd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x7=MV(ebp-0x80u,0);
x7=S_subps(x7,MV(ebp-0x60u,0));
x4=MV(ebp-0x90u,0);
x2=x4;
x2=S_mulps(x2,x7);
MV(ebp-0x70u,0)=x7;
x5=x2;
x6=x2;
x5=S_shufps(x5,x2,170);
x6=S_shufps(x6,x2,85);
x2=S_shufps(x2,x2,0);
x0=x2;
x0=S_addps(x0,x6);
x0=S_addps(x0,x5);
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1ee782d;}
L1ee77d5:;
eax=M32(ebx,12);
x1=x4;
x1=S_mulps(x1,MV(eax,0));
x3=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x3=S_shufps(x3,x1,85);
x3=S_addps(x3,x0);
x1=S_shufps(x1,x1,170);
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x0);
x3=S_addps(x3,x1);
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1ee7a9d;}
L1ee780f:;
x2=S_addps(x2,x6);
x0=v_d(M32(ebp-0x14u,0));
MV(ebp-0xd0u,0)=x4;
x2=S_addps(x2,x5);
x2=S_divps(x2,x3);
x0=S_subss(x0,x2);
M32(ebp-0x14u,0)=x0[0];
L1ee782d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x102u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee7900;}
L1ee783b:;
x1=MV(ebp-0x110u,0);
x1=S_subps(x1,x7);
eax=(u8)eax;
x1=S_mulps(x1,x1);
x3=x1;
x0=x1;
x3=S_shufps(x3,x1,85);
x0=S_shufps(x0,x1,0);
x1=S_shufps(x1,x1,170);
x3=S_addps(x3,x0);
x3=S_addps(x3,x1);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee78c2;}
L1ee7868:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee789a;}
L1ee786d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee78ea;}
L1ee7872:;
x2=MV(ebp-0xe0u,0);
x2=S_subps(x2,x7);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee789a:;
x2=MV(ebp-0xf0u,0);
x2=S_subps(x2,x7);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee78c2:;
x2=MV(ebp-0x100u,0);
x2=S_subps(x2,x7);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee78ea:;
x0=v_d(M32(0x398f744u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee7a66;}
L1ee7900:;
eax=M32(ebp-0x28u,0);
ecx=eax;
M32(ebp-0x48u,0)=ecx;
edx=(eax+1);
M32(ebp-0x34u,0)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee798b;}
L1ee7912:;
ecx=(edi+1);
esi=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7921;}
L1ee791e:;
esi=(edi+edi);
L1ee7921:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ee792b;}
L1ee7925:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee7925;}
L1ee792b:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee798b;}
L1ee792f:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x5u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ee7940;}
L1ee793c:;
edx=0;
goto L1ee794f;
L1ee7940:;
edx=0x10u;
SG(ebx);CP(0x1ee794a)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
eax=M32(ebp-0x28u,0);
L1ee794f:;
M32(ebp-0x18u,0)=edx;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee798b;}
L1ee795a:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1ee7967)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee797e;}
L1ee796e:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x1ee797a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
L1ee797e:;
edx=M32(ebp-0x18u,0);
edi=esi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x24u,0)=edi;
goto L1ee798e;
L1ee798b:;
edx=M32(ebp-0x2cu,0);
L1ee798e:;
eax=M32(ebp-0x28u,0);
x0=MV(ebp-0x80u,0);
eax=eax+eax;
MV(edx+eax*8,0)=x0;
eax=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee7a19;}
L1ee79a5:;
ecx=(edi+1);
esi=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee79b4;}
L1ee79b1:;
esi=(edi+edi);
L1ee79b4:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ee79be;}
L1ee79b8:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ee79b8;}
L1ee79be:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ee7a19;}
L1ee79c2:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x7u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee79e1;}
L1ee79cf:;
edx=0x10u;
SG(ebx);CP(0x1ee79d9)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x2cu,0);
ecx=eax;
eax=M32(ebp-0x28u,0);
L1ee79e1:;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7a19;}
L1ee79ec:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1ee79f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7a0e;}
L1ee79fe:;
M8(ebp-0x4u,0)=0x8u;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x1ee7a0a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
L1ee7a0e:;
edx=M32(ebp-0x18u,0);
edi=esi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x24u,0)=edi;
L1ee7a19:;
ecx=M32(ebp-0x28u,0);
eax=ecx;
x0=MV(ebp-0x60u,0);
esi=M32(ebp-0x38u,0);
eax=eax+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
MV(edx+eax*8,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x102u,0));
x0=MV(ebp-0x70u,0);
edx=(u8)ecx;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=edx;
eax=eax+eax;
edx=edx+edx;
MV(ebp+eax*8-0x110u,0)=x0;
eax=M32(ebp-0x48u,0);
M8(ebp-0x102u,0)=(u8)ecx;
M8(ebp+edx*8-0x104u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp+edx*8-0x103u,0)=(u8)eax;
L1ee7a66:;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x110u);
CP(0x1ee7a78)g_esp=esp;eax=f_1ee8f90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x102u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(0x398fe6cu,0));
x3=MV(eax,0);
MV(ebp-0x90u,0)=x3;
if((fa==fb)){goto L1ee7b27;}
L1ee7a97:;
{u32 a=esi;u32 r=a-1;esi=r;}
goto L1ee7701;
L1ee7a9d:;
esi=M32(ebx,8);
M8(ebp-0xa0u,0)=0x0u;
x0=MV(ebp-0xc0u,0);
MV(esi,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(esi,16)=x0;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x4u,0)=0xffffffffu;
MV(esi,32)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7ca4;}
L1ee7ad6:;
M32(ebp-0x4u,0)=0x4u;
goto L1ee7c9c;
L1ee7ae2:;
esi=M32(ebx,8);
M8(ebp-0xa0u,0)=0x0u;
x0=MV(ebp-0xc0u,0);
MV(esi,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(esi,16)=x0;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x4u,0)=0xffffffffu;
MV(esi,32)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7ca4;}
L1ee7b1b:;
M32(ebp-0x4u,0)=0x3u;
goto L1ee7c9c;
L1ee7b27:;
x6=v_d(M32(ebp-0x14u,0));
L1ee7b2c:;
x1=MV(ebp-0xd0u,0);
x1=S_mulps(x1,MV(ebp-0xd0u,0));
x2=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x2=S_shufps(x2,x1,85);
x2=S_addps(x2,x0);
x1=S_shufps(x1,x1,170);
x0=(V){0,0,0,0};
x2=S_addps(x2,x1);
x4=x2;
x4=S_cmpps(x4,x0,1);
x5=S_rsqrtps(x5,x2);
x0=x5;
x1=x4;
x0=S_xorps(x0,MV(0x399a910u,0));
x1=S_andps(x1,x0);
x5=S_xorps(x5,x1);
x1=MV(0x397eeb0u,0);
x1=S_mulps(x1,x5);
x0=x5;
x0=S_mulps(x0,x2);
x2=MV(0x399a050u,0);
x1=S_mulps(x1,x0);
x2=S_subps(x2,x1);
x1=MV(0x399a9d0u,0);
x2=S_mulps(x2,x5);
x1=S_andnps(x1,x2);
x0=x2;
x1=S_cmpps(x1,MV(0x399a8f0u,0),1);
x0=S_xorps(x0,x5);
x1=S_andps(x1,x0);
x5=S_xorps(x5,x1);
x0=x5;
x0=S_xorps(x0,MV(0x399a910u,0));
x4=S_andps(x4,x0);
x5=S_xorps(x5,x4);
x5=S_mulps(x5,MV(ebp-0xd0u,0));
x1=x5;
MV(ebp-0x60u,0)=x5;
x1=S_andps(x1,MV(0x399a8f0u,0));
x1=S_cmpps(x1,MV(0x399a8f0u,0),4);
eax=S_pmovmskb(x1);
eax=eax&0xfffu;
{u32 a=eax,b=0xfffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ee7c60(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L1ee7bed:;
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((da>db)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ee7c60(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L1ee7bf2:;
esi=M32(ebp-0x2cu,0);
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x110u);
CP(0x1ee7c0d)g_esp=esp;eax=f_1ee7ef0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebx,8);
x0=MV(ebp-0x70u,0);
M8(ebp-0xa0u,0)=0x1u;
MV(eax,0)=x0;
x0=MV(ebp-0x60u,0);
MV(eax,16)=x0;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x4u,0)=0xffffffffu;
MV(eax,32)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7ca6;}
L1ee7c3c:;
ecx=esi;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x1ee7c4a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ee7c9c:;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x1ee7ca4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ee7ca4:;
eax=esi;
L1ee7ca6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ee7c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ee7c60:;
esi=M32(ebx,8);
M8(ebp-0xa0u,0)=0x0u;
x0=MV(ebp-0xc0u,0);
MV(esi,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(esi,16)=x0;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x4u,0)=0xffffffffu;
MV(esi,32)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7ca4;}
L1ee7c95:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x1ee7ca4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ee7ca4:;
eax=esi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee7cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ee7cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,8)=x0;
x0=v_q(M64(eax,16));
M64(ecx,24)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1ee7ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ee7ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3945ff4u;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7d2c;}
L1ee7d08:;
eax=M32(esi,40);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ee7d17)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
L1ee7d2c:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ee7d42;}
L1ee7d32:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ee7d3f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ee7d42:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee7d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1ee7d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ee7dce;}
L1ee7d74:;
x0=MV(0x399d9c0u,0);
ecx=(esp+15);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+18);
M32(esi,44)=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+24);
M32(esp,40)=0xff7fffffu;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(esp,48)=0xff7fffffu;
MV(esp,28)=x0;
M8(esp,26)=0x0u;
M8(esp,27)=0x1u;
{u32 t=M32(eax,0);CP(0x1ee7db2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,8);CP(0x1ee7dbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M8(esp,14);
M8(esi,4)=(u8)eax;
eax=M8(esp,15);
M8(esi,5)=(u8)eax;
L1ee7dce:;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ee7de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ee7de0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d1ae60u;
esp-=4;M32(esp,0)=0x3946004u;
SG(edi);CP(0x1ee7df8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ee7e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ee7e00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,14));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ee7e26;}
L1ee7e1d:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L1ee7e26:;
eax=M32(ebx,8);
x1=MV(ecx,0);
x4=MV(eax,0);
x1=S_subps(x1,x4);
eax=(u8)edx;
x1=S_mulps(x1,x1);
x3=x1;
x0=x1;
x3=S_shufps(x3,x1,85);
x0=S_shufps(x0,x1,0);
x1=S_shufps(x1,x1,170);
x3=S_addps(x3,x0);
x3=S_addps(x3,x1);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee7ea9;}
L1ee7e55:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ee7e84;}
L1ee7e5a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ee7ece;}
L1ee7e5f:;
x2=MV(ecx,48);
x2=S_subps(x2,x4);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee7e84:;
x2=MV(ecx,32);
x2=S_subps(x2,x4);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee7ea9:;
x2=MV(ecx,16);
x2=S_subps(x2,x4);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_addps(x1,x0);
x2=S_shufps(x2,x2,170);
x1=S_addps(x1,x2);
x3=S_minps(x3,x1);
L1ee7ece:;
x0=v_d(M32(0x398f744u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1ee7ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ee7ef0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=ecx;
esp=esp-0x30u;
eax=M8(edx,14);
{u32 a=eax;u32 r=a-1;eax=r;}
switch(eax){case 0:goto L1ee7f17;case 1:goto L1ee7f33;case 2:goto L1ee7fbd;case 3:goto L1ee80db;default:BADJMP(0x1ee7f10,eax);}
L1ee7f17:;
eax=M8(edx,13);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,16);
x0=MV(eax,0);
eax=M32(ebx,8);
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1ee7f33:;
x3=MV(edx,0);
x3=S_subps(x3,MV(edx,16));
eax=M32(ebx,12);
ecx=M32(ebx,16);
x5=MV(eax,0);
x4=x3;
x5=S_subps(x5,MV(edx,16));
x4=S_mulps(x4,x3);
eax=M8(edx,13);
eax=eax+eax;
x5=S_mulps(x5,x3);
x1=x4;
x0=x4;
x0=S_shufps(x0,x4,85);
x1=S_shufps(x1,x4,170);
x4=S_shufps(x4,x4,0);
x4=S_addps(x4,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x4=S_addps(x4,x1);
x1=x5;
x1=S_shufps(x1,x5,170);
x5=S_shufps(x5,x5,0);
x5=S_addps(x5,x0);
x0=v_d(M32(0x398fe6cu,0));
x5=S_addps(x5,x1);
x5=S_divps(x5,x4);
x0=S_subss(x0,x5);
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,MV(ecx+eax*8,0));
eax=M8(edx,29);
eax=eax+eax;
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ecx+eax*8,0));
eax=M32(ebx,8);
x5=S_addps(x5,x0);
MV(eax,0)=x5;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1ee7fbd:;
x3=MV(edx,16);
x5=MV(edx,0);
x1=x3;
x4=MV(edx,32);
x1=S_subps(x1,x5);
eax=M32(ebx,12);
x6=x4;
x6=S_subps(x6,x5);
ecx=M32(ebx,16);
x0=x1;
x0=S_shufps(x0,x1,73);
x0=S_mulps(x0,x6);
x6=S_shufps(x6,x6,73);
x6=S_mulps(x6,x1);
x1=MV(eax,0);
x3=S_subps(x3,x1);
eax=M8(edx,13);
x4=S_subps(x4,x1);
eax=eax+eax;
x6=S_subps(x6,x0);
x5=S_subps(x5,x1);
x0=x3;
x0=S_shufps(x0,x3,73);
x2=x4;
x2=S_shufps(x2,x4,73);
x7=x2;
x0=S_mulps(x0,x4);
x7=S_mulps(x7,x3);
x3=x5;
x3=S_shufps(x3,x5,73);
x3=S_mulps(x3,x4);
x7=S_subps(x7,x0);
x2=S_mulps(x2,x5);
x6=S_shufps(x6,x6,73);
x3=S_subps(x3,x2);
x7=S_shufps(x7,x7,73);
x2=x6;
x7=S_mulps(x7,x6);
x2=S_mulps(x2,x6);
x3=S_shufps(x3,x3,73);
x3=S_mulps(x3,x6);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,85);
x1=S_shufps(x1,x2,170);
x2=S_shufps(x2,x2,0);
x2=S_addps(x2,x0);
x0=x7;
x0=S_shufps(x0,x7,85);
x2=S_addps(x2,x1);
x1=x7;
x1=S_shufps(x1,x7,170);
x7=S_shufps(x7,x7,0);
x7=S_addps(x7,x0);
x0=x3;
x0=S_shufps(x0,x3,85);
x7=S_addps(x7,x1);
x1=x3;
x1=S_shufps(x1,x3,170);
x3=S_shufps(x3,x3,0);
x3=S_addps(x3,x0);
x0=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x2);
x3=S_addps(x3,x1);
x0=S_subss(x0,x7);
x7=S_shufps(x7,x7,0);
x7=S_mulps(x7,MV(ecx+eax*8,0));
eax=M8(edx,29);
eax=eax+eax;
x3=S_divss(x3,x2);
x0=S_subss(x0,x3);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,MV(ecx+eax*8,0));
eax=M8(edx,45);
eax=eax+eax;
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x3);
x0=S_mulps(x0,MV(ecx+eax*8,0));
eax=M32(ebx,8);
x7=S_addps(x7,x0);
MV(eax,0)=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1ee80db:;
x5=MV(edx,16);
x4=MV(edx,32);
x7=MV(edx,48);
x1=x4;
x1=S_subps(x1,x5);
eax=M32(ebx,12);
x0=x7;
x0=S_subps(x0,x5);
x6=x1;
x6=S_shufps(x6,x1,73);
x6=S_mulps(x6,x0);
x0=S_shufps(x0,x0,73);
x0=S_mulps(x0,x1);
x6=S_subps(x6,x0);
MV(ebp-0x20u,0)=x6;
x6=MV(edx,0);
x7=S_subps(x7,x6);
x4=S_subps(x4,x6);
x2=x7;
x0=x7;
x2=S_shufps(x2,x7,73);
x3=x4;
x3=S_shufps(x3,x4,73);
x1=x4;
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x2);
MV(ebp-0x10u,0)=x7;
x7=x5;
x1=S_subps(x1,x0);
x7=S_subps(x7,x6);
MV(ebp-0x30u,0)=x1;
x0=x7;
x1=x7;
x0=S_mulps(x0,x2);
x2=MV(ebp-0x10u,0);
x1=S_shufps(x1,x7,73);
x2=S_mulps(x2,x1);
x7=S_mulps(x7,x3);
x3=MV(ebp-0x20u,0);
x2=S_subps(x2,x0);
x4=S_mulps(x4,x1);
x3=S_shufps(x3,x3,73);
MV(ebp-0x10u,0)=x2;
x2=MV(eax,0);
x7=S_subps(x7,x4);
x4=MV(ebp-0x30u,0);
x0=x2;
x0=S_subps(x0,x5);
x4=S_shufps(x4,x4,73);
x5=MV(ebp-0x10u,0);
x2=S_subps(x2,x6);
x7=S_shufps(x7,x7,73);
x5=S_shufps(x5,x5,73);
x3=S_mulps(x3,x0);
x4=S_mulps(x4,x2);
x1=x3;
x5=S_mulps(x5,x2);
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x3=S_addps(x3,x0);
x7=S_mulps(x7,x2);
x0=x4;
x0=S_shufps(x0,x4,85);
x3=S_addps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,170);
x4=S_shufps(x4,x4,0);
x4=S_addps(x4,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
MV(ebp-0x20u,0)=x3;
x4=S_addps(x4,x1);
x1=x5;
x1=S_shufps(x1,x5,170);
x5=S_shufps(x5,x5,0);
x5=S_addps(x5,x0);
x5=S_addps(x5,x1);
x1=x7;
x1=S_shufps(x1,x7,170);
x2=v_d(M32(0x398fe6cu,0));
x0=x7;
x0=S_shufps(x0,x7,85);
x7=S_shufps(x7,x7,0);
x7=S_addps(x7,x0);
ecx=M32(ebx,16);
x0=x4;
eax=M8(edx,29);
x0=S_addss(x0,x3);
eax=eax+eax;
x6=MV(ebp-0x20u,0);
x7=S_addps(x7,x1);
x0=S_addss(x0,x5);
x0=S_addss(x0,x7);
x2=S_divss(x2,x0);
x1=x2;
x3=x2;
x1=S_mulss(x1,x4);
x0=x2;
x2=S_mulss(x2,x6);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(ecx+eax*8,0));
eax=M8(edx,13);
eax=eax+eax;
x2=S_shufps(x2,x2,0);
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x7);
x2=S_mulps(x2,MV(ecx+eax*8,0));
eax=M8(edx,45);
eax=eax+eax;
x0=S_shufps(x0,x0,0);
x3=S_shufps(x3,x3,0);
x1=S_addps(x1,x2);
x0=S_mulps(x0,MV(ecx+eax*8,0));
eax=M8(edx,61);
eax=eax+eax;
x1=S_addps(x1,x0);
x3=S_mulps(x3,MV(ecx+eax*8,0));
eax=M32(ebx,8);
x1=S_addps(x1,x3);
MV(eax,0)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}

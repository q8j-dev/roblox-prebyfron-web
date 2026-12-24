#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72c550(u32,u32);
u32 f_735b80(u32,u32);
u32 f_745c70(u32,u32);
u32 f_79f380(u32,u32);
u32 f_828820(u32,u32);
u32 f_845ed0(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_852300(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_9f6540(u32,u32);
u32 f_bcf370(u32,u32);
u32 f_bfdf20(u32,u32);
u32 f_bfe5f0(u32,u32);
u32 f_c3cd40(u32,u32);
u32 f_c47980(u32,u32);
u32 f_c5ecb0(u32,u32);
u32 f_c768e0(u32,u32);
u32 f_c99b10(u32,u32);
u32 f_c99e40(u32,u32);
u32 f_c9a090(u32,u32);
u32 f_c9a310(u32,u32);
u32 f_cad850(u32,u32);
u32 f_cb36b0(u32,u32);
u32 f_cf6820(u32,u32);
u32 f_d00030(u32,u32);
u32 f_d00430(u32,u32);
u32 f_d007a0(u32,u32);
u32 f_d00c40(u32,u32);
u32 f_d011f0(u32,u32);
u32 f_d019d0(u32,u32);
u32 f_d01e80(u32,u32);
u32 f_d02720(u32,u32);
u32 f_d0296f(u32,u32);
u32 f_d02ec0(u32,u32);
u32 f_d07d80(u32,u32);
u32 f_d08610(u32,u32);
u32 f_d08be0(u32,u32);
u32 f_d09af0(u32,u32);
u32 f_d0aa60(u32,u32);
u32 f_d0ab10(u32,u32);
u32 f_d0ab80(u32,u32);
u32 f_d0ace0(u32,u32);
u32 f_d0ade0(u32,u32);
u32 f_d0aee0(u32,u32);
u32 f_d84c80(u32,u32);
u32 f_de4000(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_d00000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
Ld00000:;
x0=v_d(M32(ecx,4));
edx=(ecx+4);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
eax=ecx;
x0=v_d(M32(ecx,8));
if((da>db)){eax=edx;}
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ld00024;}
Ld0001e:;
x0=v_ss(x0,x1);
goto Ld00028;
Ld00024:;
x0=v_ss(x0,x0);
Ld00028:;
esp+=4;g_esp=esp;SG(edx);g_x0=x0;return eax;
}
u32 f_d00030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld00030:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x37d1dc8u;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld00066;}
Ld00042:;
eax=M32(esi,60);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd00051)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
Ld00066:;
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld000a0;}
Ld0006d:;
edx=M32(esi,44);
esp-=4;M32(esp,0)=ecx;
CP(0xd00076)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,40);
esp=esp+0x4u;
eax=M32(esi,48);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd0008b)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
Ld000a0:;
esi=M32(esi,36);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld000c8;}
Ld000a7:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld000c8;}
Ld000b3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd000b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld000c8;}
Ld000c1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd000c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld000c8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_d000d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld000d0:;
esp+=44;g_esp=esp;return eax;
}
u32 f_d000e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld000e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);SG(edi);CP(0xd00100)g_esp=esp;eax=f_d00030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld00116;}
Ld00106:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd00113)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld00116:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d00130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld00130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,108);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld00175;}
Ld00154:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld00175;}
Ld00160:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd00166)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Ld00175;}
Ld0016e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd00175)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld00175:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x37cc2a8u;
if(((i8)fr==0)){goto Ld00191;}
Ld00181:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd0018e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld00191:;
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
u32 f_d001f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Ld001f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
ecx=(eax+12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld00202;}
Ld001fd:;
ecx=0x40bf5b8u;
Ld00202:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,8);
x0=S_cvtpd2ps(x0,x0);
M32(eax,0)=x0[0];
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(eax,4)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_d00250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld00250:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld00261;}
Ld00257:;
eax=M32(eax,8);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
Ld00261:;
eax=0;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_d00270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld00270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld002b5;}
Ld00294:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld002b5;}
Ld002a0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd002a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Ld002b5;}
Ld002ae:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd002b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld002b5:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x37d1e80u;
if(((i8)fr==0)){goto Ld002d1;}
Ld002c1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd002ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld002d1:;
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
u32 f_d00300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld00300:;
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
M32(esi,0)=0x37d1d98u;
if(((i8)fr==0)){goto Ld00337;}
Ld00327:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd00334)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld00337:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d00350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld00350:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec894u;
esp-=4;M32(esp,0)=0x37d1b4cu;
SG(edi);CP(0xd00368)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d00370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld00370:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec898u;
esp-=4;M32(esp,0)=0x37d1b20u;
SG(edi);CP(0xd00388)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d00390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld00390:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec89cu;
esp-=4;M32(esp,0)=0x37d1b38u;
SG(edi);CP(0xd003a8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d003b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld003b0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffb38u;
esp-=4;M32(esp,0)=0x37d1aecu;
SG(edi);CP(0xd003c8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d003d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld003d0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffb48u;
esp-=4;M32(esp,0)=0x37d1b04u;
SG(edi);CP(0xd003e8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d003f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld003f0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffb58u;
esp-=4;M32(esp,0)=0x37d1ab8u;
SG(edi);CP(0xd00408)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d00410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld00410:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffb68u;
esp-=4;M32(esp,0)=0x37d1ad4u;
SG(edi);CP(0xd00428)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d00430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld00430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27366edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=0x0u;
x0=v_q(M64(0x37d1a98u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0xeu;
eax=M32(edi,0);
M64(ebp-0x4cu,0)=v_lo64(x0);
M8(ebp-0x3eu,0)=0x0u;
esi=M32(eax,64);
eax=M32(0x37d1aa0u,0);
M32(ebp-0x44u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d1aa4u,0));
M16(ebp-0x40u,0)=(u16)eax;
ebx=M32(ebp,8);
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,4);
eax=eax-M32(ebx,0);
esp-=4;M32(esp,0)=0x20u;
eax=eax&0xffffffe0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd004b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld004f3;}
Ld004c4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld004e2;}
Ld004d1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld00782;}
Ld004e2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xd004ec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Ld004f3:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebx,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
eax=M32(ecx,0);
M8(ebp-0x4cu,0)=0x0u;
esi=M32(eax,16);
eax=M32(ebx,4);
eax=eax-edx;
eax=eax&0xffffffe0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=esi;CP(0xd0051d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
x0=v_q(M64(0x37d1aa8u,0));
M32(ebp-0x50u,0)=0xfu;
M32(ebp-0x54u,0)=0xdu;
edx=M32(eax,64);
eax=M32(0x37d1ab0u,0);
M32(ebp-0x5cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d1ab4u,0));
M64(ebp-0x64u,0)=v_lo64(x0);
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
ebx=M32(ebp,12);
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,4);
eax=eax-M32(ebx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x2u;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xd00574)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld005af;}
Ld00580:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld0059e;}
Ld0058d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld00787;}
Ld0059e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xd005a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Ld005af:;
ecx=M32(ebp-0x2cu,0);
edx=M32(ebx,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
eax=M32(ecx,0);
M8(ebp-0x64u,0)=0x0u;
esi=M32(eax,16);
eax=M32(ebx,4);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=esi;CP(0xd005da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0xd005e1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0076c;}
Ld005ee:;
M32(ebp-0x1cu,0)=esi;
eax=M32(0x37d1a90u,0);
edi=M32(ebx,4);
edi=edi-M32(ebx,0);
x0=v_q(M64(0x37d1a88u,0));
M32(ebp-0x74u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d1a94u,0));
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x68u,0)=0xfu;
M32(ebp-0x6cu,0)=0xeu;
M64(ebp-0x7cu,0)=v_lo64(x0);
M16(ebp-0x70u,0)=(u16)eax;
M8(ebp-0x6eu,0)=0x0u;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
edx=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xcu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x34u);
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,100);CP(0xd00653)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0066b;}
Ld00667:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld0066b:;
eax=M32(ebp-0x24u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,4)=eax;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=edi;
M32(esi,24)=0x0u;
M8(esi,28)=0x0u;
ebx=M32(ebp-0x20u,0);
edi=edi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld006c2;}
Ld006a3:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld006c2;}
Ld006ac:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd006b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld006c2;}
Ld006bb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd006c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld006c2:;
M32(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld006fc;}
Ld006d1:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld006ef;}
Ld006de:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld0078c;}
Ld006ef:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xd006f9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld006fc:;
ebx=M32(ebp-0x28u,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld00734;}
Ld00715:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld00734;}
Ld0071e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd00724)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld00734;}
Ld0072d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd00734)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld00734:;
ebx=M32(ebp-0x30u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld00759;}
Ld0073b:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld00759;}
Ld00744:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd0074a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld00759;}
Ld00752:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd00759)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld00759:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ld0076c:;
ecx=(ebp-0x40u);
CP(0xd00774)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xd00782)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ld00782:;
SG(ebx);SG(edi);CP(0xd00787)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd00787);
Ld00787:;
SG(ebx);SG(edi);CP(0xd0078c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd0078c);
Ld0078c:;
SG(ebx);SG(edi);CP(0xd00791)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd00791);
}
u32 f_d007a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld007a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736715u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x24u,0)=0x0u;
ebx=ecx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
eax=(ebp-0x3cu);
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=0x3f800000u;
M32(ebp-0x18u,0)=0x3f800000u;
M32(ebp-0x48u,0)=0xbf800000u;
M32(ebp-0x44u,0)=0x3f800000u;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
if((fa==fb)){goto Ld00985;}
Ld00843:;
M32(ebp-0x14u,0)=0x3f800000u;
CP(0xd0084f)g_esp=esp;eax=f_d0ab80(ecx,0);esp+=20;
ecx=M32(ebp-0x20u,0);
x1=(V){0,0,0,0};
edx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x48u,0)=0x3f800000u;
M32(ebp-0x44u,0)=0xbf800000u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld008ac;}
Ld0087b:;
x0=v_q(M64(ebp-0x48u,0));
x3=v_q(M64(ebp-0x3cu,0));
eax=M32(ebp-0x40u,0);
esi=M32(ebp-0x34u,0);
M64(ecx,0)=v_lo64(x0);
M64(ecx,20)=v_lo64(x3);
M32(ecx,8)=eax;
M32(ecx,12)=x1[0];
M32(ecx,16)=x1[0];
M32(ecx,28)=esi;
ecx=ecx+0x20u;
M32(ebp-0x20u,0)=ecx;
goto Ld008d2;
Ld008ac:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xd008c1)g_esp=esp;eax=f_d0ab80(ecx,0);esp+=20;
edx=M32(ebp-0x1cu,0);
x1=(V){0,0,0,0};
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x34u,0);
x3=v_q(M64(ebp-0x3cu,0));
Ld008d2:;
x2=v_d(M32(0x398fe6cu,0));
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x48u,0)=0xbf800000u;
M32(ebp-0x44u,0)=0xbf800000u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00926;}
Ld008fd:;
x0=v_q(M64(ebp-0x48u,0));
eax=M32(ebp-0x40u,0);
M64(ecx,0)=v_lo64(x0);
M64(ecx,20)=v_lo64(x3);
M32(ecx,8)=eax;
M32(ecx,12)=x2[0];
M32(ecx,16)=x1[0];
M32(ecx,28)=esi;
ecx=ecx+0x20u;
M32(ebp-0x20u,0)=ecx;
goto Ld00954;
Ld00926:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xd0093b)g_esp=esp;eax=f_d0ab80(ecx,0);esp+=20;
edx=M32(ebp-0x1cu,0);
x1=(V){0,0,0,0};
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x34u,0);
x3=v_q(M64(ebp-0x3cu,0));
x2=v_d(M32(0x398fe6cu,0));
Ld00954:;
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x48u,0)=0x3f800000u;
M32(ebp-0x44u,0)=0x3f800000u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00adf;}
Ld0097b:;
M32(ecx,16)=x2[0];
goto Ld00abb;
Ld00985:;
M32(ebp-0x14u,0)=0x0u;
CP(0xd00991)g_esp=esp;eax=f_d0ab80(ecx,0);esp+=20;
x2=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x48u,0)=0x3f800000u;
M32(ebp-0x44u,0)=0xbf800000u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld009f6;}
Ld009c5:;
x0=v_q(M64(ebp-0x48u,0));
x3=v_q(M64(ebp-0x3cu,0));
eax=M32(ebp-0x40u,0);
esi=M32(ebp-0x34u,0);
M64(ecx,0)=v_lo64(x0);
M64(ecx,20)=v_lo64(x3);
M32(ecx,8)=eax;
M32(ecx,12)=x1[0];
M32(ecx,16)=x2[0];
M32(ecx,28)=esi;
ecx=ecx+0x20u;
M32(ebp-0x20u,0)=ecx;
goto Ld00a21;
Ld009f6:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xd00a0b)g_esp=esp;eax=f_d0ab80(ecx,0);esp+=20;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x34u,0);
x3=v_q(M64(ebp-0x3cu,0));
x2=v_d(M32(0x398fe6cu,0));
Ld00a21:;
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x48u,0)=0xbf800000u;
M32(ebp-0x44u,0)=0xbf800000u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00a6d;}
Ld00a44:;
x0=v_q(M64(ebp-0x48u,0));
eax=M32(ebp-0x40u,0);
M64(ecx,0)=v_lo64(x0);
M64(ecx,20)=v_lo64(x3);
M32(ecx,8)=eax;
M32(ecx,12)=x2[0];
M32(ecx,16)=x2[0];
M32(ecx,28)=esi;
ecx=ecx+0x20u;
M32(ebp-0x20u,0)=ecx;
goto Ld00a90;
Ld00a6d:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xd00a82)g_esp=esp;eax=f_d0ab80(ecx,0);esp+=20;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x34u,0);
x3=v_q(M64(ebp-0x3cu,0));
Ld00a90:;
M32(ebp-0x48u,0)=0x3f800000u;
x1=(V){0,0,0,0};
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x44u,0)=0x3f800000u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00adf;}
Ld00ab6:;
M32(ecx,16)=x1[0];
Ld00abb:;
x0=v_q(M64(ebp-0x48u,0));
eax=M32(ebp-0x40u,0);
M64(ecx,0)=v_lo64(x0);
M64(ecx,20)=v_lo64(x3);
M32(ecx,8)=eax;
M32(ecx,12)=x1[0];
M32(ecx,28)=esi;
ecx=ecx+0x20u;
M32(ebp-0x20u,0)=ecx;
goto Ld00af4;
Ld00adf:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xd00af4)g_esp=esp;eax=f_d0ab80(ecx,0);esp+=20;
Ld00af4:;
eax=(ebp+8);
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x30u);
CP(0xd00b09)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esi=0x1u;
ecx=M32(ebp-0x28u,0);
M32(ebp,8)=0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00b2a;}
Ld00b1f:;
M16(eax,0)=(u16)esi;
eax=eax+0x2u;
M32(ebp-0x2cu,0)=eax;
goto Ld00b3d;
Ld00b2a:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xd00b37)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
Ld00b3d:;
M32(ebp,8)=0x2u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00b57;}
Ld00b48:;
edx=0x2u;
M16(eax,0)=(u16)edx;
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
goto Ld00b6a;
Ld00b57:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xd00b64)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
Ld00b6a:;
M32(ebp,8)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00b82;}
Ld00b75:;
edx=0;
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
M32(ebp-0x2cu,0)=eax;
goto Ld00b95;
Ld00b82:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xd00b8f)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
Ld00b95:;
M32(ebp,8)=0x3u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00bb0;}
Ld00ba0:;
edx=0x3u;
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
M32(ebp-0x2cu,0)=eax;
goto Ld00bc3;
Ld00bb0:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xd00bbd)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
Ld00bc3:;
M32(ebp,8)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00bd5;}
Ld00bca:;
M16(eax,0)=(u16)esi;
eax=eax+0x2u;
M32(ebp-0x2cu,0)=eax;
goto Ld00be2;
Ld00bd5:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xd00be2)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld00be2:;
eax=(ebp-0x30u);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xd00bf3)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0x8u;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld00c10;}
Ld00bff:;
ecx=M32(ebp-0x28u,0);
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x30u);
SG(ebx);SG(edi);CP(0xd00c10)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ld00c10:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld00c26;}
Ld00c17:;
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd00c26)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ld00c26:;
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
u32 f_d00c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld00c40:;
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
esp-=4;M32(esp,0)=0x2736750u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x70u,0)=edx;
eax=(ebp-0xd4u);
M32(ebp-0x74u,0)=ecx;
esi=0x8u;
M32(ebp-0xe0u,0)=0x37d1d98u;

Ld00c90:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld00c90;}
Ld00cad:;
M32(ebp-0xb8u,0)=0x3f800000u;
M32(ebp-0xc4u,0)=0x3f800000u;
M32(ebp-0xd0u,0)=0x3f800000u;
M32(ebp-0xdcu,0)=0x3f800000u;
M32(ebp-0x88u,0)=0xbf800000u;
M32(ebp-0x94u,0)=0xbf800000u;
M32(ebp-0xa0u,0)=0xbf800000u;
M32(ebp-0xacu,0)=0xbf800000u;
M32(ebp-0x9cu,0)=0x3f800000u;
M32(ebp-0xa8u,0)=0x3f800000u;
M32(ebp-0xccu,0)=0x3f800000u;
M32(ebp-0xd8u,0)=0x3f800000u;
M32(ebp-0x84u,0)=0xbf800000u;
M32(ebp-0x90u,0)=0xbf800000u;
M32(ebp-0xb4u,0)=0xbf800000u;
M32(ebp-0xc0u,0)=0xbf800000u;
M32(ebp-0x8cu,0)=0x3f800000u;
M32(ebp-0xa4u,0)=0x3f800000u;
M32(ebp-0xbcu,0)=0x3f800000u;
M32(ebp-0xd4u,0)=0x3f800000u;
M32(ebp-0x80u,0)=0xbf800000u;
M32(ebp-0x98u,0)=0xbf800000u;
M32(ebp-0xb0u,0)=0xbf800000u;
M32(ebp-0xc8u,0)=0xbf800000u;
edi=0;
M32(ebp-0x4u,0)=esi;
ecx=0;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=esi;
edx=0x29aa3c4u;
M8(ebp-0x4u,0)=0x2u;
eax=0x29aa37cu;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x68u,0)=edx;
M32(ebp-0x64u,0)=eax;

Ld00dd0:;
x1=v_d(M32(eax-0x4u,0));
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
eax=M32(edx,0);
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x60u,0)=x2[0];
M32(ebp-0x30u,0)=x3[0];
M32(ebp-0x4cu,0)=0x0u;
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0xdcu,0));
eax=M32(ebp+eax*4-0xd4u,0);
M32(ebp-0x6cu,0)=eax;
eax=M32(edx,4);
M64(ebp-0xe8u,0)=v_lo64(x0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x2[0];
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0xdcu,0));
eax=M32(ebp+eax*4-0xd4u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(edx,8);
M64(ebp-0xf0u,0)=v_lo64(x0);
M32(ebp-0x3cu,0)=x3[0];
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0xdcu,0));
eax=M32(ebp+eax*4-0xd4u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edx-0x4u,0);
M64(ebp-0xf8u,0)=v_lo64(x0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0xdcu,0));
eax=M32(ebp+eax*4-0xd4u,0);
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00ea5;}
Ld00e8e:;
x0=MV(ebp-0x58u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x48u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld00ec7;
Ld00ea5:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd00eb2)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
x1=v_d(M32(ebp-0x5cu,0));
x2=v_d(M32(ebp-0x60u,0));
x3=v_d(M32(ebp-0x30u,0));
ecx=M32(ebp-0x24u,0);
Ld00ec7:;
x0=v_q(M64(ebp-0xe8u,0));
eax=M32(ebp-0x6cu,0);
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x3cu,0)=x3[0];
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00f12;}
Ld00efb:;
x0=MV(ebp-0x58u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x48u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld00f34;
Ld00f12:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd00f1f)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
x1=v_d(M32(ebp-0x5cu,0));
x2=v_d(M32(ebp-0x60u,0));
x3=v_d(M32(ebp-0x30u,0));
ecx=M32(ebp-0x24u,0);
Ld00f34:;
x0=v_q(M64(ebp-0xf0u,0));
eax=M32(ebp-0x34u,0);
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x3cu,0)=x3[0];
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00f7f;}
Ld00f68:;
x0=MV(ebp-0x58u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x48u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld00fa1;
Ld00f7f:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd00f8c)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
x1=v_d(M32(ebp-0x5cu,0));
x2=v_d(M32(ebp-0x60u,0));
x3=v_d(M32(ebp-0x30u,0));
ecx=M32(ebp-0x24u,0);
Ld00fa1:;
x0=v_q(M64(ebp-0xf8u,0));
eax=M32(ebp-0x14u,0);
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x3cu,0)=x3[0];
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld00fec;}
Ld00fd5:;
x0=MV(ebp-0x58u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x48u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld00ffc;
Ld00fec:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd00ff9)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld00ffc:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x18u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u16)edx;
M32(ebp-0x34u,0)=eax;
eax=(u16)edx;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01023;}
Ld01018:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01036;
Ld01023:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd01030)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
Ld01036:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u16)eax;
eax=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01051;}
Ld01046:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01061;
Ld01051:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0105e)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
Ld01061:;
edx=M32(ebp-0x30u,0);
eax=(edx+2);
ecx=(u16)eax;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01088;}
Ld0107a:;
eax=(edx+2);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld0109e;
Ld01088:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd01095)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x30u,0);
Ld0109e:;
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld010b3;}
Ld010a8:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld010c6;
Ld010b3:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd010c0)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
Ld010c6:;
edx=M32(ebp-0x34u,0);
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld010de;}
Ld010d3:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld010ee;
Ld010de:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd010eb)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
Ld010ee:;
edx=M32(ebp-0x38u,0);
ecx=(edx*4+3);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0110e;}
Ld01103:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01121;
Ld0110e:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0111b)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x38u,0);
Ld01121:;
eax=M32(ebp-0x64u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x24u,0);
eax=eax+0xcu;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x68u,0);
edx=edx+0x10u;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x68u,0)=edx;
{u32 a=eax,b=0x29aa3c4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld00dd0;}
Ld01145:;
edx=M32(ebp-0x70u,0);
eax=(ebp-0x20u);
ecx=M32(ebp-0x74u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xd01158)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x8u;
edx=M32(ebp-0x20u,0);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld01195;}
Ld01168:;
ecx=M32(ebp-0x18u,0);
eax=edx;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld01188;}
Ld0117b:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld011e0;}
Ld01188:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd01192)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld01195:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld011cb;}
Ld011a0:;
eax=M32(ebp-0x24u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld011be;}
Ld011b1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld011e0;}
Ld011be:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xd011c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld011cb:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ld011e0:;
SG(ebx);SG(edi);CP(0xd011e5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd011e5);
}
u32 f_d011f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld011f0:;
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
esp-=4;M32(esp,0)=0x2736775u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8cu,0)=edx;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=0;
edi=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=edi;
M8(ebp-0x4u,0)=0x1u;
x0=v_d(M32(0x398faf0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd0126e)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(0x398faf0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd01280)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x40u);
x1=(V){0,0,0,0};
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(0x3990f4cu,0));
x2=(V){0,0,0,0};
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x40u,0)=edi;
if((fa!=fb)){goto Ld012be;}
Ld012b7:;
M32(ebp-0x40u,0)=0xbf800000u;
Ld012be:;
M32(ebp-0x80u,0)=0x0u;
eax=M32(ebp-0x80u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ecx,8);
x0=S_unpcklps(x0,x2);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x60u);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M64(ebp-0x4cu,0)=v_lo64(x0);
CP(0xd012fe)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x40u);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
if((fa!=fb)){goto Ld01323;}
Ld0131c:;
M32(ebp-0x40u,0)=0x3f800000u;
Ld01323:;
x1=v_d(M32(0x398fe6cu,0));
x3=(V){0,0,0,0};
x0=x1;
M32(ebp-0x80u,0)=0x0u;
eax=M32(ebp-0x80u,0);
x0=S_unpcklps(x0,x3);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M32(ebp-0x58u,0)=eax;
eax=M32(ecx,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x44u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01382;}
Ld0136b:;
x0=MV(ebp-0x60u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld0139d;
Ld01382:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd0138f)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
x3=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
Ld0139d:;
x4=v_d(M32(ebp-0x28u,0));
eax=ecx;
eax=eax-M32(ebp-0x34u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x9cu,0)=0xbf800000u;
M32(ebp-0x40u,0)=0x3f800000u;
M32(ebp-0x64u,0)=0x18u;

Ld013d0:;
x0=x4;
x2=x1;
x0=S_subss(x0,x3);
M32(ebp-0x60u,0)=0xbf800000u;
x2=S_subss(x2,x3);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=x4[0];
M32(ebp-0x6cu,0)=x0[0];
M32(ebp-0x68u,0)=x2[0];
M32(ebp-0x5cu,0)=x0[0];
M32(ebp-0x58u,0)=x2[0];
M32(ebp-0x44u,0)=x1[0];
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01434;}
Ld0141d:;
x0=MV(ebp-0x60u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld01451;
Ld01434:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd01441)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
x3=(V){0,0,0,0};
x1=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x28u,0));
Ld01451:;
x0=x4;
x2=x1;
x0=S_addss(x0,x3);
M32(ebp-0x60u,0)=0x3f800000u;
x2=S_addss(x2,x3);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=x4[0];
M32(ebp-0x74u,0)=x0[0];
M32(ebp-0x78u,0)=x2[0];
M32(ebp-0x5cu,0)=x0[0];
M32(ebp-0x58u,0)=x2[0];
M32(ebp-0x44u,0)=x1[0];
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld014b5;}
Ld0149e:;
x0=MV(ebp-0x60u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld014cf;
Ld014b5:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd014c2)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
x1=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x28u,0));
Ld014cf:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld014f7;}
Ld014d5:;
M32(ebp-0xa8u,0)=0x0u;
edx=(ebp-0xa8u);
M32(ebp-0xa4u,0)=x4[0];
M32(ebp-0xa0u,0)=x1[0];
goto Ld0151b;
Ld014f7:;
M32(ebp-0xb4u,0)=0xbf800000u;
edx=(ebp-0xb4u);
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
Ld0151b:;
x0=v_d(M32(ebp-0x6cu,0));
M32(ebp-0x98u,0)=x0[0];
x0=v_d(M32(ebp-0x68u,0));
M32(ebp-0x94u,0)=x0[0];
x0=v_q(M64(ebp-0x9cu,0));
eax=M32(ebp-0x94u,0);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
M32(ebp-0x58u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x44u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01584;}
Ld0156d:;
x0=MV(ebp-0x60u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld01594;
Ld01584:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd01591)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
Ld01594:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld015c6;}
Ld0159a:;
x1=v_d(M32(ebp-0x28u,0));
edx=(ebp-0xc0u);
M32(ebp-0xbcu,0)=x1[0];
x1=v_d(M32(ebp-0x24u,0));
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xb8u,0)=x1[0];
goto Ld015e7;
Ld015c6:;
M32(ebp-0x88u,0)=0x3f800000u;
edx=(ebp-0x88u);
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
Ld015e7:;
x0=v_d(M32(ebp-0x74u,0));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0x38u,0)=x0[0];
x0=v_q(M64(ebp-0x40u,0));
eax=M32(ebp-0x38u,0);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
M32(ebp-0x58u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x44u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01644;}
Ld0162d:;
x0=MV(ebp-0x60u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld01654;
Ld01644:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd01651)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
Ld01654:;
{u32 t=(ebp-0x64u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x3=(V){0,0,0,0};
x2=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(ebp-0x7cu,0));
x0=v_d(M32(ebp-0x14u,0));
x1=v_d(M32(ebp-0x7cu,0));
x2=S_mulss(x2,v_d(M32(ebp-0x28u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x28u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
x4=S_addss(x4,x0);
x1=S_subss(x1,x2);
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x24u,0)=x1[0];
if((fa!=fb)){goto Ld013d0;}
Ld0169b:;
eax=M32(ebp-0x70u,0);
edx=0x1u;
eax=eax+0x2u;
M32(ebp-0x68u,0)=edx;
ecx=(u16)eax;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x6cu,0)=0x18u;
M32(ebp-0x7cu,0)=0x18u;

Ld016c0:;
eax=edx;
edx=0;
{u32 d=M32(ebp-0x7cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd016c4);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)edx;
edx=(ecx-0x2u);
M32(ebp-0x64u,0)=eax;
eax=(u16)edx;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld016e8;}
Ld016dd:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld016fe;
Ld016e8:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd016f5)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
Ld016fe:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01714;}
Ld01709:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01727;
Ld01714:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd01721)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld01727:;
ecx=M32(ebp-0x70u,0);
eax=M32(ebp-0x64u,0);
eax=(ecx+eax*4);
ecx=(u16)eax;
M32(ebp-0x28u,0)=ecx;
ecx=(eax+1);
eax=(u16)ecx;
M32(ebp-0x74u,0)=eax;
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01754;}
Ld01749:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01767;
Ld01754:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd01761)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld01767:;
ecx=M32(ebp-0x78u,0);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0177f;}
Ld01774:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01792;
Ld0177f:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0178c)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld01792:;
ecx=M32(ebp-0x74u,0);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld017aa;}
Ld0179f:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld017bd;
Ld017aa:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd017b7)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld017bd:;
eax=M32(ebp-0x64u,0);
edx=M32(ebp-0x70u,0);
ecx=(edx+eax*4);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld017db;}
Ld017d0:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld017ee;
Ld017db:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd017e8)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld017ee:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01806;}
Ld017f9:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01819;
Ld01806:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd01813)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld01819:;
ecx=M32(ebp-0x24u,0);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01831;}
Ld01826:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01844;
Ld01831:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0183e)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld01844:;
ecx=M32(ebp-0x28u,0);
ecx=ecx+0x2u;
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0185f;}
Ld01854:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld01872;
Ld0185f:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0186c)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld01872:;
M32(ebp-0x14u,0)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0188d;}
Ld0187d:;
eax=0x1u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld018a0;
Ld0188d:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0189a)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld018a0:;
ecx=M32(ebp-0x28u,0);
ecx=ecx+0x3u;
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld018bb;}
Ld018b0:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld018ce;
Ld018bb:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd018c8)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld018ce:;
ecx=M32(ebp-0x24u,0);
edx=(ecx+1);
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld018e9;}
Ld018de:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld018ff;
Ld018e9:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd018f6)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
Ld018ff:;
edx=M32(ebp-0x68u,0);
ecx=ecx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebp-0x6cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x68u,0)=edx;
if((fa!=fb)){goto Ld016c0;}
Ld01916:;
edx=M32(ebp-0x8cu,0);
eax=(ebp-0x20u);
ecx=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xd0192f)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
edx=M32(ebp-0x20u,0);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0196c;}
Ld0193f:;
ecx=M32(ebp-0x18u,0);
eax=edx;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld0195f;}
Ld01952:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld019bd;}
Ld0195f:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd01969)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld0196c:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld019a8;}
Ld0197a:;
eax=M32(ebp-0x2cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld01998;}
Ld0198b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld019bd;}
Ld01998:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd019a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld019a8:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ld019bd:;
SG(ebx);SG(edi);CP(0xd019c2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd019c2);
}
u32 f_d019d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld019d0:;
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
esp-=4;M32(esp,0)=0x27367a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=0;
edi=0;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=edi;
M8(ebp-0x4u,0)=0x1u;
x0=v_d(M32(0x398fb58u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd01a45)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(0x398fb58u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd01a57)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp-0x18u,0));
x5=x0;
x6=(V){0,0,0,0};
x0=S_mulss(x0,x4);
x3=x5;
M32(ebp-0x38u,0)=x5[0];
x3=S_mulss(x3,x6);
x2=x4;
x2=S_mulss(x2,x6);
x1=x4;
x3=S_addss(x3,x6);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x6);
x3=S_addss(x3,x4);
x3=S_addss(x3,x0);
x0=x4;
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x0=v_d(M32(0x398fae0u,0));
x3=S_mulss(x3,x0);
x2=S_addss(x2,x1);
x3=S_mulss(x3,x3);
x1=x5;
x1=S_addss(x1,v_d(M32(0x39905bcu,0)));
x2=S_mulss(x2,x0);
x1=S_addss(x1,x5);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x0);
x2=S_addss(x2,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x1);
x0=x2;
g_x0=x0;CP(0xd01ade)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x7=x1;
edx=M32(ebp-0x50u,0);
x7=S_divss(x7,x0);
M32(ebp-0x30u,0)=0x12u;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=x1[0];
x2=x1;
M32(ebp-0x34u,0)=x7[0];
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x28u,0)=x2[0];
Ld01b11:;
eax=M32(ebp-0x54u,0);
x5=(V){0,0,0,0};
x6=x1;
M32(ebp-0x1cu,0)=x5[0];
ecx=0xau;
M32(ebp-0x20u,0)=x6[0];
M32(ebp-0x24u,0)=ecx;

Ld01b30:;
M32(ebp-0x6cu,0)=0x0u;
x4=x0;
x4=S_mulss(x4,x5);
x3=x5;
M32(ebp-0x68u,0)=0x0u;
x3=S_mulss(x3,x2);
x0=x7;
x0=S_mulss(x0,x6);
x1=x4;
x1=S_mulss(x1,x7);
x2=x3;
x2=S_mulss(x2,x7);
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x74u,0)=x1[0];
M32(ebp-0x78u,0)=x2[0];
M32(ebp-0x64u,0)=x3[0];
M32(ebp-0x60u,0)=x4[0];
M32(ebp-0x5cu,0)=x6[0];
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01b9a;}
Ld01b83:;
x0=MV(ebp-0x78u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x68u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
M32(ebp-0x54u,0)=eax;
goto Ld01bbf;
Ld01b9a:;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
CP(0xd01ba7)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x5=v_d(M32(ebp-0x1cu,0));
x6=v_d(M32(ebp-0x20u,0));
x7=v_d(M32(ebp-0x34u,0));
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x50u,0);
Ld01bbf:;
x3=v_d(M32(ebp-0x18u,0));
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
x4=v_d(M32(ebp-0x38u,0));
x1=x3;
x1=S_mulss(x1,x6);
x0=x4;
M32(ebp-0x24u,0)=ecx;
x0=S_mulss(x0,x5);
x2=x3;
x2=S_mulss(x2,x5);
x1=S_addss(x1,x0);
x0=x4;
x6=S_mulss(x6,x0);
x0=v_d(M32(ebp-0x14u,0));
x6=S_subss(x6,x2);
M32(ebp-0x1cu,0)=x1[0];
x2=v_d(M32(ebp-0x28u,0));
x5=x1;
M32(ebp-0x20u,0)=x6[0];
if((fa!=fb)){goto Ld01b30;}
Ld01c10:;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x2=x4;
x2=S_mulss(x2,v_d(M32(ebp-0x2cu,0)));
x1=x3;
x1=S_mulss(x1,v_d(M32(ebp-0x2cu,0)));
x2=S_subss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=S_addss(x1,x0);
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x2cu,0)=x2[0];
x0=x1;
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(0x398fe6cu,0));
if((fa!=fb)){goto Ld01b11;}
Ld01c5c:;
eax=0;
ecx=0x12u;
M32(ebp-0x30u,0)=eax;
Ld01c66:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xd01c6b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x30u,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
eax=(eax+eax*4);
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
eax=(edx+edx*4);
eax=eax+eax;
M32(ebp-0x30u,0)=eax;
Ld01c85:;
eax=(u16)ecx;
M32(ebp-0x34u,0)=eax;
eax=eax+M32(ebp-0x2cu,0);
edx=(u16)eax;
M32(ebp-0x28u,0)=edx;
edx=(u16)eax;
eax=edx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01cab;}
Ld01ca0:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x48u,0)=esi;
goto Ld01cc1;
Ld01cab:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0xd01cb8)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x48u,0);
ecx=M32(ebp-0x14u,0);
Ld01cc1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)ecx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x30u,0);
ecx=ecx+eax;
M32(ebp-0x24u,0)=eax;
eax=(u16)ecx;
M32(ebp-0x20u,0)=eax;
eax=(u16)ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01ceb;}
Ld01ce0:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x48u,0)=esi;
goto Ld01cfe;
Ld01ceb:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0xd01cf8)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x48u,0);
Ld01cfe:;
ecx=M32(ebp-0x30u,0);
ecx=ecx+M32(ebp-0x34u,0);
eax=(u16)ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01d19;}
Ld01d0e:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x48u,0)=esi;
goto Ld01d2c;
Ld01d19:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0xd01d26)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x48u,0);
Ld01d2c:;
ecx=M32(ebp-0x28u,0);
eax=(u16)ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01d44;}
Ld01d39:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x48u,0)=esi;
goto Ld01d57;
Ld01d44:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0xd01d51)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x48u,0);
Ld01d57:;
ecx=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp-0x24u,0);
eax=(u16)ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01d72;}
Ld01d67:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x48u,0)=esi;
goto Ld01d85;
Ld01d72:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0xd01d7f)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x48u,0);
Ld01d85:;
ecx=M32(ebp-0x20u,0);
eax=(u16)ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld01d9d;}
Ld01d92:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x48u,0)=esi;
goto Ld01db0;
Ld01d9d:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0xd01daa)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x48u,0);
Ld01db0:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld01c85;}
Ld01dbc:;
eax=M32(ebp-0x1cu,0);
ecx=0x12u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld01c66;}
Ld01dd0:;
edx=M32(ebp-0x3cu,0);
eax=(ebp-0x4cu);
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0xd01de3)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
edx=M32(ebp-0x4cu,0);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld01e20;}
Ld01df3:;
ecx=M32(ebp-0x44u,0);
eax=edx;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld01e13;}
Ld01e06:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld01e71;}
Ld01e13:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd01e1d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld01e20:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld01e5c;}
Ld01e2e:;
eax=M32(ebp-0x50u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld01e4c;}
Ld01e3f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld01e71;}
Ld01e4c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd01e59)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld01e5c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x7=x7;return eax;
Ld01e71:;
SG(ebx);SG(edi);CP(0xd01e76)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd01e76);
}
u32 f_d01e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld01e80:;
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
esp-=4;M32(esp,0)=0x27367d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
x0=v_d(M32(0x3990c50u,0));
x4=x2;
x4=S_mulss(x4,v_d(M32(0x39907e8u,0)));
x3=x0;
M32(ebp-0x90u,0)=edx;
x3=S_subss(x3,x2);
M32(ebp-0x94u,0)=ecx;
esp-=4;M32(esp,0)=esi;
x4=S_divss(x4,x0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
M32(ebp-0x40u,0)=x4[0];
x3=S_mulss(x3,v_d(M32(0x39907e8u,0)));
x3=S_divss(x3,x0);
x0=x4;
x0=S_divss(x0,v_d(M32(0x3990980u,0)));
M32(ebp-0x44u,0)=x3[0];
x0=S_mulss(x0,v_d(M32(0x3990aacu,0)));
edx=S_tt(v_f(x0));
M32(ebp-0x24u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
esi=0;
edi=0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=edi;
eax=0;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x48u,0)=eax;
x0=(V){0,0,0,0};
MV(ebp-0xc0u,0)=x0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld02093;}
Ld01f5e:;
esi=M32(ebp-0x34u,0);
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x54u,0)=x1[0];

Ld01f70:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
x0=S_divss(x0,x1);
x0=S_addss(x0,x3);
M32(ebp-0x50u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd01f8d)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd01f9c)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4cu,0)=x0[0];
edi=0;
x0=v_d(M32(ebp-0x28u,0));
M32(ebp-0x84u,0)=x0[0];
M32(ebp-0x78u,0)=x0[0];

Ld01fc0:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
x0=S_divss(x0,v_d(M32(0x3990aacu,0)));
M32(ebp-0x50u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd01fe1)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp-0x4cu,0)));
MV(ebp-0xb0u,0)=x0;
x0=v_d(M32(ebp-0x50u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd01ff7)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=x0;
eax=M32(ebp-0x78u,0);
x2=MV(ebp-0xb0u,0);
M32(ebp-0x6cu,0)=eax;
x1=S_mulss(x1,v_d(M32(ebp-0x4cu,0)));
eax=M32(ebp-0x84u,0);
x0=x2;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
x0=S_unpcklps(x0,x1);
x2=S_unpcklps(x2,x1);
M64(ebp-0x74u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x2);
M32(ebp-0x58u,0)=eax;
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02052;}
Ld0203b:;
x0=MV(ebp-0x74u,0);
MV(esi,0)=x0;
x0=MV(ebp-0x64u,0);
MV(esi,16)=x0;
esi=esi+0x20u;
M32(ebp-0x34u,0)=esi;
goto Ld02062;
Ld02052:;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
CP(0xd0205f)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x34u,0);
Ld02062:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld01fc0;}
Ld0206c:;
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(M32(ebp-0x54u,0));
x3=v_d(M32(ebp-0x44u,0));
x4=v_d(M32(ebp-0x40u,0));
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld01f70;}
Ld0208d:;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x14u,0);
Ld02093:;
M32(ebp-0x50u,0)=0x12u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld02211;}
Ld020a2:;
eax=0;
M32(ebp-0x4cu,0)=eax;
Ld020a7:;
eax=eax+0x12u;
ecx=0;
M32(ebp-0x48u,0)=eax;

Ld020b0:;
eax=(ecx+1);
M32(ebp-0x20u,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x50u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xd020b7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(u16)ecx;
ecx=M32(ebp-0x4cu,0);
ecx=(u16)ecx;
M32(ebp-0x3cu,0)=eax;
eax=eax+ecx;
ecx=(u16)eax;
M32(ebp-0x28u,0)=edx;
eax=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x54u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld020e5;}
Ld020da:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld020f8;
Ld020e5:;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd020f2)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld020f8:;
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x3cu,0);
eax=(u16)eax;
ecx=ecx+eax;
eax=(u16)ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02118;}
Ld0210d:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld0212b;
Ld02118:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd02125)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld0212b:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x48u,0);
ecx=(u16)eax;
eax=(u16)edx;
ecx=ecx+eax;
eax=(u16)ecx;
M32(ebp-0x54u,0)=eax;
eax=(u16)ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02154;}
Ld02149:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld02167;
Ld02154:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd02161)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld02167:;
ecx=M32(ebp-0x2cu,0);
eax=(u16)ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0217f;}
Ld02174:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld02192;
Ld0217f:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd0218c)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld02192:;
ecx=M32(ebp-0x54u,0);
eax=(u16)ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld021aa;}
Ld0219f:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld021ba;
Ld021aa:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd021b7)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x18u,0);
Ld021ba:;
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x4cu,0);
eax=(u16)ecx;
edx=(u16)edi;
edi=M32(ebp-0x14u,0);
eax=eax+edx;
ecx=(u16)eax;
eax=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld021e2;}
Ld021d7:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld021f5;
Ld021e2:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd021ef)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld021f5:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld020b0;}
Ld02201:;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto Ld020a7;}
Ld02211:;
edi=M32(ebp-0x34u,0);
eax=edi;
eax=eax-M32(ebp-0x38u,0);
x0=v_d(M32(ebp-0x44u,0));
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02229)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02238)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=MV(ebp-0xc0u,0);
M32(ebp-0x78u,0)=0x3f800000u;
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(ebp-0x84u,0)=x0[0];
x0=x1;
eax=M32(ebp-0x84u,0);
x0=S_unpcklps(x0,x1);
M64(ebp-0x74u,0)=v_lo64(x0);
x0=x1;
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x78u,0);
x0=S_unpcklps(x0,x1);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x58u,0)=eax;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld022a7;}
Ld02290:;
x0=MV(ebp-0x74u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x64u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x34u,0)=edi;
goto Ld022b7;
Ld022a7:;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0xd022b4)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x34u,0);
Ld022b7:;
x0=v_d(M32(ebp-0x28u,0));
esi=0;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x3f800000u;
M32(ebp-0x84u,0)=x0[0];

Ld022e0:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
x0=S_divss(x0,v_d(M32(0x3990aacu,0)));
M32(ebp-0x20u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02301)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
MV(ebp-0xb0u,0)=x0;
x0=v_d(M32(ebp-0x20u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02317)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
eax=M32(ebp-0x84u,0);
x1=MV(ebp-0xb0u,0);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x78u,0);
x1=S_unpcklps(x1,x0);
x0=v_q(M64(ebp-0x80u,0));
M64(ebp-0x74u,0)=v_lo64(x1);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x58u,0)=eax;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0236e;}
Ld02357:;
x0=MV(ebp-0x74u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x64u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x34u,0)=edi;
goto Ld0237e;
Ld0236e:;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0xd0237b)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x34u,0);
Ld0237e:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xffffffeeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld022e0;}
Ld02388:;
esi=M32(ebp-0x18u,0);
edx=0;
edi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edx;
Ld02393:;
eax=M32(ebp-0x2cu,0);
ecx=(u16)eax;
M32(ebp-0x28u,0)=ecx;
eax=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld023b0;}
Ld023a5:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld023c6;
Ld023b0:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd023bd)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x24u,0);
Ld023c6:;
eax=(edx+1);
ecx=0x12u;
M32(ebp-0x3cu,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xd023d2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
eax=(u16)ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld023ef;}
Ld023e4:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld02402;
Ld023ef:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd023fc)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld02402:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+eax;
eax=(u16)ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02420;}
Ld02415:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld02433;
Ld02420:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd0242d)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld02433:;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld02393;}
Ld02442:;
x0=v_d(M32(ebp-0x44u,0));
edi=M32(ebp-0x34u,0);
eax=edi;
x0=S_addss(x0,v_d(M32(ebp-0x40u,0)));
eax=eax-M32(ebp-0x38u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x44u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02464)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02473)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=MV(ebp-0xc0u,0);
M32(ebp-0x78u,0)=0xbf800000u;
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
M32(ebp-0x84u,0)=x0[0];
x0=x1;
eax=M32(ebp-0x84u,0);
x0=S_unpcklps(x0,x1);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x78u,0);
x1=S_unpcklps(x1,x1);
M64(ebp-0x74u,0)=v_lo64(x0);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M64(ebp-0x60u,0)=v_lo64(x1);
M32(ebp-0x58u,0)=eax;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld024df;}
Ld024c8:;
x0=MV(ebp-0x74u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x64u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x34u,0)=edi;
goto Ld024ef;
Ld024df:;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0xd024ec)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x34u,0);
Ld024ef:;
x0=v_d(M32(ebp-0x40u,0));
esi=0;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=0xbf800000u;
M32(ebp-0x84u,0)=x0[0];

Ld02510:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
x0=S_divss(x0,v_d(M32(0x3990aacu,0)));
M32(ebp-0x20u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02531)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
MV(ebp-0xb0u,0)=x0;
x0=v_d(M32(ebp-0x20u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02547)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
eax=M32(ebp-0x84u,0);
x1=MV(ebp-0xb0u,0);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x78u,0);
x1=S_unpcklps(x1,x0);
x0=v_q(M64(ebp-0x80u,0));
M64(ebp-0x74u,0)=v_lo64(x1);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x58u,0)=eax;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0259e;}
Ld02587:;
x0=MV(ebp-0x74u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x64u,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x34u,0)=edi;
goto Ld025ae;
Ld0259e:;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0xd025ab)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x34u,0);
Ld025ae:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld02510;}
Ld025b8:;
esi=M32(ebp-0x18u,0);
ecx=0;
edi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
Ld025c3:;
eax=M32(ebp-0x2cu,0);
edx=(u16)eax;
M32(ebp-0x40u,0)=edx;
eax=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld025e0;}
Ld025d5:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld025f6;
Ld025e0:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd025ed)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x24u,0);
Ld025f6:;
eax=(ecx+1);
M32(ebp-0x3cu,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x50u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xd025fd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+eax;
eax=(u16)edx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0261b;}
Ld02610:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld02631;
Ld0261b:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd02628)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x24u,0);
Ld02631:;
eax=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+eax;
eax=(u16)ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0264c;}
Ld02641:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x18u,0)=esi;
goto Ld0265f;
Ld0264c:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
CP(0xd02659)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
Ld0265f:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld025c3;}
Ld0266e:;
edx=M32(ebp-0x90u,0);
eax=(ebp-0x1cu);
ecx=M32(ebp-0x94u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xd02687)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
edx=M32(ebp-0x1cu,0);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld026c4;}
Ld02697:;
ecx=M32(ebp-0x14u,0);
eax=edx;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld026b7;}
Ld026aa:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld02715;}
Ld026b7:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd026c1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld026c4:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld02700;}
Ld026d2:;
eax=M32(ebp-0x30u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld026f0;}
Ld026e3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld02715;}
Ld026f0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd026fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld02700:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ld02715:;
SG(ebx);SG(edi);CP(0xd0271a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd0271a);
}
u32 f_d02720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld02720:;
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
esp-=4;M32(esp,0)=0x2736805u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x80u,0)=edx;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
x0=v_d(M32(0x398faf0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02799)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(0x398faf0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd027ab)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990f4cu,0));
ecx=(ebp-0x2cu);
M32(ebp-0x78u,0)=x0[0];
eax=esi;
x0=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
M32(ebp-0x54u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x44u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
x0=S_unpcklps(x0,x2);
x1=S_unpcklps(x1,x2);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x5cu,0)=x2[0];
M32(ebp-0x58u,0)=x2[0];
M32(ebp-0x88u,0)=esi;
M32(ebp-0x94u,0)=esi;
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=esi;
M64(ebp-0x38u,0)=v_lo64(x1);
CP(0xd0280c)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
eax=0;
x2=v_d(M32(ebp-0x58u,0));
x3=v_d(M32(ebp-0x54u,0));
x0=v_d(M32(ebp-0x5cu,0));
Ld02820:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x7cu,0)=eax;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld02879;}
Ld02829:;
x0=S_addss(x0,v_d(M32(0x3990a90u,0)));
x1=x3;
eax=(ebp-0x90u);
x1=S_mulss(x1,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x90u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x78u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x8cu,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(ebp-0x78u,0)));
x1=S_subss(x1,x0);
M32(ebp-0x88u,0)=x1[0];
goto Ld0289d;
Ld02879:;
M32(ebp-0x9cu,0)=0x0u;
eax=(ebp-0x9cu);
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x3f800000u;
Ld0289d:;
x0=v_q(M64(eax,0));
M32(ebp-0x5cu,0)=eax;
eax=M32(eax,8);
M32(ebp-0x68u,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x2cu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M64(ebp-0x70u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x30u,0)=x3[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02909;}
Ld028f2:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02919;
Ld02909:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02916)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02919:;
x0=v_d(M32(ebp-0x6cu,0));
x1=v_d(M32(ebp-0x68u,0));
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x30u,0)=x1[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_d0296f(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;}
Ld02958:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld0297f;
Ld0297f:;
x1=v_d(M32(ebp-0x6cu,0));
x1=S_addss(x1,v_d(M32(ebp-0x58u,0)));
x2=v_d(M32(ebp-0x68u,0));
x2=S_addss(x2,v_d(M32(ebp-0x54u,0)));
x0=x1;
M32(ebp-0x60u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
M32(ebp-0x64u,0)=x2[0];
x1=S_mulss(x1,x2);
x0=S_addss(x0,v_d(M32(0x3934bb8u,0)));
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd029bc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0x3cu,0)=0x0u;
x3=MV(0x3993a10u,0);
x0=x1;
x2=x1;
x0=S_mulss(x0,v_d(M32(0x3934bb8u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x60u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x64u,0)));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x60u,0)=x2[0];
M32(ebp-0x64u,0)=x1[0];
MV(ebp-0x4cu,0)=x3;
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x30u,0)=x1[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02a28;}
Ld02a15:;
x0=MV(ebp-0x3cu,0);
MV(edi,0)=x3;
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02a38;
Ld02a28:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02a35)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02a38:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
if((fa!=fb)){goto Ld02ada;}
Ld02a49:;
x0=v_d(M32(ebp-0x58u,0));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(0x3994980u,0);
MV(ebp-0x40u,0)=x0;
M32(ebp-0x30u,0)=0x0u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02a8b;}
Ld02a74:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02a9b;
Ld02a8b:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02a98)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02a9b:;
x0=v_d(M32(ebp-0x6cu,0));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x68u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(0x3994980u,0);
M32(ebp-0x4cu,0)=0x0u;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x30u,0)=0x0u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c2c;}
Ld02ad1:;
x0=MV(ebp-0x4cu,0);
goto Ld02c19;
Ld02ada:;
x2=v_d(M32(ebp-0x58u,0));
x1=x2;
x3=v_d(M32(ebp-0x54u,0));
x0=x3;
x4=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x4);
M32(ebp-0x48u,0)=x2[0];
x0=S_xorps(x0,x4);
x2=v_d(M32(0x3990e88u,0));
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x30u,0)=x0[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02b43;}
Ld02b2c:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02b5b;
Ld02b43:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02b50)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
x4=v_d(M32(0x399a9d0u,0));
Ld02b5b:;
x2=v_d(M32(ebp-0x6cu,0));
x1=x2;
x3=v_d(M32(ebp-0x68u,0));
x0=x3;
M32(ebp-0x48u,0)=x2[0];
x1=S_xorps(x1,x4);
x2=v_d(M32(0x3990e88u,0));
x0=S_xorps(x0,x4);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x30u,0)=x0[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02bc3;}
Ld02bac:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02bdb;
Ld02bc3:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02bd0)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
x4=v_d(M32(0x399a9d0u,0));
Ld02bdb:;
x2=v_d(M32(ebp-0x14u,0));
x2=S_xorps(x2,x4);
x3=v_d(M32(ebp-0x60u,0));
x3=S_xorps(x3,x4);
x1=v_d(M32(ebp-0x64u,0));
x1=S_xorps(x1,x4);
x0=MV(0x3993a10u,0);
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x30u,0)=x1[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c2c;}
Ld02c19:;
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02c3c;
Ld02c2c:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02c39)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02c3c:;
edx=M32(ebp-0x50u,0);
ecx=M32(ebp-0x18u,0);
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c57;}
Ld02c4c:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02c6d;
Ld02c57:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02c64)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02c6d:;
eax=(edx+2);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c88;}
Ld02c7a:;
eax=(edx+2);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02c9e;
Ld02c88:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02c95)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02c9e:;
eax=(edx+1);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02cb9;}
Ld02cab:;
eax=(edx+1);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02ccf;
Ld02cb9:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02cc6)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02ccf:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld02d3f;}
Ld02cd5:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02ced;}
Ld02ce0:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02d00;
Ld02ced:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02cfa)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
Ld02d00:;
edx=M32(ebp-0x50u,0);
edx=edx+0x3u;
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02d24;}
Ld02d10:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
edx=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=esi;
edx=edx+0x4u;
goto Ld02da4;
Ld02d24:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02d31)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x1cu,0);
edx=edx+0x4u;
ecx=M32(ebp-0x18u,0);
goto Ld02da4;
Ld02d3f:;
eax=(edx+3);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02d5a;}
Ld02d4c:;
eax=(edx+3);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02d70;
Ld02d5a:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02d67)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02d70:;
eax=(edx+4);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02d8b;}
Ld02d7d:;
eax=(edx+4);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02da1;
Ld02d8b:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02d98)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02da1:;
edx=edx+0x5u;
Ld02da4:;
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02db9;}
Ld02dae:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02dc9;
Ld02db9:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02dc6)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
Ld02dc9:;
eax=M32(ebp-0x5cu,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x7cu,0);
M64(ebp-0xa8u,0)=v_lo64(x0);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld02e10;}
Ld02de9:;
x3=v_d(M32(ebp-0xa0u,0));
x2=v_d(M32(ebp-0xa4u,0));
x0=v_d(M32(ebp-0xa8u,0));
M32(ebp-0x54u,0)=x3[0];
M32(ebp-0x58u,0)=x2[0];
goto Ld02820;
Ld02e10:;
edx=M32(ebp-0x80u,0);
eax=(ebp-0x20u);
ecx=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xd02e26)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
edx=M32(ebp-0x20u,0);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld02e63;}
Ld02e36:;
ecx=M32(ebp-0x18u,0);
eax=edx;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld02e56;}
Ld02e49:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld02eb4;}
Ld02e56:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd02e60)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld02e63:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld02e9f;}
Ld02e71:;
eax=M32(ebp-0x24u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld02e8f;}
Ld02e82:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld02eb4;}
Ld02e8f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd02e9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld02e9f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ld02eb4:;
SG(ebx);SG(edi);CP(0xd02eb9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd02eb9);
}
u32 f_d0296f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto Ld0296f;
Ld02820:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x7cu,0)=eax;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld02879;}
Ld02829:;
x0=S_addss(x0,v_d(M32(0x3990a90u,0)));
x1=x3;
eax=(ebp-0x90u);
x1=S_mulss(x1,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x90u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x78u,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x8cu,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(ebp-0x78u,0)));
x1=S_subss(x1,x0);
M32(ebp-0x88u,0)=x1[0];
goto Ld0289d;
Ld02879:;
M32(ebp-0x9cu,0)=0x0u;
eax=(ebp-0x9cu);
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x3f800000u;
Ld0289d:;
x0=v_q(M64(eax,0));
M32(ebp-0x5cu,0)=eax;
eax=M32(eax,8);
M32(ebp-0x68u,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x2cu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M64(ebp-0x70u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x30u,0)=x3[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02909;}
Ld028f2:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02919;
Ld02909:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02916)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02919:;
x0=v_d(M32(ebp-0x6cu,0));
x1=v_d(M32(ebp-0x68u,0));
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x30u,0)=x1[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0296f;}
Ld02958:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld0297f;
Ld0296f:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd0297c)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld0297f:;
x1=v_d(M32(ebp-0x6cu,0));
x1=S_addss(x1,v_d(M32(ebp-0x58u,0)));
x2=v_d(M32(ebp-0x68u,0));
x2=S_addss(x2,v_d(M32(ebp-0x54u,0)));
x0=x1;
M32(ebp-0x60u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
M32(ebp-0x64u,0)=x2[0];
x1=S_mulss(x1,x2);
x0=S_addss(x0,v_d(M32(0x3934bb8u,0)));
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd029bc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0x3cu,0)=0x0u;
x3=MV(0x3993a10u,0);
x0=x1;
x2=x1;
x0=S_mulss(x0,v_d(M32(0x3934bb8u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x60u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x64u,0)));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x60u,0)=x2[0];
M32(ebp-0x64u,0)=x1[0];
MV(ebp-0x4cu,0)=x3;
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x30u,0)=x1[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02a28;}
Ld02a15:;
x0=MV(ebp-0x3cu,0);
MV(edi,0)=x3;
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02a38;
Ld02a28:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02a35)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02a38:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
if((fa!=fb)){goto Ld02ada;}
Ld02a49:;
x0=v_d(M32(ebp-0x58u,0));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(0x3994980u,0);
MV(ebp-0x40u,0)=x0;
M32(ebp-0x30u,0)=0x0u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02a8b;}
Ld02a74:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02a9b;
Ld02a8b:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02a98)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02a9b:;
x0=v_d(M32(ebp-0x6cu,0));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x68u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(0x3994980u,0);
M32(ebp-0x4cu,0)=0x0u;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x30u,0)=0x0u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c2c;}
Ld02ad1:;
x0=MV(ebp-0x4cu,0);
goto Ld02c19;
Ld02ada:;
x2=v_d(M32(ebp-0x58u,0));
x1=x2;
x3=v_d(M32(ebp-0x54u,0));
x0=x3;
x4=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x4);
M32(ebp-0x48u,0)=x2[0];
x0=S_xorps(x0,x4);
x2=v_d(M32(0x3990e88u,0));
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x30u,0)=x0[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02b43;}
Ld02b2c:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02b5b;
Ld02b43:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02b50)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
x4=v_d(M32(0x399a9d0u,0));
Ld02b5b:;
x2=v_d(M32(ebp-0x6cu,0));
x1=x2;
x3=v_d(M32(ebp-0x68u,0));
x0=x3;
M32(ebp-0x48u,0)=x2[0];
x1=S_xorps(x1,x4);
x2=v_d(M32(0x3990e88u,0));
x0=S_xorps(x0,x4);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x30u,0)=x0[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02bc3;}
Ld02bac:;
x0=MV(ebp-0x4cu,0);
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02bdb;
Ld02bc3:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02bd0)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
x4=v_d(M32(0x399a9d0u,0));
Ld02bdb:;
x2=v_d(M32(ebp-0x14u,0));
x2=S_xorps(x2,x4);
x3=v_d(M32(ebp-0x60u,0));
x3=S_xorps(x3,x4);
x1=v_d(M32(ebp-0x64u,0));
x1=S_xorps(x1,x4);
x0=MV(0x3993a10u,0);
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x30u,0)=x1[0];
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c2c;}
Ld02c19:;
MV(edi,0)=x0;
x0=MV(ebp-0x3cu,0);
MV(edi,16)=x0;
edi=edi+0x20u;
M32(ebp-0x28u,0)=edi;
goto Ld02c3c;
Ld02c2c:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0xd02c39)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x28u,0);
Ld02c3c:;
edx=M32(ebp-0x50u,0);
ecx=M32(ebp-0x18u,0);
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c57;}
Ld02c4c:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02c6d;
Ld02c57:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02c64)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02c6d:;
eax=(edx+2);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02c88;}
Ld02c7a:;
eax=(edx+2);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02c9e;
Ld02c88:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02c95)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02c9e:;
eax=(edx+1);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02cb9;}
Ld02cab:;
eax=(edx+1);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02ccf;
Ld02cb9:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02cc6)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02ccf:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld02d3f;}
Ld02cd5:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02ced;}
Ld02ce0:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02d00;
Ld02ced:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02cfa)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
Ld02d00:;
edx=M32(ebp-0x50u,0);
edx=edx+0x3u;
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02d24;}
Ld02d10:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
edx=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=esi;
edx=edx+0x4u;
goto Ld02da4;
Ld02d24:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02d31)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x1cu,0);
edx=edx+0x4u;
ecx=M32(ebp-0x18u,0);
goto Ld02da4;
Ld02d3f:;
eax=(edx+3);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02d5a;}
Ld02d4c:;
eax=(edx+3);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02d70;
Ld02d5a:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02d67)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02d70:;
eax=(edx+4);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02d8b;}
Ld02d7d:;
eax=(edx+4);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02da1;
Ld02d8b:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02d98)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x50u,0);
Ld02da1:;
edx=edx+0x5u;
Ld02da4:;
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld02db9;}
Ld02dae:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld02dc9;
Ld02db9:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd02dc6)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp-0x1cu,0);
Ld02dc9:;
eax=M32(ebp-0x5cu,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x7cu,0);
M64(ebp-0xa8u,0)=v_lo64(x0);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld02e10;}
Ld02de9:;
x3=v_d(M32(ebp-0xa0u,0));
x2=v_d(M32(ebp-0xa4u,0));
x0=v_d(M32(ebp-0xa8u,0));
M32(ebp-0x54u,0)=x3[0];
M32(ebp-0x58u,0)=x2[0];
goto Ld02820;
Ld02e10:;
edx=M32(ebp-0x80u,0);
eax=(ebp-0x20u);
ecx=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xd02e26)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
edx=M32(ebp-0x20u,0);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld02e63;}
Ld02e36:;
ecx=M32(ebp-0x18u,0);
eax=edx;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld02e56;}
Ld02e49:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld02eb4;}
Ld02e56:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd02e60)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld02e63:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld02e9f;}
Ld02e71:;
eax=M32(ebp-0x24u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld02e8f;}
Ld02e82:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld02eb4;}
Ld02e8f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd02e9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld02e9f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ld02eb4:;
SG(ebx);SG(edi);CP(0xd02eb9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd02eb9);
}
u32 f_d02ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld02ec0:;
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
esp-=4;M32(esp,0)=0x2736775u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x98u,0)=edx;
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=0;
edi=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=edi;
M8(ebp-0x4u,0)=0x1u;
x0=v_d(M32(0x398faf0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02f3e)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(0x398faf0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd02f50)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x34u);
eax=edi;
M32(ebp-0x40u,0)=x1[0];
x1=v_d(M32(0x3990f4cu,0));
x2=(V){0,0,0,0};
M32(ebp-0x14u,0)=x0[0];
x3=(V){0,0,0,0};
M32(ebp-0x60u,0)=eax;
x0=x1;
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
x0=S_unpcklps(x0,x2);
x1=S_unpcklps(x1,x2);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=x3[0];
M32(ebp-0x80u,0)=edi;
M32(ebp-0x8cu,0)=edi;
M64(ebp-0x68u,0)=v_lo64(x0);
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x58u,0)=edi;
M64(ebp-0x54u,0)=v_lo64(x1);
CP(0xd02fac)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
ecx=M32(ebp-0x30u,0);
x0=x6;
eax=edi;
x0=S_unpcklps(x0,x5);
M64(ebp-0x68u,0)=v_lo64(x0);
x0=x6;
x0=S_unpcklps(x0,x5);
M32(ebp-0x80u,0)=edi;
M32(ebp-0x8cu,0)=edi;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x58u,0)=edi;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=eax;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld03003;}
Ld02fec:;
x0=MV(ebp-0x68u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x58u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld0301e;
Ld03003:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd03010)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
x5=(V){0,0,0,0};
x6=v_d(M32(0x398fe6cu,0));
Ld0301e:;
edx=M32(ebx,12);
eax=ecx;
eax=eax-M32(ebp-0x34u,0);
x2=x6;
x4=v_d(M32(ebp-0x24u,0));
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x74u,0)=eax;
eax=(edx+3);
eax=(u16)eax;
M32(ebp-0x78u,0)=eax;
eax=(u16)edx;
M32(ebp-0xacu,0)=0x0u;
esi=M32(ebp-0xacu,0);
M32(ebp-0x8cu,0)=0x0u;
edi=M32(ebp-0x8cu,0);
x7=v_d(eax);
x7=S_cvtdq2ps(x7,x7);
M32(ebp-0x70u,0)=eax;
M32(ebp-0xb4u,0)=0xbf800000u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xa8u,0)=0xbf800000u;
M32(ebp-0x6cu,0)=x2[0];
M32(ebp-0x48u,0)=x7[0];
M32(ebp-0x94u,0)=0x3f800000u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x88u,0)=0x3f800000u;
M32(ebp-0x44u,0)=0x18u;

Ld030c0:;
edx=M32(ebp-0x70u,0);
x1=x4;
x3=x2;
x1=S_addss(x1,x5);
x3=S_addss(x3,x5);
eax=0;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x28u,0)=x3[0];
Ld030e0:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x64u,0)=x1[0];
x0=S_divss(x0,x7);
M32(ebp-0x60u,0)=x3[0];
x0=S_addss(x0,x0);
M32(ebp-0x50u,0)=x4[0];
M32(ebp-0x4cu,0)=x2[0];
x0=S_subss(x0,x6);
x0=S_addss(x0,x5);
M32(ebp-0x68u,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld03141;}
Ld0312a:;
x0=MV(ebp-0x68u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x58u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld0317b;
Ld03141:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd0314e)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
x5=(V){0,0,0,0};
x2=v_d(M32(ebp-0x6cu,0));
x1=v_d(M32(ebp-0x38u,0));
x3=v_d(M32(ebp-0x28u,0));
x4=v_d(M32(ebp-0x24u,0));
x6=v_d(M32(0x398fe6cu,0));
x7=v_d(M32(ebp-0x48u,0));
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x70u,0);
Ld0317b:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld030e0;}
Ld03187:;
M32(ebp-0xa4u,0)=x1[0];
x0=v_q(M64(ebp-0xa8u,0));
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xb4u,0));
M32(ebp-0xa0u,0)=x3[0];
eax=M32(ebp-0xa0u,0);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=esi;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld031e7;}
Ld031d0:;
x0=MV(ebp-0x68u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x58u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld03201;
Ld031e7:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd031f4)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
x1=v_d(M32(ebp-0x38u,0));
x3=v_d(M32(ebp-0x28u,0));
Ld03201:;
M32(ebp-0x84u,0)=x1[0];
x0=v_q(M64(ebp-0x88u,0));
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x94u,0));
M32(ebp-0x80u,0)=x3[0];
eax=M32(ebp-0x80u,0);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=edi;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0325b;}
Ld03244:;
x0=MV(ebp-0x68u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x58u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
M32(ebp-0x30u,0)=ecx;
goto Ld0326b;
Ld0325b:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xd03268)g_esp=esp;eax=f_d0aee0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x30u,0);
Ld0326b:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x5=(V){0,0,0,0};
x1=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(ebp-0x40u,0));
x2=x1;
x0=v_d(M32(ebp-0x7cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
x6=v_d(M32(0x398fe6cu,0));
x7=v_d(M32(ebp-0x48u,0));
x2=S_mulss(x2,x4);
x4=S_mulss(x4,v_d(M32(ebp-0x7cu,0)));
x2=S_subss(x2,x0);
x4=S_addss(x4,x1);
M32(ebp-0x6cu,0)=x2[0];
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x24u,0)=x4[0];
if((fa!=fb)){goto Ld030c0;}
Ld032c1:;
eax=M32(ebp-0x74u,0);
edx=0x1u;
esi=M32(ebp-0x1cu,0);
eax=eax+0x2u;
eax=eax+M32(ebx,12);
edi=M32(ebp-0x18u,0);
eax=(u16)eax;
ecx=(edx+23);
M32(ebp-0x24u,0)=eax;
eax=0xfffeu;
eax=eax-M32(ebx,12);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x40u,0)=0x18u;
Ld032f3:;
eax=edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd032f7);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=0;
ecx=(u16)edx;
M32(ebp-0x3cu,0)=ecx;
{u16 a=(u16)eax,b=M16(ebx,12);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld03452;}
Ld0330b:;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x7cu,0);
edx=(u16)eax;
eax=ecx;
eax=eax*M32(ebp-0x78u,0);
ecx=M32(ebp-0x74u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=edx;
eax=eax+ecx;
eax=(u16)eax;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x70u,0);
M32(ebp-0x48u,0)=eax;

Ld03330:;
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld03345;}
Ld0333a:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld0335b;
Ld03345:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd03352)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x38u,0);
Ld0335b:;
ecx=(edx+1);
eax=(u16)ecx;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld03376;}
Ld0336b:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld03389;
Ld03376:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd03383)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld03389:;
ecx=M32(ebp-0x28u,0);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld033a1;}
Ld03396:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld033b4;
Ld033a1:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd033ae)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld033b4:;
ecx=M32(ebp-0x38u,0);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld033cc;}
Ld033c1:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld033df;
Ld033cc:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd033d9)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld033df:;
ecx=M32(ebp-0x28u,0);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld033f7;}
Ld033ec:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld0340d;
Ld033f7:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd03404)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
Ld0340d:;
edx=(ecx-0x1u);
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld03425;}
Ld0341a:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld0343b;
Ld03425:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd03432)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
Ld0343b:;
eax=M32(ebp-0x6cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(u16)eax;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x28u,0)=ecx;
if((fa!=fb)){goto Ld03330;}
Ld03452:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0346a;}
Ld0345d:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld0347d;
Ld0346a:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd03477)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld0347d:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld03496;}
Ld0348b:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld034a9;
Ld03496:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd034a3)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld034a9:;
eax=M32(ebp-0x3cu,0);
eax=eax*M32(ebp-0x78u,0);
ecx=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+M32(ebp-0x74u,0);
ecx=ecx+eax;
M32(ebp-0x3cu,0)=eax;
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld034d1;}
Ld034c6:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld034e4;
Ld034d1:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd034de)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld034e4:;
M32(ebp-0x14u,0)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld034ff;}
Ld034ef:;
eax=0x1u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld03512;
Ld034ff:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0350c)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld03512:;
eax=M32(ebx,12);
ecx=M32(ebp-0x3cu,0);
eax=eax+0x2u;
ecx=ecx+eax;
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld03532;}
Ld03527:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld03545;
Ld03532:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0353f)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Ld03545:;
ecx=M32(ebp-0x24u,0);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0355d;}
Ld03552:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
M32(ebp-0x1cu,0)=esi;
goto Ld03573;
Ld0355d:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0xd0356a)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
Ld03573:;
edx=M32(ebp-0x44u,0);
ecx=ecx+M32(ebp-0x78u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
ecx=0x18u;
M32(ebp-0x44u,0)=edx;
if((fa!=fb)){goto Ld032f3;}
Ld0358f:;
edx=M32(ebp-0x98u,0);
eax=(ebp-0x20u);
ecx=M32(ebp-0x9cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xd035a8)g_esp=esp;eax=f_d00430(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
edx=M32(ebp-0x20u,0);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld035e5;}
Ld035b8:;
ecx=M32(ebp-0x18u,0);
eax=edx;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld035d8;}
Ld035cb:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld03636;}
Ld035d8:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd035e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld035e5:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03621;}
Ld035f3:;
eax=M32(ebp-0x2cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld03611;}
Ld03604:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld03636;}
Ld03611:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd0361e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld03621:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ld03636:;
SG(ebx);SG(edi);CP(0xd0363b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd0363b);
}
u32 f_d03640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld03640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xb8u;
eax=M32(ebp,20);
M32(esp,4)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03817;}
Ld03660:;
M32(esp,16)=eax;
eax=M32(ebp,16);

Ld03670:;
esi=M32(eax,0);
edx=(esp+96);
x1=MV(0x3999950u,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x60u;
x0=v_d(M32(esi,56));
M32(esp,36)=x0[0];
x0=v_d(M32(esi,60));
M32(esp,40)=x0[0];
x0=v_d(M32(esi,64));
M32(esp,44)=x0[0];
x0=v_d(M32(esi,92));
M32(esp,48)=x0[0];
x0=v_d(M32(esi,68));
M32(esp,52)=x0[0];
x0=v_d(M32(esi,72));
M32(esp,56)=x0[0];
x0=v_d(M32(esi,76));
M32(esp,60)=x0[0];
x0=v_d(M32(esi,96));
M32(esp,64)=x0[0];
x0=v_d(M32(esi,80));
M32(esp,68)=x0[0];
x0=v_d(M32(esi,84));
M32(esp,72)=x0[0];
x0=v_d(M32(esi,88));
eax=M32(ecx,0);
M32(esp,76)=x0[0];
x0=v_d(M32(esi,100));
M32(esp,80)=x0[0];
x0=MV(esp,36);
esp-=4;M32(esp,0)=edx;
MV(esp,152)=x1;
esp-=4;M32(esp,0)=0x1u;
MV(esp,108)=x0;
x0=MV(esp,60);
MV(esp,124)=x0;
x0=MV(esp,76);
MV(esp,140)=x0;
x0=MV(esi,40);
MV(esp,172)=x0;
x0=MV(esi,20);
MV(esp,188)=x0;
{u32 t=M32(eax,68);CP(0xd0374f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
eax=M32(eax,0);
esp-=4;M32(esp,0)=0x0u;
M16(esp,32)=0x1u;
M32(esp,36)=0x0u;
M16(esp,40)=0x0u;
{u32 t=M32(eax,72);CP(0xd0377c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,12);
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,8);
ecx=esi;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,96);CP(0xd0379c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,12);
eax=M32(ecx,8);
esi=M32(eax,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld037be;}
Ld037b7:;
ecx=0xfu;
goto Ld037e1;
Ld037be:;
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld037cc;}
Ld037c5:;
eax=0x20u;
goto Ld037d2;
Ld037cc:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
eax=eax^0x1fu;
Ld037d2:;
ecx=0x1fu;
ecx=ecx-eax;
eax=0;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Ld037e1:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 t=(edi+eax*4+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edi+eax*4+52);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edi+eax*4+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,16);
{u32 t=(edi+1104);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+0x1cu;
{u32 t=(edi+1108),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=eax;
if((fa!=fb)){goto Ld03670;}
Ld03814:;
eax=M32(ebp,20);
Ld03817:;
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_d03830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld03830:;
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
esp-=4;M32(esp,0)=0x2736969u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x2cu,0)=edi;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M16(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
eax=M32(ebx,12);
ecx=(edi+72);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x37d1ce0u;
M32(edi,64)=esi;
M32(edi,68)=eax;
CP(0xd038f2)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,16);
M32(edi,96)=eax;
M32(edi,100)=0x0u;
ecx=(edi+108);
CP(0xd03907)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
M32(edi,156)=0x0u;
M32(edi,160)=0x0u;
esp-=4;M32(esp,0)=0xd0aa00u;
esp-=4;M32(esp,0)=0x71e770u;
esp-=4;M32(esp,0)=0x7u;
M8(ebp-0x4u,0)=0x3u;
eax=(edi+176);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
M32(edi,164)=0x10000u;
M32(edi,168)=0x0u;
M32(edi,172)=0x0u;
SG(ebp);CP(0xd03957)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(edi,260)=0x0u;
M32(edi,264)=0x0u;
M32(edi,268)=0x0u;
M32(edi,272)=0x0u;
M32(edi,276)=0x0u;
M32(edi,280)=0x0u;
M32(edi,284)=0x0u;
M32(edi,288)=0x0u;
M32(edi,292)=0x0u;
M32(edi,296)=0x0u;
esp-=4;M32(esp,0)=0x7eaba0u;
esp-=4;M32(esp,0)=0x6df170u;
esp-=4;M32(esp,0)=0x10u;
eax=(edi+300);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebp);CP(0xd039dc)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x54u;
esp-=4;M32(esp,0)=0x8u;
eax=(edi+364);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xd039fa)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0xcu;
eax=(edi+1036);
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
SG(ebp);CP(0xd03a1b)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ecx=(edi+1132);
M8(ebp-0x4u,0)=0x11u;
CP(0xd03a2a)g_esp=esp;eax=f_d84c80(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x12u;
ecx=(ebp-0x20u);
M8(edi,1288)=0x0u;
SG(ebx);SG(edi);CP(0xd03a3d)g_esp=esp;eax=f_d0aa60(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(edi,1292)=ecx;
M8(ebp-0x4u,0)=0x13u;
esi=M32(esi,132);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
SG(ebx);CP(0xd03a75)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d1a6cu,0);
M32(ebp-0x3cu,0)=0x13u;
esp=esp+0x4u;
M32(ebp-0x38u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d1a7cu,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37d1a7eu,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x15u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3cffb78u;
eax=(ebp-0x34u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd03ac7)g_esp=esp;eax=f_bcf370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x17u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld03b02;}
Ld03ad3:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld03af1;}
Ld03ae0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld044c9;}
Ld03af1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0xd03afb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03b02:;
ecx=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
ecx=M32(ecx,132);
M8(ebp-0x4cu,0)=0x0u;
CP(0xd03b27)g_esp=esp;eax=f_d007a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,260);
esp=esp+0x4u;
esi=esi|0xffffffffu;
M32(ebp-0x18u,0)=ecx;
M32(edi,260)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03b7b;}
Ld03b40:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03b68;}
Ld03b4a:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03b68;}
Ld03b53:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03b57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03b68;}
Ld03b63:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03b68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03b68:;
M8(ebp-0x4u,0)=0x19u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03b74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03b7b:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(eax,132);
CP(0xd03b8e)g_esp=esp;eax=f_d007a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,264);
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(edi,264)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03bdf;}
Ld03ba4:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03bcc;}
Ld03bae:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03bcc;}
Ld03bb7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03bbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03bcc;}
Ld03bc7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03bcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03bcc:;
M8(ebp-0x4u,0)=0x1au;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03bd8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03bdf:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
ecx=M32(eax,132);
CP(0xd03bf0)g_esp=esp;eax=f_d00c40(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,268);
M32(ebp-0x18u,0)=ecx;
M32(edi,268)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03c3e;}
Ld03c03:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03c2b;}
Ld03c0d:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03c2b;}
Ld03c16:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03c1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03c2b;}
Ld03c26:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03c2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03c2b:;
M8(ebp-0x4u,0)=0x1bu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03c37)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03c3e:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,132);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd03c52)g_esp=esp;eax=f_d011f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,272);
esp=esp+0x8u;
M32(ebp-0x18u,0)=ecx;
M32(edi,272)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03ca3;}
Ld03c68:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03c90;}
Ld03c72:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03c90;}
Ld03c7b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03c7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03c90;}
Ld03c8b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03c90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03c90:;
M8(ebp-0x4u,0)=0x1cu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03c9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03ca3:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
ecx=M32(eax,132);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd03cb4)g_esp=esp;eax=f_d019d0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x7=g_x7;
ecx=M32(edi,276);
M32(ebp-0x18u,0)=ecx;
M32(edi,276)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03d02;}
Ld03cc7:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03cef;}
Ld03cd1:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03cef;}
Ld03cda:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03cde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03cef;}
Ld03cea:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03cef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03cef:;
M8(ebp-0x4u,0)=0x1du;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03cfb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03d02:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
x2=v_d(M32(0x3990b84u,0));
ecx=M32(eax,132);
g_x1=x1;g_x2=x2;g_x7=x7;CP(0xd03d1b)g_esp=esp;eax=f_d01e80(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,280);
M32(ebp-0x18u,0)=ecx;
M32(edi,280)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03d69;}
Ld03d2e:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03d56;}
Ld03d38:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03d56;}
Ld03d41:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03d45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03d56;}
Ld03d51:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03d56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03d56:;
M8(ebp-0x4u,0)=0x1eu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03d62)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03d69:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,132);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd03d7c)g_esp=esp;eax=f_d02720(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,284);
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(edi,284)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03dcd;}
Ld03d92:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03dba;}
Ld03d9c:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03dba;}
Ld03da5:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03da9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03dba;}
Ld03db5:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03dba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03dba:;
M8(ebp-0x4u,0)=0x1fu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03dc6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03dcd:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(eax,132);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd03de0)g_esp=esp;eax=f_d02720(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,288);
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(edi,288)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03e31;}
Ld03df6:;
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03e1e;}
Ld03e00:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03e1e;}
Ld03e09:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03e0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03e1e;}
Ld03e19:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03e1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03e1e:;
M8(ebp-0x4u,0)=0x20u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd03e2a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03e31:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,132);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd03e45)g_esp=esp;eax=f_d011f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,296);
esp=esp+0x8u;
M32(ebp-0x18u,0)=ecx;
M32(edi,296)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03e95;}
Ld03e5b:;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03e84;}
Ld03e62:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03e84;}
Ld03e6b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd03e71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03e81;}
Ld03e7a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd03e81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03e81:;
ecx=M32(ebp-0x18u,0);
Ld03e84:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0xd03e8e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x17u;
Ld03e95:;
edi=M32(ebx,8);
eax=0;
M32(ebp-0x20u,0)=eax;

Ld03ea0:;
eax=(eax*4+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,132);
edx=(ebp-0x34u);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd03eb7)g_esp=esp;eax=f_d02ec0(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
ecx=M32(edx,0);
M32(ebp-0x18u,0)=ecx;
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03f08;}
Ld03ec8:;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03ef1;}
Ld03ecf:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03ef1;}
Ld03ed8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd03ede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03eee;}
Ld03ee7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd03eee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03eee:;
ecx=M32(ebp-0x18u,0);
Ld03ef1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x22u;
SG(ebx);CP(0xd03efb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,8);
esp=esp+0x4u;
edx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x17u;
Ld03f08:;
eax=M32(ebp-0x20u,0);
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld03ea0;}
Ld03f1a:;
ecx=M32(edi,1824);
esp=esp-0x8u;
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1a80u;
M32(eax,4)=0x7u;
eax=esp;
M32(eax,0)=0x37d1a54u;
M32(eax,4)=0xfu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xd03f4d)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=M32(ebp-0x28u,0);
M32(eax,0)=ecx;
ecx=M32(eax,4);
M32(ebp-0x28u,0)=ecx;
M32(eax,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03f8f;}
Ld03f71:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03f8f;}
Ld03f7a:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03f7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03f8f;}
Ld03f8a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03f8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld03f8f:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld03fb7;}
Ld03f99:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03fb7;}
Ld03fa2:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd03fa6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld03fb7;}
Ld03fb2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd03fb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld03fb7:;
ecx=M32(edi,1824);
esp=esp-0x8u;
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1a80u;
M32(eax,4)=0x7u;
eax=esp;
M32(eax,0)=0x37d1a64u;
M32(eax,4)=0x7u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd03fea)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(ebp-0x2cu,0);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,1044)=ecx;
ecx=M32(edi,1048);
M32(ebp-0x28u,0)=ecx;
M32(edi,1048)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04036;}
Ld04018:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04036;}
Ld04021:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd04025)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04036;}
Ld04031:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd04036)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04036:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0405e;}
Ld04040:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0405e;}
Ld04049:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd0404d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0405e;}
Ld04059:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd0405e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld0405e:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1a80u;
M32(eax,4)=0x7u;
eax=esp;
M32(eax,0)=0x37d1c5cu;
M32(eax,4)=0xeu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd04094)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1052);
CP(0xd040a0)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld040c8;}
Ld040aa:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld040c8;}
Ld040b3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd040b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld040c8;}
Ld040c3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd040c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld040c8:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1a80u;
M32(eax,4)=0x7u;
eax=esp;
M32(eax,0)=0x37d1c6cu;
M32(eax,4)=0x17u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd040fe)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1060);
CP(0xd0410a)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04132;}
Ld04114:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04132;}
Ld0411d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd04121)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04132;}
Ld0412d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd04132)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld04132:;
{u8 a=M8(0x3d0b9dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld041a5;}
Ld0413b:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1c34u;
M32(eax,4)=0xdu;
eax=esp;
M32(eax,0)=0x37d1c44u;
M32(eax,4)=0x17u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd04171)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1068);
CP(0xd0417d)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld041a5;}
Ld04187:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld041a5;}
Ld04190:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd04194)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld041a5;}
Ld041a0:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd041a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld041a5:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1c34u;
M32(eax,4)=0xdu;
eax=esp;
M32(eax,0)=0x37d1c14u;
M32(eax,4)=0xdu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd041db)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1076);
CP(0xd041e7)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0420f;}
Ld041f1:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0420f;}
Ld041fa:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd041fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0420f;}
Ld0420a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd0420f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld0420f:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1c24u;
M32(eax,4)=0xeu;
eax=esp;
M32(eax,0)=0x37d1bf4u;
M32(eax,4)=0xeu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd04245)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1084);
CP(0xd04251)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04279;}
Ld0425b:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04279;}
Ld04264:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd04268)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04279;}
Ld04274:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd04279)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld04279:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1c04u;
M32(eax,4)=0xcu;
eax=esp;
M32(eax,0)=0x37d1a64u;
M32(eax,4)=0x7u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd042af)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1092);
CP(0xd042bb)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld042e3;}
Ld042c5:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld042e3;}
Ld042ce:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd042d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld042e3;}
Ld042de:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd042e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld042e3:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1bd4u;
M32(eax,4)=0xdu;
eax=esp;
M32(eax,0)=0x37d1be4u;
M32(eax,4)=0xdu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd04319)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1100);
CP(0xd04325)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0434d;}
Ld0432f:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0434d;}
Ld04338:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd0433c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0434d;}
Ld04348:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd0434d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld0434d:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1bd4u;
M32(eax,4)=0xdu;
eax=esp;
M32(eax,0)=0x37d1bacu;
M32(eax,4)=0x11u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd04383)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1116);
CP(0xd0438f)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld043b7;}
Ld04399:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld043b7;}
Ld043a2:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd043a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld043b7;}
Ld043b2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd043b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld043b7:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1bd4u;
M32(eax,4)=0xdu;
eax=esp;
M32(eax,0)=0x37d1bc0u;
M32(eax,4)=0x13u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd043ed)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1108);
CP(0xd043f9)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04421;}
Ld04403:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04421;}
Ld0440c:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd04410)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04421;}
Ld0441c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd04421)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld04421:;
eax=M32(ebx,8);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d1b84u;
M32(eax,4)=0xcu;
eax=esp;
M32(eax,0)=0x37d1b94u;
M32(eax,4)=0x15u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd04457)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1124);
CP(0xd04463)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0448b;}
Ld0446d:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0448b;}
Ld04476:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd0447a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x2cu,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0448b;}
Ld04486:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd0448b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld0448b:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld044b2;}
Ld04495:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld044b2;}
Ld0449e:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd044a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x2cu,0);
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld044b2;}
Ld044ad:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd044b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld044b2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Ld044c9:;
SG(ebx);SG(edi);CP(0xd044ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd044ce);
}
u32 f_d044d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld044d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0xd044f0)g_esp=esp;eax=f_d07d80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld04506;}
Ld044f6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd04503)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld04506:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d04520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};double da=0,db=0;
Ld04520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x2=v_d(M32(ecx,172));
eax=(ebp-0x4u);
x1=v_d(M32(ecx,168));
x3=(V){0,0,0,0};
edx=M32(ebp,8);
x2=S_addss(x2,x3);
x1=S_addss(x1,x3);
M32(ebp-0x8u,0)=0x0u;
ecx=(ebp-0x8u);
M32(ebp-0x10u,0)=0x0u;
M32(edx,12)=0x0u;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
M32(ebp-0x4u,0)=x2[0];
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_minss(x0,x3);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0xcu);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=M32(eax,0);
M32(edx,4)=eax;
eax=(ebp-0x10u);
M32(edx,0)=x0[0];
if((!(da>db))){ecx=eax;}
eax=(ebp-0x8u);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
ecx=M32(ecx,0);
M32(edx,8)=ecx;
ecx=(ebp-0x4u);
if((!(da>db))){ecx=eax;}
eax=edx;
ecx=M32(ecx,0);
M32(edx,12)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d045b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld045b0:;
eax=M32(ecx,68);
ecx=M32(eax,440);
eax=M32(ecx,436);
ecx=(ecx+436);
{u32 t=M32(eax,8);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d045d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld045d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ebp,8);
edx=(eax*2+1);
eax=M32(ecx,96);
M32(eax,156)=edx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d045f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld045f0:;
eax=M32(ecx,96);
M32(eax,156)=0x1u;
esp+=4;g_esp=esp;return eax;
}
u32 f_d04600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld04600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04642;}
Ld04611:;
eax=M32(eax,4);
edx=0x41bd278u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04629;}
Ld04625:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld04629:;
ecx=M32(edx,4);
eax=M32(edx,0);
ebx=M32(edi,160);
M32(edi,156)=eax;
M32(edi,160)=ecx;
goto Ld0465c;
Ld04642:;
ebx=M32(edi,160);
M32(edi,156)=0x0u;
M32(edi,160)=0x0u;
Ld0465c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04681;}
Ld04660:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04681;}
Ld0466c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd04672)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld04681;}
Ld0467a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd04681)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04681:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M8(edi,165)=(u8)eax;
M8(edi,164)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d046a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ld046a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=(ebp-0x8u);
esp=esp-0x8u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd046b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
x0=v_d(M32(eax,4));
ecx=M32(eax,0);
eax=edx;
M32(edx,8)=ecx;
M32(edx,12)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d046e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Ld046e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp=esp-0xcu;
eax=M32(edx,1292);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld046f7;}
Ld046f2:;
eax=M32(eax,52);
goto Ld046f9;
Ld046f7:;
eax=0;
Ld046f9:;
{u32 t=(eax+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=esp-0xcu;
ecx=esp;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
M64(ecx,0)=v_lo64(x0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ecx,8)=eax;
ecx=edx;
eax=M8(edx,165);
esp-=4;M32(esp,0)=eax;
eax=(edx+156);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xd0474a)g_esp=esp;eax=f_d08be0(ecx,edx);esp+=48;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_d04750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
Ld04750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,16);
edx=ecx;
ecx=M32(ebp,12);
x0=MV(eax,0);
eax=(esp);
x2=v_d(M32(edx,104));
x3=v_d(M32(ecx,0));
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
MV(esp,4)=x0;
esp-=4;M32(esp,0)=ecx;
x0=x2;
x0=S_subss(x0,v_d(M32(ecx,4)));
x2=S_subss(x2,v_d(M32(eax,4)));
x1=v_d(M32(eax,0));
ecx=M32(edx,96);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0xd04798)g_esp=esp;eax=f_c99e40(ecx,0);esp+=12;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_d047a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld047a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc2du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebx,68);
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Ld04883;}
Ld047d0:;
SG(esi);SG(edi);CP(0xd047d5)g_esp=esp;eax=f_c47980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04883;}
Ld047dd:;
ecx=M32(eax,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04883;}
Ld047e8:;
eax=M32(ebx,160);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld047f6;}
Ld047f2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld047f6:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,156);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,160);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x14u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0xd04820)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
M32(ebx,156)=esi;
esi=M32(ebx,160);
M16(ebx,164)=0x0u;
M32(ebx,160)=edi;
ebx=M32(ebp,8);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld0486e;}
Ld0484d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld0486e;}
Ld04859:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd0485f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld0486e;}
Ld04867:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0xd0486e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld0486e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Ld04883:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_d048b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Ld048b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=ecx;
M8(ebp-0x20u,0)=0x0u;
ecx=M32(ebp,24);
x0=MV(eax,0);
eax=M32(ecx,8);
MV(ebp-0x44u,0)=x0;
M32(ebp-0x2cu,0)=eax;
x0=v_q(M64(ecx,0));
M64(ebp-0x34u,0)=v_lo64(x0);
x0=v_d(M32(ecx,12));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ecx,16));
ecx=(ebp+28);
M32(ebp-0x24u,0)=x0[0];
CP(0xd048f8)g_esp=esp;eax=f_bfdf20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp,12));
ecx=esi;
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp,16));
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,36);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x18u,0)=x0[0];
x0=MV(eax,0);
eax=M32(eax,16);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x14u,0)=x0;
SG(ebx);CP(0xd04932)g_esp=esp;eax=f_d09af0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,1292);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04949;}
Ld0493d:;
eax=M32(eax,52);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
Ld04949:;
eax=0;
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_d04960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld04960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ecx,64);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x425c0000u;
ecx=(ebp-0x14u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,1816);
CP(0xd049a6)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld049b9;}
Ld049b4:;
eax=M32(edi,8);
goto Ld049bb;
Ld049b9:;
eax=0;
Ld049bb:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0xcu;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(eax,0)=(u8)ecx;
SG(ebx);CP(0xd049cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04a3c;}
Ld049d4:;
esi=M32(ebp-0x10u,0);
M32(eax,0)=0x37d1db8u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld049f3;}
Ld049ef:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
Ld049f3:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M32(eax,4)=edi;
M32(eax,8)=esi;
SG(ebx);CP(0xd04a02)g_esp=esp;eax=f_d0ace0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04a27;}
Ld04a06:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04a27;}
Ld04a12:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd04a18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld04a27;}
Ld04a20:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0xd04a27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04a27:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
Ld04a3c:;
ecx=(ebp-0x20u);
CP(0xd04a44)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xd04a52)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd04a52);
}
u32 f_d04a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld04a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736998u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
eax=M32(ecx,64);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,1804);
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
edi=(eax+596);
M32(ebp,8)=esi;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd04aa4)g_esp=esp;eax=f_c3cd40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld04afc;}
Ld04aa9:;
eax=(ebp+12);
M32(ebp,12)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd04ab7)g_esp=esp;eax=f_c3cd40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x10u;
M32(ebp-0x18u,0)=eax;
ecx=0x420u;
SG(ebx);CP(0xd04ac9)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04bc7;}
Ld04ad1:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,428);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0xd04aec)g_esp=esp;eax=f_cf6820(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd04afc)g_esp=esp;eax=f_c768e0(ecx,edx);esp+=8;edx=RG(edx);
Ld04afc:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd04b0a)g_esp=esp;eax=f_c3cd40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,0);
eax=M32(esi,1036);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04b1a;}
Ld04b16:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld04b1a:;
edi=M32(esi,1032);
esi=M32(esi,1036);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xd04b3a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04bb1;}
Ld04b41:;
M32(eax,0)=0x37d1db8u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04b8e;}
Ld04b59:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(eax,4)=edi;
M32(eax,8)=esi;
SG(ebx);CP(0xd04b6b)g_esp=esp;eax=f_d0ace0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04b9c;}
Ld04b77:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd04b7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld04b9c;}
Ld04b85:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd04b8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Ld04b9c;
Ld04b8e:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(eax,4)=edi;
M32(eax,8)=esi;
SG(ebx);CP(0xd04b9c)g_esp=esp;eax=f_d0ace0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ld04b9c:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld04bb1:;
ecx=(ebp-0x34u);
CP(0xd04bb9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xd04bc7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ld04bc7:;
ecx=(ebp-0x28u);
CP(0xd04bcf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xd04bdd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd04bdd);
}
u32 f_d04be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld04be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27369d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld04d8c;}
Ld04c0f:;
eax=M32(ecx,64);
{u32 t=M32(eax,132);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,1820);
esp=esp-0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04c3b;}
Ld04c37:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld04c3b:;
eax=M32(ebp,12);
M32(edx,0)=eax;
eax=M32(ebp,16);
M32(edx,4)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xd04c4f)g_esp=esp;eax=f_cad850(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xcu;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xd04c5a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04de6;}
Ld04c67:;
M32(ecx,0)=0x37d1db8u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04c86;}
Ld04c82:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld04c86:;
eax=M32(ebp-0x18u,0);
M32(ecx,4)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,8)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
SG(ebx);CP(0xd04c9b)g_esp=esp;eax=f_d0ace0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x1cu,0);
eax=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04cac;}
Ld04ca8:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Ld04cac:;
edi=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=ebx;
esi=(eax+812);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=esi;
CP(0xd04cc5)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld04de0;}
Ld04cd0:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04cde;}
Ld04cd6:;
ecx=edi;
eax=ebx;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Ld04cde:;
edx=M32(ebp-0x10u,0);
edi=edi|0xffffffffu;
M32(edx,612)=ecx;
ecx=M32(edx,616);
M32(edx,616)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04d08;}
Ld04cfa:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04d08;}
Ld04d03:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd04d08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04d08:;
esp-=4;M32(esp,0)=esi;
CP(0xd04d0e)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04d34;}
Ld04d15:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04d34;}
Ld04d1e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd04d24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04d34;}
Ld04d2d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd04d34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04d34:;
esi=M32(ebp,8);
eax=M32(ebp-0x20u,0);
M32(esi,4)=ebx;
ebx=M32(ebp-0x14u,0);
M32(esi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04d65;}
Ld04d46:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04d65;}
Ld04d4f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd04d55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04d65;}
Ld04d5e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd04d65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04d65:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04dcb;}
Ld04d6c:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04dcb;}
Ld04d75:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd04d7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld04dcb;}
Ld04d83:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd04d8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Ld04dcb;
Ld04d8c:;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
ebx=M32(ebp,16);
M64(esi,0)=v_lo64(x0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04dcb;}
Ld04daa:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04dcb;}
Ld04db6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd04dbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld04dcb;}
Ld04dc4:;
edx=M32(ebx,0);
ecx=ebx;
{u32 t=M32(edx,4);CP(0xd04dcb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04dcb:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Ld04de0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xd04de6)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xd04de6);
Ld04de6:;
ecx=(ebp-0x2cu);
CP(0xd04dee)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xd04dfc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd04dfc);
}
u32 f_d04e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld04e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld04ec5;}
Ld04e27:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,64);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,1852);
SG(ebx);CP(0xd04e3d)g_esp=esp;eax=f_cb36b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd04e4b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04eec;}
Ld04e58:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x10u,0);
M32(ecx,0)=0x37d1db8u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04e78;}
Ld04e74:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
Ld04e78:;
eax=M32(ebp-0x14u,0);
M32(ecx,4)=eax;
M32(ecx,8)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0xd04e8a)g_esp=esp;eax=f_d0ace0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld04eb1;}
Ld04e8e:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld04eb0;}
Ld04e9b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd04ea1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld04eb0;}
Ld04ea9:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0xd04eb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld04eb0:;
edi=M32(esp,0);esp+=4;
Ld04eb1:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Ld04ec5:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
ecx=M32(ebp-0xcu,0);
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Ld04eec:;
ecx=(ebp-0x20u);
CP(0xd04ef4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xd04f02)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd04f02);
}
u32 f_d04f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ld04f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,108)=x0;
x0=MV(eax,16);
MV(ecx,124)=x0;
x0=MV(eax,32);
MV(ecx,140)=x0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_d04f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
Ld04f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x4cu;
eax=M32(ebp,8);
edx=(ecx+108);
x4=MV(edx,0);
esp-=4;M32(esp,0)=esi;
x2=MV(edx,16);
esi=(esp+20);
x0=v_d(M32(eax,0));
x1=x4;
x0=S_addss(x0,v_d(M32(eax,12)));
x1=S_shufps(x1,x2,197);
x1=S_shufps(x1,x1,248);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_shufps(x0,x0,0);
MV(esp,32)=x0;
x0=x4;
x3=MV(esp,32);
x0=S_shufps(x0,x2,172);
x3=S_mulps(x3,x0);
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(eax,16)));
x4=S_shufps(x4,x2,90);
MV(esp,32)=x3;
x3=MV(edx,32);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=S_shufps(x4,x3,8);
x3=S_shufps(x3,x3,57);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x1=MV(esp,32);
x1=S_addps(x1,x0);
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(eax,20)));
MV(esp,32)=x1;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=MV(esp,32);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x2=S_addps(x2,x4);
x4=v_d(M32(eax,16));
x4=S_subss(x4,v_d(M32(eax,4)));
x2=S_addps(x2,x3);
x3=v_d(M32(eax,20));
x3=S_subss(x3,v_d(M32(eax,8)));
M32(esp,24)=x4[0];
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,170);
M32(esp,40)=x0[0];
x0=v_d(M32(eax,12));
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(esp+24);
x1=S_shufps(x1,x2,85);
M32(esp,28)=x3[0];
x2=S_unpcklps(x2,x1);
M64(esp,32)=v_lo64(x2);
x5=x0;
M64(esp,48)=v_lo64(x2);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
x0=(V){0,0,0,0};
M32(esp,20)=x5[0];
MV(esp,64)=x0;
if((!(da>db))){eax=esi;}
x0=v_d(M32(eax,0));
eax=M32(esp,40);
M32(esp,56)=eax;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Ld0506c;}
Ld05066:;
x0=v_ss(x0,x0);
goto Ld05070;
Ld0506c:;
x0=v_ss(x0,x3);
Ld05070:;
eax=(esp+64);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
x1=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x1);
x5=S_mulss(x5,x1);
x0=S_mulss(x0,v_d(M32(0x39902d8u,0)));
x4=S_mulss(x4,x1);
x3=S_mulss(x3,x1);
M32(esp,72)=x0[0];
M32(esp,32)=x5[0];
M32(esp,36)=x4[0];
M32(esp,40)=x3[0];
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,268);esp-=4;M32(esp,0)=t;}
CP(0xd050d2)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d050e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
Ld050e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
x0=(V){0,0,0,0};
edx=(esi+4);
eax=esi;
MV(esp,20)=x0;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(edx,0));
edi=ecx;
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
ecx=M32(ebp,8);
x0=v_q(M64(ecx,36));
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esi,8));
if((da>db)){eax=edx;}
edx=(ecx+36);
x1=v_d(M32(eax,0));
eax=M32(edx,8);
M32(esp,16)=eax;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ld05133;}
Ld0512d:;
x0=v_ss(x0,x1);
goto Ld05137;
Ld05133:;
x0=v_ss(x0,x0);
Ld05137:;
eax=(esp+24);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x39902d8u,0)));
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,40)=x0[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(edi,268);esp-=4;M32(esp,0)=t;}
CP(0xd05173)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_d05180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Ld05180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
edx=M32(ebp,8);
x0=(V){0,0,0,0};
eax=M32(edx,44);
x2=v_d(M32(ebp,16));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
x1=v_d(M32(ebp,12));
esi=(edx+36);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(esp,32)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
MV(esp,44)=x0;
eax=(esp+28);
x0=v_q(M64(esi,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M64(esp,36)=v_lo64(x0);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
x0=x2;
M32(esp,28)=x2[0];
x0=S_maxss(x0,x1);
M32(esp,32)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
M32(esp,48)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39902d8u,0)));
{u32 t=M32(ecx,272);esp-=4;M32(esp,0)=t;}
M32(esp,68)=x0[0];
CP(0xd0520a)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_d05220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld05220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736a05u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb0u;
x1=v_d(M32(ebp,20));
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
edx=ecx;
M32(ebp-0x8cu,0)=edx;
x0=v_d(M32(0x3990ca8u,0));
x1=v_d(M32(ebp,24));
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M8(ebp-0x19u,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
M8(ebp-0x35u,0)=(u8)ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld052b0;}
Ld05271:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld052b0;}
Ld05275:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,16));
ecx=edx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,12));
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,120);CP(0xd052a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
Ld052b0:;
x0=x1;
x0=S_divss(x0,v_d(M32(0x39910d4u,0)));
esp-=4;M32(esp,0)=esi;
esi=0x1u;
esp-=4;M32(esp,0)=edi;
eax=S_tt(v_f(x0));
x0=v_d(M32(0x398faf0u,0));
esi=esi-eax;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd052d5)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x84u,0)=x0[0];
x0=v_d(M32(0x398faf0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd052ea)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi-0x1u);
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(ebp,24));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x78u,0)=eax;
x1=S_mulss(x1,v_d(M32(0x3990a90u,0)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398f8e0u,0)));
M32(ebp,24)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd05322)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(ebp,24));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd05331)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
edi=(esi+1);
ecx=(u8)eax;
x3=(V){0,0,0,0};
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
M32(ebp-0x60u,0)=x3[0];
x3=v_d(M32(0x398fe6cu,0));
M8(ebp,27)=(u8)eax;
edx=(ecx+1);
eax=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx*edi;
ecx=ecx*esi;
M32(ebp-0x80u,0)=x0[0];
M32(ebp-0x5cu,0)=x3[0];
M32(ebp-0x74u,0)=edi;
edx=edx+eax;
eax=M8(ebp-0x35u,0);
ecx=ecx+eax;
eax=0;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x24u,0)=eax;
ecx=(ecx+ecx*2);
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x4u,0)=eax;
esi=0;
edi=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edi;
M8(ebp-0x4u,0)=0x1u;
{u32 b=edx,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld053d0;}
Ld053a6:;
{u32 a=edx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld06135;}
Ld053b2:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x48u);
CP(0xd053bb)g_esp=esp;eax=f_845ed0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=eax;
Ld053d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld053ef;}
Ld053d4:;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld0613a;}
Ld053e0:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x18u);
SG(ebx);CP(0xd053e9)g_esp=esp;eax=f_d0ab10(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld053ef:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp,16));
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x3cu,0);
if((fa!=fb)){goto Ld0549b;}
Ld05404:;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x58u,0)=x0[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05446;}
Ld0542f:;
x0=v_q(M64(ebp-0x58u,0));
eax=M32(ebp-0x50u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
M32(ebp-0x44u,0)=ecx;
goto Ld05462;
Ld05446:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0xd05453)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x44u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x20u,0)=eax;
Ld05462:;
x0=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld054f8;}
Ld0547e:;
x0=v_q(M64(ebp-0x58u,0));
eax=M32(ebp-0x50u,0);
M64(ecx,0)=v_lo64(x0);
x0=v_d(M32(ebp,16));
M32(ecx,8)=eax;
ecx=ecx+0xcu;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
Ld0549b:;
eax=M32(ebp-0x20u,0);
Ld0549e:;
{u32 a=M32(ebp-0x74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=0x0u;
if(((i32)fa<=(i32)fb)){goto Ld05bb1;}
Ld054af:;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x5=(V){0,0,0,0};
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
x6=v_d(M32(ebp,12));
x4=(V){0,0,0,0};
eax=(u8)eax;
x1=(V){0,0,0,0};
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
x5=S_subss(x5,x0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
x0=S_addss(x0,x4);
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,27));
eax=(u8)eax;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
M32(ebp-0x4cu,0)=x5[0];
M32(ebp-0x70u,0)=x0[0];
x0=v_d(M32(ebp-0x5cu,0));
M32(ebp,24)=eax;
goto Ld05526;
Ld054f8:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0xd05505)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x44u,0);
eax=M32(ebp-0x48u,0);
x0=v_d(M32(ebp,16));
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=eax;
goto Ld0549e;
Ld05520:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x3cu,0);
Ld05526:;
M32(ebp-0x98u,0)=x5[0];
x3=x0;
x0=S_mulss(x0,v_d(M32(ebp,20)));
x2=x1;
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x6);
M32(ebp-0x6cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp,20)));
M32(ebp-0x64u,0)=x3[0];
x1=x2;
M32(ebp-0x24u,0)=x2[0];
x1=S_subss(x1,x4);
M32(ebp-0x68u,0)=x0[0];
x0=x3;
x0=S_subss(x0,x4);
M32(ebp-0x94u,0)=x1[0];
M32(ebp-0x90u,0)=x0[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0559c;}
Ld0557f:;
x0=v_q(M64(ebp-0x98u,0));
eax=M32(ebp-0x90u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
M32(ebp-0x44u,0)=ecx;
goto Ld055c2;
Ld0559c:;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0xd055ac)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x40u,0);
x4=(V){0,0,0,0};
ecx=M32(ebp-0x44u,0);
x2=v_d(M32(ebp-0x24u,0));
x3=v_d(M32(ebp-0x64u,0));
M32(ebp-0x3cu,0)=edx;
Ld055c2:;
x0=v_d(M32(ebp-0x70u,0));
x2=S_addss(x2,x4);
M32(ebp-0xa4u,0)=x0[0];
x3=S_addss(x3,x4);
M32(ebp-0xa0u,0)=x2[0];
M32(ebp-0x9cu,0)=x3[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05608;}
Ld055eb:;
x0=v_q(M64(ebp-0xa4u,0));
eax=M32(ebp-0x9cu,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
M32(ebp-0x44u,0)=ecx;
goto Ld05624;
Ld05608:;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0xd05618)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x40u,0);
x4=(V){0,0,0,0};
ecx=M32(ebp-0x44u,0);
M32(ebp-0x3cu,0)=edx;
Ld05624:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
if((fa==fb)){goto Ld05749;}
Ld05631:;
x1=v_d(M32(ebp-0x68u,0));
x0=v_d(M32(ebp-0x6cu,0));
x1=S_subss(x1,x4);
x2=v_d(M32(ebp-0x4cu,0));
x0=S_subss(x0,x4);
M32(ebp-0xb0u,0)=x2[0];
M32(ebp-0xacu,0)=x1[0];
M32(ebp-0xa8u,0)=x0[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05681;}
Ld05664:;
x0=v_q(M64(ebp-0xb0u,0));
eax=M32(ebp-0xa8u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
M32(ebp-0x44u,0)=ecx;
goto Ld0569d;
Ld05681:;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0xd05691)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x40u,0);
x4=(V){0,0,0,0};
ecx=M32(ebp-0x44u,0);
M32(ebp-0x3cu,0)=edx;
Ld0569d:;
x0=v_d(M32(ebp-0x68u,0));
x1=v_d(M32(ebp-0x6cu,0));
x0=S_addss(x0,x4);
x2=v_d(M32(ebp-0x70u,0));
x1=S_addss(x1,x4);
M32(ebp-0xbcu,0)=x2[0];
M32(ebp-0xb8u,0)=x0[0];
M32(ebp-0xb4u,0)=x1[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05705;}
Ld056d0:;
x0=v_q(M64(ebp-0xbcu,0));
eax=M32(ebp-0xb4u,0);
edx=M32(ebp,24);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=(u16)ecx;
eax=eax*M32(ebp,16);
ecx=(u16)edx;
eax=eax+ecx;
ecx=(u16)eax;
goto Ld05736;
Ld05705:;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0xd05715)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
eax=(u16)edx;
eax=eax*M32(ebp,16);
edx=M32(ebp,24);
ecx=(u16)edx;
eax=eax+ecx;
ecx=(u16)eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=eax;
Ld05736:;
edx=M32(ebp,16);
eax=(ecx+2);
M16(ebp-0x54u,0)=(u16)eax;
eax=(ecx+3);
M16(ebp-0x52u,0)=(u16)eax;
goto Ld0575f;
Ld05749:;
edx=M32(ebp,16);
eax=edx;
eax=eax*M32(ebp-0x20u,0);
M32(ebp-0x54u,0)=0x10000u;
eax=eax+M32(ebp,24);
ecx=(u16)eax;
Ld0575f:;
M16(ebp-0x50u,0)=(u16)ecx;
eax=(ecx+1);
M16(ebp-0x4eu,0)=(u16)eax;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld05b1a;}
Ld05781:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05794;}
Ld05785:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x30u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld057a7;
Ld05794:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd057a1)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld057a7:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld057ba;}
Ld057ab:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2eu,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld057cd;
Ld057ba:;
eax=(ebp-0x2eu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd057c7)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld057cd:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld057df;}
Ld057d1:;
eax=M32(ebp-0x64u,0);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld057f2;
Ld057df:;
eax=(ebp-0x26u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd057ec)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld057f2:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05805;}
Ld057f6:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x30u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05818;
Ld05805:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05812)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05818:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0582b;}
Ld0581c:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x26u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld0583e;
Ld0582b:;
eax=(ebp-0x26u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05838)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld0583e:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05851;}
Ld05842:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05864;
Ld05851:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd0585e)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05864:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05877;}
Ld05868:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x34u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld0588a;
Ld05877:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05884)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld0588a:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0589d;}
Ld0588e:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x30u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld058b0;
Ld0589d:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd058aa)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld058b0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld058c3;}
Ld058b4:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld058d6;
Ld058c3:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd058d0)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld058d6:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld058e9;}
Ld058da:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x32u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld058fc;
Ld058e9:;
eax=(ebp-0x32u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd058f6)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld058fc:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0590f;}
Ld05900:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x26u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05922;
Ld0590f:;
eax=(ebp-0x26u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd0591c)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05922:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05935;}
Ld05926:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2eu,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05948;
Ld05935:;
eax=(ebp-0x2eu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05942)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05948:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05b1a;}
Ld05952:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05965;}
Ld05956:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x34u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05978;
Ld05965:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05972)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05978:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0598b;}
Ld0597c:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2au,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld0599e;
Ld0598b:;
eax=(ebp-0x2au);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05998)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld0599e:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld059b1;}
Ld059a2:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x32u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld059c4;
Ld059b1:;
eax=(ebp-0x32u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd059be)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld059c4:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld059d7;}
Ld059c8:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x34u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld059ea;
Ld059d7:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd059e4)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld059ea:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld059fd;}
Ld059ee:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2cu,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05a10;
Ld059fd:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05a0a)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05a10:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05a23;}
Ld05a14:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2au,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05a36;
Ld05a23:;
eax=(ebp-0x2au);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05a30)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05a36:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05a49;}
Ld05a3a:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x34u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05a5c;
Ld05a49:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05a56)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05a5c:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05a6f;}
Ld05a60:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05a82;
Ld05a6f:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05a7c)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05a82:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05a95;}
Ld05a86:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2cu,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05aa8;
Ld05a95:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05aa2)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05aa8:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05abb;}
Ld05aac:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x32u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05ace;
Ld05abb:;
eax=(ebp-0x32u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05ac8)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05ace:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05ae1;}
Ld05ad2:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2au,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05af4;
Ld05ae1:;
eax=(ebp-0x2au);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05aee)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05af4:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05b07;}
Ld05af8:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x26u,0));
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05b1a;
Ld05b07:;
eax=(ebp-0x26u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05b14)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05b1a:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x78u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld05b50;}
Ld05b2e:;
x0=v_d(M32(ebp-0x7cu,0));
x1=v_d(M32(ebp-0x80u,0));
x2=x0;
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x80u,0));
goto Ld05b79;
Ld05b50:;
x0=v_d(M32(ebp-0x84u,0));
x1=v_d(M32(ebp-0x88u,0));
x2=x0;
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x88u,0));
Ld05b79:;
x2=S_mulss(x2,v_d(M32(ebp-0x60u,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
x4=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x5=v_d(M32(ebp-0x4cu,0));
x6=v_d(M32(ebp,12));
x0=S_subss(x0,x2);
M32(ebp-0x60u,0)=x1[0];
M32(ebp-0x5cu,0)=x0[0];
{u32 a=eax,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld05520;}
Ld05bab:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x20u,0)=eax;
Ld05bb1:;
{u8 a=M8(ebp-0x35u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld0602c;}
Ld05bbb:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,24)=0x0u;
if((fa!=fb)){goto Ld05dee;}
Ld05bcc:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05bdd;}
Ld05bd0:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05bf0;
Ld05bdd:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05bea)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05bf0:;
M32(ebp,24)=0x3u;
eax=0x3u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05c0b;}
Ld05c00:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05c1e;
Ld05c0b:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05c18)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05c1e:;
M32(ebp,24)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05c38;}
Ld05c29:;
eax=0x2u;
M16(esi,0)=(u16)eax;
esi=esi+eax;
M32(ebp-0x14u,0)=esi;
goto Ld05c4b;
Ld05c38:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05c45)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05c4b:;
M32(ebp,24)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05c63;}
Ld05c56:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05c76;
Ld05c63:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05c70)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05c76:;
M32(ebp,24)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05c91;}
Ld05c81:;
eax=0x1u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05ca4;
Ld05c91:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05c9e)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05ca4:;
M32(ebp,24)=0x3u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05cbf;}
Ld05caf:;
eax=0x3u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05cd2;
Ld05cbf:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05ccc)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05cd2:;
M32(ebp,24)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05cea;}
Ld05cdd:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05cfd;
Ld05cea:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05cf7)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05cfd:;
ecx=M32(ebp-0x24u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x20u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(u16)eax;
M32(ebp,16)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(u16)eax;
eax=(u16)eax;
M32(ebp,12)=ecx;
M32(ebp,24)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05d35;}
Ld05d2a:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05d48;
Ld05d35:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05d42)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05d48:;
M32(ebp,24)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05d63;}
Ld05d53:;
eax=0x1u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05d76;
Ld05d63:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05d70)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05d76:;
M32(ebp,24)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05d8e;}
Ld05d81:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05da1;
Ld05d8e:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05d9b)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05da1:;
eax=M32(ebp,16);
eax=eax+0xfffffffeu;
eax=(u16)eax;
M32(ebp,24)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05dbc;}
Ld05db1:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05dcf;
Ld05dbc:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05dc9)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05dcf:;
eax=M32(ebp,12);
eax=(u16)eax;
M32(ebp,24)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld06016;}
Ld05de0:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld06029;
Ld05dee:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05dff;}
Ld05df2:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05e12;
Ld05dff:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05e0c)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05e12:;
M32(ebp,24)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05e2c;}
Ld05e1d:;
eax=0x2u;
M16(esi,0)=(u16)eax;
esi=esi+eax;
M32(ebp-0x14u,0)=esi;
goto Ld05e3f;
Ld05e2c:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05e39)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05e3f:;
M32(ebp,24)=0x3u;
eax=0x3u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05e5a;}
Ld05e4f:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05e6d;
Ld05e5a:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05e67)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05e6d:;
M32(ebp,24)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05e85;}
Ld05e78:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05e98;
Ld05e85:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05e92)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05e98:;
M32(ebp,24)=0x3u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05eb3;}
Ld05ea3:;
eax=0x3u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05ec6;
Ld05eb3:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05ec0)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05ec6:;
M32(ebp,24)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05ee1;}
Ld05ed1:;
eax=0x1u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05ef4;
Ld05ee1:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05eee)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05ef4:;
ecx=M32(ebp-0x24u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x20u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(u16)eax;
ecx=eax;
eax=eax+0xfffffffcu;
edx=(u16)eax;
eax=(u16)eax;
M32(ebp,24)=ecx;
M32(ebp,12)=edx;
M32(ebp,16)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05f30;}
Ld05f25:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05f46;
Ld05f30:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05f3d)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
ecx=M32(ebp,24);
Ld05f46:;
eax=(ecx-0x1u);
edx=(u16)eax;
eax=(u16)eax;
M32(ebp,20)=edx;
M32(ebp,16)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05f64;}
Ld05f59:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05f7a;
Ld05f64:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05f71)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
ecx=M32(ebp,24);
Ld05f7a:;
eax=(ecx-0x2u);
eax=(u16)eax;
M32(ebp,16)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05f92;}
Ld05f87:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05fa5;
Ld05f92:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05f9f)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05fa5:;
eax=M32(ebp,12);
eax=(u16)eax;
M32(ebp,16)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05fbd;}
Ld05fb2:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05fd0;
Ld05fbd:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05fca)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05fd0:;
eax=M32(ebp,24);
eax=eax+0xfffffffdu;
eax=(u16)eax;
M32(ebp,24)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld05feb;}
Ld05fe0:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld05ffe;
Ld05feb:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd05ff8)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
Ld05ffe:;
eax=M32(ebp,20);
eax=(u16)eax;
M32(ebp,24)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld06016;}
Ld0600b:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
goto Ld06029;
Ld06016:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xd06023)g_esp=esp;eax=f_d0ade0(ecx,0);esp+=12;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
Ld06029:;
eax=M32(ebp-0x20u,0);
Ld0602c:;
ecx=M32(ebp,28);
{u32 a=M32(ebp,36),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,16)=((fa==fb)?1:0);
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
ecx=M32(ebp,32);
M8(ebp,12)=((da>=db)?1:0);
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld06058;}
Ld0604f:;
M32(ebp,24)=0xau;
goto Ld06062;
Ld06058:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp,24)=ecx;
Ld06062:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=esi-M32(ebp-0x18u,0);
ecx=ecx-eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=0x2aaaaaabu;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x8cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x20u,0);
ecx=M32(ecx,96);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0xd060a2)g_esp=esp;eax=f_c99b10(ecx,0);esp+=40;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld060d7;}
Ld060ad:;
edi=edi-ecx;
edx=ecx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(edi+edi);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld060ca;}
Ld060bd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld0613f;}
Ld060ca:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd060d4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld060d7:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld06123;}
Ld060e2:;
ecx=M32(ebp-0x3cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld06113;}
Ld06106:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld0613f;}
Ld06113:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd06120)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld06123:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
Ld06135:;
CP(0xd0613a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd0613a);
Ld0613a:;
CP(0xd0613f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd0613f);
Ld0613f:;
SG(ebx);SG(edi);CP(0xd06144)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd06144);
}
u32 f_d06150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Ld06150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
eax=M32(ecx,152);
x0=v_q(M64(ecx,144));
x2=v_d(M32(ebp,12));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=0x1u;
x1=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=0xffffffffu;
M32(esp,28)=eax;
M32(esp,40)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M64(esp,24)=v_lo64(x0);
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(esp,20)=x2[0];
MV(esp,60)=x0;
eax=(esp+20);
x0=v_q(M64(ecx,144));
esp-=4;M32(esp,0)=eax;
M64(esp,48)=v_lo64(x0);
eax=(ecx+108);
x0=x2;
M32(esp,28)=x1[0];
esp-=4;M32(esp,0)=eax;
x0=S_maxss(x0,x1);
M32(esp,36)=x1[0];
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x39902d8u,0)));
{u32 t=M32(ecx,272);esp-=4;M32(esp,0)=t;}
M32(esp,76)=x0[0];
CP(0xd061f1)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_d06200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
Ld06200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
x4=MV(ecx,108);
eax=M32(ebp,8);
edx=(ecx+108);
x2=MV(edx,16);
esp-=4;M32(esp,0)=0x1u;
x3=MV(edx,32);
esp-=4;M32(esp,0)=0xffffffffu;
x0=v_d(M32(eax,4));
x5=x4;
x5=S_shufps(x5,x2,197);
x1=x4;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
x4=S_shufps(x4,x2,90);
x2=v_d(M32(eax,12));
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
M32(esp,44)=x2[0];
M32(esp,8)=x2[0];
x5=S_addps(x5,x4);
M32(esp,12)=x2[0];
M32(esp,16)=x2[0];
x5=S_addps(x5,x3);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
M32(esp,28)=x0[0];
x0=(V){0,0,0,0};
eax=M32(esp,28);
M32(esp,40)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
x1=S_shufps(x1,x5,85);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+20);
x5=S_unpcklps(x5,x1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esp+40);
M64(esp,40)=v_lo64(x5);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
MV(esp,76)=x0;
{u32 t=M32(ecx,276);esp-=4;M32(esp,0)=t;}
M64(esp,64)=v_lo64(x5);
CP(0xd062df)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d062f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ld062f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
edx=M32(ebp,8);
x0=(V){0,0,0,0};
eax=M32(edx,44);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=(edx+36);
M32(esp,28)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
MV(esp,68)=x0;
x0=v_q(M64(esi,0));
{u32 t=M32(ecx,276);esp-=4;M32(esp,0)=t;}
M64(esp,56)=v_lo64(x0);
x0=v_d(M32(ebp,12));
M32(esp,68)=x0[0];
M32(esp,44)=x0[0];
M32(esp,48)=x0[0];
M32(esp,52)=x0[0];
CP(0xd0635e)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_d06370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ld06370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
edx=M32(ebp,8);
x0=(V){0,0,0,0};
eax=M32(edx,44);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=(edx+36);
M32(esp,28)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
MV(esp,68)=x0;
x0=v_q(M64(esi,0));
{u32 t=M32(ecx,280);esp-=4;M32(esp,0)=t;}
M64(esp,56)=v_lo64(x0);
x0=v_d(M32(ebp,12));
M32(esp,68)=x0[0];
M32(esp,44)=x0[0];
M32(esp,48)=x0[0];
M32(esp,52)=x0[0];
CP(0xd063de)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_d063f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld063f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=(esp+84);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xd06416)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x2=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,8));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd0643d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esi=0;
M32(esp,56)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld06980;}
Ld06450:;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(esp,48)=x1[0];

Ld06460:;
x0=v_d(esi);
edx=(esp+264);
ecx=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
x0=S_divss(x0,x1);
eax=M32(eax,0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0xd06482)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(edi,108);
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
x2=MV(edi,124);
x5=x4;
x0=v_d(M32(eax,4));
x1=x4;
x0=S_shufps(x0,x0,0);
x3=MV(edi,140);
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(ecx,0);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
eax=M32(eax,0);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,208)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,240)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,224)=x0;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld06519;}
Ld0650e:;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld06519;}
Ld06514:;
x0=(V){0,0,0,0};
goto Ld06526;
Ld06519:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(esp,48)));
Ld06526:;
esp-=4;M32(esp,0)=ecx;
edx=(esp+280);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0xd06536)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(edi,108);
x2=MV(edi,124);
x0=v_d(M32(eax,4));
x5=x4;
x3=MV(edi,140);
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
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,144)=x5;
x0=S_shufps(x0,x5,85);
x1=x5;
x1=S_subss(x1,v_d(M32(esp,208)));
MV(esp,160)=x0;
x0=S_subss(x0,v_d(M32(esp,224)));
x2=x5;
x2=S_shufps(x2,x5,170);
MV(esp,192)=x2;
x2=S_subss(x2,v_d(M32(esp,240)));
x3=x0;
M32(esp,28)=x0[0];
x3=S_mulss(x3,x0);
x0=x1;
x0=S_mulss(x0,x1);
M32(esp,32)=x1[0];
M32(esp,24)=x2[0];
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
x0=x3;
M32(esp,52)=x3[0];
g_x0=x0;CP(0xd06610)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x4=x1;
x2=v_d(M32(0x398fc9cu,0));
x4=S_divss(x4,x0);
x6=x4;
x7=x4;
x6=S_mulss(x6,v_d(M32(esp,28)));
x7=S_mulss(x7,v_d(M32(esp,32)));
x4=S_mulss(x4,v_d(M32(esp,24)));
x0=x6;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,44)=x7[0];
M32(esp,28)=x6[0];
M32(esp,32)=x4[0];
if((!(da>db))){goto Ld0667d;}
Ld06660:;
M32(esp,72)=0x0u;
x5=(V){0,0,0,0};
M32(esp,76)=0x3f800000u;
M32(esp,80)=0x0u;
goto Ld06698;
Ld0667d:;
M32(esp,60)=0x3f800000u;
x5=x1;
M32(esp,64)=0x0u;
M32(esp,68)=0x0u;
Ld06698:;
ecx=(esp+76);
eax=(esp+64);
if((da>db)){eax=ecx;}
ecx=(esp+80);
x1=v_d(M32(eax,0));
eax=(esp+68);
if((da>db)){eax=ecx;}
x3=x1;
x3=S_mulss(x3,x4);
x1=S_mulss(x1,x7);
x2=v_d(M32(eax,0));
x0=x2;
x2=S_mulss(x2,x7);
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x0=x4;
x0=S_mulss(x0,x5);
x4=x6;
x4=S_mulss(x4,x5);
x2=S_subss(x2,x0);
M32(esp,12)=x3[0];
x4=S_subss(x4,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=x2;
M32(esp,16)=x2[0];
x0=S_mulss(x0,x2);
M32(esp,20)=x4[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd0671a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x4=v_d(M32(esp,12));
x2=v_d(M32(esp,16));
x5=v_d(M32(esp,20));
if((!(da>db))){goto Ld0675f;}
Ld06735:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x4=S_mulss(x4,x1);
x2=S_mulss(x2,x1);
x5=S_mulss(x5,x1);
M32(esp,12)=x4[0];
M32(esp,16)=x2[0];
M32(esp,20)=x5[0];
Ld0675f:;
x0=x2;
x3=x5;
x0=S_mulss(x0,v_d(M32(esp,32)));
x1=x4;
x3=S_mulss(x3,v_d(M32(esp,28)));
x1=S_mulss(x1,v_d(M32(esp,32)));
x2=S_mulss(x2,v_d(M32(esp,44)));
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,44)));
M32(esp,36)=x3[0];
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,28)));
x2=S_subss(x2,x0);
M32(esp,40)=x1[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(esp,24)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd067d2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x2=v_d(M32(esp,36));
x3=v_d(M32(esp,40));
x4=v_d(M32(esp,24));
if((!(da>db))){goto Ld06805;}
Ld067ed:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
Ld06805:;
x0=v_d(M32(esp,44));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,28));
x1=v_d(M32(0x398fc00u,0));
M32(esp,120)=x0[0];
x0=v_d(M32(esp,32));
M32(esp,132)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,16));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,20));
M32(esp,136)=x0[0];
x0=MV(esp,144);
x0=S_addss(x0,v_d(M32(esp,208)));
M32(esp,116)=x2[0];
M32(esp,128)=x3[0];
M32(esp,140)=x4[0];
x0=S_mulss(x0,x1);
MV(esp,144)=x0;
x0=MV(esp,160);
x0=S_addss(x0,v_d(M32(esp,224)));
x0=S_mulss(x0,x1);
MV(esp,160)=x0;
x0=MV(esp,192);
x0=S_addss(x0,v_d(M32(esp,240)));
x0=S_mulss(x0,x1);
M32(esp,92)=x0[0];
x0=v_d(M32(esp,52));
g_x0=x0;CP(0xd068d3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,96);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
x2=MV(esp,168);
M32(esp,192)=eax;
eax=(esp+200);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
M32(esp,200)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+116);
M32(esp,116)=x0[0];
x0=v_d(M32(esp,76));
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
M32(esp,124)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+112);
M32(esp,132)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
MV(esp,228)=x1;
x1=MV(esp,180);
{u32 t=M32(edi,272);esp-=4;M32(esp,0)=t;}
x1=S_unpcklps(x1,x2);
M64(esp,124)=v_lo64(x1);
M64(esp,216)=v_lo64(x1);
CP(0xd06971)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
x1=v_d(M32(esp,48));
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld06460;}
Ld06980:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_d06990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld06990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,28);
edx=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld06a73;}
Ld069a4:;
switch(eax){case 0:goto Ld069ab;case 1:goto Ld069d9;case 2:goto Ld06a07;case 3:goto Ld06a35;default:BADJMP(0xd069a4,eax);}
Ld069ab:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,268);esp-=4;M32(esp,0)=t;}
CP(0xd069d3)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
Ld069d9:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,276);esp-=4;M32(esp,0)=t;}
CP(0xd06a01)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
Ld06a07:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,272);esp-=4;M32(esp,0)=t;}
CP(0xd06a2f)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
Ld06a35:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,32);
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ecx+3);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=0xfu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 t=M32(edx+ecx*4,300);esp-=4;M32(esp,0)=t;}
ecx=edx;
CP(0xd06a73)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
Ld06a73:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_d06a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
Ld06a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
edx=M32(ebp,8);
eax=M32(edx,44);
x3=v_d(M32(ebp,16));
x2=v_d(M32(ebp,12));
x1=x3;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esi=(edx+36);
M32(esp,28)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(esp+40);
M32(esp,12)=x3[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
M32(esp,20)=x2[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x1=S_maxss(x1,x2);
M32(esp,32)=x2[0];
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
MV(esp,60)=x0;
esp-=4;M32(esp,0)=esi;
x1=S_mulss(x1,v_d(M32(0x39902d8u,0)));
x0=v_q(M64(esi,0));
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
M32(esp,64)=x1[0];
M64(esp,52)=v_lo64(x0);
if((fa==fb)){goto Ld06b1f;}
Ld06b0d:;
{u32 t=M32(ecx,288);esp-=4;M32(esp,0)=t;}
CP(0xd06b18)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
Ld06b1f:;
{u32 t=M32(ecx,284);esp-=4;M32(esp,0)=t;}
CP(0xd06b2a)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_d06b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ld06b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=v_d(M32(esi,12));
x2=v_d(M32(esi,16));
x0=x1;
x3=v_d(M32(esi,20));
x0=S_mulss(x0,x1);
MV(esp,128)=x1;
x1=x2;
x1=S_mulss(x1,x2);
MV(esp,32)=x2;
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
MV(esp,80)=x3;
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd06b96)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,32));
x4=v_d(M32(esp,128));
x5=v_d(M32(esp,80));
x6=MV(edi,124);
x2=MV(edi,108);
M32(esp,16)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
x0=v_d(M32(esi,4));
x0=S_addss(x0,x1);
x2=S_shufps(x2,x6,197);
x3=MV(edi,140);
x2=S_shufps(x2,x2,248);
MV(esp,96)=x1;
x7=x3;
x1=MV(edi,108);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,0));
x0=S_addss(x0,x4);
x1=S_shufps(x1,x6,172);
x7=S_shufps(x7,x3,57);
MV(esp,64)=x7;
MV(esp,160)=x4;
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,8));
x0=S_addss(x0,x5);
MV(esp,144)=x5;
x2=S_addps(x2,x1);
x1=MV(edi,108);
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x6,90);
x1=S_shufps(x1,x3,8);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x2=S_addps(x2,x7);
x7=MV(edi,108);
x4=x7;
x5=x7;
x0=x2;
x7=S_shufps(x7,x6,90);
x0=S_shufps(x0,x2,85);
x1=x2;
M32(esp,192)=x0[0];
x0=v_d(M32(esp,16));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_shufps(x1,x2,170);
x4=S_shufps(x4,x6,197);
M32(esp,200)=x0[0];
x0=v_d(M32(esp,16));
x0=S_divss(x0,v_d(M32(0x398ffe8u,0)));
M32(esp,188)=x2[0];
x2=MV(esp,96);
x7=S_shufps(x7,x3,8);
x3=v_d(M32(0x398fcf8u,0));
M32(esp,196)=x1[0];
M32(esp,28)=x0[0];
x4=S_shufps(x4,x4,248);
x5=S_shufps(x5,x6,172);
x0=MV(esp,160);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
x2=S_addss(x2,v_d(M32(esi,4)));
x6=MV(esp,128);
x0=S_addss(x0,v_d(M32(esi,0)));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x0);
x0=MV(esp,144);
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,MV(esp,64));
x0=x2;
M32(esp,144)=x2[0];
x0=S_shufps(x0,x2,85);
x1=x2;
x1=S_shufps(x1,x2,170);
x2=v_d(M32(esp,32));
M32(esp,148)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,152)=x1[0];
x1=x0;
x0=S_mulss(x0,v_d(M32(0x398f90cu,0)));
x2=S_mulss(x2,x3);
M32(esp,120)=x0[0];
x0=x6;
x0=S_mulss(x0,x3);
x2=S_addss(x2,v_d(M32(esi,4)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x5=MV(edi,108);
M32(esp,116)=x1[0];
x2=S_addps(x2,x0);
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x3);
x3=MV(edi,120);
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x7=v_d(M32(0x398fe6cu,0));
x4=x7;
x4=S_divss(x4,v_d(M32(esp,16)));
x2=S_addps(x2,x0);
x2=S_addps(x2,MV(esp,64));
x0=x2;
M32(esp,160)=x2[0];
x0=S_shufps(x0,x2,85);
x1=x2;
x1=S_shufps(x1,x2,170);
x2=x5;
M32(esp,164)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,168)=x1[0];
x1=x0;
x0=S_mulss(x0,v_d(M32(0x398f9d4u,0)));
x1=S_mulss(x1,v_d(M32(0x398fb0cu,0)));
M32(esp,28)=x0[0];
x2=S_unpcklps(x2,x3);
MV(esp,64)=x2;
x0=MV(esp,64);
M32(esp,124)=x1[0];
x1=v_d(M32(edi,136));
x0=S_shufps(x0,x1,78);
MV(esp,64)=x0;
x0=MV(esp,32);
x1=MV(esp,64);
x0=S_mulss(x0,x4);
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
MV(esp,64)=x1;
x0=MV(esp,80);
x1=v_d(M32(edi,140));
x6=S_mulss(x6,x4);
x5=S_unpckhps(x5,x3);
x0=S_mulss(x0,x4);
x4=v_d(M32(0x398fc9cu,0));
x6=S_shufps(x6,x6,0);
x2=S_mulps(x2,x6);
x6=MV(esp,64);
x5=S_shufps(x5,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x6=S_addps(x6,x2);
x6=S_addps(x6,x5);
x5=x6;
MV(esp,64)=x6;
x5=S_shufps(x5,x6,85);
x3=x6;
x1=x5;
x3=S_shufps(x3,x6,170);
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
MV(esp,128)=x3;
MV(esp,96)=x5;
if((!(da>db))){goto Ld06ee0;}
Ld06ec3:;
x7=(V){0,0,0,0};
M32(esp,32)=0x0u;
M32(esp,36)=0x3f800000u;
M32(esp,40)=0x0u;
goto Ld06ef8;
Ld06ee0:;
M32(esp,80)=0x3f800000u;
M32(esp,84)=0x0u;
M32(esp,88)=0x0u;
Ld06ef8:;
ecx=(esp+36);
x0=x5;
eax=(esp+84);
x5=S_mulss(x5,x7);
if((da>db)){eax=ecx;}
ecx=(esp+40);
x4=x6;
x2=v_d(M32(eax,0));
eax=(esp+88);
if((da>db)){eax=ecx;}
x3=S_mulss(x3,x2);
x0=S_mulss(x0,v_d(M32(eax,0)));
x4=S_mulss(x4,v_d(M32(eax,0)));
x3=S_subss(x3,x0);
x0=MV(esp,128);
x0=S_mulss(x0,x7);
x1=x3;
M32(esp,20)=x3[0];
x1=S_mulss(x1,x3);
x4=S_subss(x4,x0);
x0=x6;
x0=S_mulss(x0,x2);
x5=S_subss(x5,x0);
M32(esp,24)=x4[0];
x0=x4;
x0=S_mulss(x0,x4);
M32(esp,16)=x5[0];
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd06f7b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x2=v_d(M32(esp,20));
x3=v_d(M32(esp,24));
if((!(da>db))){goto Ld06fc1;}
Ld06f90:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(esp,16)));
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
M32(esp,20)=x2[0];
M32(esp,16)=x1[0];
M32(esp,24)=x3[0];
goto Ld06fc7;
Ld06fc1:;
x1=v_d(M32(esp,16));
Ld06fc7:;
x6=MV(esp,96);
x7=MV(esp,128);
x4=x1;
x0=x3;
x0=S_mulss(x0,x7);
x5=x2;
x4=S_mulss(x4,x6);
x5=S_mulss(x5,x7);
x4=S_subss(x4,x0);
x0=x1;
x1=MV(esp,64);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x1=x4;
M32(esp,52)=x4[0];
x5=S_subss(x5,x0);
x1=S_mulss(x1,x4);
x0=x2;
x0=S_mulss(x0,x6);
M32(esp,56)=x5[0];
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
M32(esp,60)=x3[0];
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd07040)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x1=v_d(M32(esp,52));
x2=v_d(M32(esp,56));
x3=v_d(M32(esp,60));
if((!(da>db))){goto Ld07076;}
Ld0705b:;
x4=v_d(M32(0x398fe6cu,0));
x4=S_divss(x4,x0);
x0=x4;
x3=S_mulss(x3,x4);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
Ld07076:;
x0=MV(esp,64);
eax=(esp+96);
esi=M32(ebp,12);
ecx=edi;
M32(esp,204)=x0[0];
x0=MV(esp,96);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
M32(esp,228)=x0[0];
eax=(esp+200);
x0=MV(esp,140);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(esp,248)=x0[0];
eax=(esp+52);
x0=v_d(M32(esp,40));
M32(esp,228)=x0[0];
x0=v_d(M32(esp,44));
esp-=4;M32(esp,0)=eax;
M32(esp,244)=x0[0];
eax=(esp+228);
x0=v_d(M32(esp,40));
esp-=4;M32(esp,0)=eax;
M32(esp,260)=x0[0];
eax=(esp+172);
x0=(V){0,0,0,0};
M32(esp,240)=x1[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
MV(esp,132)=x0;
x0=v_d(M32(esp,152));
{u32 t=M32(edi,272);esp-=4;M32(esp,0)=t;}
M32(esp,72)=x0[0];
x0=v_d(M32(esp,160));
M32(esp,264)=x2[0];
M32(esp,276)=x3[0];
M32(esp,76)=x0[0];
M32(esp,80)=x0[0];
CP(0xd07154)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(esp+104);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(esp+200);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+228);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
MV(esp,132)=x0;
x0=v_d(M32(esp,160));
{u32 t=M32(edi,284);esp-=4;M32(esp,0)=t;}
M32(esp,72)=x0[0];
x0=v_d(M32(esp,68));
M32(esp,76)=x0[0];
M32(esp,80)=x0[0];
CP(0xd071b7)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d071c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Ld071c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x20u;
x3=MV(ecx,108);
eax=M32(ebp,8);
x2=MV(ecx,120);
x1=v_d(M32(ecx,136));
x5=x3;
x0=v_d(M32(eax,0));
x5=S_unpcklps(x5,x2);
x3=S_unpckhps(x3,x2);
x4=x5;
x5=S_shufps(x5,x2,244);
x2=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x6=v_d(M32(ecx,144));
x4=S_shufps(x4,x1,78);
x1=v_d(M32(ecx,140));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
x3=S_shufps(x3,x1,68);
MV(esp,16)=x3;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x2=S_addps(x2,x0);
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
x3=x6;
eax=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x2=S_addps(x2,x0);
x7=v_d(M32(eax,4));
x7=S_shufps(x7,x7,0);
x7=S_mulps(x7,x4);
x3=S_addss(x3,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
M32(esp,20)=x3[0];
x3=v_d(M32(ecx,148));
x2=x3;
x2=S_addss(x2,x0);
M32(esp,16)=x2[0];
x2=v_d(M32(ecx,152));
x0=x2;
ecx=M32(ecx,96);
x0=S_addss(x0,x1);
x1=v_d(M32(esp,20));
M32(esp,12)=x0[0];
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x7=S_addps(x7,x0);
x0=v_d(M32(eax,8));
eax=M32(ebp,16);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,24));
x7=S_addps(x7,x0);
x0=MV(eax,0);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
x4=x7;
x5=x7;
x4=S_shufps(x4,x7,170);
x5=S_shufps(x5,x7,85);
x4=S_addss(x4,x2);
x2=v_d(M32(esp,32));
x5=S_addss(x5,x3);
x3=v_d(M32(esp,28));
x7=S_addss(x7,x6);
MV(esp,40)=x0;
M32(esp,8)=x4[0];
M32(esp,4)=x5[0];
M32(esp,0)=x7[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0xd07303)g_esp=esp;eax=f_c9a090(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_d07310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
Ld07310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3a8u;
edx=M32(ebp,8);
eax=M32(ebp,12);
x4=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,64);
x5=v_d(M32(eax,0));
esi=esi+0x90u;
x5=S_subss(x5,v_d(M32(edx,0)));
x6=v_d(M32(eax,4));
x6=S_subss(x6,v_d(M32(edx,4)));
x7=v_d(M32(eax,8));
x7=S_subss(x7,v_d(M32(edx,8)));
x0=x5;
M32(esp,20)=ecx;
x0=S_mulss(x0,x4);
ecx=0xccu;
esp-=4;M32(esp,0)=edi;
edi=(esp+128);
M32(esp,20)=x5[0];
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=S_addss(x0,v_d(M32(edx,0)));
x1=x5;
M32(esp,56)=x6[0];
x1=S_mulss(x1,x5);
M32(esp,60)=x7[0];
M32(esp,44)=x0[0];
x0=x6;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(edx,4)));
M32(esp,48)=x0[0];
x0=x7;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(edx,8)));
M32(esp,52)=x0[0];
x0=x6;
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd073cc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
x1=x0;
x7=x6;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(esp,68)=0x3f800000u;
x7=S_divss(x7,x0);
M32(esp,72)=0x3f800000u;
x0=(V){0,0,0,0};
M32(esp,40)=x1[0];
x3=x7;
M32(esp,64)=x1[0];
x3=S_mulss(x3,v_d(M32(esp,20)));
x5=x7;
x5=S_mulss(x5,v_d(M32(esp,56)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x7=S_mulss(x7,v_d(M32(esp,60)));
M32(esp,20)=x3[0];
if((!(da>db))){goto Ld07442;}
Ld07428:;
x0=v_d(M32(0x3990f4cu,0));
x3=S_mulss(x3,x0);
x5=S_mulss(x5,x0);
M32(esp,20)=x3[0];
x7=S_mulss(x7,x0);
Ld07442:;
x0=v_d(M32(esp,20));
x2=x7;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x4=x3;
M32(esp,92)=x0[0];
x4=S_addss(x4,x6);
x0=x5;
M32(esp,104)=x5[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=x2;
M32(esp,96)=x0[0];
x0=x7;
x3=S_mulss(x3,x5);
eax=M8(ebp,28);
x0=S_mulss(x0,x7);
ecx=M32(esp,24);
x5=S_mulss(x5,x5);
edx=(eax*4+1);
eax=(eax&0xffffff00u)|(u8)(M8(0x3d0b9dcu,0));
M32(esp,100)=x2[0];
x1=v_d(M32(ecx,168));
x2=v_d(M32(ecx,172));
M32(esp,116)=x7[0];
M32(esp,24)=x1[0];
M32(esp,28)=x2[0];
x0=S_divss(x0,x4);
x5=S_divss(x5,x4);
x0=S_addss(x0,v_d(M32(esp,20)));
x5=S_addss(x5,v_d(M32(esp,20)));
x3=S_divss(x3,x4);
M32(esp,108)=x0[0];
M32(esp,112)=x3[0];
M32(esp,120)=x3[0];
M32(esp,124)=x5[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld07519;}
Ld074f7:;
x0=v_d(M32(esp,240));
eax=(esp+28);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
esi=(esp+24);
if((!(da>db))){eax=esi;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=(eax&0xffffff00u)|(u8)(M8(0x3d0b9dcu,0));
goto Ld07525;
Ld07519:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,240)));
Ld07525:;
M32(esp,80)=x1[0];
x6=S_divss(x6,x0);
x0=v_d(M32(ebp,20));
M32(esp,76)=x6[0];
M32(esp,88)=x0[0];
x1=S_divss(x1,x2);
M32(esp,84)=x1[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld07580;}
Ld0754e:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld07580;}
Ld07554:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(esp,40)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
goto Ld075aa;
Ld07580:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(esp,40)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5u;
Ld075aa:;
x0=v_q(M64(esp,80));
{u32 t=M32(ecx,296);esp-=4;M32(esp,0)=t;}
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(esp,80));
M32(esp,76)=x0[0];
CP(0xd075cd)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_d075e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld075e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld07710;}
Ld075f9:;
x0=v_d(M32(eax,144));
esi=(eax+108);
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld07644;}
Ld07610:;
x0=v_d(M32(esi,40));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld07644;}
Ld0761e:;
x0=v_d(M32(esi,44));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld07644;}
Ld0762c:;
esp-=4;M32(esp,0)=0x29a4dd4u;
ecx=esi;
CP(0xd07638)g_esp=esp;eax=f_de4000(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld07644;}
Ld0763c:;
ecx=M32(ebp,8);
goto Ld07700;
Ld07644:;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebp,8);
ecx=esp;
M32(ebp,8)=edi;
edx=edx+0x8u;
edi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=esp;
Ld07660:;
x4=MV(esi,0);
x3=MV(esi,12);
x1=v_d(M32(esi,28));
x2=x4;
x0=v_d(M32(edx-0x4u,0));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(esi,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(edx-0x8u,0));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edx,0));
edx=edx+0xcu;
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,85);
x0=S_addss(x0,v_d(M32(edi,148)));
x1=S_shufps(x1,x5,170);
x5=S_addss(x5,v_d(M32(edi,144)));
x1=S_addss(x1,v_d(M32(edi,152)));
x5=S_unpcklps(x5,x0);
M32(ebp-0xcu,0)=x1[0];
eax=M32(ebp-0xcu,0);
M64(ecx,0)=v_lo64(x5);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld07660;}
Ld076fa:;
edi=M32(ebp,16);
ecx=M32(ebp-0x4u,0);
Ld07700:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx,96);
CP(0xd07710)g_esp=esp;eax=f_c9a310(ecx,0);esp+=16;edx=RG(edx);
Ld07710:;
esp=(ebp-0x1cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_d07720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld07720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ebx=ebx+0x24u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
x0=v_q(M64(ebx,0));
edi=ecx;
eax=M32(ebx,8);
x1=v_d(M32(esi,4));
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x0);
M32(esp,32)=eax;
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd07762)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x1);
M32(esp,36)=x0[0];
if((fa==fb)){goto Ld07782;}
Ld0777a:;
edx=M32(edi,264);
goto Ld07788;
Ld07782:;
edx=M32(edi,260);
Ld07788:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,28));
x0=(V){0,0,0,0};
MV(esp,40)=x0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x2u;
x0=v_d(M32(esi,0));
ecx=edi;
x0=S_mulss(x0,x1);
M32(esp,20)=0x0u;
M32(esp,12)=x0[0];
x0=v_d(M32(esi,4));
esi=0x5u;
if(!((i8)fr==0)){eax=esi;}
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+48);
esi=0x7u;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,28)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=0x1u;
esp-=4;M32(esp,0)=ebx;
if(!((i8)fr==0)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xd077f7)g_esp=esp;eax=f_d08610(ecx,0);esp+=44;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}

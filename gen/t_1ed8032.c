#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_6fd0b0(u32,u32);
u32 f_704710(u32,u32);
u32 f_704b60(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7f6d00(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8288d0(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_852300(u32,u32);
u32 f_8819f0(u32,u32);
u32 f_882c20(u32,u32);
u32 f_897930(u32,u32);
u32 f_8c14d0(u32,u32);
u32 f_968260(u32,u32);
u32 f_a26280(u32,u32);
u32 f_ad6430(u32,u32);
u32 f_ad6c50(u32,u32);
u32 f_b3a730(u32,u32);
u32 f_b69d40(u32,u32);
u32 f_bed290(u32,u32);
u32 f_de3fc0(u32,u32);
u32 f_1051ad0(u32,u32);
u32 f_1051ce0(u32,u32);
u32 f_1281330(u32,u32);
u32 f_17ed300(u32,u32);
u32 f_17f4bd0(u32,u32);
u32 f_17f5d30(u32,u32);
u32 f_1839c40(u32,u32);
u32 f_183a1a0(u32,u32);
u32 f_183ad60(u32,u32);
u32 f_184d750(u32,u32);
u32 f_1935e80(u32,u32);
u32 f_19438a0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1ccf160(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_1ecac40(u32,u32);
u32 f_1ecad50(u32,u32);
u32 f_1ed68b0(u32,u32);
u32 f_1ed6e60(u32,u32);
u32 f_1ed7260(u32,u32);
u32 f_1ed7c50(u32,u32);
u32 f_1ed7c70(u32,u32);
u32 f_1ed82f0(u32,u32);
u32 f_1ed83d0(u32,u32);
u32 f_1ed8580(u32,u32);
u32 f_1ed8990(u32,u32);
u32 f_1ed8d10(u32,u32);
u32 f_1ed8e80(u32,u32);
u32 f_1ed8f30(u32,u32);
u32 f_1ed90c0(u32,u32);
u32 f_1ed9370(u32,u32);
u32 f_1ed9520(u32,u32);
u32 f_1ed9690(u32,u32);
u32 f_1ed9830(u32,u32);
u32 f_1ed9990(u32,u32);
u32 f_1ed9cc0(u32,u32);
u32 f_1ed9e40(u32,u32);
u32 f_1eda4a0(u32,u32);
u32 f_1eda620(u32,u32);
u32 f_1eda790(u32,u32);
u32 f_1eda800(u32,u32);
u32 f_1edafc0(u32,u32);
u32 f_1edb0f0(u32,u32);
u32 f_1edb300(u32,u32);
u32 f_1edb480(u32,u32);
u32 f_1edb4f0(u32,u32);
u32 f_1edb800(u32,u32);
u32 f_1edbb80(u32,u32);
u32 f_1edbcb0(u32,u32);
u32 f_1edbe90(u32,u32);
u32 f_1edc450(u32,u32);
u32 f_1edc8c0(u32,u32);
u32 f_1edcda0(u32,u32);
u32 f_1edd010(u32,u32);
u32 f_1edd900(u32,u32);
u32 f_1ede1e0(u32,u32);
u32 f_1ede3c0(u32,u32);
u32 f_1ede460(u32,u32);
u32 f_1ede520(u32,u32);
u32 f_1ede681(u32,u32);
u32 f_1ede730(u32,u32);
u32 f_1ede870(u32,u32);
u32 f_1ede8f1(u32,u32);
u32 f_1ede900(u32,u32);
u32 f_1edebf0(u32,u32);
u32 f_1edec60(u32,u32);
u32 f_1eded50(u32,u32);
u32 f_1edee40(u32,u32);
u32 f_1edef1d(u32,u32);
u32 f_1edeff0(u32,u32);
u32 f_1edf1e0(u32,u32);
u32 f_1edf4ce(u32,u32);
u32 f_1edf6e5(u32,u32);
u32 f_1edf759(u32,u32);
u32 f_1edf820(u32,u32);
u32 f_1edfa00(u32,u32);
u32 f_1f32ab0(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1ed8032(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L1ed8032:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ed803d)g_esp=esp;eax=f_1ed7c50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ed8048)g_esp=esp;eax=f_1ed7c70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ed8051)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x1ed8056)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ed8056);
}
u32 f_1ed8070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ed8070:;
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
esp-=4;M32(esp,0)=0x2805483u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1a0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
esi=ecx;
edx=M32(ebx,12);
eax=0;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x38u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
ecx=(ebp-0x38u);
M32(ebp-0x24u,0)=eax;
eax=(ebx+16);
M32(ebp-0x34u,0)=esi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ed8276;}
L1ed80f0:;
esi=(ebp-0x1a0u);
M32(ebp-0x1acu,0)=0x0u;
M32(ebp-0x1b0u,0)=esi;
M32(ebp-0x1a8u,0)=0x8u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ed812b;}
L1ed8119:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x1b0u);
SG(ebx);CP(0x1ed8125)g_esp=esp;eax=f_1ed8f30(ecx,edx);esp+=8;
esi=M32(ebp-0x1b0u,0);
L1ed812b:;
eax=0;
edi=0;
L1ed812f:;
x0=MV(ebp-0x28u,0);
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x60u,0)=0x39459a4u;
MV(ebp-0x5cu,0)=x0;
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
edx=eax;
ecx=M32(ebp-0x1acu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x1a8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ed81b7;}
L1ed815c:;
eax=M32(ebp-0x1acu,0);
eax=(eax+eax*4);
eax=(esi+eax*8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed81a2;}
L1ed816c:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed81a2;}
L1ed8170:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1b0u);
{u32 a=esi;u32 r=0-a;esi=r;}
SG(ebx);CP(0x1ed817e)g_esp=esp;eax=f_1ed8f30(ecx,edx);esp+=8;
ecx=(ebp-0x60u);
eax=0x66666667u;
ecx=ecx+esi;
esi=M32(ebp-0x1b0u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
edx=(esi+eax*8);
goto L1ed81b7;
L1ed81a2:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1b0u);
SG(ebx);CP(0x1ed81ae)g_esp=esp;eax=f_1ed8f30(ecx,edx);esp+=8;
esi=M32(ebp-0x1b0u,0);
edx=(ebp-0x60u);
L1ed81b7:;
eax=M32(ebp-0x1acu,0);
esp-=4;M32(esp,0)=edx;
eax=(eax+eax*4);
ecx=(esi+eax*8);
CP(0x1ed81c9)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x1acu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed81ea;}
L1ed81da:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x60u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ed81ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1ed81ea:;
edx=M32(ebx,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed81ff;}
L1ed81f4:;
esi=M32(ebp-0x1b0u,0);
goto L1ed812f;
L1ed81ff:;
ecx=M32(ebp-0x1b0u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=(edx+edx*4);
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
CP(0x1ed8216)g_esp=esp;eax=f_b3a730(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x1ed821f)g_esp=esp;eax=f_b69d40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1acu,0);
edi=M32(ebp-0x1b0u,0);
eax=(eax+eax*4);
esi=(edi+eax*8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed825d;}
L1ed8235:;
ecx=M32(esi-0x4u,0);
esi=esi+0xffffffd8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8253;}
L1ed823f:;
eax=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ed824c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
L1ed8253:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8235;}
L1ed8257:;
edi=M32(ebp-0x1b0u,0);
L1ed825d:;
eax=(ebp-0x1a0u);
M8(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8280;}
L1ed826b:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1ed8271)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1ed8280;
L1ed8276:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x28u);
CP(0x1ed8280)g_esp=esp;eax=f_1ed83d0(ecx,0);esp+=8;edx=RG(edx);
L1ed8280:;
M32(ebp-0x4u,0)=0x5u;
edx=M32(ebx,28);
ecx=edx;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed82ce;}
L1ed8297:;
eax=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x18u,0)=edx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ed82c2;}
L1ed82aa:;
ecx=ecx&0xfffffff8u;
eax=(ebx+16);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=M32(ebx,16);}
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1ed82bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
L1ed82c2:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ed82ce;}
L1ed82c6:;
ecx=M32(ebx,16);
SG(ebx);CP(0x1ed82ce)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ed82ce:;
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
u32 f_1ed82f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ed82f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(edx,0);
M32(ebp-0xcu,0)=edx;
esi=M32(esi,0);
eax=(u16)esi;
ecx=eax;
edi=eax;
M32(ebp-0x4u,0)=ecx;
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed83a5;}
L1ed831d:;

L1ed8320:;
ebx=M16(edx,8);
eax=M32(edx,4);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx+(u16)ecx);
ecx=(u16)edi;
M32(ebp-0x10u,0)=ebx;
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,132);
ecx=ecx-M32(eax,128);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x8u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u16)eax;
edi=edx;
eax=M32(ebp-0x4u,0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
eax=(u16)eax;
edx=(u16)ebx;
ebx=M32(ebp-0xcu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&M32(ebp-0x10u,0);
ebx=M32(ebx,0);
eax=(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u16)ecx;
ecx=ecx|eax;
eax=esi;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed83b7;}
L1ed8385:;
ecx=eax;
esi=eax;
eax=(u16)eax;
edx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x4u,0)=edx;
edi=eax;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed8320;}
L1ed83a5:;
eax=M32(ebp,8);
M32(eax,0)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ed83b7:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ed83d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ed83d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
M32(esp,16)=edi;
ecx=M32(edi,0);
CP(0x1ed83ed)g_esp=esp;eax=f_1ed82f0(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,16);
eax=0xffffu;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed8577;}
L1ed83ff:;

L1ed8400:;
eax=M32(edi,8);
ecx=(u16)esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,132);
eax=eax-0xffffff80u;
M32(esp,28)=eax;
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,12);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ecx,4);
eax=eax+edx;
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8499;}
L1ed843f:;
eax=M16(esp,18);
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L1ed8450:;
eax=M32(ecx,12);
ecx=M32(esp,28);
edx=M32(eax,12);
ecx=M32(ecx,0);
x0=v_q(M64(ecx+esi,0));
ecx=M32(ecx+esi,8);
M32(esp,44)=ecx;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M64(esp,36)=v_lo64(x0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ed847a;}
L1ed8478:;
eax=M32(eax,0);
L1ed847a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(esp+40);
edx=edx&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
{u32 t=eax;CP(0x1ed848a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,24);
esp=esp+0xcu;
esi=esi+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8450;}
L1ed8499:;
edx=M32(ecx,0);
M32(esp,28)=edx;
esi=M32(edx,0);
esi=M32(esi,0);
eax=(u16)esi;
ecx=eax;
edi=eax;
M32(esp,20)=ecx;
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,24)=edi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed8577;}
L1ed84c0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,8));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=(u16)edi;
M32(esp,16)=eax;
eax=M32(edx,4);
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,132);
ecx=ecx-M32(eax,128);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(esp,16);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
edx=(u16)eax;
eax=M32(esp,28);
eax=M32(eax,0);
M32(esp,32)=eax;
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,32);
ecx=(u16)eax;
eax=M32(esp,20);
eax=(u16)eax;
if((ca<cb)){ecx=eax;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&M32(esp,16);
eax=(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u16)ecx;
ecx=ecx|eax;
eax=esi;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8561;}
L1ed8536:;
ecx=eax;
esi=eax;
eax=(u16)eax;
edx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,20)=edx;
edi=eax;
edx=M32(esp,28);
M32(esp,24)=edi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed84c0;}
L1ed8559:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ed8561:;
edi=M32(esp,12);
eax=0xffffu;
M32(esp,16)=esi;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed8400;}
L1ed8577:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ed8580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed8580:;
esp-=4;M32(esp,0)=esi;
esi=edx;
ecx=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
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
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
CP(0x1ed85eb)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ed8610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ed8610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edf50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x88888889u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,0);
esi=esi-ebx;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-ebx;
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x4444444u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed87af;}
L1ed8671:;
ecx=M32(edi,8);
eax=0x88888889u;
ecx=ecx-ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4444444u;
M32(ebp-0x14u,0)=esi;
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ed8793;}
L1ed86a0:;
ecx=0x4444444u;
L1ed86a5:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0x1ed86b8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x10u,0);
eax=(ebx+eax*4);
edx=eax;
M32(ebp-0x10u,0)=eax;
CP(0x1ed86d3)g_esp=esp;eax=f_1ed8580(0,edx);esp+=4;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed86f8;}
L1ed86e1:;
edx=eax;
CP(0x1ed86e8)g_esp=esp;eax=f_1ed90c0(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x3cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
L1ed86f8:;
CP(0x1ed86fd)g_esp=esp;eax=f_1ed90c0(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8766;}
L1ed870d:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x1ed8716)g_esp=esp;eax=f_1281330(ecx,edx);esp+=4;
ecx=M32(edi,8);
eax=0x88888889u;
esi=M32(edi,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed8753;}
L1ed8744:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ed87aa;}
L1ed8751:;
esi=ecx;
L1ed8753:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ed8760)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0x4u;
L1ed8766:;
eax=M32(ebp-0x10u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-esi;
M32(edi,0)=ebx;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1ed8793:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x4444444u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ed87b4;}
L1ed87a5:;
goto L1ed86a5;
L1ed87aa:;
SG(ebx);SG(edi);CP(0x1ed87af)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ed87af);
L1ed87af:;
CP(0x1ed87b4)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ed87b4);
L1ed87b4:;
CP(0x1ed87b9)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1ed87b9);
}
u32 f_1ed87c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ed87c0:;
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
CP(0x1ed87e9)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1ed87f9)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed881c;}
L1ed8800:;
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
esp+=12;SG(edx);return eax;
L1ed881c:;
{u32 a=M32(edi,8),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8969;}
L1ed8829:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1ed8844)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8973;}
L1ed8854:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(ebp-0x1cu,0)=esi;
M32(esi,8)=eax;
M32(esi,12)=ecx;
M32(esi,16)=0x0u;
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
if(((i8)fr==0)){goto L1ed890c;}
L1ed88be:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1ed88ca)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1ed88cf)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed88ee;}
L1ed88dd:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed88ec;}
L1ed88e5:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed88ee;}
L1ed88ec:;
ebx=ecx;
L1ed88ee:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1ed88f6)g_esp=esp;eax=f_1ed8d10(ecx,0);esp+=8;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1ed8908)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L1ed890f;
L1ed890c:;
edx=M32(ebp-0x18u,0);
L1ed890f:;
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
if((fa!=fb)){goto L1ed893a;}
L1ed8935:;
M32(ecx+eax*8,0)=esi;
goto L1ed8949;
L1ed893a:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8943;}
L1ed893e:;
M32(ecx+eax*8,0)=esi;
goto L1ed894d;
L1ed8943:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed894d;}
L1ed8949:;
M32(ecx+eax*8,4)=esi;
L1ed894d:;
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
esp+=12;SG(edx);return eax;
L1ed8969:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1ed8973)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ed8973);
L1ed8973:;
ecx=(ebp-0x2cu);
CP(0x1ed897b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ed8989)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ed8989);
}
u32 f_1ed8990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ed8990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0c50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8acb;}
L1ed89b6:;
esi=(ecx+92);

L1ed89c0:;
edi=M32(esi-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed89f6;}
L1ed89c7:;
ecx=M32(esi,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1ed89e2)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
L1ed89f6:;
M32(ebp-0x4u,0)=0x0u;
eax=(esi-0x38u);
ecx=M32(esi-0x44u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8a10;}
L1ed8a07:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1ed8a0d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ed8a10:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8a6c;}
L1ed8a1e:;
eax=M32(esi-0x48u,0);
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed8a40;}
L1ed8a2d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ed8adc;}
L1ed8a3e:;
ecx=edx;
L1ed8a40:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ed8a4d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi-0x50u,0)=0x0u;
M32(esi-0x4cu,0)=0x0u;
M32(esi-0x48u,0)=0x0u;
L1ed8a6c:;
ecx=M32(esi-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8abd;}
L1ed8a73:;
eax=M32(esi-0x54u,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed8a91;}
L1ed8a82:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ed8adc;}
L1ed8a8f:;
ecx=edx;
L1ed8a91:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ed8a9e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi-0x5cu,0)=0x0u;
M32(esi-0x58u,0)=0x0u;
M32(esi-0x54u,0)=0x0u;
L1ed8abd:;
esi=esi+0x64u;
eax=(esi-0x5cu);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed89c0;}
L1ed8acb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ed8adc:;
SG(ebx);SG(edi);CP(0x1ed8ae1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ed8ae1);
}
u32 f_1ed8af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ed8af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28054b8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8c32;}
L1ed8b2f:;
ecx=ecx+0x18u;
M32(ebp,8)=ecx;

L1ed8b40:;
M32(ebp,12)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
ebx=(edi+24);
edx=(ebx+12);
M32(ebx,4)=0x0u;
M32(ebp-0x14u,0)=ebx;
M32(ebx,0)=edx;
M32(ebx,8)=0x4u;
M8(ebp-0x4u,0)=0x3u;
esi=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8bfa;}
L1ed8b90:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8bfa;}
L1ed8b94:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ed8ba9;}
L1ed8b98:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1ed8ba7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1ed8bf1;
L1ed8ba9:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ed8bbc;}
L1ed8bae:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1ed8bb9)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
L1ed8bbc:;
eax=M32(ecx,4);
edx=(eax+eax*2);
eax=M32(ecx,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp,12)=eax;
eax=eax+edx;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8bf7;}
L1ed8bd0:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1ed8bf1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ed8bf1:;
ecx=M32(ebp,8);
esp=esp+0xcu;
L1ed8bf7:;
M32(ebx,4)=esi;
L1ed8bfa:;
ecx=ecx+0x64u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
edi=edi+0x64u;
eax=(ecx-0x18u);
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=edi;
M32(ebp,8)=ecx;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8b40;}
L1ed8c32:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0x1ed8c3c)g_esp=esp;eax=f_1ed8990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ed8d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ed8d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x1fffffffu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(ebp-0xcu,0)=ebx;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ed8e67;}
L1ed8d3a:;
eax=(edx-0x1u);
eax=eax|esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(ebx,4);
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(ebx+12);
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ed8d5a)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi-0x1u);
M32(ebx,28)=esi;
M32(ebx,24)=eax;
esi=M32(ebx,4);
esi=M32(esi,0);
edi=esi;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8e3d;}
L1ed8d73:;
edi=M32(edi,0);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x1ed8d7e)g_esp=esp;eax=f_1ed8e80(0,0);esp+=8;edx=RG(edx);
eax=eax&M32(ebx,24);
ecx=M32(ebx,12);
ebx=M32(ecx+eax*8,0);
eax=(ecx+eax*8);
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8d9e;}
L1ed8d94:;
M32(eax,0)=esi;
M32(eax,4)=esi;
goto L1ed8e30;
L1ed8d9e:;
eax=M32(eax,4);
edx=M32(esi,8);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8de3;}
L1ed8da9:;
edx=M32(esi,12);
{u32 a=edx,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8de0;}
L1ed8db1:;
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8dd8;}
L1ed8dba:;
ebx=M32(esi,4);
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=edi;
edx=M32(edi,4);
M32(edx,0)=eax;
eax=M32(eax,4);
M32(eax,0)=esi;
M32(ecx,4)=edx;
ecx=M32(ebp,8);
M32(edi,4)=ebx;
M32(esi,4)=eax;
L1ed8dd8:;
eax=M32(ebp-0x8u,0);
M32(eax,4)=esi;
goto L1ed8e30;
L1ed8de0:;
edx=M32(esi,8);
L1ed8de3:;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8e0a;}
L1ed8dea:;

L1ed8df0:;
eax=M32(eax,4);
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8e06;}
L1ed8dfb:;
edx=M32(esi,12);
{u32 a=edx,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8e46;}
L1ed8e03:;
edx=M32(esi,8);
L1ed8e06:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8df0;}
L1ed8e0a:;
ebx=M32(esi,4);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=edi;
edx=M32(edi,4);
M32(edx,0)=eax;
eax=M32(eax,4);
M32(eax,0)=esi;
M32(ecx,4)=edx;
M32(edi,4)=ebx;
M32(esi,4)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
L1ed8e2d:;
ecx=M32(ebp,8);
L1ed8e30:;
ebx=M32(ebp-0xcu,0);
esi=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8d73;}
L1ed8e3d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1ed8e46:;
ebx=M32(esi,4);
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
ecx=eax;
M32(ebx,0)=edi;
edx=M32(edi,4);
M32(edx,0)=eax;
eax=M32(eax,4);
M32(eax,0)=esi;
M32(ecx,4)=edx;
M32(edi,4)=ebx;
M32(esi,4)=eax;
goto L1ed8e2d;
L1ed8e67:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0x1ed8e71)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ed8e71);
}
u32 f_1ed8e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed8e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,8)=eax;
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^edx;
edi=eax*0x1000193u;
eax=M32(ebp,8);
edx=eax;
ebx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
eax=eax^0x811c9dc5u;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=eax*0x1000193u;
eax=(u8)edx;
edx=(edi+0x9e3779b9u);
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x2c15e7f9u;
ecx=ecx^eax;
eax=(u8)ebx;
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^esi;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+ecx;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax^edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ed8f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ed8f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M32(edi,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed9009;}
L1ed8f5f:;
ecx=(eax*2+1);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(ebp,8);}
M32(ebp-0x14u,0)=ecx;
eax=(ecx+ecx*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ed8f7c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,4);
esp=esp+0x4u;
esi=M32(edi,0);
ebx=eax;
M32(ebp,8)=eax;
ecx=(ecx+ecx*4);
edi=(esi+ecx*8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8fa5;}
L1ed8f93:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1ed8f9b)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x28u;
ebx=ebx+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8f93;}
L1ed8fa5:;
ebx=M32(ebp-0x10u,0);
eax=M32(ebx,4);
edi=M32(ebx,0);
eax=(eax+eax*4);
esi=(edi+eax*8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8fd9;}
L1ed8fb7:;
ecx=M32(esi-0x4u,0);
esi=esi+0xffffffd8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed8fd5;}
L1ed8fc1:;
eax=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ed8fce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
L1ed8fd5:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed8fb7;}
L1ed8fd9:;
ecx=M32(ebx,0);
eax=(ebx+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed8feb;}
L1ed8fe2:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1ed8fe8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ed8feb:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(ebx,0)=eax;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(ebx,8)=eax;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1ed9009:;
ecx=(ebp-0x20u);
CP(0x1ed9011)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1ed901f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ed901f);
}
u32 f_1ed9030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ed9030:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,12);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,8);
eax=M32(ecx,0);
edx=(edi+20);
esi=M32(eax,84);
{u32 t=esi;t=AXCHG32((edx),t);esi=t;}
eax=M32(ecx,0);
{u32 a=esi,b=M32(eax,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed906e;}
L1ed9062:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
CP(0x1ed906e)g_esp=esp;eax=f_1ed68b0(ecx,edx);esp+=12;edx=RG(edx);
L1ed906e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ed9080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed9080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
ecx=M32(ecx,4);
edx=M32(eax,68);
eax=M32(ebp,12);
{u32 t=M32(edx+eax*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1ed909d)g_esp=esp;eax=f_1ed6e60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ed90a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed90a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1ed90b2)g_esp=esp;eax=f_1ed7260(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ed90c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1ed90c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed912f;}
L1ed90d1:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
esp-=4;M32(esp,0)=esi;
esi=(ecx+52);
ebx=ebx-ecx;

L1ed90e0:;
x0=MV(esi-0x34u,0);
esi=(esi+60);
MV(edi,0)=x0;
x0=MV(esi-0x60u,0);
MV(edi,16)=x0;
x0=MV(esi-0x50u,0);
MV(edi,32)=x0;
eax=M32(esi-0x40u,0);
edx=M32(esi-0x38u,0);
ecx=M32(esi-0x3cu,0);
M32(esi-0x38u,0)=0x0u;
M32(esi-0x3cu,0)=0x0u;
M32(esi-0x40u,0)=0x0u;
M32(ebx+esi-0x3cu,0)=ecx;
M32(edi,48)=eax;
eax=(esi-0x34u);
M32(edi,56)=edx;
edi=edi+0x3cu;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed90e0;}
L1ed912d:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ed912f:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0x1ed9139)g_esp=esp;eax=f_1281330(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ed9150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed9150:;
eax=0x3d59098u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ed9160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed9160:;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x4u;
CP(0x1ed916b)g_esp=esp;eax=f_1ed83d0(ecx,0);esp+=8;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ed9170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ed9170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x39459a4u;
x0=MV(ecx,4);
MV(eax,4)=x0;
ecx=M32(ecx,20);
M32(eax,20)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1ed9190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed9190:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d1adc8u;
esp-=4;M32(esp,0)=0x3945a50u;
SG(edi);CP(0x1ed91a8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ed91b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ed91b0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d1ade0u;
esp-=4;M32(esp,0)=0x3945a34u;
SG(edi);CP(0x1ed91c8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ed91d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ed91d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28054e2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
{u32 a=M32(0x3d190b0u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ed9357;}
L1ed91ff:;
ecx=0x4160d90u;
M32(ebp-0x14u,0)=0x4160d90u;
SG(ebx);SG(edi);CP(0x1ed9210)g_esp=esp;eax=f_1ccf160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(0x3d190b0u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ed934a;}
L1ed9223:;
edi=0xfff0u;

L1ed9230:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x140u;
{u32 t=M32(0x3d14e7cu,0);CP(0x1ed9243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed926c;}
L1ed9252:;
{u32 t=(esi+272),b=(u16)edi;M16(t,0)=(u16)(M16(t,0)&b);}
M32(esi,304)=0x38d1b717u;
M8(esi,314)=0x0u;
goto L1ed926e;
L1ed926c:;
esi=0;
L1ed926e:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(0x3d190b0u,0);
eax=M32(0x3d190b4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9329;}
L1ed9285:;
ebx=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ed9291;}
L1ed928c:;
ebx=0x1u;
L1ed9291:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ed9326;}
L1ed9299:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed92c0;}
L1ed929d:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1ed92b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x3d190b0u,0);
esp=esp+0x8u;
edi=eax;
goto L1ed92c2;
L1ed92c0:;
edi=0;
L1ed92c2:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ed92e6;}
L1ed92c8:;

L1ed92d0:;
eax=M32(0x3d190b8u,0);
eax=M32(eax+edx*4,0);
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed92d0;}
L1ed92e0:;
ecx=M32(0x3d190b0u,0);
L1ed92e6:;
eax=M32(0x3d190b8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed930e;}
L1ed92ef:;
{u8 a=M8(0x3d190bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed930e;}
L1ed92f8:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1ed9305)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3d190b0u,0);
esp=esp+0x4u;
L1ed930e:;
M32(0x3d190b4u,0)=ebx;
ebx=M32(ebp-0x10u,0);
M8(0x3d190bcu,0)=0x1u;
M32(0x3d190b8u,0)=edi;
goto L1ed932f;
L1ed9326:;
ebx=M32(ebp-0x10u,0);
L1ed9329:;
edi=M32(0x3d190b8u,0);
L1ed932f:;
M32(edi+ecx*4,0)=esi;
edi=0xfff0u;
eax=M32(0x3d190b0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3d190b0u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9230;}
L1ed934a:;
esp-=4;M32(esp,0)=0x4160d90u;
CP(0x1ed9354)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ed9357:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ed9370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ed9370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f952du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x28u,0)=0x4160dc0u;
esi=ecx;
M32(ebp-0x20u,0)=ebx;
esp-=4;M32(esp,0)=0x4160dc0u;
M32(ebp-0x24u,0)=esi;
CP(0x1ed93a9)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ed950c;}
L1ed93b4:;
M32(ebp-0x4u,0)=eax;
edi=(ebx+0x9e3779b9u);
eax=ebx;
x1=(V){0,0,0,0};
ebx=M32(ebp,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+eax;
M32(ebp-0x18u,0)=edi;
x0=v_d(M32(ebx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ed93de;}
L1ed93da:;
eax=0;
goto L1ed93f3;
L1ed93de:;
edx=0x4u;
M32(ebp-0x14u,0)=x0[0];
ecx=(ebp-0x14u);
CP(0x1ed93f0)g_esp=esp;eax=f_a26280(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1ed93f3:;
x0=v_d(M32(ebx,4));
edx=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x9e3779b9u;
edi=(eax+edx);
edi=edi+ecx;
edi=edi^M32(ebp-0x18u,0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x14u,0)=edi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ed9420;}
L1ed941c:;
eax=0;
goto L1ed9435;
L1ed9420:;
edx=0x4u;
M32(ebp-0x18u,0)=x0[0];
ecx=(ebp-0x18u);
CP(0x1ed9432)g_esp=esp;eax=f_a26280(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1ed9435:;
x0=v_d(M32(ebx,8));
edx=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x9e3779b9u;
edi=(eax+edx);
edi=edi+ecx;
edi=edi^M32(ebp-0x14u,0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ed945f;}
L1ed945b:;
eax=0;
goto L1ed9471;
L1ed945f:;
edx=0x4u;
M32(ebp-0x18u,0)=x0[0];
ecx=(ebp-0x18u);
CP(0x1ed9471)g_esp=esp;eax=f_a26280(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
L1ed9471:;
edx=edi;
ecx=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x9e3779b9u;
eax=eax+ecx;
eax=eax^edi;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ed9497)g_esp=esp;eax=f_1edb0f0(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(eax,0);
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed94de;}
L1ed949f:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x70u;
{u32 t=M32(0x3d14e7cu,0);CP(0x1ed94af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
esp=esp+0x8u;
edi=eax;
esi=esi+0x50u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ed94c2)g_esp=esp;eax=f_1ed9520(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,96);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edi,96)=ecx;
ecx=edi;
M32(ebx,20)=edi;
CP(0x1ed94d5)g_esp=esp;eax=f_1935e80(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
M32(ebx,16)=eax;
L1ed94de:;
eax=M32(ebx,16);
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=eax;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=0x4160dc0u;
M32(esi,4)=eax;
CP(0x1ed94f6)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ed950c:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ed9512)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ed9512);
}
u32 f_1ed9520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ed9520:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebx,8);
M32(ebp-0x10u,0)=edi;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=(edi+20);
M8(eax,0)=0x1u;
M32(ebp-0x1cu,0)=eax;
eax=(edi+12);
M32(edi,16)=0x0u;
M32(edi,8)=0x0u;
M32(eax,0)=0x0u;
esi=M32(ecx,8);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ed965d;}
L1ed957f:;
if(((i32)fr<=0)){goto L1ed965d;}
L1ed9585:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1ed9599)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,8);
edx=(edi+16);
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ed95cb;}
L1ed95ac:;
esi=M32(ebp-0x14u,0);
ecx=0;
L1ed95b1:;
eax=M32(edx,0);
ecx=(ecx+16);
x0=MV(eax+ecx-0x10u,0);
eax=M32(ebp-0x8u,0);
MV(ecx+eax-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed95b1;}
L1ed95c8:;
esi=M32(ebp-0x18u,0);
L1ed95cb:;
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed95ef;}
L1ed95d1:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed95ea;}
L1ed95d7:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3d14e80u,0);CP(0x1ed95e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
edx=(edi+16);
L1ed95ea:;
ecx=M32(ebp-0x1cu,0);
goto L1ed95fb;
L1ed95ef:;
ecx=(edi+12);
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=ecx;
ecx=(edi+20);
L1ed95fb:;
M8(ebp-0x1u,0)=0x1u;
edi=esi;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
M32(edx,0)=eax;
eax=esi;
M32(ecx,0)=eax;
ecx=0;
x0=MV(ebp-0x30u,0);

L1ed9620:;
eax=M32(edx,0);
ecx=(ecx+16);
MV(eax+ecx-0x10u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9620;}
L1ed962f:;
edi=M32(ebp-0x10u,0);
ecx=0;
eax=M32(edx,0);
edx=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
M32(edi,8)=esi;
edi=eax;
L1ed9641:;
eax=M32(edx,16);
ecx=(ecx+16);
x0=MV(eax+ecx-0x10u,0);
MV(ecx+edi-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9641;}
L1ed9656:;
edi=M32(ebp-0x10u,0);
ecx=edx;
goto L1ed9660;
L1ed965d:;
M32(edi,8)=esi;
L1ed9660:;
x0=MV(ecx,32);
eax=edi;
MV(edi,32)=x0;
x0=MV(ecx,48);
MV(edi,48)=x0;
x0=MV(ecx,64);
MV(edi,64)=x0;
x0=MV(ecx,80);
MV(edi,80)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ed9690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ed9690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280552du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x4160dc0u;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edi;
CP(0x1ed96be)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ed9824;}
L1ed96c9:;
M32(ebp-0x4u,0)=eax;
eax=M8(esi,0);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(esi,1);
ecx=ecx^eax;
eax=M8(esi,2);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(esi,3);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1ed9709)g_esp=esp;eax=f_1edb480(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed980a;}
L1ed9714:;
{u32 a=esi,b=M32(0x41e547cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed980a;}
L1ed9720:;
{u32 t=(esi+12);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ed980a;}
L1ed972a:;
ebx=M32(esi,20);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed974e;}
L1ed9738:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed974e;}
L1ed973e:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1ed974b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1ed974e:;
M8(ebx,20)=0x1u;
M32(ebx,16)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M8(ebp-0x4u,0)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9782;}
L1ed9772:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1ed977f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1ed9782:;
eax=M8(esi,8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(esi,9);
ecx=ecx^eax;
eax=M8(esi,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(esi,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M32(0x41e5484u,0);
ecx=ecx*0x1000193u;
ecx=ecx&M32(0x41e5490u,0);
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed97e2;}
L1ed97ca:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed97da;}
L1ed97ce:;
eax=M32(0x41e547cu,0);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L1ed97ea;
L1ed97da:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L1ed97ea;
L1ed97e2:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed97ea;}
L1ed97e6:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L1ed97ea:;
ecx=M32(esi,0);
{u32 t=(0x41e5480u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ed9807)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ed980a:;
esp-=4;M32(esp,0)=edi;
CP(0x1ed9810)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ed9824:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ed982a)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ed982a);
}
u32 f_1ed9830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1ed9830:;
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
esp-=4;M32(esp,0)=0x2805550u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,444);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M8(ebp-0x11u,0)=(u8)edx;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed988c;}
L1ed9875:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1ed988a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(edi,0)=eax;
L1ed988c:;
ecx=M32(ebx,12);
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x80u,0)=0x0u;
eax=M32(ecx,128);
ecx=M32(ebx,16);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x74u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x6cu,0)=0xffffffffu;
M32(ebp-0x68u,0)=0xffffffffu;
M32(ebp-0x50u,0)=0x0u;
x0=MV(eax,0);
eax=M32(ecx,128);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,24);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x40u,0)=ecx;
x0=MV(eax,0);
M32(ebp-0x3cu,0)=0xffffffffu;
M32(ebp-0x38u,0)=0xffffffffu;
MV(ebp-0x30u,0)=x0;
M32(ebp-0xa0u,0)=0x38f58a4u;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x80u);
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
M32(ebp-0x98u,0)=eax;
edx=(ebp-0x80u);
eax=(ebp-0x50u);
ecx=esi;
M32(ebp-0x94u,0)=eax;
eax=M32(edi,0);
M32(ebp-0x9cu,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1ed9940)g_esp=esp;eax=f_1f32ab0(ecx,edx);esp+=4;
eax=M32(edi,0);
esp=esp+0x10u;
{u32 a=M32(eax,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed9972;}
L1ed994e:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9972;}
L1ed9954:;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xa0u);
ecx=esi;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1ed996f)g_esp=esp;eax=f_1f32ab0(ecx,edx);esp+=4;
esp=esp+0x10u;
L1ed9972:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ed9990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ed9990:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x98u,0)=esi;
ecx=M32(ebx,28);
eax=M32(esi,128);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebx,40);
M32(ebp-0x94u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x90u,0)=esi;
esi=M32(ebx,8);
M8(ebp-0x1u,0)=(u8)edx;
x0=MV(eax,0);
eax=M32(ecx,128);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,44);
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,36);
MV(ebp-0x80u,0)=x0;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x8cu,0)=0xffffffffu;
x0=MV(eax,0);
M32(ebp-0x88u,0)=0xffffffffu;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=0xffffffffu;
M32(ebp-0x58u,0)=0xffffffffu;
MV(ebp-0x50u,0)=x0;
if((fa!=fb)){goto L1ed9a5a;}
L1ed9a3e:;
ecx=M32(edi,444);
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xa0u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x1ed9a58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,0)=eax;
L1ed9a5a:;
edi=M32(ebx,20);
eax=(ebp-0xa0u);
edx=0;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x1u;
M32(edi,8)=eax;
eax=(ebp-0x70u);
M32(edi,12)=eax;
M32(edi,4)=0x0u;
M32(ebp-0x28u,0)=0x3f800000u;
M8(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x0u;
M16(ebp-0x1cu,0)=0x100u;
M8(ebp-0x1au,0)=0x1u;
M32(ebp-0x18u,0)=0x3d23d70au;
M8(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=M32(0x3d190b0u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ed9adf;}
L1ed9ac0:;
eax=M32(0x3d190b8u,0);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
esi=M32(eax+edx*4,0);
eax=(esi+314);
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ed9ae1;}
L1ed9ad6:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(0x3d190b0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9ac0;}
L1ed9adf:;
esi=0;
L1ed9ae1:;
ecx=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
ecx=M32(ecx,0);
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xa0u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ed9afc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9b2d;}
L1ed9b03:;
{u32 a=M32(eax,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed9b2d;}
L1ed9b0c:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9b2d;}
L1ed9b12:;
eax=M32(ebx,8);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xa0u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ed9b2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ed9b2d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9b3b;}
L1ed9b31:;
ecx=(ecx&0xffffff00u)|(u8)(0);
eax=(esi+314);
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
L1ed9b3b:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,12);
if((fa==fb)){goto L1ed9b5d;}
L1ed9b47:;
eax=M32(ebx,8);
ecx=M32(eax,0);
eax=M32(ecx,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x1ed9b53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebx,16);
M32(edi,0)=eax;
goto L1ed9c44;
L1ed9b5d:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ed9c2f;}
L1ed9b68:;
if(!((i32)fr<0)){goto L1ed9ba7;}
L1ed9b6a:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ed9ba7;}
L1ed9b70:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9b8d;}
L1ed9b77:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed9b8d;}
L1ed9b7d:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1ed9b8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1ed9b8d:;
edx=edi;
M8(esi,16)=0x1u;
M32(esi,12)=0x0u;
ecx=edi;
M32(esi,8)=0x0u;
{u32 a=edx;u32 r=0-a;edx=r;}
goto L1ed9bb1;
L1ed9ba7:;
edx=edi;
ecx=edi;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ed9c2f;}
L1ed9bb1:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed9c11;}
L1ed9bb6:;
eax=M32(esi,12);
ecx=(eax+edi*4);
eax=eax+0xfffffffcu;
M32(ebp-0x8u,0)=eax;
eax=(esi+12);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((fa>fb)){goto L1ed9bd3;}
L1ed9bce:;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ed9c11;}
L1ed9bd3:;
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L1ed9be0;}
L1ed9bdb:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L1ed9be0:;
{u32 a=edx;u32 r=0-a;edx=r;}
L1ed9be2:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9be2;}
L1ed9be9:;
edx=edx-edi;
M32(ebp-0x8u,0)=ecx;
edi=M32(ebp-0xcu,0);
eax=(edx+3);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x8u,0);
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ed9c2f;}
L1ed9c11:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}


L1ed9c20:;
eax=M32(esi,12);
M32(ecx+eax,0)=0x0u;
{u32 b=0x4u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1ed9c20;}
L1ed9c2f:;
eax=M32(ebx,8);
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1ed9c41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebx,16);
L1ed9c44:;
edx=M32(ebx,24);
ecx=M32(ebx,28);
eax=M32(edx,128);
{u32 a=M32(eax,4),b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed9c62;}
L1ed9c56:;
eax=M32(ecx,128);
{u32 a=M32(eax,4),b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9ca9;}
L1ed9c62:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed9c83;}
L1ed9c6b:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9ca9;}
L1ed9c71:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x1ed9c7a)g_esp=esp;eax=f_19438a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ed9c83:;
edi=0;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ed9ca9;}
L1ed9c8a:;

L1ed9c90:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=edx;
ecx=M32(ecx+edi*4,0);
CP(0x1ed9c9d)g_esp=esp;eax=f_19438a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,28);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebx,24);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9c90;}
L1ed9ca9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ed9cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ed9cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=M32(ebx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ed9d07;}
L1ed9cd5:;
M32(ebp-0x10u,0)=ecx;
edx=ecx;
M32(ebp-0xcu,0)=ecx;
x0=v_q(M64(ebp-0x10u,0));
M32(ebp-0x8u,0)=ecx;
L1ed9ce5:;
eax=M32(ebx+ecx*4,0);
M32(eax,104)=0xffffffffu;
M32(eax,108)=0xffffffffu;
eax=M32(ebx+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax,68)=v_lo64(x0);
M32(eax,76)=edx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed9ce5;}
L1ed9d07:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed9d55;}
L1ed9d10:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9da7;}
L1ed9d1b:;
ecx=0;
x1=(V){0,0,0,0};
{u32 a=M32(esi,388),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ed9daa;}
L1ed9d2c:;
eax=(esi+80);

L1ed9d30:;
{double a=v_f(x1),b=MF(eax,12);da=a;db=b;}
if((!(da>db))){goto L1ed9d41;}
L1ed9d36:;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9d47;}
L1ed9d3c:;
M32(edx,108)=ecx;
goto L1ed9d47;
L1ed9d41:;
M32(eax,0)=0x0u;
L1ed9d47:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x60u;
{u32 a=ecx,b=M32(esi,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9d30;}
L1ed9d53:;
goto L1ed9daa;
L1ed9d55:;
esi=0;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ed9da7;}
L1ed9d5c:;
ebx=edi;

L1ed9d60:;
eax=M32(ebx,12);
ecx=0;
x1=(V){0,0,0,0};
edi=M32(eax+esi*4,0);
{u32 a=M32(edi,388),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ed9d9c;}
L1ed9d73:;
eax=(edi+80);
L1ed9d76:;
{double a=v_f(x1),b=MF(eax,12);da=a;db=b;}
if((!(da>db))){goto L1ed9d8a;}
L1ed9d7c:;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9d90;}
L1ed9d82:;
M32(edx,104)=esi;
M32(edx,108)=ecx;
goto L1ed9d90;
L1ed9d8a:;
M32(eax,0)=0x0u;
L1ed9d90:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x60u;
{u32 a=ecx,b=M32(edi,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9d76;}
L1ed9d9c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9d60;}
L1ed9da2:;
ebx=M32(ebp,12);
goto L1ed9daa;
L1ed9da7:;
x1=(V){0,0,0,0};
L1ed9daa:;
edx=M32(ebx,16);
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9e22;}
L1ed9db3:;
edi=M32(ebp,16);

L1ed9dc0:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx+esi*4,0);
if((fa==fb)){goto L1ed9dd7;}
L1ed9dcc:;
eax=0;
{u32 a=M32(ecx,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ed9dec;
L1ed9dd7:;
{u32 a=M32(ecx,104),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9dea;}
L1ed9ddd:;
{u32 a=M32(ecx,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed9dea;}
L1ed9de3:;
eax=0x1u;
goto L1ed9dec;
L1ed9dea:;
eax=0;
L1ed9dec:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ed9e17;}
L1ed9df0:;
{u32 a=M32(ecx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9e29;}
L1ed9df6:;
x0=x1;
M32(ebp-0x8u,0)=0x0u;
eax=M32(ebp-0x8u,0);
x0=S_unpcklps(x0,x1);
M64(ecx,68)=v_lo64(x0);
M32(ecx,76)=eax;
eax=M32(edi,16);
M32(edi+eax*4,0)=esi;
{u32 t=(edi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ed9e17:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1ed9e18:;
edx=M32(ebx,16);
x1=(V){0,0,0,0};
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ed9dc0;}
L1ed9e22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ed9e29:;
eax=M32(ebx+edx*4-0x4u,0);
M32(ebx+esi*4,0)=eax;
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1ed9e39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1ed9e18;
}
u32 f_1ed9e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ed9e40:;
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
esp-=4;M32(esp,0)=0x2805583u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x18u,0)=edi;
if((fa==fb)){goto L1eda12b;}
L1ed9e88:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda118;}
L1ed9e90:;
esi=0;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(edi,388),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda118;}
L1ed9ea1:;
edi=edi+0x50u;
x0=(V){0,0,0,0};
eax=edx;

L1ed9eb0:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda105;}
L1ed9eb9:;
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
if((!(da>db))){goto L1eda105;}
L1ed9ec3:;
edx=M32(ebx,20);
eax=M32(edx,16);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed9fcc;}
L1ed9ed4:;
eax=M32(edx+eax*4-0x4u,0);
ecx=M32(ebx,8);
eax=M32(ecx+eax*4,0);
ecx=M32(ebx,12);
M32(ebp-0x20u,0)=eax;
CP(0x1ed9ee9)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebx,16);
M32(ebp-0x1cu,0)=eax;
CP(0x1ed9ef4)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x5=v_d(M32(0x398f76cu,0));
ecx=eax;
eax=M32(ebp-0x1cu,0);
x1=v_d(M32(ecx,16));
x0=v_d(M32(eax,16));
x2=x1;
x2=S_addss(x2,x0);
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ed9f1c;}
L1ed9f17:;
x1=(V){0,0,0,0};
goto L1ed9f2e;
L1ed9f1c:;
x1=S_mulss(x1,v_d(M32(ecx,12)));
x0=S_mulss(x0,v_d(M32(eax,12)));
x1=S_addss(x1,x0);
x1=S_divss(x1,x2);
L1ed9f2e:;
x0=v_d(M32(ecx,20));
x2=(V){0,0,0,0};
x3=v_d(M32(eax,20));
x4=x0;
x4=S_addss(x4,x3);
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1ed9f4c;}
L1ed9f47:;
x0=(V){0,0,0,0};
goto L1ed9f5e;
L1ed9f4c:;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x3=S_mulss(x3,v_d(M32(eax,8)));
x0=S_addss(x0,x3);
x0=S_divss(x0,x4);
L1ed9f5e:;
eax=M32(ebx,12);
edx=eax;
eax=eax+0x30u;
M32(ebp-0x30u,0)=0x0u;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
eax=M32(ebx,16);
ecx=eax;
eax=eax+0x30u;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp-0x20u,0);
M32(eax,8)=edx;
edx=eax;
eax=M32(ebp-0x30u,0);
M32(edx,52)=x0[0];
x0=(V){0,0,0,0};
M32(edx,12)=ecx;
ecx=M32(ebp-0x24u,0);
M32(edx,48)=x1[0];
M32(edx,80)=0x0u;
M32(edx,108)=esi;
x0=S_unpcklps(x0,x2);
M64(edx,68)=v_lo64(x0);
M32(edx,76)=eax;
M32(edi,0)=edx;
edx=M32(ebx,20);
eax=M32(edx,16);
eax=M32(edx+eax*4-0x4u,0);
M32(edx+ecx*4-0x4u,0)=eax;
{u32 t=(edx+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1eda0ff;
L1ed9fcc:;
eax=M32(ebx,8);
{u32 a=M32(eax,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eda102;}
L1ed9fd9:;
esp-=4;M32(esp,0)=0x70u;
SG(ebx);CP(0x1ed9fe0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda480;}
L1ed9fed:;
M32(ebp-0x2cu,0)=esi;
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
CP(0x1ed9fff)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebx,16);
M32(ebp-0x24u,0)=eax;
CP(0x1eda00a)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x7=v_d(M32(0x398f76cu,0));
ecx=eax;
eax=M32(ebp-0x24u,0);
x3=v_d(M32(ecx,16));
x4=v_d(M32(eax,16));
x1=x3;
x2=v_d(M32(ecx,12));
x1=S_addss(x1,x4);
x0=v_d(M32(eax,12));
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1eda03c;}
L1eda037:;
x2=(V){0,0,0,0};
goto L1eda04c;
L1eda03c:;
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x4);
x2=S_addss(x2,x0);
x2=S_divss(x2,x1);
L1eda04c:;
x5=v_d(M32(ecx,20));
x6=v_d(M32(eax,20));
x3=x5;
x1=v_d(M32(ecx,8));
x3=S_addss(x3,x6);
x4=v_d(M32(eax,8));
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1eda071;}
L1eda06c:;
x1=(V){0,0,0,0};
goto L1eda081;
L1eda071:;
x1=S_mulss(x1,x5);
x4=S_mulss(x4,x6);
x1=S_addss(x1,x4);
x1=S_divss(x1,x3);
L1eda081:;
eax=M32(ebx,12);
ecx=eax;
eax=eax+0x30u;
M32(ebp-0x40u,0)=x2[0];
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x3cu,0)=x1[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebx,16);
M32(ebp-0x58u,0)=ecx;
ecx=eax;
x0=v_d(M32(ebp-0x58u,0));
eax=eax+0x30u;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x48u,0)=x0[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
esp=esp-0x10u;
ecx=ecx&eax;
eax=esp;
M32(ebp-0x54u,0)=ecx;
ecx=esi;
x0=v_d(M32(ebp-0x54u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(ebp-0x48u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1eda0d4)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebx,8);
eax=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,0)=0x3945aacu;
M32(esi,104)=0xffffffffu;
M32(esi,108)=eax;
eax=M32(ecx,16);
M32(ecx+eax*4,0)=esi;
{u32 t=(ecx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,0)=esi;
esi=M32(ebp-0x20u,0);
L1eda0ff:;
x0=(V){0,0,0,0};
L1eda102:;
eax=M32(ebp-0x18u,0);
L1eda105:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x60u;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(eax,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ed9eb0;}
L1eda118:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1eda12b:;
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda118;}
L1eda135:;
x0=(V){0,0,0,0};
L1eda138:;
eax=M32(eax,12);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
edi=M32(eax+edx*4,0);
M32(ebp-0x18u,0)=edi;
{u32 a=M32(edi,388),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda447;}
L1eda152:;
eax=M32(ebp-0x18u,0);
edi=edi+0x50u;

L1eda160:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda431;}
L1eda169:;
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
if((!(da>db))){goto L1eda431;}
L1eda173:;
edx=M32(ebx,20);
eax=M32(edx,16);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda2fc;}
L1eda184:;
eax=M32(edx+eax*4-0x4u,0);
edx=M32(ebx,12);
ecx=M32(ebx,8);
esi=M32(edx,528);
eax=M32(ecx+eax*4,0);
M32(ebp-0x24u,0)=eax;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda1e1;}
L1eda19f:;
ecx=M16(edx,536);
SG(eax);CP(0x1eda1ab)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(edx,380);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda1d6;}
L1eda1b8:;
edx=M32(ecx,348);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda1d6;}
L1eda1c2:;
ecx=(u8)eax;
eax=M32(edx,0);
ecx=(ecx+ecx*2);
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax+ecx*8);
if((fa!=fb)){goto L1eda1e1;}
L1eda1d3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L1eda1d6:;
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
CP(0x1eda1df)g_esp=esp;eax=f_1839c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
L1eda1e1:;
edx=M32(ebx,16);
eax=M32(edx,528);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda232;}
L1eda1ef:;
ecx=M16(edx,536);
SG(eax);CP(0x1eda1fb)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(edx,380);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda226;}
L1eda208:;
edx=M32(ecx,348);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda226;}
L1eda212:;
ecx=(u8)eax;
eax=M32(edx,0);
ecx=(ecx+ecx*2);
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+ecx*8);
if((fa!=fb)){goto L1eda22f;}
L1eda223:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L1eda226:;
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
CP(0x1eda22f)g_esp=esp;eax=f_1839c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1eda22f:;
edx=M32(ebx,16);
L1eda232:;
x1=v_d(M32(eax,16));
x4=(V){0,0,0,0};
x0=v_d(M32(esi,16));
x2=x1;
x5=v_d(M32(0x398f76cu,0));
x2=S_addss(x2,x0);
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1eda258;}
L1eda253:;
x1=(V){0,0,0,0};
goto L1eda26a;
L1eda258:;
x1=S_mulss(x1,v_d(M32(eax,12)));
x0=S_mulss(x0,v_d(M32(esi,12)));
x1=S_addss(x1,x0);
x1=S_divss(x1,x2);
L1eda26a:;
x0=v_d(M32(eax,20));
x2=v_d(M32(esi,20));
x3=x0;
x3=S_addss(x3,x2);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1eda285;}
L1eda280:;
x0=(V){0,0,0,0};
goto L1eda297;
L1eda285:;
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_mulss(x2,v_d(M32(esi,8)));
x0=S_addss(x0,x2);
x0=S_divss(x0,x3);
L1eda297:;
ecx=M32(ebx,12);
eax=(edx+48);
edx=M32(ebp-0x24u,0);
ecx=ecx+0x30u;
M32(ebp-0x30u,0)=0x0u;
M32(edx,52)=x0[0];
x0=(V){0,0,0,0};
M32(edx,12)=eax;
eax=M32(ebp-0x30u,0);
M32(edx,8)=ecx;
ecx=M32(ebp-0x28u,0);
x0=S_unpcklps(x0,x4);
M64(edx,68)=v_lo64(x0);
M32(edx,76)=eax;
eax=M32(ebp-0x20u,0);
M32(edx,104)=eax;
eax=M32(ebp-0x1cu,0);
M32(edx,48)=x1[0];
M32(edx,80)=0x0u;
M32(edx,108)=eax;
M32(edi,0)=edx;
edx=M32(ebx,20);
eax=M32(edx,16);
eax=M32(edx+eax*4-0x4u,0);
M32(edx+ecx*4-0x4u,0)=eax;
{u32 t=(edx+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
goto L1eda42b;
L1eda2fc:;
eax=M32(ebx,8);
{u32 a=M32(eax,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eda42e;}
L1eda309:;
esp-=4;M32(esp,0)=0x70u;
SG(ebx);CP(0x1eda310)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda46a;}
L1eda31d:;
M32(ebp-0x24u,0)=esi;
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=0x1u;
CP(0x1eda32f)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebx,16);
M32(ebp-0x28u,0)=eax;
CP(0x1eda33a)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x7=v_d(M32(0x398f76cu,0));
ecx=eax;
eax=M32(ebp-0x28u,0);
x3=v_d(M32(ecx,16));
x4=v_d(M32(eax,16));
x1=x3;
x2=v_d(M32(ecx,12));
x1=S_addss(x1,x4);
x0=v_d(M32(eax,12));
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1eda36c;}
L1eda367:;
x2=(V){0,0,0,0};
goto L1eda37c;
L1eda36c:;
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x4);
x2=S_addss(x2,x0);
x2=S_divss(x2,x1);
L1eda37c:;
x4=v_d(M32(ecx,20));
x5=v_d(M32(eax,20));
x0=x4;
x1=v_d(M32(ecx,8));
x0=S_addss(x0,x5);
x3=v_d(M32(eax,8));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1eda3a1;}
L1eda39c:;
x1=(V){0,0,0,0};
goto L1eda3b1;
L1eda3a1:;
x1=S_mulss(x1,x4);
x3=S_mulss(x3,x5);
x1=S_addss(x1,x3);
x1=S_divss(x1,x0);
L1eda3b1:;
eax=M32(ebx,12);
ecx=eax;
eax=eax+0x30u;
M32(ebp-0x40u,0)=x2[0];
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x3cu,0)=x1[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebx,16);
M32(ebp-0x58u,0)=ecx;
ecx=eax;
x0=v_d(M32(ebp-0x58u,0));
eax=eax+0x30u;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x48u,0)=x0[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
esp=esp-0x10u;
ecx=ecx&eax;
eax=esp;
M32(ebp-0x54u,0)=ecx;
ecx=esi;
x0=v_d(M32(ebp-0x54u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(ebp-0x48u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1eda404)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
edx=M32(ebx,8);
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,0)=0x3945aacu;
M32(esi,104)=eax;
M32(esi,108)=ecx;
eax=M32(edx,16);
M32(edx+eax*4,0)=esi;
{u32 t=(edx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,0)=esi;
L1eda42b:;
x0=(V){0,0,0,0};
L1eda42e:;
eax=M32(ebp-0x18u,0);
L1eda431:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x60u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(eax,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda160;}
L1eda444:;
edx=M32(ebp-0x20u,0);
L1eda447:;
eax=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda138;}
L1eda457:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1eda46a:;
ecx=(ebp-0x44u);
CP(0x1eda472)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x1eda480)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1eda480:;
ecx=(ebp-0x38u);
CP(0x1eda488)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1eda496)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1eda496);
}
u32 f_1eda4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1eda4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
x6=v_d(M32(0x39911bcu,0));
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eda584;}
L1eda4c6:;
edx=M32(ebp,12);
x7=v_d(M32(0x399a9d0u,0));
L1eda4d1:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi+edi*4,0);
if((fa==fb)){goto L1eda530;}
L1eda4dd:;
{u32 a=M32(esi,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda577;}
L1eda4e7:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1eda4f2)g_esp=esp;eax=f_1eda620(ecx,edx);esp+=4;
x0=v_d(M32(esi,80));
esp=esp+0x8u;
{double a=v_f(x0),b=MF(0x3990e88u,0);da=a;db=b;}
if((!(da>=db))){goto L1eda564;}
L1eda503:;
M32(ebp-0xcu,0)=0x0u;
eax=M32(ebp-0xcu,0);
L1eda50d:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
ecx=esi;
x0=S_unpcklps(x0,x1);
M64(esi,68)=v_lo64(x0);
M32(esi,76)=eax;
CP(0x1eda52b)g_esp=esp;eax=f_1eda790(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1eda56e;
L1eda530:;
{u32 a=M32(esi,104),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda577;}
L1eda536:;
{u32 a=M32(esi,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda577;}
L1eda53c:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1eda547)g_esp=esp;eax=f_1eda620(ecx,edx);esp+=4;
x0=v_d(M32(esi,80));
esp=esp+0x8u;
{double a=v_f(x0),b=MF(0x3990e88u,0);da=a;db=b;}
if((!(da>=db))){goto L1eda564;}
L1eda558:;
M32(ebp-0x18u,0)=0x0u;
eax=M32(ebp-0x18u,0);
goto L1eda50d;
L1eda564:;
x0=S_xorps(x0,x7);
x0=S_maxss(x0,x6);
x6=x0;
L1eda56e:;
edx=M32(ebp,12);
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
L1eda577:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eda4d1;}
L1eda584:;
edi=M32(esp,0);esp+=4;
x0=x6;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1eda620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1eda620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L1eda6d6;}
L1eda636:;
eax=M32(esi,108);
ecx=(eax+eax*2);
eax=M32(ebp,8);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,384);
x3=v_d(M32(ecx,64));
x4=v_d(M32(ecx,68));
x1=v_d(M32(ecx,72));
x5=v_d(M32(ecx,92));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x4u,0)=x1[0];
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda6c2;}
L1eda672:;
x0=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(ecx,48));
x1=S_xorps(x1,x0);
M32(ebp-0x10u,0)=x1[0];
x3=S_xorps(x3,x0);
x1=v_d(M32(ecx,52));
x4=S_xorps(x4,x0);
x0=v_d(M32(ecx,56));
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
x2=S_unpcklps(x2,x1);
M64(esi,56)=v_lo64(x2);
M32(esi,64)=eax;
eax=M32(ebp-0x10u,0);
x3=S_unpcklps(x3,x4);
M64(esi,68)=v_lo64(x3);
M32(esi,76)=eax;
M32(esi,80)=x5[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1eda6c2:;
x2=v_d(M32(ecx,32));
x1=v_d(M32(ecx,36));
x0=v_d(M32(ecx,40));
goto L1eda75b;
L1eda6d6:;
eax=M32(edx,12);
ecx=M32(esi,104);
ecx=M32(eax+ecx*4,0);
eax=M32(esi,108);
edx=(eax+eax*2);
eax=M32(ecx,384);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
x3=v_d(M32(edx,64));
x4=v_d(M32(edx,68));
x1=v_d(M32(edx,72));
x5=v_d(M32(edx,92));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x4u,0)=x1[0];
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda74c;}
L1eda718:;
x0=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(edx,48));
x1=S_xorps(x1,x0);
x3=S_xorps(x3,x0);
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(edx,52));
x4=S_xorps(x4,x0);
x0=v_d(M32(edx,56));
x3=S_unpcklps(x3,x4);
M32(ebp-0x10u,0)=x0[0];
M64(esi,68)=v_lo64(x3);
goto L1eda76a;
L1eda74c:;
x2=v_d(M32(edx,32));
x1=v_d(M32(edx,36));
x0=v_d(M32(edx,40));
L1eda75b:;
M32(ebp-0x10u,0)=x0[0];
x0=v_q(M64(ebp-0xcu,0));
M64(esi,68)=v_lo64(x0);
L1eda76a:;
eax=M32(ebp-0x10u,0);
x2=S_unpcklps(x2,x1);
M64(esi,56)=v_lo64(x2);
M32(esi,64)=eax;
eax=M32(ebp-0x4u,0);
M32(esi,76)=eax;
M32(esi,80)=x5[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1eda790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1eda790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3d1adc8u,0));
esp-=4;M32(esp,0)=edi;
edi=edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1eda7ae;}
L1eda7a3:;
eax=0;
{u32 a=M32(esi,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1eda7c3;
L1eda7ae:;
{u32 a=M32(esi,104),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda7c1;}
L1eda7b4:;
{u32 a=M32(esi,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eda7c1;}
L1eda7ba:;
eax=0x1u;
goto L1eda7c3;
L1eda7c1:;
eax=0;
L1eda7c3:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1eda7ef;}
L1eda7c7:;
eax=M32(esi,108);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1eda7d9;}
L1eda7d4:;
eax=eax+M32(ebp,8);
goto L1eda7e2;
L1eda7d9:;
edx=M32(esi,104);
ecx=M32(edi,12);
eax=eax+M32(ecx+edx*4,0);
L1eda7e2:;
{u32 a=M32(eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda7ef;}
L1eda7e8:;
M32(eax,80)=0x0u;
L1eda7ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1eda800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eda800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eda83d;}
L1eda80f:;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
ecx=M32(esi+edi*4,36);
edx=(esi+64);
CP(0x1eda81e)g_esp=esp;eax=f_1eda790(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi+edi*4,36);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda82f;}
L1eda829:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1eda82f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eda82f:;
eax=M32(esi,52);
eax=M32(esi+eax*4,32);
M32(esi+edi*4,36)=eax;
{u32 t=(esi+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1eda83d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1eda850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1eda850:;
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
esp-=4;M32(esp,0)=0x280559du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
ecx=esi;
eax=M32(edi,8);
edx=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=eax;
CP(0x1eda898)g_esp=esp;eax=f_1ecad50(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1edaab1;}
L1eda8a0:;
eax=M32(esi,384);
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda8b6;}
L1eda8ad:;
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x1eda8b6)g_esp=esp;eax=f_882c20(ecx,0);esp+=8;edx=RG(edx);
L1eda8b6:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,384);
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda8d2;}
L1eda8c6:;
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x30u;
CP(0x1eda8cf)g_esp=esp;eax=f_882c20(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
L1eda8d2:;
{u8 a=M8(0x3d1ade0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda992;}
L1eda8df:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda992;}
L1eda8ec:;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,176));
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,160);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=x0[0];
eax=(ebp-0x30u);
x0=v_d(M32(edi,180));
edx=(edi+84);
{u32 t=M32(edi,152);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edi,184));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=x0[0];
eax=(ebp-0x50u);
x0=v_d(M32(edi,164));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(edi,168));
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,384);
ecx=M32(edi,56);
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(edi,172));
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0x44u,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,384);
M32(ebp-0x14u,0)=edx;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(edi,13));
CP(0x1eda98a)g_esp=esp;eax=f_1ed9830(ecx,edx);esp+=4;
esp=esp+0x24u;
goto L1edaa55;
L1eda992:;
M32(ebp-0x70u,0)=0x38f58a4u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,384);
{u32 t=M32(edi,160);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,176));
{u32 t=M32(edi,152);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,16);
eax=M32(esi,384);
esi=(edi+84);
edx=(edx&0xffffff00u)|(u8)(M8(edi,13));
M32(ebp-0x14u,0)=esi;
esi=(ebp-0x50u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x50u,0)=x0[0];
esi=(ebp-0x30u);
x0=v_d(M32(edi,180));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,56);
eax=(ebp-0x70u);
M32(ebp-0x4cu,0)=x0[0];
esi=(edi+84);
x0=v_d(M32(edi,184));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=x0[0];
eax=(edi+64);
x0=v_d(M32(edi,164));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(edi,168));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=x0[0];
eax=(edi+60);
x0=v_d(M32(edi,172));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=0x0u;
CP(0x1edaa44)g_esp=esp;eax=f_1ed9990(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x28u;
M32(ebp-0x70u,0)=0x38f5864u;
L1edaa55:;
eax=(ebp-0x50u);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
esi=(edi+36);
esp-=4;M32(esp,0)=esi;
edi=edi+0x40u;
edx=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1edaa73)g_esp=esp;eax=f_1ed9cc0(0,edx);esp+=4;
esp=esp+0xcu;
eax=(ebp-0x50u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
CP(0x1edaa8e)g_esp=esp;eax=f_1ed9e40(ecx,edx);esp+=4;
eax=M32(ebp-0x1cu,0);
ecx=edi;
eax=M32(eax,384);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
CP(0x1edaaa7)g_esp=esp;eax=f_1eda4a0(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0x18u;
{double a=v_f(x0),b=MF(ebx,8);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
L1edaab1:;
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
u32 f_1edaad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1edaad0:;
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
esp-=4;M32(esp,0)=0x28055c8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=esi;
CP(0x1edab12)g_esp=esp;eax=f_1051ce0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x3945a6cu;
M32(esi,52)=0x0u;
M32(esi,56)=eax;
M32(esi,60)=0x0u;
M8(esi,80)=0x1u;
M32(esi,76)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
edx=M32(ebx,12);
x0=(V){0,0,0,0};
M8(ebp-0x4u,0)=0x1u;
M32(esi,84)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x3f800000u;
MV(esi,96)=x0;
MV(esi,128)=x0;
M32(esi,144)=0x0u;
M32(esi,148)=0xffffffffu;
M32(esi,152)=0x0u;
M32(esi,156)=0xffffffffu;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x0u;
{u8 a=M8(0x3d1ade0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edx,538));
M8(ebp-0x12u,0)=(u8)eax;
if((fa==fb)){goto L1edad45;}
L1edac08:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,538));
M8(ebp-0x11u,0)=(u8)ecx;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edac87;}
L1edac15:;
ecx=M32(edx,384);
M32(ebp-0x34u,0)=0x0u;
x0=v_q(M64(ecx,56));
M64(esi,164)=v_lo64(x0);
eax=M32(ecx,64);
M32(esi,172)=eax;
x0=v_d(M32(esi,164));
eax=M32(ecx,36);
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(esi,168));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(esi,172));
M32(ebp-0x38u,0)=x0[0];
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
SG(edi);CP(0x1edac70)g_esp=esp;eax=f_1ed9370(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,148)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M32(esi,152)=eax;
L1edac87:;
{u8 a=(u8)ecx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edacfe;}
L1edac8c:;
ecx=M32(edi,384);
M32(ebp-0x34u,0)=0x0u;
x0=v_q(M64(ecx,56));
M64(esi,176)=v_lo64(x0);
eax=M32(ecx,64);
M32(esi,184)=eax;
x0=v_d(M32(esi,176));
eax=M32(ecx,36);
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(esi,180));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(esi,184));
M32(ebp-0x38u,0)=x0[0];
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
SG(edi);CP(0x1edace7)g_esp=esp;eax=f_1ed9370(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,156)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M32(esi,160)=eax;
L1edacfe:;
{u8 a=M8(ebp-0x12u,0),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edad0d;}
L1edad04:;
{u8 a=(u8)ecx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edae30;}
L1edad0d:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x1edad14)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edae47;}
L1edad1f:;
M32(eax,0)=0x0u;
M32(eax,4)=0x4161f90u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(esi,144)=eax;
goto L1edae30;
L1edad45:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edadb8;}
L1edad49:;
ecx=M32(edx,384);
M32(ebp-0x34u,0)=0x0u;
x0=v_q(M64(ecx,56));
M64(esi,164)=v_lo64(x0);
eax=M32(ecx,64);
M32(esi,172)=eax;
x0=v_d(M32(esi,164));
eax=M32(ecx,36);
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(esi,168));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(esi,172));
M32(ebp-0x38u,0)=x0[0];
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
SG(edi);CP(0x1edada4)g_esp=esp;eax=f_1ed9370(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,148)=ecx;
M32(esi,152)=eax;
L1edadb8:;
{u8 a=M8(edi,538),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edae30;}
L1edadc1:;
ecx=M32(edi,384);
M32(ebp-0x34u,0)=0x0u;
x0=v_q(M64(ecx,56));
M64(esi,176)=v_lo64(x0);
eax=M32(ecx,64);
M32(esi,184)=eax;
x0=v_d(M32(esi,176));
eax=M32(ecx,36);
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(esi,180));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(esi,184));
M32(ebp-0x38u,0)=x0[0];
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
SG(edi);CP(0x1edae1c)g_esp=esp;eax=f_1ed9370(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,156)=ecx;
M32(esi,160)=eax;
L1edae30:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L1edae47:;
ecx=(ebp-0x24u);
CP(0x1edae4f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1edae5d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1edae5d);
}
u32 f_1edae60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1edae60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705cc0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edi=M32(esi,52);
M32(esi,0)=0x3945a6cu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edaead;}
L1edae91:;
eax=M32(esi,0);
{u32 a=edi;u32 r=a-1;edi=r;}
esp-=4;M32(esp,0)=edi;
ecx=esi;
eax=M32(eax,0);
{u32 a=eax,b=0x1eda800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edaea7;}
L1edaea0:;
CP(0x1edaea5)g_esp=esp;eax=f_1eda800(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1edaea9;
L1edaea7:;
{u32 t=eax;CP(0x1edaea9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1edaea9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edae91;}
L1edaead:;
{u8 a=M8(0x3d1ade0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edaece;}
L1edaeb6:;
edx=M32(esi,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edaeec;}
L1edaebd:;
eax=M32(esi,56);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,444);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1edaecc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1edaeec;
L1edaece:;
edi=M32(esi,60);
ebx=M32(esi,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edaeec;}
L1edaed8:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1edaee0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,444);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1edaeec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1edaeec:;
{u32 a=M32(esi,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edaf00;}
L1edaef5:;
ecx=(esi+148);
SG(ebx);CP(0x1edaf00)g_esp=esp;eax=f_1ed9690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1edaf00:;
{u32 a=M32(esi,160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edaf14;}
L1edaf09:;
ecx=(esi+156);
SG(ebx);CP(0x1edaf14)g_esp=esp;eax=f_1ed9690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1edaf14:;
edi=M32(esi,144);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edaf32;}
L1edaf1e:;
ecx=edi;
CP(0x1edaf25)g_esp=esp;eax=f_1edafc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1edaf2f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1edaf32:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edaf53;}
L1edaf3d:;
{u8 a=M8(esi,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edaf53;}
L1edaf43:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1edaf50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1edaf53:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M8(esi,80)=0x1u;
M32(esi,76)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,0)=0x380e5d0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1edaf8d;}
L1edaf7f:;
ecx=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1edaf8d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1edaf8d:;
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
u32 f_1edafb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L1edafb0;
L1eda590:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L1eda5d3;}
L1eda59c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda61b;}
L1eda5a0:;
ecx=0;
{u32 a=M32(edx,388),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda5c7;}
L1eda5aa:;
eax=(edx+80);

L1eda5b0:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda5bb;}
L1eda5b5:;
M32(eax,0)=0x0u;
L1eda5bb:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x60u;
{u32 a=ecx,b=M32(edx,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda5b0;}
L1eda5c7:;
M32(edx,388)=0x0u;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1eda5d3:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda61a;}
L1eda5db:;

L1eda5e0:;
eax=M32(edi,12);
ecx=0;
edx=M32(eax+esi*4,0);
{u32 a=M32(edx,388),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda60a;}
L1eda5f0:;
eax=(edx+80);
L1eda5f3:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda5fe;}
L1eda5f8:;
M32(eax,0)=0x0u;
L1eda5fe:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x60u;
{u32 a=ecx,b=M32(edx,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda5f3;}
L1eda60a:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx,388)=0x0u;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda5e0;}
L1eda61a:;
esi=M32(esp,0);esp+=4;
L1eda61b:;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1edafb0:;
edx=ecx;
ecx=(edx+64);
edx=M32(edx,84);
goto L1eda590;
}
u32 f_1edafc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1edafc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edb0d1;}
L1edafed:;

L1edaff0:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edb0bc;}
L1edaffa:;
edi=M32(eax,4);
ebx=M32(esi,4);
M32(ebp-0x18u,0)=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edb0a5;}
L1edb00b:;
eax=(edi+0x50000u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edb0a5;}
L1edb019:;
ecx=esi;
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb0a5;}
L1edb038:;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1edb042)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
ecx=0x1000u;
esp=esp+0xcu;
eax=(u16)edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(edi+0x50004u);
M16(ebp-0x10u,0)=(u16)ecx;
ecx=M32(eax,0);
edx=ecx;
M32(ebp-0x14u,0)=eax;
edi=(u16)ecx;
L1edb069:;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+1);
M16(ebp-0xeu,0)=(u16)eax;
eax=(u16)edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edb081;}
L1edb07d:;
eax=0;
goto L1edb08a;
L1edb081:;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
L1edb08a:;
edx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
M32(esi,0)=eax;
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb0c4;}
L1edb09c:;
ecx=eax;
edi=(u16)eax;
edx=eax;
goto L1edb069;
L1edb0a5:;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1edb0b3)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
goto L1edb0c4;
L1edb0bc:;
eax=M32(ebx,4);
M32(esi,0)=eax;
M32(ebx,4)=esi;
L1edb0c4:;
eax=M32(ebp-0x1cu,0);
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edaff0;}
L1edb0d1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1edb0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edb0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0ac5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M8(edi,0);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(edi,1);
ecx=ecx^eax;
eax=M8(edi,2);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(edi,3);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=(ebp-0x14u);
ebx=ecx*0x1000193u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1edb14e)g_esp=esp;eax=f_1edb480(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edb171;}
L1edb155:;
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
esp+=12;SG(ecx);SG(edx);return eax;
L1edb171:;
{u32 a=M32(0x41e5480u,0),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb2d9;}
L1edb181:;
M32(ebp-0x1cu,0)=0x41e547cu;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x1edb19d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edb2e3;}
L1edb1aa:;
eax=M32(edi,0);
M32(ebp-0x18u,0)=esi;
M32(esi,8)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0xffffffffu;
M32(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(0x41e5480u,0);
edi=M32(0x41e5494u,0);
eax=(ecx+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(M32(0x41e5478u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1edb276;}
L1edb228:;
x2=S_divss(x2,x0);
x0=x2;
g_x0=x0;CP(0x1edb234)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1edb239)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edb258;}
L1edb247:;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edb256;}
L1edb24f:;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edb258;}
L1edb256:;
edi=ecx;
L1edb258:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1edb25e)g_esp=esp;eax=f_1edb300(ecx,0);esp+=8;
esp-=4;M32(esp,0)=ebx;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1edb26c)g_esp=esp;eax=f_1edb480(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x41e5480u,0);
edx=M32(eax,0);
goto L1edb279;
L1edb276:;
edx=M32(ebp-0x14u,0);
L1edb279:;
edi=M32(edx,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(0x41e5480u,0)=ecx;
M32(esi,0)=edx;
M32(esi,4)=edi;
M32(edi,0)=esi;
M32(edx,4)=esi;
eax=M32(0x41e5490u,0);
ecx=M32(0x41e5484u,0);
eax=eax&ebx;
ebx=M32(ecx+eax*8,0);
{u32 a=ebx,b=M32(0x41e547cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb2aa;}
L1edb2a5:;
M32(ecx+eax*8,0)=esi;
goto L1edb2b9;
L1edb2aa:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb2b3;}
L1edb2ae:;
M32(ecx+eax*8,0)=esi;
goto L1edb2bd;
L1edb2b3:;
{u32 a=M32(ecx+eax*8,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb2bd;}
L1edb2b9:;
M32(ecx+eax*8,4)=esi;
L1edb2bd:;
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
esp+=12;SG(ecx);SG(edx);return eax;
L1edb2d9:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1edb2e3)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1edb2e3);
L1edb2e3:;
ecx=(ebp-0x28u);
CP(0x1edb2eb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1edb2f9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1edb2f9);
}
u32 f_1edb300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1edb300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1fffffffu;
esp=esp-0x8u;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edb474;}
L1edb325:;
eax=(ecx-0x1u);
esi=M32(0x41e547cu,0);
eax=eax|edi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=0x41e5484u;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1edb34a)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x41e547cu,0);
ebx=(edi-0x1u);
M32(0x41e5490u,0)=ebx;
M32(0x41e5494u,0)=edi;
ecx=M32(ecx,0);
edx=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb46b;}
L1edb36b:;

L1edb370:;
eax=M8(ecx,8);
eax=eax^0x811c9dc5u;
edx=M32(edx,0);
edi=eax*0x1000193u;
eax=M8(ecx,9);
edi=edi^eax;
eax=M8(ecx,10);
edi=edi*0x1000193u;
edi=edi^eax;
eax=M8(ecx,11);
edi=edi*0x1000193u;
edi=edi^eax;
eax=M32(0x41e5484u,0);
edi=edi*0x1000193u;
edi=edi&ebx;
ebx=M32(eax+edi*8,0);
M32(ebp,8)=ebx;
eax=(eax+edi*8);
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb3c3;}
L1edb3bc:;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
goto L1edb436;
L1edb3c3:;
eax=M32(eax,4);
ebx=M32(ecx,8);
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb3fd;}
L1edb3ce:;
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb3f5;}
L1edb3d7:;
ebx=M32(ecx,4);
esi=M32(ebp,8);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp-0x4u,0);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
L1edb3f5:;
eax=M32(ebp-0x8u,0);
M32(eax,4)=ecx;
goto L1edb436;
L1edb3fd:;
edi=eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb413;}
L1edb404:;
eax=M32(eax,4);
edi=eax;
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb447;}
L1edb40e:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb404;}
L1edb413:;
eax=M32(ecx,4);
M32(ebp,8)=eax;
M32(eax,0)=edx;
ebx=M32(edx,4);
M32(ebx,0)=edi;
eax=M32(edi,4);
M32(eax,0)=ecx;
M32(edi,4)=ebx;
edi=M32(ebp,8);
M32(edx,4)=edi;
M32(ecx,4)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,0)=ecx;
L1edb436:;
ecx=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb46b;}
L1edb43c:;
ebx=M32(0x41e5490u,0);
goto L1edb370;
L1edb447:;
ebx=M32(ecx,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
esi=eax;
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp-0x4u,0);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
goto L1edb436;
L1edb46b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1edb474:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0x1edb47e)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1edb47e);
}
u32 f_1edb480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1edb480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(0x41e5490u,0);
ecx=ecx&M32(ebp,16);
eax=M32(0x41e5484u,0);
edx=(eax+ecx*8);
ecx=M32(0x41e547cu,0);
eax=M32(edx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb4b1;}
L1edb4a1:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1edb4b1:;
ecx=M32(ebp,12);
edx=M32(edx,0);
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb4cc;}
L1edb4bd:;

L1edb4c0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb4dc;}
L1edb4c4:;
eax=M32(eax,4);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb4c0;}
L1edb4cc:;
edx=M32(ebp,8);
ecx=M32(eax,0);
M32(edx,4)=eax;
eax=edx;
M32(edx,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1edb4dc:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1edb4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1edb4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
edx=(esi+84);
ecx=M32(esi+edi*4,36);
CP(0x1edb509)g_esp=esp;eax=f_1eda790(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi+edi*4,36);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edb51a;}
L1edb514:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1edb51a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1edb51a:;
eax=M32(esi,52);
eax=M32(esi+eax*4,32);
M32(esi+edi*4,36)=eax;
{u32 t=(esi+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1edb530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edb530:;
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
esp-=4;M32(esp,0)=0x280559du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,8);
eax=M32(edi,4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=edx;
eax=M32(edx,384);
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edb588;}
L1edb57c:;
esp-=4;M32(esp,0)=eax;
ecx=(edx+48);
CP(0x1edb585)g_esp=esp;eax=f_882c20(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x14u,0);
L1edb588:;
{u8 a=M8(0x3d1ade0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb5fb;}
L1edb591:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb5fb;}
L1edb59a:;
x0=v_d(M32(edi,72));
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=x0[0];
ecx=(edi+112);
x0=v_d(M32(edi,76));
esi=(edi+104);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=x0[0];
eax=(ebp-0x50u);
x0=v_d(M32(edi,80));
esp-=4;M32(esp,0)=eax;
eax=M32(edx,384);
edx=(edx&0xffffff00u)|(u8)(M8(edi,13));
M32(ebp-0x28u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=0x0u;
MV(ebp-0x50u,0)=x0;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,56);
esp-=4;M32(esp,0)=esi;
CP(0x1edb5f3)g_esp=esp;eax=f_1ed9830(ecx,edx);esp+=4;
esp=esp+0x24u;
goto L1edb681;
L1edb5fb:;
M32(ebp-0x70u,0)=0x38f58a4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+112);
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
eax=M32(edx,384);
esi=(edi+104);
x0=v_d(M32(edi,72));
edx=(edx&0xffffff00u)|(u8)(M8(edi,13));
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(edi,76));
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edi,80));
M32(ebp-0x28u,0)=x0[0];
x0=(V){0,0,0,0};
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x70u);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(edi+84);
MV(ebp-0x50u,0)=x0;
esp-=4;M32(esp,0)=eax;
eax=(edi+60);
esp-=4;M32(esp,0)=eax;
CP(0x1edb670)g_esp=esp;eax=f_1ed9990(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x28u;
M32(ebp-0x70u,0)=0x38f5864u;
L1edb681:;
ecx=(ebp-0x50u);
M32(ebp-0x40u,0)=0x0u;
eax=(edi+36);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,104);esp-=4;M32(esp,0)=t;}
edx=(edi+84);
M32(ebp-0x18u,0)=eax;
CP(0x1edb69e)g_esp=esp;eax=f_1ed9cc0(0,edx);esp+=4;
edx=M32(edi,104);
eax=(ebp-0x50u);
esp=esp+0xcu;
ecx=(edi+84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+36);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1edb6ba)g_esp=esp;eax=f_1ed9e40(ecx,edx);esp+=4;
edx=M32(edi,104);
eax=(edi+112);
esp-=4;M32(esp,0)=eax;
eax=(edi+36);
esp-=4;M32(esp,0)=eax;
ecx=(edi+84);
CP(0x1edb6cd)g_esp=esp;eax=f_1eda4a0(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
eax=0;
esp=esp+0x18u;
x2=x0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=x2[0];
{u32 a=M32(edi,52),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edb751;}
L1edb6e2:;
esi=(edi+36);
L1edb6e5:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi,0);
if((fa==fb)){goto L1edb70f;}
L1edb6f0:;
{u32 a=M32(esi,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb73a;}
L1edb6f6:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1edb6ff)g_esp=esp;eax=f_1051ad0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x0u;
edx=eax;
CP(0x1edb708)g_esp=esp;eax=f_1051ad0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,104);
esp-=4;M32(esp,0)=eax;
goto L1edb729;
L1edb70f:;
ecx=M32(esi,104);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb73a;}
L1edb717:;
{u32 a=M32(esi,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb73a;}
L1edb71d:;
edx=M32(edi,96);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
edx=M32(edx+ecx*4,0);
L1edb729:;
eax=(edi+112);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1edb734)g_esp=esp;eax=f_1edb800(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
L1edb73a:;
esi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x4u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=M32(edi,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edb6e5;}
L1edb74c:;
x2=v_d(M32(ebp-0x1cu,0));
L1edb751:;
x0=v_d(M32(ebx,8));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1edb7db;}
L1edb75e:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_xorps(x0,MV(0x399a9d0u,0));
ecx=M32(edi,104);
if((fa==fb)){goto L1edb799;}
L1edb771:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edb7d7;}
L1edb775:;
edx=M32(ecx,388);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1edb7d7;}
L1edb781:;
ecx=ecx+0x5cu;
L1edb784:;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){goto L1edb795;}
L1edb789:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x60u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edb784;}
L1edb791:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1edb7e1;
L1edb795:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1edb7e1;
L1edb799:;
eax=M32(edi,88);
esi=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1edb7d7;}
L1edb7a5:;
edi=M32(edi,96);

L1edb7b0:;
ecx=M32(edi,0);
eax=0;
edx=M32(ecx,388);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1edb7ce;}
L1edb7be:;
ecx=ecx+0x5cu;
L1edb7c1:;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){goto L1edb795;}
L1edb7c6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x60u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edb7c1;}
L1edb7ce:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edb7b0;}
L1edb7d7:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1edb7e1;
L1edb7db:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
L1edb7e1:;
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
u32 f_1edb800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1edb800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(esi,108);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edx,384),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edb821;}
L1edb81b:;
ecx=M32(eax+edx,84);
goto L1edb825;
L1edb821:;
ecx=M32(eax+edx,88);
L1edb825:;
edx=M32(ebp,12);
eax=M32(edx,528);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edb8b9;}
L1edb837:;
ecx=edx;
CP(0x1edb83e)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp,16);
edi=eax;
CP(0x1edb848)g_esp=esp;eax=f_183a1a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x2=v_d(M32(edi,16));
x0=(V){0,0,0,0};
x5=v_d(M32(0x398f76cu,0));
x1=v_d(M32(eax,16));
x3=x1;
x3=S_addss(x3,x2);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1edb86e;}
L1edb869:;
x1=(V){0,0,0,0};
goto L1edb880;
L1edb86e:;
x1=S_mulss(x1,v_d(M32(eax,12)));
x2=S_mulss(x2,v_d(M32(edi,12)));
x1=S_addss(x1,x2);
x1=S_divss(x1,x3);
L1edb880:;
x4=v_d(M32(eax,20));
x2=v_d(M32(edi,20));
x3=x4;
x3=S_addss(x3,x2);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1edb905;}
L1edb896:;
x2=S_mulss(x2,v_d(M32(edi,8)));
x0=x4;
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(eax,8)));
M32(esi,48)=x1[0];
x0=S_addss(x0,x2);
x0=S_divss(x0,x3);
M32(esi,52)=x0[0];
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1edb8b9:;
eax=(esi+56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,128);
ecx=ecx+0x2cu;
CP(0x1edb8cc)g_esp=esp;eax=f_184d750(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=0x17u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edb8dc;}
L1edb8d0:;
eax=(u8)eax;
ecx=M32(eax*4+0x2964748u,0);
goto L1edb8e1;
L1edb8dc:;
ecx=0x500u;
L1edb8e1:;
SG(eax);CP(0x1edb8e6)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
eax=(u8)eax;
edx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
CP(0x1edb8f8)g_esp=esp;eax=f_183ad60(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(ebp,8));
esp=esp+0x8u;
x1=v_d(M32(ebp,12));
L1edb905:;
edi=M32(esp,0);esp+=4;
M32(esi,48)=x1[0];
M32(esi,52)=x0[0];
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1edb920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1edb920:;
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
esp-=4;M32(esp,0)=0x2805611u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
edi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
CP(0x1edb969)g_esp=esp;eax=f_1051ce0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebx,8);
M32(esi,0)=0x3945accu;
M32(esi,52)=0x0u;
M32(esi,56)=eax;
M32(esi,60)=0x0u;
M32(esi,64)=0xffffffffu;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M8(esi,100)=0x1u;
M32(esi,96)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
ecx=(esi+112);
M32(esi,104)=0x0u;
CP(0x1edb9ce)g_esp=esp;eax=f_17ed300(ecx,0);esp+=4;
eax=M32(ebx,24);
M32(esi,272)=eax;
eax=M32(ebx,28);
M32(esi,276)=eax;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
eax=M32(ebx,20);
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x3u;
x0=v_q(M64(eax,0));
M64(esi,280)=v_lo64(x0);
eax=M32(eax,8);
M32(esi,288)=eax;
CP(0x1edba12)g_esp=esp;f_8819f0(ecx,0);esp+=4;
x0=MV(ebp-0x70u,0);
x1=(V){0,0,0,0};
MV(esi,112)=x0;
x0=MV(ebp-0x60u,0);
MV(esi,128)=x0;
x0=MV(ebp-0x50u,0);
MV(esi,144)=x0;
MV(esi,160)=x1;
eax=M32(esi,272);
M32(esi,240)=eax;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edbaaf;}
L1edba4c:;
{u8 a=M8(edi,538),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edbaaf;}
L1edba55:;
ecx=M32(edi,384);
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ecx,56));
M64(esi,72)=v_lo64(x0);
eax=M32(ecx,64);
M32(esi,80)=eax;
x0=v_d(M32(esi,72));
eax=M32(ecx,36);
ecx=(ebp-0x30u);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(esi,76));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,80));
M32(ebp-0x28u,0)=x0[0];
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
SG(edi);CP(0x1edbaa1)g_esp=esp;eax=f_1ed9370(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,64)=ecx;
M32(esi,68)=eax;
L1edbaaf:;
edi=M32(ebx,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbad7;}
L1edbab6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1edbad7;}
L1edbac0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1edbac6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1edbad7;}
L1edbad0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1edbad7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1edbad7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1edbaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1edbaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1edbb10)g_esp=esp;eax=f_1edbb80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1edbb59;}
L1edbb17:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1edbb49;}
L1edbb1b:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbb59;}
L1edbb26:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x1edbb33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1edbb49:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x130u;
esp-=4;M32(esp,0)=esi;
CP(0x1edbb56)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0xcu;
L1edbb59:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1edbb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1edbb80:;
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
edi=M32(esi,52);
M32(esi,0)=0x3945accu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbbcc;}
L1edbbaa:;

L1edbbb0:;
eax=M32(esi,0);
{u32 a=edi;u32 r=a-1;edi=r;}
esp-=4;M32(esp,0)=edi;
ecx=esi;
eax=M32(eax,0);
{u32 a=eax,b=0x1edb4f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edbbc6;}
L1edbbbf:;
CP(0x1edbbc4)g_esp=esp;eax=f_1edb4f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1edbbc8;
L1edbbc6:;
{u32 t=eax;CP(0x1edbbc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1edbbc8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edbbb0;}
L1edbbcc:;
{u8 a=M8(0x3d1ade0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbbed;}
L1edbbd5:;
edx=M32(esi,104);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbc0b;}
L1edbbdc:;
eax=M32(esi,56);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,444);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1edbbeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1edbc0b;
L1edbbed:;
edi=M32(esi,60);
ebx=M32(esi,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbc0b;}
L1edbbf7:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1edbbff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,444);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1edbc0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1edbc0b:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbc19;}
L1edbc11:;
ecx=(esi+64);
SG(ebx);CP(0x1edbc19)g_esp=esp;eax=f_1ed9690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1edbc19:;
edi=M32(esi,276);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbc44;}
L1edbc23:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1edbc44;}
L1edbc2f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1edbc35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1edbc44;}
L1edbc3d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1edbc44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1edbc44:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbc68;}
L1edbc52:;
{u8 a=M8(esi,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbc68;}
L1edbc58:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1edbc65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1edbc68:;
ecx=M32(ebp-0xcu,0);
M8(esi,100)=0x1u;
M32(esi,96)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x380e5d0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1edbca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L1edbca0;
L1eda590:;
{u8 a=M8(0x3d1adc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L1eda5d3;}
L1eda59c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eda61b;}
L1eda5a0:;
ecx=0;
{u32 a=M32(edx,388),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda5c7;}
L1eda5aa:;
eax=(edx+80);

L1eda5b0:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda5bb;}
L1eda5b5:;
M32(eax,0)=0x0u;
L1eda5bb:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x60u;
{u32 a=ecx,b=M32(edx,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda5b0;}
L1eda5c7:;
M32(edx,388)=0x0u;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1eda5d3:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda61a;}
L1eda5db:;

L1eda5e0:;
eax=M32(edi,12);
ecx=0;
edx=M32(eax+esi*4,0);
{u32 a=M32(edx,388),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eda60a;}
L1eda5f0:;
eax=(edx+80);
L1eda5f3:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eda5fe;}
L1eda5f8:;
M32(eax,0)=0x0u;
L1eda5fe:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x60u;
{u32 a=ecx,b=M32(edx,388);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda5f3;}
L1eda60a:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx,388)=0x0u;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eda5e0;}
L1eda61a:;
esi=M32(esp,0);esp+=4;
L1eda61b:;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1edbca0:;
edx=ecx;
ecx=(edx+84);
edx=M32(edx,104);
goto L1eda590;
}
u32 f_1edbcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1edbcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbce1;}
L1edbcc0:;
ecx=M32(esi,0);
esp=esp-0xcu;
x0=v_q(M64(ebp,8));
edx=esp;
eax=M32(ebp,16);
edi=M32(ecx,0);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
{u32 t=M32(edi,0);CP(0x1edbcda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edbcc0;}
L1edbce1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1edbcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1edbcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(edi,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1edbd0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1edbe2c;}
L1edbd14:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x1edbd1b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edbe6c;}
L1edbd28:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,12)=esi;
ecx=ebx;
eax=edi;
if((ca<cb)){ecx=edi;}
if((ca<cb)){eax=ebx;}
M32(esi,12)=ecx;
ecx=M32(ebp-0x4u,0);
M32(esi,16)=eax;
edx=(ecx+20);
eax=M32(edx,4);
eax=eax-M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ecx,24);
{u32 a=eax,b=M32(ecx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbd5d;}
L1edbd55:;
M32(eax,0)=esi;
{u32 t=(edx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1edbd69;
L1edbd5d:;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x1edbd69)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1edbd69:;
ecx=M32(edi,36);
edx=(ebx+32);
ecx=ecx-M32(edi,32);
eax=0;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=esi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x8u,0)=ebx;
eax=(eax*4+4);
M32(eax+esi,0)=ecx;
eax=0;
ecx=M32(edx,4);
ecx=ecx-M32(edx,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(esi,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
M32(eax+esi,0)=ecx;
eax=M32(edi,36);
{u32 a=eax,b=M32(edi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbdba;}
L1edbdaf:;
M32(eax,0)=esi;
M32(eax,4)=ebx;
{u32 t=(edi+36),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1edbdca;
L1edbdba:;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0x1edbdc7)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(ebx+32);
L1edbdca:;
eax=M32(ebx,36);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbde3;}
L1edbdd8:;
M32(eax,0)=esi;
M32(eax,4)=edi;
{u32 t=(edx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1edbdef;
L1edbde3:;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x1edbdef)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1edbdef:;
eax=M32(esi,12);
edx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=0x0u;
eax=M32(eax,44);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
eax=M32(esi,16);
if((fa==fb)){goto L1edbe48;}
L1edbe0b:;
esi=M32(eax,44);
ecx=(edx+44);
eax=M32(edx,48);
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=M32(edx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbe35;}
L1edbe1c:;
x0=v_q(M64(ebp-0x10u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,8)=esi;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
L1edbe2c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1edbe35:;
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1edbe3f)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1edbe48:;
ecx=M32(eax,44);
esp=esp-0xcu;
x0=v_q(M64(ebp-0x10u,0));
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ecx=edx;
CP(0x1edbe63)g_esp=esp;eax=f_1edbcb0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1edbe6c:;
ecx=(ebp-0x10u);
CP(0x1edbe74)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1edbe82)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1edbe82);
}
u32 f_1edbe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1edbe90:;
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
esp=esp-0x18u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=0x1u;
esi=M32(edx,12);
eax=M32(edx,16);
M32(ebp-0x14u,0)=eax;
ecx=M32(edi,24);
eax=M32(edx,0);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=esi;
ecx=M32(ecx-0x4u,0);
M32(ecx,0)=eax;
eax=M32(edi,24);
edx=M32(eax-0x4u,0);
eax=M32(ebx,8);
ecx=M32(eax,0);
eax=M32(edi,20);
M32(eax+ecx*4,0)=edx;
eax=0;
{u32 t=(edi+24),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,8);
{u32 a=M32(ecx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
edi=M32(eax+ecx,0);
eax=M32(esi,36);
ecx=(edi*8);
edx=M32(eax-0x8u,0);
esi=M32(eax-0x4u,0);
eax=M32(ebp-0x18u,0);
eax=M32(eax,32);
M32(eax+ecx,0)=edx;
edx=M32(ebp-0x18u,0);
M32(eax+ecx,4)=esi;
eax=M32(edx,32);
ecx=M32(eax+ecx,0);
eax=0;
{u32 a=M32(ecx,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
M32(eax+ecx,0)=edi;
eax=0;
{u32 t=(edx+36),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
{u32 a=M32(edx,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
edi=M32(eax+edx,0);
eax=M32(ecx,36);
ecx=(edi*8);
edx=M32(eax-0x8u,0);
esi=M32(eax-0x4u,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,32);
M32(eax+ecx,0)=edx;
edx=M32(ebp-0x14u,0);
M32(eax+ecx,4)=esi;
esi=M32(ebp-0x1cu,0);
eax=M32(edx,32);
ecx=M32(eax+ecx,0);
eax=0;
{u32 a=M32(ecx,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
M32(eax+ecx,0)=edi;
eax=M32(ebx,8);
{u32 t=(edx+36),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,12);
if((fa==fb)){goto L1edbfe7;}
L1edbfaf:;
ecx=M32(eax,16);
eax=M32(edx,44);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,48);
edx=M32(ecx,44);
ecx=(esi+44);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=M32(esi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edbfdb;}
L1edbfc9:;
x0=v_q(M64(ebp-0x28u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edx;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1edc028;
L1edbfdb:;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1edbfe5)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1edc028;
L1edbfe7:;
eax=M32(edx,44);
edi=M32(esi,12);
esi=M32(esi,8);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,8);
eax=M32(eax,16);
eax=M32(eax,44);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc028;}
L1edc003:;
ecx=M32(esi,0);
esp=esp-0xcu;
x0=v_q(M64(ebp-0x28u,0));
eax=M32(ecx,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(eax,0);
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ecx=M32(esi,0);
{u32 t=edx;CP(0x1edc021)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc003;}
L1edc028:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1edc037)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1edc060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1edc060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
M32(ebp-0x8u,0)=edx;
ecx=M32(eax,36);
edi=M32(eax,32);
M32(ebp-0xcu,0)=ecx;
M32(ebp,8)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc0df;}
L1edc084:;
M32(ebp-0x18u,0)=0x2u;

L1edc090:;
ecx=M32(edi,0);
ebx=M32(edx,12);
esi=M32(edx,8);
eax=M32(ecx,12);
eax=M32(eax,44);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,16);
eax=M32(eax,44);
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc0d4;}
L1edc0ae:;
edi=eax;
L1edc0b0:;
ecx=M32(esi,0);
esp=esp-0xcu;
x0=v_q(M64(ebp-0x18u,0));
eax=esp;
edx=M32(ecx,0);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
{u32 t=M32(edx,0);CP(0x1edc0c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc0b0;}
L1edc0ce:;
edi=M32(ebp,8);
edx=M32(ebp-0x8u,0);
L1edc0d4:;
edi=edi+0x8u;
M32(ebp,8)=edi;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc090;}
L1edc0df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1edc0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1edc0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
M32(ebp-0x4u,0)=edx;
ecx=M32(eax,36);
edi=M32(eax,32);
M32(ebp-0xcu,0)=ecx;
M32(ebp,8)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc1c3;}
L1edc118:;
M32(ebp-0x18u,0)=0x1u;
M32(ebp-0x24u,0)=0x0u;
L1edc126:;
ecx=M32(edi,0);
ebx=M32(edx,12);
esi=M32(edx,8);
eax=M32(ecx,12);
eax=M32(eax,44);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,16);
eax=M32(eax,44);
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc16a;}
L1edc144:;
edi=eax;
L1edc146:;
ecx=M32(esi,0);
esp=esp-0xcu;
x0=v_q(M64(ebp-0x18u,0));
eax=esp;
edx=M32(ecx,0);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
{u32 t=M32(edx,0);CP(0x1edc15d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc146;}
L1edc164:;
edi=M32(ebp,8);
edx=M32(ebp-0x4u,0);
L1edc16a:;
ecx=M32(edi,0);
ebx=M32(edx,12);
esi=M32(edx,8);
eax=M32(ecx,12);
eax=M32(eax,44);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,16);
eax=M32(eax,44);
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc1b4;}
L1edc188:;
edi=eax;

L1edc190:;
ecx=M32(esi,0);
esp=esp-0xcu;
x0=v_q(M64(ebp-0x24u,0));
eax=esp;
edx=M32(ecx,0);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
{u32 t=M32(edx,0);CP(0x1edc1a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc190;}
L1edc1ae:;
edi=M32(ebp,8);
edx=M32(ebp-0x4u,0);
L1edc1b4:;
edi=edi+0x8u;
M32(ebp,8)=edi;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc126;}
L1edc1c3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1edc1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1edc1d0:;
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
esp=esp-0x20u;
edx=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=edx;
edi=M32(ecx,32);
eax=M32(ecx,36);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc32e;}
L1edc21d:;
M32(ebp-0x30u,0)=0x1u;
L1edc224:;
eax=M32(edi,0);
M32(ebp-0x20u,0)=eax;
esi=M32(eax,12);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc239;}
L1edc233:;
esi=M32(eax,16);
M32(ebp-0x18u,0)=esi;
L1edc239:;
eax=M32(eax,0);
ecx=M32(edx,24);
ecx=M32(ecx-0x4u,0);
M32(ecx,0)=eax;
eax=M32(edx,24);
ecx=M32(ebp-0x20u,0);
edx=M32(eax-0x4u,0);
ecx=M32(ecx,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
M32(eax+ecx*4,0)=edx;
eax=M32(ebp-0x14u,0);
{u32 t=(eax+24),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
ecx=M32(edi,0);
{u32 a=M32(ecx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
edi=M32(eax+ecx,0);
eax=M32(esi,36);
ecx=(edi*8);
edx=M32(eax-0x8u,0);
esi=M32(eax-0x4u,0);
eax=M32(ebp-0x18u,0);
eax=M32(eax,32);
M32(eax+ecx,0)=edx;
edx=M32(ebp-0x18u,0);
M32(eax+ecx,4)=esi;
eax=M32(edx,32);
ecx=M32(eax+ecx,0);
eax=0;
{u32 a=M32(ecx,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
M32(eax+ecx,0)=edi;
{u32 t=(edx+36),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x1cu,0);
ecx=M32(edi,0);
eax=M32(ecx,12);
eax=M32(eax,44);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx,16);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,44);
esi=M32(ecx,8);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc2fc;}
L1edc2d5:;
ecx=M32(esi,0);
esp=esp-0xcu;
x0=v_q(M64(ebp-0x30u,0));
edi=M32(ebp-0x20u,0);
eax=M32(ecx,0);
edx=M32(eax,0);
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
{u32 t=edx;CP(0x1edc2f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc2d5;}
L1edc2f9:;
edi=M32(ebp-0x1cu,0);
L1edc2fc:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1edc30a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
edi=edi+0x8u;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc224;}
L1edc329:;
eax=M32(ecx,32);
goto L1edc330;
L1edc32e:;
eax=edi;
L1edc330:;
M32(ecx,36)=eax;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1edc350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1edc350:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=M32(ebx,24);
eax=eax-M32(ebx,20);
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edc3c1;}
L1edc360:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
L1edc362:;
eax=M32(ebx,24);
eax=M32(eax-0x4u,0);
edi=M32(eax,12);
esi=M32(eax,16);
edx=esi;
ecx=M32(edi,36);
ecx=ecx-M32(edi,32);
eax=M32(esi,36);
eax=eax-M32(esi,32);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=edi;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=esi;}
eax=M32(edx,32);
ecx=M32(edx,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc3b2;}
L1edc396:;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc3a4;}
L1edc39b:;
eax=eax+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc396;}
L1edc3a2:;
goto L1edc3b2;
L1edc3a4:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edc3b2;}
L1edc3aa:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1edc3b2)g_esp=esp;eax=f_1edbe90(ecx,0);esp+=8;edx=RG(edx);
L1edc3b2:;
eax=M32(ebx,24);
eax=eax-M32(ebx,20);
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edc362;}
L1edc3bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1edc3c1:;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1edc3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1edc3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=esi,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc3ea;}
L1edc3dc:;
eax=M32(ebp,8);
M32(esi,0)=eax;
{u32 t=(ecx+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1edc3ea:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ecx+8);
CP(0x1edc3f7)g_esp=esp;eax=f_8c14d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1edc400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1edc400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0;
ecx=M32(edi,12);
edx=M32(edi,8);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edc42a;}
L1edc418:;
esi=M32(ebp,8);

L1edc420:;
{u32 a=M32(edx+eax*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc432;}
L1edc425:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edc420;}
L1edc42a:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1edc432:;
ecx=M32(edx+ecx*4-0x4u,0);
M32(edx+eax*4,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(edi+12),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1edc450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edc450:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
{u32 a=M32(ebx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
if((fa!=fb)){goto L1edc4cd;}
L1edc476:;
eax=M32(ebx,12);
esi=esi+0x8u;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edc486;}
L1edc482:;
edi=esi;
goto L1edc48f;
L1edc486:;
edi=edx*0x34u;
edi=edi+0xffffffccu;
edi=edi+M32(esi,52);
L1edc48f:;
{u32 a=M32(ebx,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc4a3;}
L1edc495:;
M32(edi,4)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1edc4a3:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edc4b8;}
L1edc4aa:;
ecx=eax*0x34u;
eax=M32(esi,52);
esi=(ecx-0x34u);
esi=esi+eax;
eax=M32(ebx,8);
L1edc4b8:;
M32(edi,4)=eax;
eax=M32(ebx,24);
M32(esi+eax*4,8)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1edc4cd:;
{u32 a=M32(ebx,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x39911bcu,0));
if((fa!=fb)){goto L1edc4f6;}
L1edc4db:;
M32(esi,8)=0x0u;
esi=esi+0x8u;
M32(ebp-0xcu,0)=0x0u;
ecx=esi;
M32(ebp-0x8u,0)=esi;
goto L1edc599;
L1edc4f6:;
eax=M32(esi,64);
M32(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc550;}
L1edc505:;
M32(eax,0)=0x0u;
M32(eax,40)=0x1010000u;
M32(eax,44)=0xffffffffu;
M32(eax,48)=0x1u;
{u32 t=(esi+64),b=0x34u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,16)=0x7f7fffffu;
M32(eax,20)=0x7f7fffffu;
M32(eax,24)=0x7f7fffffu;
M32(eax,28)=0xff7fffffu;
M32(eax,32)=0xff7fffffu;
M32(eax,36)=0xff7fffffu;
goto L1edc565;
L1edc550:;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+60);
CP(0x1edc55d)g_esp=esp;eax=f_1ede900(ecx,0);esp+=12;
x1=v_d(M32(0x39911bcu,0));
L1edc565:;
ecx=M32(esi,64);
esi=(esi+8);
ecx=ecx-M32(esi,52);
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x8u,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=edi;
if(!((i32)fr==0)){goto L1edc58b;}
L1edc587:;
ecx=esi;
goto L1edc599;
L1edc58b:;
eax=M32(esi,52);
ecx=edi*0x34u;
eax=eax+0xffffffccu;
M32(ebp-0xcu,0)=edi;
ecx=ecx+eax;
L1edc599:;
x0=MV(0x399d9c0u,0);
x2=x1;
M16(ecx,41)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M8(ecx,43)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x10u,0)=ecx;
MV(ebp-0x54u,0)=x0;
M8(ebp-0x1u,0)=(u8)edx;
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x2[0];
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc714;}
L1edc5dd:;
x3=v_d(M32(ebp-0x48u,0));
x4=v_d(M32(ebp-0x4cu,0));
x5=v_d(M32(ebp-0x50u,0));
x6=v_d(M32(ebp-0x54u,0));
M8(ebp-0x2u,0)=0x0u;
M8(ebp-0x3u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;

L1edc610:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edc621;}
L1edc616:;
edx=ecx*0x34u;
ecx=M32(esi,52);
esi=(edx-0x34u);
esi=esi+ecx;
L1edc621:;
edi=(esi+16);
M32(ebp-0x18u,0)=esi;
x0=v_d(M32(edi,4));
edx=(edi+4);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
esi=(edi+8);
ecx=(ebp-0x50u);
x0=v_d(M32(esi,0));
if((!(da>db))){ecx=edx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x5=v_d(M32(ecx,0));
ecx=(ebp-0x4cu);
x0=v_d(M32(edi,0));
if((!(da>db))){ecx=esi;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x4=v_d(M32(ecx,0));
ecx=(ebp-0x54u);
if((!(da>db))){ecx=edi;}
edi=edi+0xcu;
{double a=v_f(x1),b=MF(edi,4);da=a;db=b;}
edx=(edi+4);
esi=(edi+8);
x6=v_d(M32(ecx,0));
ecx=(ebp-0x44u);
M32(ebp-0x54u,0)=x6[0];
if((!(da>db))){ecx=edx;}
M32(ebp-0x50u,0)=x5[0];
{double a=v_f(x2),b=MF(esi,0);da=a;db=b;}
M32(ebp-0x4cu,0)=x4[0];
x1=v_d(M32(ecx,0));
ecx=(ebp-0x40u);
if((!(da>db))){ecx=esi;}
esi=M32(ebp-0x18u,0);
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
x2=v_d(M32(ecx,0));
ecx=(ebp-0x48u);
if((!(da>db))){ecx=edi;}
edi=M32(ebp-0x1cu,0);
edx=0;
{u8 a=M8(esi,40),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(ecx,0));
ecx=M8(ebp-0x1u,0);
if((fa!=fb)){edx=ecx;}
M32(ebp-0x48u,0)=x3[0];
ecx=M32(ebp-0x10u,0);
eax=eax+0x4u;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|M8(esi,41))<<8);
M8(ebp-0x2u,0)=(u8)(edx>>8);
M8(ecx,41)=(u8)(edx>>8);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x3u,0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|M8(esi,42))<<8);
M8(ecx,42)=(u8)(edx>>8);
edi=edi|M32(esi,44);
M32(ecx,44)=edi;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x28u,0);
edi=edi|M32(esi,48);
M8(ebp-0x3u,0)=(u8)(edx>>8);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x4u,0))<<8);
M32(ecx,48)=edi;
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|M8(esi,43))<<8);
esi=M32(ebp-0x8u,0);
M8(ecx,43)=(u8)(edx>>8);
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x2[0];
M8(ebp-0x1u,0)=(u8)edx;
M32(ebp-0x28u,0)=edi;
M8(ebp-0x4u,0)=(u8)(edx>>8);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc610;}
L1edc710:;
x0=MV(ebp-0x54u,0);
L1edc714:;
{u32 a=M32(ebx,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc726;}
L1edc71a:;
edi=M32(ebp-0xcu,0);
M32(ecx,4)=0x0u;
goto L1edc750;
L1edc726:;
eax=M32(ebx,8);
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edc735;}
L1edc730:;
eax=M32(ebp-0x8u,0);
goto L1edc746;
L1edc735:;
esi=M32(ebp-0x8u,0);
ecx=eax*0x34u;
eax=M32(esi,52);
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
L1edc746:;
esi=M32(ebx,24);
edi=M32(ebp-0xcu,0);
M32(eax+esi*4,8)=edi;
L1edc750:;
{u32 a=M32(ebx,20),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
MV(ecx,16)=x0;
M8(ecx,40)=(u8)edx;
x0=v_q(M64(ebp-0x44u,0));
M64(ecx,32)=v_lo64(x0);
if((fa>fb)){goto L1edc7b8;}
L1edc76a:;
eax=M32(ebx,12);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edc8b3;}
L1edc776:;
edx=(ecx+8);
M32(ebp-0x28u,0)=edx;

L1edc780:;
ecx=M32(eax,0);
M32(edx,0)=ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edc78e;}
L1edc78a:;
ecx=esi;
goto L1edc79c;
L1edc78e:;
edx=ecx*0x34u;
ecx=M32(esi,52);
edx=edx+0xffffffccu;
ecx=ecx+edx;
edx=M32(ebp-0x28u,0);
L1edc79c:;
edx=edx+0x4u;
M32(ecx,4)=edi;
eax=eax+0x4u;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edc780;}
L1edc7ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1edc7b8:;
x3=v_d(M32(ecx,28));
x2=v_d(M32(ecx,32));
x3=S_subss(x3,v_d(M32(ecx,16)));
x2=S_subss(x2,v_d(M32(ecx,20)));
x1=v_d(M32(ecx,36));
x0=v_d(M32(0x399a940u,0));
x1=S_subss(x1,v_d(M32(ecx,24)));
x3=S_andps(x3,x0);
x2=S_andps(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x1=S_andps(x1,x0);
if((!(da>db))){goto L1edc821;}
L1edc7ec:;
ecx=0;
eax=0x2u;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1edc812;}
L1edc7fd:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1edc826;}
L1edc802:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1edc836;}
L1edc807:;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=ecx;
goto L1edc84b;
L1edc812:;
M32(ebp-0x30u,0)=0x3f800000u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=ecx;
goto L1edc84b;
L1edc821:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edc836;}
L1edc826:;
M32(ebp-0x2cu,0)=0x3f800000u;
M32(ebp-0x28u,0)=0x0u;
goto L1edc844;
L1edc836:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x3f800000u;
L1edc844:;
M32(ebp-0x30u,0)=0x0u;
L1edc84b:;
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x3cu);
x0=v_q(M64(ebp-0x30u,0));
edx=M32(ebx,16);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=ecx;
eax=edx;
ecx=M32(ebx,12);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
M64(ebp-0x3cu,0)=v_lo64(x0);
CP(0x1edc87e)g_esp=esp;eax=f_1edec60(ecx,edx);esp+=4;
esi=M32(ebx,20);
esp=esp+0x8u;
eax=M32(ebx,12);
ecx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edi=(eax+esi*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1edc89c)g_esp=esp;eax=f_1edc450(ecx,0);esp+=24;edx=RG(edx);
eax=M32(ebx,20);
ecx=M32(ebp-0x14u,0);
eax=eax-esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1edc8b3)g_esp=esp;eax=f_1edc450(ecx,0);esp+=24;edx=RG(edx);
L1edc8b3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1edc8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edc8c0:;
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
esp-=4;M32(esp,0)=0x280562du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
edx=ecx;
esi=0;
M32(ebp-0x14u,0)=edx;
edi=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=eax;
eax=0x4ec4ec4fu;
ecx=M32(edx,64);
ecx=ecx-M32(edx,60);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1edc947;}
L1edc927:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edcaf9;}
L1edc932:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
SG(ebx);CP(0x1edc93b)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
L1edc947:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,64);
ecx=ecx-M32(eax,60);
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edca97;}
L1edc978:;
edx=M32(ebp-0x14u,0);
esi=ecx;
ecx=(edx+72);
eax=(edx+8);
M32(ebp-0x24u,0)=ecx;
L1edc986:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edc98e;}
L1edc98a:;
esi=eax;
goto L1edc999;
L1edc98e:;
eax=esi*0x34u;
esi=M32(edx,60);
esi=esi+0xffffffccu;
esi=esi+eax;
L1edc999:;
ecx=M32(esi,0);
edx=(esi+40);
esp-=4;M32(esp,0)=edx;
esi=esi+0x10u;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1edc9ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(esi,12));
x3=(V){0,0,0,0};
x2=v_d(M32(esi,16));
x2=S_subss(x2,v_d(M32(esi,4)));
x1=S_subss(x1,v_d(M32(esi,0)));
x0=v_d(M32(esi,20));
x0=S_subss(x0,v_d(M32(esi,8)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edca30;}
L1edc9eb:;
x0=x2;
x2=S_andps(x2,MV(0x399a940u,0));
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x0=S_subss(x0,x3);
{double a=v_f(x2),b=MF(0x3990e68u,0);da=a;db=b;}
x0=S_andps(x0,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edca1f;}
L1edca15:;
x2=v_d(M32(0x398f77cu,0));
goto L1edca27;
L1edca1f:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edca27:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1edca30;}
L1edca2c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1edca32;
L1edca30:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1edca32:;
ecx=M32(ebp-0x28u,0);
M8(ecx,0)=(u8)eax;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edca49;}
L1edca3c:;
eax=M32(ebp-0x20u,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0x30u,0)=edi;
goto L1edca62;
L1edca49:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x34u);
CP(0x1edca56)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x1cu,0);
L1edca62:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,64);
ecx=ecx-M32(eax,60);
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx+8);
if((ca<cb)){goto L1edc986;}
L1edca94:;
esi=M32(ebp-0x34u,0);
L1edca97:;
ecx=M32(ebp-0x14u,0);
eax=edi;
esp-=4;M32(esp,0)=0xffffffffu;
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1edcaad)g_esp=esp;eax=f_1edc450(ecx,0);esp+=24;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edcae6;}
L1edcab8:;
eax=M32(ebp-0x18u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edcad6;}
L1edcac9:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edcafe;}
L1edcad6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1edcae3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1edcae6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edcaf9:;
CP(0x1edcafe)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1edcafe);
L1edcafe:;
SG(ebx);SG(edi);CP(0x1edcb03)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1edcb03);
}
u32 f_1edcb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edcb10:;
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
esp-=4;M32(esp,0)=0x27e34fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(ebp-0x14u,0)=ecx;
esi=0;
M32(ebp-0x28u,0)=eax;
edi=0;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x34u,0)=eax;
ecx=ecx+0x3cu;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x18u,0)=eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edcd38;}
L1edcb8e:;
eax=M32(ebp-0x14u,0);
esi=ecx;
eax=eax+0x8u;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=eax;

L1edcba0:;
edx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edcbab;}
L1edcba7:;
esi=eax;
goto L1edcbb3;
L1edcbab:;
eax=esi*0x34u;
esi=(edx-0x34u);
esi=esi+eax;
L1edcbb3:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edccc2;}
L1edcbbd:;
eax=M32(ecx,0);
edx=M32(eax,8);
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
esi=esi+0x10u;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
eax=eax+0x48u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1edcbd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(esi,12));
x3=(V){0,0,0,0};
x2=v_d(M32(esi,16));
x2=S_subss(x2,v_d(M32(esi,4)));
x1=S_subss(x1,v_d(M32(esi,0)));
x0=v_d(M32(esi,20));
x0=S_subss(x0,v_d(M32(esi,8)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edcc58;}
L1edcc13:;
x0=x2;
x2=S_andps(x2,MV(0x399a940u,0));
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x0=S_subss(x0,x3);
{double a=v_f(x2),b=MF(0x3990e68u,0);da=a;db=b;}
x0=S_andps(x0,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edcc47;}
L1edcc3d:;
x2=v_d(M32(0x398f77cu,0));
goto L1edcc4f;
L1edcc47:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edcc4f:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1edcc58;}
L1edcc54:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1edcc5a;
L1edcc58:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1edcc5a:;
ecx=M32(ebp-0x2cu,0);
M8(ecx,0)=(u8)eax;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edcc71;}
L1edcc64:;
eax=M32(ebp-0x24u,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0x38u,0)=edi;
goto L1edcc8a;
L1edcc71:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x3cu);
CP(0x1edcc7e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x20u,0);
L1edcc8a:;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x18u,0)=eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){goto L1edcba0;}
L1edccc0:;
goto L1edcd35;
L1edccc2:;
ecx=M32(ebp-0x1cu,0);
eax=0x4ec4ec4fu;
esi=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=M32(ecx,4);
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edccee;}
L1edcce6:;
eax=esi*0x34u;
eax=eax+M32(ebp-0x18u,0);
goto L1edcd2f;
L1edccee:;
if((fa<=fb)){goto L1edcd35;}
L1edccf0:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,68);
eax=0x4ec4ec4fu;
ecx=ecx-M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edcd1d;}
L1edcd0e:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1edcd1b)g_esp=esp;eax=f_1eded50(ecx,0);esp+=12;
goto L1edcd35;
L1edcd1d:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
esi=esi-M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1edcd2f)g_esp=esp;eax=f_1edebf0(0,0);esp+=16;
L1edcd2f:;
ecx=M32(ebp-0x14u,0);
M32(ecx,64)=eax;
L1edcd35:;
esi=M32(ebp-0x3cu,0);
L1edcd38:;
ecx=M32(ebp-0x14u,0);
eax=edi;
esp-=4;M32(esp,0)=0xffffffffu;
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1edcd4e)g_esp=esp;eax=f_1edc450(ecx,0);esp+=24;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edcd87;}
L1edcd59:;
eax=M32(ebp-0x28u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edcd77;}
L1edcd6a:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edcd9a;}
L1edcd77:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1edcd84)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1edcd87:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edcd9a:;
SG(ebx);SG(edi);CP(0x1edcd9f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1edcd9f);
}
u32 f_1edcda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edcda0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
x7=v_d(M32(0x398f77cu,0));
edx=(ecx+8);
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
L1edcdcf:;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edcdda;}
L1edcdd6:;
edi=edx;
goto L1edcdeb;
L1edcdda:;
ecx=M32(ebp-0x14u,0);
edi=eax*0x34u;
eax=M32(edx,52);
eax=eax+0xffffffccu;
edi=edi+eax;
eax=M32(ebp-0x8u,0);
L1edcdeb:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edce0b;}
L1edcdf0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edcfff;}
L1edcdf8:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1edce00)g_esp=esp;eax=f_1edcda0(ecx,0);esp+=8;
x7=v_d(M32(0x398f77cu,0));
edx=M32(ebp-0x10u,0);
L1edce0b:;
eax=M32(edi,8);
esi=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edce1a;}
L1edce15:;
M32(ebp-0x4u,0)=edx;
goto L1edce28;
L1edce1a:;
ecx=eax*0x34u;
eax=M32(edx,52);
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x4u,0)=eax;
L1edce28:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edce33;}
L1edce2c:;
eax=edx;
M32(ebp-0xcu,0)=edx;
goto L1edce41;
L1edce33:;
eax=M32(edx,52);
ecx=esi*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
L1edce41:;
ecx=M32(ebp-0x4u,0);
esi=(eax+16);
x1=v_d(M32(esi,4));
eax=(ebp-0x2cu);
edx=(esi+8);
x2=MV(ecx,16);
x0=v_q(M64(ecx,32));
ecx=(esi+4);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=x2;
x0=S_shufps(x0,x2,85);
if((!(da>db))){eax=esi;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(edx,0));
MV(ebp-0x2cu,0)=x2;
x3=v_d(M32(eax,0));
eax=(ebp-0x28u);
if((!(da>db))){eax=ecx;}
x2=S_shufps(x2,x2,170);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
ecx=(esi+12);
esi=(ecx+8);
x0=v_d(M32(ebp-0x20u,0));
x4=v_d(M32(eax,0));
eax=(ebp-0x24u);
if((!(da>db))){eax=edx;}
edx=(ecx+4);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x20u);
x0=v_d(M32(ebp-0x1cu,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x28u,0)=x4[0];
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x4=S_subss(x4,v_d(M32(edi,20)));
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x2cu,0)=x3[0];
x3=S_subss(x3,v_d(M32(edi,16)));
M32(ebp-0x24u,0)=x1[0];
x5=v_d(M32(eax,0));
eax=(ebp-0x1cu);
x1=S_subss(x1,v_d(M32(edi,24)));
if((!(da>db))){eax=edx;}
x4=S_mulss(x4,x4);
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x18u);
x3=S_mulss(x3,x3);
if((!(da>db))){eax=esi;}
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x3=(V){0,0,0,0};
x6=v_d(M32(eax,0));
M32(ebp-0x20u,0)=x5[0];
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x18u,0)=x6[0];
x4=S_addss(x4,x1);
x1=v_d(M32(0x399a940u,0));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edcf62;}
L1edcf32:;
x0=x4;
x4=S_andps(x4,x1);
x4=S_addss(x4,v_d(M32(0x398fe6cu,0)));
x0=S_subss(x0,x3);
{double a=v_f(x4),b=MF(0x3990e68u,0);da=a;db=b;}
x0=S_andps(x0,x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edcf59;}
L1edcf54:;
x4=x7;
goto L1edcf5d;
L1edcf59:;
x4=S_mulss(x4,x7);
L1edcf5d:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1edcfbe;}
L1edcf62:;
x2=S_subss(x2,v_d(M32(edi,32)));
x5=S_subss(x5,v_d(M32(edi,28)));
x6=S_subss(x6,v_d(M32(edi,36)));
x2=S_mulss(x2,x2);
x5=S_mulss(x5,x5);
x6=S_mulss(x6,x6);
x2=S_addss(x2,x5);
x2=S_addss(x2,x6);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edcfff;}
L1edcf8e:;
x0=x2;
x2=S_andps(x2,x1);
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x0=S_subss(x0,x3);
{double a=v_f(x2),b=MF(0x3990e68u,0);da=a;db=b;}
x0=S_andps(x0,x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edcfb5;}
L1edcfb0:;
x2=x7;
goto L1edcfb9;
L1edcfb5:;
x2=S_mulss(x2,x7);
L1edcfb9:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1edcfff;}
L1edcfbe:;
eax=M32(ebp-0x4u,0);
{u8 a=M8(eax,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edcfd4;}
L1edcfc7:;
eax=M32(ebp-0xcu,0);
{u8 a=M8(eax,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edcfd4;}
L1edcfd0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1edcfd6;
L1edcfd4:;
eax=(eax&0xffffff00u)|(u8)(0);
L1edcfd6:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,40)=(u8)eax;
x0=MV(ebp-0x2cu,0);
MV(edi,16)=x0;
x0=v_q(M64(ebp-0x1cu,0));
M64(edi,32)=v_lo64(x0);
if((fa==fb)){goto L1edcfff;}
L1edcff1:;
eax=M32(edi,4);
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
goto L1edcdcf;
L1edcfff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1edd010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1edd010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x3=v_d(M32(0x398f76cu,0));
eax=(ecx+8);
ecx=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
L1edd02d:;
M32(ebp,8)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edd038;}
L1edd034:;
edi=eax;
goto L1edd046;
L1edd038:;
eax=M32(eax,52);
edi=ecx*0x34u;
eax=eax+0xffffffccu;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
L1edd046:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edd055;}
L1edd04a:;
eax=M32(eax,52);
ecx=edx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
L1edd055:;
x6=v_d(M32(eax,16));
ebx=(eax+16);
x5=v_d(M32(edi,16));
x1=x6;
x1=S_subss(x1,x3);
M32(ebp,12)=eax;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd075:;
x0=v_d(M32(ebx,4));
x2=v_d(M32(edi,20));
x0=S_subss(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd08c:;
x0=v_d(M32(ebx,8));
x4=v_d(M32(edi,24));
x0=S_subss(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd0a3:;
x0=v_d(M32(ebx,12));
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd0b1:;
x0=v_d(M32(ebx,16));
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd0bf:;
x0=v_d(M32(ebx,20));
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd0cd:;
x2=v_d(M32(edi,28));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd0d7:;
x0=v_d(M32(eax,20));
x1=v_d(M32(edi,32));
x0=S_subss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd0ea:;
x0=v_d(M32(eax,24));
x4=v_d(M32(edi,36));
x0=S_subss(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd0fd:;
x0=v_d(M32(eax,28));
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd10b:;
x0=v_d(M32(eax,32));
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1edd12b;}
L1edd119:;
x0=v_d(M32(eax,36));
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L1edd1cf;}
L1edd12b:;
x0=v_d(M32(edi,20));
eax=(edi+20);
{double a=v_f(x0),b=MF(ebx,4);da=a;db=b;}
edx=(ebx+4);
ecx=(edi+24);
esi=(ebx+8);
x0=v_d(M32(ecx,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(edi+16);
if((da>db)){ecx=esi;}
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
x0=v_d(M32(ecx,0));
if((da>db)){eax=ebx;}
eax=M32(eax,0);
M32(ebx,0)=eax;
ebx=ebx+0xcu;
M32(edx,0)=x1[0];
eax=(ebx+4);
M32(esi,0)=x0[0];
edx=(edi+28);
edi=(edx+8);
x0=v_d(M32(ebx,0));
ecx=(edx+4);
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
esi=(ebx+8);
x0=v_d(M32(eax,0));
if((da>db)){edx=ebx;}
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(esi,0));
x2=v_d(M32(edx,0));
if((da>db)){ecx=eax;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x1=v_d(M32(ecx,0));
x2=S_unpcklps(x2,x1);
if((da>db)){edi=esi;}
x0=v_d(M32(edi,0));
M32(ebp-0x8u,0)=x0[0];
eax=M32(ebp-0x8u,0);
M64(ebx,0)=v_lo64(x2);
M32(ebx,8)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edd1cf;}
L1edd1bf:;
ecx=eax;
eax=M32(ebp,12);
edx=M32(eax,4);
eax=M32(ebp-0x4u,0);
goto L1edd02d;
L1edd1cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1edd1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edd1e0:;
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
esi=ecx;
eax=0x4ec4ec4fu;
esp-=4;M32(esp,0)=edi;
ecx=0x0u;
M32(ebp-0x8u,0)=esi;
edx=M32(esi,64);
edi=M32(esi,60);
edx=edx-edi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edd41e;}
L1edd22d:;

L1edd230:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edd239;}
L1edd234:;
edi=(esi+8);
goto L1edd241;
L1edd239:;
eax=ecx*0x34u;
edi=edi+0xffffffccu;
edi=edi+eax;
L1edd241:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edd41e;}
L1edd24b:;
x0=MV(edi,16);
edx=M32(ecx,0);
esi=(edi+16);
eax=(edi+40);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
MV(ebp-0x20u,0)=x0;
eax=eax+0x48u;
x0=v_q(M64(esi,16));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x0);
{u32 t=M32(edx,8);CP(0x1edd271)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x7=v_d(M32(esi,0));
x4=(V){0,0,0,0};
x1=v_d(M32(esi,12));
x2=v_d(M32(esi,16));
x1=S_subss(x1,x7);
x2=S_subss(x2,v_d(M32(esi,4)));
x0=v_d(M32(esi,20));
x0=S_subss(x0,v_d(M32(esi,8)));
x3=v_d(M32(0x399a940u,0));
x5=v_d(M32(0x398fe6cu,0));
x2=S_mulss(x2,x2);
x6=v_d(M32(0x3990e68u,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edd2ff;}
L1edd2ca:;
x0=x2;
x2=S_andps(x2,x3);
x2=S_addss(x2,x5);
x0=S_subss(x0,x4);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
x0=S_andps(x0,x3);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edd2ee;}
L1edd2e4:;
x2=v_d(M32(0x398f77cu,0));
goto L1edd2f6;
L1edd2ee:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edd2f6:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1edd2ff;}
L1edd2fb:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1edd301;
L1edd2ff:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1edd301:;
x2=v_d(M32(ebp-0x20u,0));
x0=v_d(M32(ebp-0x1cu,0));
x2=S_subss(x2,x7);
x1=v_d(M32(ebp-0x18u,0));
M8(edi,40)=(u8)eax;
x0=S_subss(x0,v_d(M32(edi,20)));
x1=S_subss(x1,v_d(M32(edi,24)));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edd36f;}
L1edd33e:;
x0=x2;
x2=S_andps(x2,x3);
x2=S_addss(x2,x5);
x0=S_subss(x0,x4);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
x0=S_andps(x0,x3);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edd362;}
L1edd358:;
x2=v_d(M32(0x398f77cu,0));
goto L1edd36a;
L1edd362:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edd36a:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1edd3db;}
L1edd36f:;
x1=v_d(M32(ebp-0x14u,0));
x2=v_d(M32(ebp-0x10u,0));
x2=S_subss(x2,v_d(M32(edi,32)));
x1=S_subss(x1,v_d(M32(edi,28)));
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,v_d(M32(edi,36)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edd3ef;}
L1edd3aa:;
x0=x2;
x2=S_andps(x2,x3);
x2=S_addss(x2,x5);
x0=S_subss(x0,x4);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
x0=S_andps(x0,x3);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edd3ce;}
L1edd3c4:;
x2=v_d(M32(0x398f77cu,0));
goto L1edd3d6;
L1edd3ce:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edd3d6:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1edd3ef;}
L1edd3db:;
esi=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edd3f2;}
L1edd3e2:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
CP(0x1edd3ed)g_esp=esp;eax=f_1edcda0(ecx,0);esp+=8;
goto L1edd3f2;
L1edd3ef:;
esi=M32(ebp-0x4u,0);
L1edd3f2:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=0x4ec4ec4fu;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x8u,0);
ecx=M32(esi,64);
edi=M32(esi,60);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edd230;}
L1edd41e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1edd430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edd430:;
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
esi=ecx;
eax=0x4ec4ec4fu;
esp-=4;M32(esp,0)=edi;
ecx=0x0u;
M32(ebp-0x8u,0)=esi;
edx=M32(esi,64);
edi=M32(esi,60);
edx=edx-edi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edd66f;}
L1edd47d:;

L1edd480:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edd489;}
L1edd484:;
edi=(esi+8);
goto L1edd491;
L1edd489:;
eax=ecx*0x34u;
edi=edi+0xffffffccu;
edi=edi+eax;
L1edd491:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edd66f;}
L1edd49b:;
x0=MV(edi,16);
edx=M32(ecx,0);
esi=(edi+16);
eax=(edi+40);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
MV(ebp-0x20u,0)=x0;
eax=eax+0x48u;
x0=v_q(M64(esi,16));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x0);
{u32 t=M32(edx,12);CP(0x1edd4c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x6=v_d(M32(esi,0));
x3=(V){0,0,0,0};
x1=v_d(M32(esi,12));
x2=v_d(M32(esi,16));
x1=S_subss(x1,x6);
x2=S_subss(x2,v_d(M32(esi,4)));
x0=v_d(M32(esi,20));
x0=S_subss(x0,v_d(M32(esi,8)));
x7=v_d(M32(0x399a940u,0));
x4=v_d(M32(0x398fe6cu,0));
x2=S_mulss(x2,x2);
x5=v_d(M32(0x3990e68u,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edd54f;}
L1edd51a:;
x0=x2;
x2=S_andps(x2,x7);
x2=S_addss(x2,x4);
x0=S_subss(x0,x3);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
x0=S_andps(x0,x7);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edd53e;}
L1edd534:;
x2=v_d(M32(0x398f77cu,0));
goto L1edd546;
L1edd53e:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edd546:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1edd54f;}
L1edd54b:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1edd551;
L1edd54f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1edd551:;
x2=v_d(M32(ebp-0x20u,0));
x0=v_d(M32(ebp-0x1cu,0));
x2=S_subss(x2,x6);
x1=v_d(M32(ebp-0x18u,0));
M8(edi,40)=(u8)eax;
x0=S_subss(x0,v_d(M32(edi,20)));
x1=S_subss(x1,v_d(M32(edi,24)));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edd5bf;}
L1edd58e:;
x0=x2;
x2=S_andps(x2,x7);
x2=S_addss(x2,x4);
x0=S_subss(x0,x3);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
x0=S_andps(x0,x7);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edd5b2;}
L1edd5a8:;
x2=v_d(M32(0x398f77cu,0));
goto L1edd5ba;
L1edd5b2:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edd5ba:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1edd62b;}
L1edd5bf:;
x1=v_d(M32(ebp-0x14u,0));
x2=v_d(M32(ebp-0x10u,0));
x2=S_subss(x2,v_d(M32(edi,32)));
x1=S_subss(x1,v_d(M32(edi,28)));
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,v_d(M32(edi,36)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1edd640;}
L1edd5fa:;
x0=x2;
x2=S_andps(x2,x7);
x2=S_addss(x2,x4);
x0=S_subss(x0,x3);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
x0=S_andps(x0,x7);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1edd61e;}
L1edd614:;
x2=v_d(M32(0x398f77cu,0));
goto L1edd626;
L1edd61e:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L1edd626:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1edd640;}
L1edd62b:;
esi=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edd643;}
L1edd632:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1edd63e)g_esp=esp;eax=f_1edd010(ecx,0);esp+=12;
goto L1edd643;
L1edd640:;
esi=M32(ebp-0x4u,0);
L1edd643:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=0x4ec4ec4fu;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x8u,0);
ecx=M32(esi,64);
edi=M32(esi,60);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edd480;}
L1edd66f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1edd680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1edd680:;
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
esp-=4;M32(esp,0)=0x2805658u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebx,16);
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,4)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x3945b0cu;
M32(esi,8)=0x0u;
M32(esi,24)=0x7f7fffffu;
M32(esi,28)=0x7f7fffffu;
M32(esi,32)=0x7f7fffffu;
M32(esi,36)=0xff7fffffu;
M32(esi,40)=0xff7fffffu;
M32(esi,44)=0xff7fffffu;
M32(esi,48)=0x1010000u;
M32(esi,52)=0xffffffffu;
M32(esi,56)=0x1u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
eax=M32(ebx,8);
M8(ebp-0x4u,0)=0x1u;
x0=MV(eax,0);
MV(esi,72)=x0;
x0=MV(eax,16);
MV(esi,88)=x0;
x0=MV(eax,32);
eax=M32(ebx,12);
MV(esi,104)=x0;
edx=M32(eax,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edd763;}
L1edd74d:;
eax=M32(eax,0);
eax=M32(eax,0);
M32(esi,8)=eax;
M32(eax,8)=ecx;
M32(eax,4)=0x0u;
goto L1edd84b;
L1edd763:;
ecx=M32(esi,68);
edi=(esi+60);
ecx=ecx-M32(edi,0);
esi=(edx*2-0x2u);
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edd79b;}
L1edd787:;
{u32 a=esi,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edd869;}
L1edd793:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1edd79b)g_esp=esp;eax=f_1ede870(ecx,0);esp+=8;
L1edd79b:;
eax=M32(ebx,12);
esi=M32(eax,0);
eax=M32(eax,4);
eax=(esi+eax*4);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edd848;}
L1edd7b1:;
ecx=M32(esi,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
eax=M32(eax,4);
M32(ecx,8)=eax;
eax=0x4ec4ec4fu;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x18u,0)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
M32(ecx,4)=eax;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edd830;}
L1edd7e7:;
x0=v_d(M32(0x39911bcu,0));
M32(eax,0)=ecx;
M32(eax,40)=0x1010000u;
M32(eax,44)=0xffffffffu;
M32(eax,48)=0x1u;
{u32 t=(edi+4),b=0x34u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,16)=0x7f7fffffu;
M32(eax,20)=0x7f7fffffu;
M32(eax,24)=0x7f7fffffu;
M32(eax,28)=x0[0];
M32(eax,32)=x0[0];
M32(eax,36)=x0[0];
goto L1edd83c;
L1edd830:;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1edd83c)g_esp=esp;eax=f_1ede900(ecx,0);esp+=12;
L1edd83c:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edd7b1;}
L1edd848:;
esi=M32(ebp-0x14u,0);
L1edd84b:;
ecx=esi;
CP(0x1edd852)g_esp=esp;eax=f_1edc8c0(ecx,0);esp+=4;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L1edd869:;
CP(0x1edd86e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1edd86e);
}
u32 f_1edd870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1edd870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,60);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edd8c5;}
L1edd893:;
ecx=M32(esi,68);
eax=0x4ec4ec4fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1edd8b0)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
L1edd8c5:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3945550u;
if(((i8)fr==0)){goto L1edd8e1;}
L1edd8d1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1edd8de)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1edd8e1:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1edd900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1edd900:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x100u;
x7=v_d(M32(ecx,12));
x5=v_d(M32(0x398fc00u,0));
x0=x7;
x0=S_subss(x0,v_d(M32(ecx,0)));
x3=v_d(M32(edx,0));
x4=v_d(M32(edx,4));
M32(ebp-0x2cu,0)=x7[0];
x7=v_d(M32(edx,12));
x7=S_subss(x7,x3);
x6=v_d(M32(edx,8));
x3=S_addss(x3,v_d(M32(edx,12)));
x0=S_mulss(x0,x5);
eax=M32(ebx,8);
x7=S_mulss(x7,x5);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0xf0u,0)=x0[0];
x0=v_d(M32(ecx,16));
x0=S_subss(x0,v_d(M32(ecx,4)));
M32(ebp-0x18u,0)=x7[0];
M32(ebp-0xfcu,0)=x7[0];
x7=v_d(M32(edx,16));
x7=S_subss(x7,x4);
x3=S_mulss(x3,x5);
x4=S_addss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x5);
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0xecu,0)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_subss(x0,v_d(M32(ecx,8)));
M32(ebp-0x1cu,0)=x7[0];
M32(ebp-0xf8u,0)=x7[0];
x7=v_d(M32(edx,20));
x7=S_subss(x7,x6);
M32(ebp-0x60u,0)=x3[0];
x6=S_addss(x6,v_d(M32(edx,20)));
x3=MV(eax,32);
x0=S_mulss(x0,x5);
x6=S_mulss(x6,x5);
x4=S_mulss(x4,x5);
x2=x6;
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0xe8u,0)=x0[0];
x0=x3;
x2=S_movlhps(x2,x2);
x0=S_shufps(x0,x3,57);
M32(ebp-0x5cu,0)=x4[0];
x2=v_setlo(x2,M64(ebp-0x60u,0));
x4=MV(eax,0);
x2=S_subps(x2,x0);
x7=S_mulss(x7,x5);
x5=MV(eax,16);
M32(ebp-0x58u,0)=x6[0];
x1=x4;
x1=S_shufps(x1,x5,79);
x6=x2;
x6=S_shufps(x6,x2,85);
x0=x2;
x0=S_shufps(x0,x2,0);
x1=S_shufps(x1,x1,56);
x6=S_mulps(x6,x1);
x1=v_d(M32(ecx,0));
x1=S_addss(x1,v_d(M32(ebp-0x2cu,0)));
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,170);
x5=S_shufps(x5,x3,78);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
M32(ebp-0x14u,0)=x7[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
M32(ebp-0xf4u,0)=x7[0];
x6=S_addps(x6,x2);
x3=x6;
x2=x6;
x3=S_shufps(x3,x6,170);
x2=S_shufps(x2,x6,85);
x6=S_subss(x6,x1);
x1=v_d(M32(ecx,4));
MV(ebp-0xc0u,0)=x6;
M32(ebp-0x60u,0)=x6[0];
x1=S_addss(x1,v_d(M32(ecx,16)));
x7=v_d(M32(eax,16));
x5=v_d(M32(eax,28));
x6=v_d(M32(eax,8));
x4=v_d(M32(eax,4));
x1=S_mulss(x1,x0);
M32(ebp-0x2cu,0)=x4[0];
x2=S_subss(x2,x1);
x1=v_d(M32(ecx,8));
x1=S_addss(x1,v_d(M32(ecx,20)));
MV(ebp-0xb0u,0)=x2;
x1=S_mulss(x1,x0);
M32(ebp-0x5cu,0)=x2[0];
x2=v_d(M32(eax,32));
x3=S_subss(x3,x1);
x1=x7;
x1=S_mulss(x1,x2);
MV(ebp-0xa0u,0)=x3;
M32(ebp-0x58u,0)=x3[0];
x3=v_d(M32(eax,20));
x0=x3;
x0=S_mulss(x0,x5);
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,x2);
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x84u,0)=x1[0];
x1=x6;
x1=S_mulss(x1,x5);
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,x7);
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x80u,0)=x1[0];
x1=x4;
x4=v_d(M32(eax,24));
x1=S_mulss(x1,x3);
x4=S_mulss(x4,x3);
x1=S_subss(x1,x0);
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x7cu,0)=x1[0];
x1=v_d(M32(eax,12));
x0=x1;
x0=S_mulss(x0,x2);
x4=S_subss(x4,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x2);
x2=v_d(M32(eax,24));
M32(ebp-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp-0x38u,0)=x4[0];
M32(ebp-0x78u,0)=x4[0];
x4=v_d(M32(ebp-0x10u,0));
x4=S_subss(x4,x0);
x0=x4;
M32(ebp-0x10u,0)=x4[0];
M32(ebp-0x74u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x4=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x28u,0));
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,x7);
x2=S_mulss(x2,x4);
M32(ebp-0x28u,0)=x3[0];
M32(ebp-0x70u,0)=x3[0];
x3=x1;
x3=S_mulss(x3,x5);
x3=S_subss(x3,x0);
M32(ebp-0x4u,0)=x3[0];
M32(ebp-0x6cu,0)=x3[0];
x3=v_d(M32(eax,0));
x0=x3;
x0=S_mulss(x0,x5);
x2=S_subss(x2,x0);
M32(ebp-0x30u,0)=x2[0];
x5=v_d(M32(ebp-0x38u,0));
x3=S_mulss(x3,x7);
x0=x5;
x7=v_d(M32(eax,0));
x7=S_mulss(x7,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x4);
x4=v_d(M32(0x399a940u,0));
x7=S_addss(x7,x0);
M32(ebp-0x68u,0)=x2[0];
x3=S_subss(x3,x1);
x1=v_d(M32(ebp-0x4u,0));
x0=x1;
x0=S_mulss(x0,x6);
x6=v_d(M32(0x398f76cu,0));
M32(ebp-0x34u,0)=x3[0];
x7=S_addss(x7,x0);
M32(ebp-0x64u,0)=x3[0];
x0=x7;
x0=S_andps(x0,x4);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1eddcd2;}
L1eddc52:;
x1=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x84u);
x1=S_divss(x1,x7);
g_x1=x1;CP(0x1eddc69)g_esp=esp;eax=f_de3fc0(ecx,0);esp+=4;
x0=v_d(M32(ebp-0x6cu,0));
x3=v_d(M32(ebp-0x64u,0));
x2=v_d(M32(ebp-0x68u,0));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x70u,0));
x1=v_d(M32(ebp-0x4u,0));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x74u,0));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x7cu,0));
x5=v_d(M32(ebp-0x38u,0));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x80u,0));
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(ebp-0x84u,0));
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0xcu,0)=x0[0];
goto L1eddcd7;
L1eddcd2:;
x0=v_d(M32(ebp-0xcu,0));
L1eddcd7:;
x0=S_andps(x0,x4);
x7=v_d(M32(ebp-0x28u,0));
x0=S_addss(x0,x6);
x7=S_andps(x7,x4);
x7=S_addss(x7,x6);
eax=0;
ecx=(ebp-0xe4u);
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0xe4u,0)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
x0=S_andps(x0,x4);
M32(ebp-0xd0u,0)=x7[0];
x0=S_addss(x0,x6);
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0xe0u,0)=x0[0];
x0=v_d(M32(ebp-0x4cu,0));
x0=S_andps(x0,x4);
x0=S_addss(x0,x6);
M32(ebp-0x50u,0)=x0[0];
M32(ebp-0xdcu,0)=x0[0];
x0=x5;
x0=S_andps(x0,x4);
x5=x2;
x0=S_addss(x0,x6);
x5=S_andps(x5,x4);
x5=S_addss(x5,x6);
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0xd8u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_andps(x0,x4);
M32(ebp-0xc8u,0)=x5[0];
x0=S_addss(x0,x6);
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0xd4u,0)=x0[0];
x0=x1;
x0=S_andps(x0,x4);
x0=S_addss(x0,x6);
x6=x3;
x6=S_andps(x6,x4);
x6=S_addss(x6,v_d(M32(0x398f76cu,0)));
M32(ebp-0x54u,0)=x0[0];
M32(ebp-0xccu,0)=x0[0];
M32(ebp-0xc4u,0)=x6[0];

L1edddb0:;
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x2=v_d(M32(ebp+eax-0x60u,0));
x2=S_andps(x2,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp+eax-0xf0u,0)));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1edddf0:;
eax=eax+0x4u;
ecx=ecx+0xcu;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edddb0;}
L1edddfb:;
x3=MV(ebp-0xc0u,0);
eax=0;
L1edde04:;
x2=v_d(M32(ebp-0xb0u,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp+eax-0x84u,0)));
x2=S_mulss(x2,v_d(M32(ebp+eax-0x78u,0)));
x1=v_d(M32(ebp-0x24u,0));
x1=S_mulss(x1,v_d(M32(ebp+eax-0xd8u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0xa0u,0));
x0=S_mulss(x0,v_d(M32(ebp+eax-0x6cu,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(ebp+eax-0xe4u,0)));
x1=S_addss(x1,x0);
x2=S_andps(x2,x4);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebp+eax-0xccu,0)));
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp+eax-0xfcu,0)));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1edde7b:;
eax=eax+0x4u;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edde04;}
L1edde83:;
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(ebp-0xb0u,0)));
x3=v_d(M32(ebp-0x38u,0));
x3=S_mulss(x3,v_d(M32(ebp-0xa0u,0)));
x2=v_d(M32(ebp-0x48u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
x1=v_d(M32(ebp-0x40u,0));
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
x3=S_andps(x3,x4);
x0=v_d(M32(ebp-0x54u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1eddee1:;
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,v_d(M32(ebp-0xb0u,0)));
x3=v_d(M32(ebp-0x10u,0));
x3=S_mulss(x3,v_d(M32(ebp-0xa0u,0)));
x2=v_d(M32(ebp-0x3cu,0));
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
x1=v_d(M32(ebp-0x2cu,0));
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
x3=S_andps(x3,x4);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1eddf3d:;
x0=v_d(M32(ebp-0x34u,0));
x1=x7;
x0=S_mulss(x0,v_d(M32(ebp-0xb0u,0)));
x3=v_d(M32(ebp-0x28u,0));
x3=S_mulss(x3,v_d(M32(ebp-0xa0u,0)));
x2=v_d(M32(ebp-0x3cu,0));
x2=S_mulss(x2,v_d(M32(ebp-0x1cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x3=S_andps(x3,x4);
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1eddf97:;
x1=v_d(M32(ebp-0x4u,0));
x2=x7;
x1=S_mulss(x1,v_d(M32(ebp-0xc0u,0)));
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0xa0u,0)));
x3=v_d(M32(ebp-0x2cu,0));
x2=S_mulss(x2,v_d(M32(ebp-0x1cu,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=S_andps(x1,x4);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x54u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x3cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1ede000:;
x1=v_d(M32(ebp-0x30u,0));
x2=x7;
x1=S_mulss(x1,v_d(M32(ebp-0xc0u,0)));
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,v_d(M32(ebp-0xa0u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x40u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=S_andps(x1,x4);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x30u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x30u,0));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1ede064:;
x1=v_d(M32(ebp-0x34u,0));
x2=x3;
x1=S_mulss(x1,v_d(M32(ebp-0xc0u,0)));
x0=v_d(M32(ebp-0x4cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0xa0u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x40u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x1=S_andps(x1,x4);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x34u,0)=x1[0];
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x34u,0));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1ede0c8:;
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0xb0u,0)));
x1=v_d(M32(ebp-0x38u,0));
x1=S_mulss(x1,v_d(M32(ebp-0xc0u,0)));
x2=v_d(M32(ebp-0x40u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
x0=S_subss(x0,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
x0=S_andps(x0,x4);
M32(ebp-0xcu,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x3cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x0=S_addss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1ede12c:;
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebp-0xc0u,0)));
x2=v_d(M32(ebp-0x44u,0));
x2=S_mulss(x2,v_d(M32(ebp-0xb0u,0)));
x1=v_d(M32(ebp-0x54u,0));
x6=S_mulss(x6,v_d(M32(ebp-0x18u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x20u,0)));
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x2=S_andps(x2,x4);
x6=S_addss(x6,x0);
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x3=S_addss(x3,x0);
x6=S_addss(x6,x3);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1ede17f:;
x0=v_d(M32(ebp-0x28u,0));
x2=v_d(M32(ebp-0x4cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0xc0u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0xb0u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x18u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x50u,0));
x7=S_mulss(x7,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x5=S_addss(x5,x1);
x2=S_andps(x2,x4);
x7=S_addss(x7,x0);
x5=S_addss(x5,x7);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1ede1d3;}
L1ede1ca:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ede1d3:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ede1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ede1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
M32(esp,4)=edx;
x7=x3;
M32(esp,8)=x7[0];
eax=(edx+8);
M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ede211;}
L1ede202:;
eax=M32(eax,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
M32(esp,8)=eax;
L1ede211:;
{u8 a=M8(eax,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede3b1;}
L1ede21b:;
x4=MV(edx,104);
esi=(eax+16);
x2=v_d(M32(ebp,16));
eax=(esi+12);
x3=MV(edx,72);
edi=(esp+20);
x5=MV(edx,88);
edx=(esp+24);
x2=S_movlhps(x2,x2);
ecx=(esi+4);
x2=v_setlo(x2,M64(ebp,8));
x0=x4;
x0=S_shufps(x0,x4,57);
x1=x3;
x2=S_subps(x2,x0);
x1=S_shufps(x1,x5,79);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x4,78);
x6=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x3);
x6=S_shufps(x6,x2,85);
x6=S_mulps(x6,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x6=S_addps(x6,x2);
{double a=v_f(x6),b=MF(eax,0);da=a;db=b;}
x1=x6;
M32(esp,20)=x6[0];
x1=S_shufps(x1,x6,85);
x3=x6;
if((da>db)){edi=eax;}
x3=S_shufps(x3,x6,170);
{double a=v_f(x1),b=MF(esi,16);da=a;db=b;}
eax=(esi+16);
M32(esp,24)=x1[0];
M32(esp,28)=x3[0];
if((da>db)){edx=eax;}
eax=(esi+20);
{double a=v_f(x3),b=MF(eax,0);da=a;db=b;}
esi=(esp+28);
x0=v_d(M32(edx,0));
if((da>db)){esi=eax;}
eax=M32(esp,8);
eax=eax+0x18u;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){ecx=edx;}
x2=v_d(M32(ecx,0));
ecx=M32(esp,8);
x2=S_subss(x2,x1);
ecx=ecx+0x10u;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(esi,0));
x2=S_mulss(x2,x2);
if((da>db)){ecx=edi;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(ecx,0));
x1=S_subss(x1,x6);
if((da>db)){eax=esi;}
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x7);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ede3b1;}
L1ede323:;
edi=M32(esp,8);
esi=M32(ebp,20);
eax=M32(edi,0);
M32(esp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ede360;}
L1ede334:;
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ede34b;}
L1ede33d:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ede34b)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ede34b:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(esp,8);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ede360:;
x0=v_q(M64(ebp,8));
x3=x7;
eax=M32(ebp,16);
edx=M32(esp,12);
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
ecx=esp;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=M32(edi,8);
g_x3=x3;CP(0x1ede384)g_esp=esp;eax=f_1ede1e0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(ebp,8));
esp=esp+0x10u;
eax=M32(ebp,16);
x3=v_d(M32(esp,16));
ecx=M32(edi,12);
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
edx=esp;
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=M32(esp,28);
g_x3=x3;CP(0x1ede3ae)g_esp=esp;eax=f_1ede1e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1ede3b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ede3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ede3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
eax=edx;
esp-=4;M32(esp,0)=esi;
M32(esp,12)=eax;
eax=eax+0x8u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(esp,20)=eax;

L1ede3e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede3e8;}
L1ede3e4:;
esi=eax;
goto L1ede3f3;
L1ede3e8:;
eax=M32(eax,52);
esi=ecx*0x34u;
esi=esi+0xffffffccu;
esi=esi+eax;
L1ede3f3:;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede455;}
L1ede3f9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
ecx=(esi+16);
CP(0x1ede407)g_esp=esp;eax=f_1edd900(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ede455;}
L1ede40e:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede433;}
L1ede414:;
edx=M32(esp,16);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ede427)g_esp=esp;eax=f_1ede3c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
esp=esp+0xcu;
eax=M32(esp,20);
goto L1ede3e0;
L1ede433:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ede44a;}
L1ede43c:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(edi+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ede44a)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ede44a:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ede455:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ede460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ede460:;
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
eax=(edx+8);
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x4u,0)=eax;
L1ede487:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede48f;}
L1ede48b:;
esi=eax;
goto L1ede49a;
L1ede48f:;
eax=M32(eax,52);
esi=ecx*0x34u;
esi=esi+0xffffffccu;
esi=esi+eax;
L1ede49a:;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede513;}
L1ede4a0:;
ecx=M32(ebx,8);
x0=MV(esi,16);
x2=MV(esi,24);
x1=MV(ecx,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(ecx,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ede513;}
L1ede4cd:;
eax=M32(esi,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede4ee;}
L1ede4d6:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,8);
CP(0x1ede4e0)g_esp=esp;eax=f_1ede460(ecx,edx);esp+=4;
ecx=M32(esi,12);
esp=esp+0x8u;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
goto L1ede487;
L1ede4ee:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ede505;}
L1ede4f7:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(edi+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ede505)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ede505:;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(ebp-0xcu,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ede513:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ede520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ede520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
eax=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi+0x8u;
M32(ebp-0x4u,0)=edx;
ecx=ecx+0x8u;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x10u,0)=ecx;
L1ede546:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede54e;}
L1ede54a:;
edi=esi;
goto L1ede557;
L1ede54e:;
edi=eax*0x34u;
edi=edi+0xffffffccu;
edi=edi+M32(esi,52);
L1ede557:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede560;}
L1ede55b:;
esi=M32(ebp-0x10u,0);
goto L1ede56e;
L1ede560:;
eax=M32(ebp-0x10u,0);
esi=edx*0x34u;
eax=M32(eax,52);
eax=eax+0xffffffccu;
esi=esi+eax;
L1ede56e:;
{u8 a=M8(edi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede729;}
L1ede578:;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede729;}
L1ede582:;
{u8 a=M8(edi,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ede58e;}
L1ede588:;
{u8 a=M8(esi,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede5ba;}
L1ede58e:;
{u8 a=M8(esi,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ede59a;}
L1ede594:;
{u8 a=M8(edi,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede5ba;}
L1ede59a:;
{u8 a=M8(edi,42),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ede729;}
L1ede5a4:;
{u8 a=M8(esi,42),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ede729;}
L1ede5ae:;
eax=M32(esi,44);
{u32 a=M32(edi,48),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ede729;}
L1ede5ba:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(esi+16);
ecx=(edi+16);
CP(0x1ede5c8)g_esp=esp;eax=f_1edd900(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ede729;}
L1ede5d3:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
if((fa==fb)){goto L1ede60b;}
L1ede5da:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1ede681(ecx,edx);esp+=4;edx=RG(edx);return eax;}
L1ede5e2:;
edx=M32(esi,8);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ede5f7)g_esp=esp;eax=f_1ede520(ecx,edx);esp+=4;
edx=M32(esi,12);
esp=esp+0x10u;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=edx;
goto L1ede546;
L1ede60b:;
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ede638;}
L1ede61c:;
edx=M32(ebp-0x4u,0);
CP(0x1ede624)g_esp=esp;eax=f_1ede520(ecx,edx);esp+=4;
eax=M32(edi,12);
esp=esp+0x10u;
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
goto L1ede546;
L1ede638:;
edx=M32(esi,8);
CP(0x1ede640)g_esp=esp;eax=f_1ede520(ecx,edx);esp+=4;
edx=M32(esi,12);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ede655)g_esp=esp;eax=f_1ede520(ecx,edx);esp+=4;
edx=M32(esi,8);
ecx=M32(edi,12);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ede66a)g_esp=esp;eax=f_1ede520(ecx,edx);esp+=4;
edx=M32(esi,12);
esp=esp+0x30u;
eax=M32(edi,12);
esi=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=eax;
goto L1ede546;
L1ede729:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ede681(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ede681:;
eax=M32(ebx,4);
ecx=M32(ebx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ede715;}
L1ede68f:;
edx=(eax+1);
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ede6ee;}
L1ede6a0:;
esi=M32(ebx,0);
ecx=(ebp-0x1cu);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ede6e0;}
L1ede6a9:;
eax=(eax+eax*2);
eax=(esi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ede6e0;}
L1ede6b3:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edx;
eax=(ebx+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ede6c1)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x1cu);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=(eax+eax*2);
eax=M32(ebx,0);
edx=(eax+ecx*4);
goto L1ede6f1;
L1ede6e0:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edx;
eax=(ebx+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ede6ee)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ede6ee:;
edx=(ebp-0x1cu);
L1ede6f1:;
eax=M32(ebx,4);
x0=v_q(M64(edx,0));
ecx=(eax+eax*2);
eax=M32(ebx,0);
M64(eax+ecx*4,0)=v_lo64(x0);
ecx=(eax+ecx*4);
eax=M32(edx,8);
M32(ecx,8)=eax;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ede715:;
ecx=(eax+eax*2);
eax=M32(ebx,0);
M8(eax+ecx*4,0)=0x0u;
M32(eax+ecx*4,4)=edi;
M32(eax+ecx*4,8)=esi;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ede69d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ede69d:;
{u32 t=(esi+78);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
esi=M32(ebx,0);
ecx=(ebp-0x1cu);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ede6e0;}
L1ede6a9:;
eax=(eax+eax*2);
eax=(esi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ede6e0;}
L1ede6b3:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edx;
eax=(ebx+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ede6c1)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x1cu);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=(eax+eax*2);
eax=M32(ebx,0);
edx=(eax+ecx*4);
goto L1ede6f1;
L1ede6e0:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edx;
eax=(ebx+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ede6ee)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebp-0x1cu);
L1ede6f1:;
eax=M32(ebx,4);
x0=v_q(M64(edx,0));
ecx=(eax+eax*2);
eax=M32(ebx,0);
M64(eax+ecx*4,0)=v_lo64(x0);
ecx=(eax+ecx*4);
eax=M32(edx,8);
M32(ecx,8)=eax;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ede730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ede730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=edx;
M32(esp,0)=eax;
eax=eax+0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=eax;
L1ede747:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede74f;}
L1ede74b:;
edi=eax;
goto L1ede75a;
L1ede74f:;
eax=M32(eax,52);
edi=ecx*0x34u;
edi=edi+0xffffffccu;
edi=edi+eax;
L1ede75a:;
{u8 a=M8(edi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ede85e;}
L1ede764:;
esi=M32(ebp,12);
eax=(edi+16);
edx=M32(ebp,8);
ecx=0;
x6=v_d(M32(0x3990e64u,0));
esi=esi-eax;
x5=(V){0,0,0,0};
edx=edx-eax;

L1ede780:;
x2=v_d(M32(eax+esi,0));
x1=v_d(M32(0x398f76cu,0));
x0=x2;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ede7b4;}
L1ede79c:;
x1=v_d(M32(eax+edx,0));
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ede85e;}
L1ede7ae:;
{double a=v_f(x1),b=MF(eax,12);da=a;db=b;}
goto L1ede7fa;
L1ede7b4:;
x1=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(eax,0));
x3=S_subss(x3,v_d(M32(eax+edx,0)));
x1=S_divss(x1,x2);
x2=v_d(M32(eax,12));
x2=S_subss(x2,v_d(M32(eax+edx,0)));
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x4=x3;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ede7e9;}
L1ede7e3:;
x3=x2;
x2=x4;
L1ede7e9:;
x3=S_maxss(x3,x5);
x2=S_minss(x2,x6);
x5=x3;
x6=x2;
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
L1ede7fa:;
if((da>db)){goto L1ede85e;}
L1ede7fc:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ede780;}
L1ede809:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ede833;}
L1ede80f:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,12);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,8);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ede824)g_esp=esp;eax=f_1ede730(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,12);
esp=esp+0xcu;
eax=M32(esp,12);
goto L1ede747;
L1ede833:;
edi=M32(ebp,16);
ecx=M32(edi,4);
eax=M32(edi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ede856;}
L1ede840:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ede853;}
L1ede845:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
eax=(edi+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ede853)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ede853:;
ecx=M32(edi,4);
L1ede856:;
eax=M32(edi,0);
M32(eax+ecx*4,0)=esi;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ede85e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ede870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ede870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x4ec4ec4fu;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=eax,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){g_esp=esp;eax=f_1ede8f1(ecx,edx);esp=RG(esp);edx=RG(edx);return eax;}
L1ede898:;
eax=eax*0x34u;
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
SG(ebx);CP(0x1ede8a4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1ede8b4)g_esp=esp;eax=f_17f4bd0(0,0);esp+=16;edx=RG(edx);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ede8d8;}
L1ede8ba:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1ede8d8)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ede8d8:;
eax=ebx*0x34u;
M32(esi,0)=edi;
eax=eax+edi;
M32(esi,4)=eax;
eax=M32(ebp,8);
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1ede8f1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ede8f1:;
CP(0x1ede8f6)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1ede8f6);
}
u32 f_1ede900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ede900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x4ec4ec4fu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x4ec4ec4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edea59;}
L1ede947:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
M32(ebp-0x8u,0)=ebx;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4ec4ec4u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ede9ea;}
L1ede972:;
ecx=0x4ec4ec4u;
L1ede977:;
eax=ecx*0x34u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1ede983)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x4u,0)*0x34u;
edi=eax;
eax=M32(ebp,12);
ebx=ebx+edi;
esp=esp+0x4u;
eax=M32(eax,0);
M32(ebx,16)=0x7f7fffffu;
M32(ebx,20)=0x7f7fffffu;
M32(ebx,24)=0x7f7fffffu;
M32(ebx,0)=eax;
eax=M32(ebp,8);
M32(ebx,28)=0xff7fffffu;
M32(ebx,32)=0xff7fffffu;
M32(ebx,36)=0xff7fffffu;
M32(ebx,40)=0x1010000u;
M32(ebx,44)=0xffffffffu;
M32(ebx,48)=0x1u;
edx=M32(esi,4);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edea01;}
L1ede9e1:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1ede9e8)g_esp=esp;eax=f_17f4bd0(0,0);esp+=16;edx=RG(edx);
goto L1edea17;
L1ede9ea:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edea5e;}
L1ede9fc:;
goto L1ede977;
L1edea01:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1edea08)g_esp=esp;eax=f_17f5d30(0,0);esp+=16;edx=RG(edx);
eax=(ebx+52);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1edea17)g_esp=esp;eax=f_17f5d30(0,0);esp+=16;edx=RG(edx);
L1edea17:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edea3b;}
L1edea1d:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1edea3b)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1edea3b:;
ecx=M32(ebp-0x8u,0)*0x34u;
eax=ebx;
M32(esi,0)=edi;
ecx=ecx+edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1edea59:;
CP(0x1edea5e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1edea5e);
L1edea5e:;
CP(0x1edea63)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1edea63);
}
u32 f_1edea70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1edea70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edebe2;}
L1edeab9:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edeb63;}
L1edeae7:;
ecx=0x9249249u;
L1edeaec:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1edeb01)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=(esi*8);
eax=eax-esi;
ecx=(ebx+eax*4);
eax=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(ecx,24)=eax;
esi=M32(edi,4);
eax=M32(ebp,8);
ecx=M32(edi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edeb7a;}
L1edeb3a:;
edx=ebx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edeb94;}
L1edeb40:;
x0=MV(ecx,0);
edx=(edx+28);
MV(edx-0x1cu,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx-0xcu,0)=v_lo64(x0);
eax=M32(ecx,24);
ecx=ecx+0x1cu;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edeb40;}
L1edeb61:;
goto L1edeb94;
L1edeb63:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edebe7;}
L1edeb75:;
goto L1edeaec;
L1edeb7a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1edeb82)g_esp=esp;eax=f_ad6430(0,0);esp+=16;
eax=M32(ebp-0x4u,0);
eax=eax+0x1cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1edeb94)g_esp=esp;eax=f_ad6430(0,0);esp+=16;
L1edeb94:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edebb9;}
L1edeb9a:;
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1edebb9)g_esp=esp;eax=f_bed290(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1edebb9:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi,0)=ebx;
ecx=(edx*8);
ecx=ecx-edx;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1edebe2:;
CP(0x1edebe7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1edebe7);
L1edebe7:;
CP(0x1edebec)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1edebec);
}
u32 f_1edebf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1edebf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edec50;}
L1edebfd:;
ecx=(eax+36);
L1edec00:;
M32(eax,0)=0x0u;
ecx=(ecx+52);
eax=eax+0x34u;
M32(ecx-0x48u,0)=0x7f7fffffu;
M32(ecx-0x44u,0)=0x7f7fffffu;
M32(ecx-0x40u,0)=0x7f7fffffu;
M32(ecx-0x3cu,0)=0xff7fffffu;
M32(ecx-0x38u,0)=0xff7fffffu;
M32(ecx-0x34u,0)=0xff7fffffu;
M32(ecx-0x30u,0)=0x1010000u;
M32(ecx-0x2cu,0)=0xffffffffu;
M32(ecx-0x28u,0)=0x1u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1edec00;}
L1edec50:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1edec60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1edec60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=esi;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1edece2;}
L1edec7b:;
ebx=M32(ebp,8);

L1edec80:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1edecf8;}
L1edec87:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=(ebp-0x8u);
CP(0x1edec92)g_esp=esp;eax=f_1edf1e0(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=esi;
ecx=ecx-M32(ebp-0x4u,0);
ebx=ebx+eax;
eax=edx;
ecx=ecx&0xfffffffcu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1edecc4;}
L1edecb8:;
ecx=edi;
CP(0x1edecbf)g_esp=esp;eax=f_1edec60(ecx,edx);esp+=4;
edi=M32(ebp-0x4u,0);
goto L1edecd1;
L1edecc4:;
ecx=M32(ebp-0x4u,0);
edx=esi;
CP(0x1edecce)g_esp=esp;eax=f_1edec60(ecx,edx);esp+=4;
esi=M32(ebp-0x8u,0);
L1edecd1:;
eax=esi;
esp=esp+0x8u;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1edec80;}
L1edece2:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
CP(0x1edecee)g_esp=esp;eax=f_1edee40(ecx,edx);esp+=4;
esp=esp+0x4u;
L1edecf1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edecf8:;
edx=esi;
ecx=edi;
CP(0x1eded01)g_esp=esp;eax=f_1edeff0(ecx,edx);esp+=4;
esi=esi-edi;
esp=esp+0x4u;
eax=esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edecf1;}
L1eded10:;
eax=M32(esi+edi-0x4u,0);
edx=0;
M32(ebp-0x4u,0)=eax;
ecx=edi;
eax=M32(edi,0);
M32(esi+edi-0x4u,0)=eax;
eax=(ebp-0x4u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1eded34)g_esp=esp;eax=f_1edf820(ecx,edx);esp+=4;
esi=esi-0x4u;
esp=esp+0xcu;
eax=esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1eded10;}
L1eded44:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1eded50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eded50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1edee3a;}
L1eded68:;
ecx=M32(edi,4);
eax=0x4ec4ec4fu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4ec4ec4u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edee1f;}
L1ededa6:;
eax=0x4ec4ec4u;
L1ededab:;
eax=eax*0x34u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x1ededb7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
eax=M32(ebp,12);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8)*0x34u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ededd5)g_esp=esp;eax=f_1edebf0(0,0);esp+=16;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1edede0)g_esp=esp;eax=f_17f4bd0(0,0);esp+=16;edx=RG(edx);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edee04;}
L1edede6:;
ecx=M32(edi,8);
ecx=ecx-eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1edee04)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1edee04:;
eax=ebx*0x34u;
M32(edi,0)=esi;
eax=eax+esi;
M32(edi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1edee1f:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edee2a;}
L1edee26:;
eax=ebx;
goto L1ededab;
L1edee2a:;
{u32 a=eax,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ededab;}
L1edee35:;
CP(0x1edee3a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1edee3a);
L1edee3a:;
CP(0x1edee3f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1edee3f);
}
u32 f_1edee40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edee40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edefe0;}
L1edee56:;
esp-=4;M32(esp,0)=ebx;
ebx=(eax+4);
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edefd9;}
L1edee65:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=0x4u;
L1edee71:;
edx=M32(esi,0);
edi=M32(ebx,0);
edx=edx+0x8u;
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edee8c;}
L1edee87:;
M32(ebp-0x10u,0)=edx;
goto L1edee9d;
L1edee8c:;
eax=M32(edx,52);
ecx=edi*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=eax;
L1edee9d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edeeac;}
L1edeea1:;
edx=M32(edx,52);
ecx=ecx*0x34u;
edx=edx+0xffffffccu;
edx=edx+ecx;
L1edeeac:;
eax=M32(esi,4);
x4=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x1=x4;
x3=v_d(M32(eax,8));
x0=x2;
eax=M32(ebp-0x10u,0);
x4=S_mulss(x4,v_d(M32(edx,20)));
x2=S_mulss(x2,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,24)));
x3=S_mulss(x3,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1edef1d(ecx,edx);esp+=4;edx=RG(edx);return eax;}
L1edeefc:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1edef10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
M32(eax,0)=edi;
goto L1edefbb;
L1edefbb:;
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x4u;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edee71;}
L1edefd0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edefd9:;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edefe0:;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1edef1d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L1edef1d;
L1edee71:;
edx=M32(esi,0);
edi=M32(ebx,0);
edx=edx+0x8u;
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edee8c;}
L1edee87:;
M32(ebp-0x10u,0)=edx;
goto L1edee9d;
L1edee8c:;
eax=M32(edx,52);
ecx=edi*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=eax;
L1edee9d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edeeac;}
L1edeea1:;
edx=M32(edx,52);
ecx=ecx*0x34u;
edx=edx+0xffffffccu;
edx=edx+ecx;
L1edeeac:;
eax=M32(esi,4);
x4=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x1=x4;
x3=v_d(M32(eax,8));
x0=x2;
eax=M32(ebp-0x10u,0);
x4=S_mulss(x4,v_d(M32(edx,20)));
x2=S_mulss(x2,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,24)));
x3=S_mulss(x3,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edef1d;}
L1edeefc:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1edef10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
M32(eax,0)=edi;
goto L1edefbb;
L1edef1d:;
edi=ebx;

L1edef20:;
edx=M32(esi,0);
edi=edi-0x4u;
eax=M32(ebp-0x14u,0);
edx=edx+0x8u;
ebx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edef36;}
L1edef31:;
M32(ebp-0x10u,0)=edx;
goto L1edef44;
L1edef36:;
ecx=eax*0x34u;
eax=M32(edx,52);
ecx=ecx+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
L1edef44:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edef53;}
L1edef48:;
edx=M32(edx,52);
ecx=ebx*0x34u;
edx=edx+0xffffffccu;
edx=edx+ecx;
L1edef53:;
eax=M32(esi,4);
x4=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x1=x4;
x3=v_d(M32(eax,8));
x0=x2;
eax=M32(ebp-0x10u,0);
x4=S_mulss(x4,v_d(M32(edx,20)));
x2=S_mulss(x2,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x4u,0);
x3=S_mulss(x3,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edefb0;}
L1edefa6:;
M32(eax,0)=ebx;
M32(ebp-0x4u,0)=edi;
goto L1edef20;
L1edefb0:;
edi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x18u,0);
M32(eax,0)=edi;
eax=M32(ebp-0x8u,0);
L1edefbb:;
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x4u;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edee71;}
L1edefd0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1edef40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1edef40:;
{u32 t=(ecx+0xdb85f045u);u32 n=20;u32 a=M32(t,0);u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx|M32(ebx+0xcb6b3452u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x83u);
esp+=976;g_esp=esp;return eax;
}
u32 f_1edefba(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L1edefba;
L1edee71:;
edx=M32(esi,0);
edi=M32(ebx,0);
edx=edx+0x8u;
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edee8c;}
L1edee87:;
M32(ebp-0x10u,0)=edx;
goto L1edee9d;
L1edee8c:;
eax=M32(edx,52);
ecx=edi*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=eax;
L1edee9d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edeeac;}
L1edeea1:;
edx=M32(edx,52);
ecx=ecx*0x34u;
edx=edx+0xffffffccu;
edx=edx+ecx;
L1edeeac:;
eax=M32(esi,4);
x4=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x1=x4;
x3=v_d(M32(eax,8));
x0=x2;
eax=M32(ebp-0x10u,0);
x4=S_mulss(x4,v_d(M32(edx,20)));
x2=S_mulss(x2,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,24)));
x3=S_mulss(x3,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1edef1d(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1edeefc:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1edef10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
M32(eax,0)=edi;
goto L1edefbb;
L1edefba:;

L1edefbb:;
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x4u;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edee71;}
L1edefd0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1edefe6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1edefe6:;
TRAP(0x1edefe6);
}
u32 f_1edeff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edeff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1edf1cf;}
L1edf00f:;
esp-=4;M32(esp,0)=esi;
esi=(eax-0x1u);
eax=M32(ebp,8);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;

L1edf020:;
edx=M32(ebx+ecx*4-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x10u,0)=edx;
edi=ecx;
M32(ebp-0x8u,0)=ecx;
edx=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1edf0eb;}
L1edf03a:;

L1edf040:;
esi=M32(eax,0);
ecx=(edx+edx);
edx=M32(ebx+ecx*4,4);
edi=ecx;
M32(ebp-0xcu,0)=ecx;
esi=esi+0x8u;
M32(ebp-0x18u,0)=edx;
ecx=M32(ebx+edi*4,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf060;}
L1edf05c:;
edi=esi;
goto L1edf06c;
L1edf060:;
edx=M32(ebp-0x18u,0);
edi=ecx*0x34u;
edi=edi+0xffffffccu;
edi=edi+M32(esi,52);
L1edf06c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf07b;}
L1edf070:;
esi=M32(esi,52);
edx=edx*0x34u;
esi=esi+0xffffffccu;
esi=esi+edx;
L1edf07b:;
ecx=M32(eax,4);
edx=0;
x4=v_d(M32(ecx,4));
x1=v_d(M32(ecx,0));
x2=x4;
x2=S_mulss(x2,v_d(M32(edi,20)));
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,16)));
x4=S_mulss(x4,v_d(M32(esi,20)));
x1=S_mulss(x1,v_d(M32(esi,16)));
x2=S_addss(x2,x0);
x3=v_d(M32(ecx,8));
x0=x3;
x3=S_mulss(x3,v_d(M32(esi,24)));
esi=M32(ebp-0x14u,0);
x0=S_mulss(x0,v_d(M32(edi,24)));
x4=S_addss(x4,x1);
edi=M32(ebp-0x4u,0);
x2=S_addss(x2,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+M32(ebp-0xcu,0);
ecx=M32(ebx+edx*4,0);
M32(ebx+edi*4,0)=ecx;
edi=edx;
M32(ebp-0x4u,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edf040;}
L1edf0e8:;
ecx=M32(ebp-0x8u,0);
L1edf0eb:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edf107;}
L1edf0ef:;
edx=M32(ebp-0x1cu,0);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1edf107;}
L1edf0f7:;
ecx=M32(ebx+edx*4-0x4u,0);
M32(ebx+edi*4,0)=ecx;
edi=(edx-0x1u);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
L1edf107:;
esi=(edi-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1edf1bc;}
L1edf114:;
edi=M32(eax,0);
edx=M32(ebx+esi*4,0);
edi=edi+0x8u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf128;}
L1edf123:;
M32(ebp-0xcu,0)=edi;
goto L1edf136;
L1edf128:;
ecx=M32(edi,52);
edx=edx*0x34u;
ecx=ecx+0xffffffccu;
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;
L1edf136:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf148;}
L1edf13d:;
edx=ecx*0x34u;
ecx=M32(edi,52);
edi=(edx-0x34u);
edi=edi+ecx;
L1edf148:;
ecx=M32(eax,4);
x4=v_d(M32(ecx,4));
x2=v_d(M32(ecx,0));
x1=x4;
x3=v_d(M32(ecx,8));
x0=x2;
ecx=M32(ebp-0xcu,0);
x4=S_mulss(x4,v_d(M32(edi,20)));
x2=S_mulss(x2,v_d(M32(edi,16)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x3=S_mulss(x3,v_d(M32(edi,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edf1b6;}
L1edf198:;
ecx=M32(ebp-0x4u,0);
edi=esi;
edx=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x4u,0)=edi;
M32(ebx+ecx*4,0)=edx;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edf114;}
L1edf1b4:;
goto L1edf1bc;
L1edf1b6:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1edf1bc:;
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
M32(ebx+edi*4,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1edf020;}
L1edf1cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1edf1cf:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1edf1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edf1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp,8);
eax=ecx;
eax=eax-edx;
M32(ebp-0x8u,0)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(edx+eax*4);
eax=ecx;
eax=eax-edx;
M32(ebp-0x18u,0)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1edf276;}
L1edf212:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax*8);
ebx=(eax*4);
M32(ebp-0x1cu,0)=ecx;
eax=M32(ebp-0x8u,0);
edx=edx+ebx;
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1edf237)g_esp=esp;eax=f_1edfa00(ecx,edx);esp+=4;
eax=(ebx+edi);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-ebx;
edx=edi;
CP(0x1edf247)g_esp=esp;eax=f_1edfa00(ecx,edx);esp+=4;
eax=M32(ebp,8);
eax=eax+0xfffffffcu;
edi=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x1cu,0);
edi=edi-ebx;
edx=edi;
ecx=eax;
CP(0x1edf25f)g_esp=esp;eax=f_1edfa00(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
edx=edi;
ecx=(ebx+ecx);
CP(0x1edf271)g_esp=esp;eax=f_1edfa00(ecx,edx);esp+=4;
esp=esp+0x20u;
goto L1edf284;
L1edf276:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=edi;
CP(0x1edf281)g_esp=esp;eax=f_1edfa00(ecx,edx);esp+=4;
esp=esp+0x8u;
L1edf284:;
edx=(edi+4);
M32(ebp-0x4u,0)=edx;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edf3af;}
L1edf293:;
eax=M32(esi,4);
ebx=M32(esi,0);
edx=M32(edi,0);
ebx=ebx+0x8u;
esi=M32(ebp-0x8u,0);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x5=v_d(M32(eax,8));

L1edf2b0:;
eax=(edi-0x4u);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf2c4;}
L1edf2bf:;
M32(ebp-0x10u,0)=ebx;
goto L1edf2d2;
L1edf2c4:;
ecx=eax*0x34u;
eax=M32(ebx,52);
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
L1edf2d2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf2da;}
L1edf2d6:;
eax=ebx;
goto L1edf2e5;
L1edf2da:;
eax=M32(ebx,52);
ecx=edx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
L1edf2e5:;
ecx=M32(ebp-0x10u,0);
x0=x4;
x2=x3;
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,20)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x2=S_mulss(x2,v_d(M32(ecx,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf3a9;}
L1edf32d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf335;}
L1edf331:;
edx=ebx;
goto L1edf340;
L1edf335:;
ecx=edx*0x34u;
edx=M32(ebx,52);
edx=edx+0xffffffccu;
edx=edx+ecx;
L1edf340:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf34b;}
L1edf347:;
ecx=ebx;
goto L1edf357;
L1edf34b:;
ecx=eax*0x34u;
eax=M32(ebp-0xcu,0);
ecx=ecx+0xffffffccu;
ecx=ecx+M32(ebx,52);
L1edf357:;
x0=x4;
x2=x3;
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=x3;
x2=S_mulss(x2,v_d(M32(edx,20)));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx,24)));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf3a9;}
L1edf39c:;
edi=M32(ebp-0x1cu,0);
edx=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf2b0;}
L1edf3a9:;
esi=M32(ebp,12);
edx=M32(ebp-0x4u,0);
L1edf3af:;
eax=M32(ebp,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edf4d7;}
L1edf3ba:;
eax=M32(esi,4);
ebx=M32(esi,0);
esi=M32(edi,0);
ebx=ebx+0x8u;
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x5=v_d(M32(eax,8));
L1edf3d2:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf3dd;}
L1edf3d8:;
M32(ebp-0x10u,0)=ebx;
goto L1edf3eb;
L1edf3dd:;
ecx=eax*0x34u;
eax=M32(ebx,52);
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
L1edf3eb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf3f3;}
L1edf3ef:;
eax=ebx;
goto L1edf3fe;
L1edf3f3:;
eax=M32(ebx,52);
ecx=esi*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
L1edf3fe:;
ecx=M32(ebp-0x10u,0);
x0=x4;
x2=x3;
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,20)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x2=S_mulss(x2,v_d(M32(ecx,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){SG(ebp);SG(edi);g_esp=esp;eax=f_1edf4ce(ecx,edx);esp+=4;edx=RG(edx);return eax;}
L1edf44a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf453;}
L1edf44e:;
M32(ebp-0x10u,0)=ebx;
goto L1edf461;
L1edf453:;
eax=M32(ebx,52);
ecx=esi*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
L1edf461:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf46b;}
L1edf467:;
eax=ebx;
goto L1edf476;
L1edf46b:;
ecx=eax*0x34u;
eax=M32(ebx,52);
eax=eax+0xffffffccu;
eax=eax+ecx;
L1edf476:;
ecx=M32(ebp-0x10u,0);
x0=x4;
x2=x3;
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,20)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x2=S_mulss(x2,v_d(M32(ecx,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp,8);
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf4d1;}
L1edf4c1:;
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf3d2;}
L1edf4cc:;
goto L1edf4d1;
L1edf4d1:;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=edx;
L1edf4d7:;
ebx=edx;
edx=edi;
L1edf4db:;
M32(ebp-0xcu,0)=edx;
L1edf4de:;
M32(ebp-0x10u,0)=ebx;
L1edf4e1:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edf625;}
L1edf4e9:;

L1edf4f0:;
edx=M32(esi,0);
eax=M32(edi,0);
edx=edx+0x8u;
ecx=M32(ebx,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf505;}
L1edf500:;
M32(ebp-0x14u,0)=edx;
goto L1edf516;
L1edf505:;
ecx=eax*0x34u;
eax=M32(edx,52);
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
L1edf516:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf51f;}
L1edf51a:;
M32(ebp-0x18u,0)=edx;
goto L1edf530;
L1edf51f:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
L1edf530:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x14u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x18u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf613;}
L1edf590:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf599;}
L1edf594:;
M32(ebp-0x18u,0)=edx;
goto L1edf5a7;
L1edf599:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf5a7:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf5b8;}
L1edf5ad:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf5b8:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf61f;}
L1edf5f7:;
ecx=M32(ebp-0x4u,0);
eax=(ecx+4);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf610;}
L1edf604:;
eax=M32(ecx,0);
edx=M32(ebp-0x10u,0);
M32(ecx,0)=edx;
M32(ebx,0)=eax;
eax=M32(ebp-0x1cu,0);
L1edf610:;
M32(ebp-0x4u,0)=eax;
L1edf613:;
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf4f0;}
L1edf61f:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ebx;
L1edf625:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edf780;}
L1edf630:;
ebx=M32(ebp-0xcu,0);
ecx=(ebx-0x4u);
M32(ebp-0xcu,0)=ecx;

L1edf640:;
edx=M32(esi,0);
ecx=M32(ecx,0);
edx=edx+0x8u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf653;}
L1edf64e:;
M32(ebp-0x18u,0)=edx;
goto L1edf661;
L1edf653:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf661:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf66c;}
L1edf667:;
M32(ebp-0x14u,0)=edx;
goto L1edf67c;
L1edf66c:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=eax;
L1edf67c:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x18u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x14u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1edf759(ecx,edx);esp+=4;edx=RG(edx);return eax;}
L1edf6dc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_x3=x3;g_x4=x4;g_x5=x5;g_esp=esp;eax=f_1edf6e5(ecx,edx);esp+=4;edx=RG(edx);return eax;}
L1edf6e0:;
M32(ebp-0x18u,0)=edx;
goto L1edf6f3;
L1edf6f3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf705;}
L1edf6fa:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf705:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf772;}
L1edf744:;
ecx=M32(ebp-0xcu,0);
edi=edi-0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf75c;}
L1edf74e:;
eax=M32(edi,0);
edx=M32(ebp-0x1cu,0);
M32(edi,0)=edx;
M32(ecx,0)=eax;
goto L1edf75c;
L1edf75c:;
eax=M32(ebp-0x8u,0);
ebx=ebx-0x4u;
ecx=ecx-0x4u;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf640;}
L1edf770:;
goto L1edf775;
L1edf772:;
eax=M32(ebp-0x8u,0);
L1edf775:;
M32(ebp-0xcu,0)=ebx;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
L1edf780:;
if((fa!=fb)){goto L1edf7b5;}
L1edf782:;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7fe;}
L1edf787:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf796;}
L1edf78e:;
ecx=M32(edi,0);
eax=M32(edx,0);
M32(edi,0)=eax;
M32(edx,0)=ecx;
L1edf796:;
eax=M32(ebx,0);
edx=edx+0x4u;
ecx=M32(edi,0);
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebx,0)=ecx;
ebx=ebx+0x4u;
goto L1edf4de;
L1edf7b5:;
edx=edx+0xfffffffcu;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edf7eb;}
L1edf7c0:;
edi=edi-0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7cf;}
L1edf7c7:;
ecx=M32(edx,0);
eax=M32(edi,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
L1edf7cf:;
edx=M32(ebp-0x4u,0);
ecx=M32(edi,0);
edx=edx-0x4u;
M32(ebp-0x4u,0)=edx;
eax=M32(edx,0);
M32(edi,0)=eax;
eax=M32(ebp,8);
M32(edx,0)=ecx;
edx=M32(ebp-0xcu,0);
goto L1edf4e1;
L1edf7eb:;
ecx=M32(ebx,0);
eax=M32(edx,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ebp,8);
M32(edx,0)=ecx;
goto L1edf4db;
L1edf7fe:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_89c630(u32,u32);
u32 f_1b7feb0(u32,u32);
u32 f_1b80320(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b808f0(u32,u32);
u32 f_1b813d0(u32,u32);
u32 f_1b82420(u32,u32);
u32 f_1b827f0(u32,u32);
u32 f_1b83300(u32,u32);
u32 f_1b83bf0(u32,u32);
u32 f_1b83de0(u32,u32);
u32 f_1b83f40(u32,u32);
u32 f_1b84240(u32,u32);
u32 f_1b845c0(u32,u32);
u32 f_1b84740(u32,u32);
u32 f_1b85a80(u32,u32);
u32 f_1b896d0(u32,u32);
u32 f_1b897a0(u32,u32);
u32 f_1b89d70(u32,u32);
u32 f_1b8a0a0(u32,u32);
u32 f_1b8b960(u32,u32);
u32 f_1b90050(u32,u32);
u32 f_1b900d0(u32,u32);
u32 f_1b90270(u32,u32);
u32 f_1b90610(u32,u32);
u32 f_1b90690(u32,u32);
u32 f_1b90800(u32,u32);
u32 f_1b90fd0(u32,u32);
u32 f_1b912b0(u32,u32);
u32 f_1b91420(u32,u32);
u32 f_1b91710(u32,u32);
u32 f_1b917b0(u32,u32);
u32 f_1b91d10(u32,u32);
u32 f_1b92030(u32,u32);
u32 f_1b922e0(u32,u32);
u32 f_1b92370(u32,u32);
u32 f_1b92570(u32,u32);
u32 f_1b92960(u32,u32);
u32 f_1b93be0(u32,u32);
u32 f_1b93dc0(u32,u32);
u32 f_1b941d0(u32,u32);
u32 f_1b94320(u32,u32);
u32 f_1b94460(u32,u32);
u32 f_1b94680(u32,u32);
u32 f_1b94a20(u32,u32);
u32 f_1b94d60(u32,u32);
u32 f_1bad640(u32,u32);
u32 f_1bad920(u32,u32);
u32 f_1bae430(u32,u32);
u32 f_1bb03b0(u32,u32);
u32 f_1bb03e0(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bb17c0(u32,u32);
u32 f_1bb1860(u32,u32);
u32 f_1bb2ee0(u32,u32);
u32 f_1bb33f0(u32,u32);
u32 f_1bb35b0(u32,u32);
u32 f_1bb5600(u32,u32);
u32 f_1bb5be0(u32,u32);
u32 f_1bba0b0(u32,u32);
u32 f_1bbe8e0(u32,u32);
u32 f_1bbfc40(u32,u32);
u32 f_1bc1df0(u32,u32);
u32 f_1bc1f50(u32,u32);
u32 f_1bc20e0(u32,u32);
u32 f_1bc2110(u32,u32);
u32 f_1bc2140(u32,u32);
u32 f_1bc2430(u32,u32);
u32 f_1bc77b0(u32,u32);
u32 f_1bc79e0(u32,u32);
u32 f_1bc8f60(u32,u32);
u32 f_1bc9240(u32,u32);
u32 f_1bcae60(u32,u32);
u32 f_1bcb8a0(u32,u32);
u32 f_1bcf110(u32,u32);
u32 f_1bd1e90(u32,u32);
u32 f_1bd2660(u32,u32);
u32 f_1bd3dc0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1b90050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b90050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i8)M8(edi,2);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b9006e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,12);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(esi,0)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i8)M8(edi,3);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b90089)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(esi,4)=eax;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=M8(edi,1);
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b900a2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(esi,8)=eax;
eax=M8(edi,0);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b900be)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b900d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b900d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,4);
esi=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90101;}
L1b900e2:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90101;}
L1b900e9:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b90101;}
L1b900f0:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b90101;}
L1b900fd:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b90103;
L1b90101:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b90103:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(esi+8);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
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
CP(0x1b9013b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90259;}
L1b90146:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b901dd;}
L1b9015b:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b90169;}
L1b90160:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b90169:;
edi=M32(edx,4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9018f;}
L1b90170:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9018f;}
L1b90177:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9018f;}
L1b9017e:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b9018f;}
L1b9018b:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b90191;
L1b9018f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b90191:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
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
CP(0x1b901bf)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90259;}
L1b901ca:;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b90259;}
L1b901d9:;
eax=eax+eax;
goto L1b90248;
L1b901dd:;
edi=M32(edx,4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90203;}
L1b901e4:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90203;}
L1b901eb:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b90203;}
L1b901f2:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b90203;}
L1b901ff:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b90205;
L1b90203:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b90205:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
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
CP(0x1b90233)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90259;}
L1b9023a:;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b90259;}
L1b90245:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L1b90248:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edx;
CP(0x1b90251)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b90160;}
L1b90259:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b90270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b90270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M8(ebx,2);
eax=M8(ebx,3);
ecx=M8(ebx,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(ebp,20);
M32(eax,0)=edx;
eax=M8(ebx,1);
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b9036e;}
L1b9029f:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b902ad;}
L1b902a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1b902ad:;
eax=M32(ebp,8);
ecx=(ebx+8);
edi=0x2a103f8u;
esi=edi;
eax=(ecx+eax*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=eax;
if((ca>=cb)){esi=eax;}
eax=eax+0x2u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
eax=0x100u;
edx=M8(esi,0);
edx=edx*eax;
eax=M8(esi,1);
ecx=M8(edi,0);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b902a4;}
L1b902f6:;
edi=M32(ebp,8);
eax=(ebx+8);
ecx=M8(ebx,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M8(ebx,5);
esi=0x2a103f8u;
edx=esi;
if((ca>=cb)){edx=edi;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,0);
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,1);
ecx=ecx+eax;
edx=esi;
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=(ebx+8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+2);
if((ca>=cb)){edx=edi;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((ca>=cb)){esi=ecx;}
eax=M8(edx,0);
ecx=M8(esi,0);
ecx=ecx-eax;
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M8(esi,1);
ecx=ecx+eax;
eax=M32(ebp,16);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1b9036e:;
eax=M32(ebp,8);
edx=(ebx+8);
edi=0x2a103f8u;
ecx=edi;
esi=edi;
eax=(edx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=eax;
if((ca>=cb)){ecx=eax;}
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,3);
ecx=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,1);
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b902a4;}
L1b903d4:;
esi=M32(ebp,8);
eax=(ebx+8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
eax=M8(ebx,4);
if((ca>=cb)){edx=esi;}
ecx=M8(edx,0);
ecx=ecx+eax;
eax=M8(ebx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,1);
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
ecx=ecx+eax;
edx=edi;
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=(ebx+8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
if((ca>=cb)){edx=esi;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M8(edx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(edx,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(edx,3);
ecx=ecx-eax;
eax=M8(edi,3);
ecx=ecx+eax;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b90480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b904b1;}
L1b90492:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b904b1;}
L1b90499:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b904b1;}
L1b904a0:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b904b1;}
L1b904ad:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b904b3;
L1b904b1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b904b3:;
ebx=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
M32(ebp,8)=ebx;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b904eb)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90607;}
L1b904f6:;
edx=M8(esi,0);
ebx=0x100u;
ecx=M8(esi,2);
eax=M8(esi,1);
edx=edx*ebx;
ecx=ecx*ebx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90607;}
L1b9051f:;
eax=(u16)edx;
esi=esi+0x4u;
edx=M32(edi,4);
ebx=(u16)ecx;
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90551;}
L1b90532:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90551;}
L1b90539:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b90551;}
L1b90540:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b90551;}
L1b9054d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b90553;
L1b90551:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b90553:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b90584)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90607;}
L1b9058b:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b905ba;}
L1b905ab:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b905b6)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90607;}
L1b905ba:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b905fe;}
L1b905da:;
eax=M32(ebp,12);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1b905e6)g_esp=esp;eax=f_1b900d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b905fe;}
L1b905ea:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b905f4)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90607;}
L1b905f8:;
M32(esi,0)=0x0u;
L1b905fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b90607:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b90610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9067d;}
L1b9062a:;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9067d;}
L1b9063b:;
ecx=M8(edx,4);
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b90663;}
L1b9065c:;
ecx=0x2a103f8u;
goto L1b90666;
L1b90663:;
ecx=ecx+M32(ebp,12);
L1b90666:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edi=edi-esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1b90677)g_esp=esp;eax=f_1b90270(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1b9067d:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1b90690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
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
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp,12);
esi=esi+edx;
M32(eax,0)=esi;
eax=M8(ecx,9);
ebx=ebx+eax;
M32(ebp,12)=esi;
eax=M8(ecx,10);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(ecx,11);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=edi;
edi=0x0u;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b90746;}
L1b906e5:;
edx=esi;
L1b906e7:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b90702;}
L1b906eb:;
ecx=M32(0x2a103f9u,0);
esi=0x2a103f8u;
eax=M8(0x2a103f8u,0);
ecx=(u8)ecx;
goto L1b9070b;
L1b90702:;
eax=M8(edx,0);
esi=edx;
ecx=M8(edx,1);
L1b9070b:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90727;}
L1b90715:;
eax=M8(esi,2);
ecx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b90734;}
L1b90727:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x8u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b90746;}
L1b9072f:;
esi=M32(ebp,12);
goto L1b906e7;
L1b90734:;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x2a103f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((ca>=cb)){eax=edx;}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b90746:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b90750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9077d;}
L1b9075e:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9077d;}
L1b90765:;
eax=eax-edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9077d;}
L1b9076c:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b9077d;}
L1b90779:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b9077f;
L1b9077d:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b9077f:;
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+8);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b907b7)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b907f8;}
L1b907bf:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b907dd;}
L1b907d7:;
{u16 a=(u16)ecx,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b907f8;}
L1b907dd:;
eax=(ebp+8);
M32(ebp,8)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(edx+4);
CP(0x1b907ed)g_esp=esp;eax=f_1bc1df0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b907f8;}
L1b907f1:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b907f8:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b90800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M8(ebx,4);
esi=(ebx+4);
eax=M8(ebx,5);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0xcu,0)=ebx;
eax=M8(ebx,6);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0x10u,0)=esi;
eax=M8(ebx,7);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=edi;
if(!((i32)fr==0)){goto L1b90846;}
L1b90838:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b90846:;
eax=M32(ebp,8);
ecx=M32(eax,48);
eax=M32(eax,52);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x40000000u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
edx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp,8)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b908e1;}
L1b9086a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,53));
esi=0x1u;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,52));
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(u8)edx;
eax=(u8)ecx;
if((ca<cb)){ebx=eax;}
edi=(u8)ebx;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b908dc;}
L1b90888:;
ecx=M32(ebp-0xcu,0);
eax=0x30u;
M32(ebp-0x4u,0)=eax;
L1b90893:;
edx=(edx&0xffffff00u)|(u8)(M8(eax+ecx,52));
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,53));
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=M32(ebp-0x14u,0);
ebx=(u8)edx;
if((ca<cb)){ebx=eax;}
eax=(u8)ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b908b4;}
L1b908b0:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b908bc;}
L1b908b4:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b908c5;}
L1b908b8:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b908c5;}
L1b908bc:;
edx=esi;
edi=eax;
M32(ebp,8)=edx;
goto L1b908c8;
L1b908c5:;
edx=M32(ebp,8);
L1b908c8:;
eax=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0xcu,0);
eax=eax+0x30u;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b90893;}
L1b908da:;
goto L1b908de;
L1b908dc:;
edx=0;
L1b908de:;
esi=M32(ebp-0x10u,0);
L1b908e1:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b90838;}
L1b90907:;
eax=(edx+edx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x4u;
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b90920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(esp,16)=0x0u;
MV(esp,20)=x0;
eax=M32(esi,32);
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b90965;}
L1b9095e:;
ecx=esi;
CP(0x1b90965)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b90965:;
M32(esp,48)=eax;
edi=0x2a103f8u;
eax=M32(esi,12);
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b9097e;}
L1b9097a:;
ecx=edi;
goto L1b90993;
L1b9097e:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x43424c43u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1b90989)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1b90993:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1b9099d)g_esp=esp;eax=f_1bc77b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
x0=(V){0,0,0,0};
eax=M32(esi,32);
M32(esp,56)=0x0u;
M8(esp,76)=0x0u;
M32(esp,80)=0x0u;
M32(esp,84)=0x0u;
MV(esp,60)=x0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b909d3;}
L1b909cc:;
ecx=esi;
CP(0x1b909d3)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b909d3:;
M32(esp,88)=eax;
eax=M32(esi,12);
M8(esp,92)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b909ea;}
L1b909e3:;
edi=0x2a103f8u;
goto L1b909fd;
L1b909ea:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x43424454u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1b909f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
L1b909fd:;
esp-=4;M32(esp,0)=edi;
ecx=(esp+60);
CP(0x1b90a07)g_esp=esp;eax=f_1bc79e0(ecx,0);esp+=8;edx=RG(edx);
M32(ebx,4)=eax;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b90a45;}
L1b90a11:;
ecx=(esi+52);
CP(0x1b90a19)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
ecx=0x3e8u;
edx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(edx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edx;}
M32(esi,28)=ecx;
M32(ebx,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b90a45:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b90a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=0x2a103f8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=edi;
ecx=edi;
if(!((i32)fr==0)){eax=esi;}
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
CP(0x1b90a8e)g_esp=esp;eax=f_1b90800(ecx,0);esp+=8;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=edi;
ebx=eax;
edx=edi;
if(!((i32)fr==0)){ecx=esi;}
eax=(ebp-0x10u);
esi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 a=M32(ecx,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(ecx,12);}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1b90ab1)g_esp=esp;eax=f_1b90690(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b90c1b;}
L1b90ab9:;
{u8 a=M8(ebx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b90c1b;}
L1b90ac3:;
{u8 a=M8(ebx,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b90c1b;}
L1b90acd:;
ecx=(ebp-0x8u);
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+12);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b90af9)g_esp=esp;eax=f_1b90610(ecx,0);esp+=24;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90c1b;}
L1b90b01:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp,12);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i32)fr==0)){eax=ecx;}
eax=M32(eax,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90c1b;}
L1b90b1c:;
esi=M32(ebp-0x4u,0);
eax=eax-edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b90c1b;}
L1b90b29:;
eax=M32(ebp-0x8u,0);
{u32 b=0x11u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b90b3f;}
L1b90b31:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b90c1b;}
L1b90b3a:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1b90b42;
L1b90b3f:;
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1b90b42:;
if((ca<cb)){goto L1b90c1b;}
L1b90b48:;
esi=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=M32(eax,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(eax,12);}
ecx=(edi+edx);
CP(0x1b90b66)g_esp=esp;eax=f_1b90050(ecx,0);esp+=12;
ecx=M32(ebp-0xcu,0);
eax=M32(ecx,8);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M8(ebx,44);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
eax=M8(ebx,45);
x1=x2;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp,12)=x1[0];
x2=S_divss(x2,x0);
x0=v_d(M32(esi,0));
x0=S_cvtdq2ps(x0,x0);
M32(ebp,8)=x2[0];
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1b90bbf)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_g(x0));
x0=v_d(M32(esi,4));
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp,8)));
g_x0=x0;CP(0x1b90bd7)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_g(x0));
x0=v_d(M32(esi,8));
x0=S_cvtdq2ps(x0,x0);
M32(esi,4)=eax;
x0=S_mulss(x0,v_d(M32(ebp,12)));
g_x0=x0;CP(0x1b90bf0)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_g(x0));
x0=v_d(M32(esi,12));
x0=S_cvtdq2ps(x0,x0);
M32(esi,8)=eax;
x0=S_mulss(x0,v_d(M32(ebp,8)));
g_x0=x0;CP(0x1b90c09)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_g(x0));
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b90c1b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b90c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90c5e;}
L1b90c3f:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90c5e;}
L1b90c46:;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b90c5e;}
L1b90c4d:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b90c5e;}
L1b90c5a:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b90c60;
L1b90c5e:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b90c60:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b90c97)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90cc4;}
L1b90ca0:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b90cbe;}
L1b90cb8:;
{u16 a=(u16)ecx,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b90cc4;}
L1b90cbe:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b90cc4:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b90cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90cd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
edx=M8(esi,4);
eax=M8(esi,5);
ecx=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
esi=M8(esi,3);
eax=eax+edx;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x14u,0)=eax;
if(((i32)fr<0)){goto L1b90d5a;}
L1b90d26:;
edx=M32(ebp-0x14u,0);
eax=(esi+edi);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+eax*2);
ecx=(edx+ecx*2);
edx=M8(ecx,1);
M32(ebp-0x4u,0)=ecx;
ecx=M8(ecx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
{u32 a=M32(ebx,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b90d4d;}
L1b90d48:;
esi=(eax-0x1u);
goto L1b90d56;
L1b90d4d:;
if((fa<=fb)){goto L1b90e94;}
L1b90d53:;
edi=(eax+1);
L1b90d56:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b90d26;}
L1b90d5a:;
edx=0x2a103f8u;
M32(ebp-0x4u,0)=edx;
L1b90d62:;
esi=M32(ebp-0x8u,0);
ecx=M8(esi,8);
eax=M8(esi,9);
edi=M8(esi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
esi=M8(esi,12);
edi=edi+ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(eax,13);
ecx=M8(edx,4);
esi=esi+eax;
eax=M8(edx,5);
edx=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=eax;
ecx=0;
eax=M32(ebp-0x4u,0);
eax=M8(eax,3);
edx=edx+eax;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(edi+edx*4);
edx=M32(ebx,16);
if((fa<=fb)){esi=ecx;}
M32(ebp-0x8u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b90eaa;}
L1b90dda:;
ecx=M32(edx,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebx,20);
M32(ebp-0x2cu,0)=eax;
eax=esi;
M32(ebp-0x28u,0)=ecx;
if((fa>fb)){eax=ecx;}
M32(ebp-0x24u,0)=0x0u;
x0=MV(ebp-0x30u,0);
M32(ebp-0x28u,0)=eax;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x2cu,0)=edi;
M32(edx,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
x0=MV(ebp-0x30u,0);
MV(ebp-0x30u,0)=x0;
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=eax;
L1b90e24:;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b90e9c;}
L1b90e2b:;
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=ecx;}
edx=M32(eax,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=0x3ef6f08u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=M32(ebp-0x4u,0);}
M32(eax,4)=ecx;
ecx=M32(ebp-0x4u,0);
M32(eax,0)=esi;
eax=0x1u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
edx=edx-eax;
M32(ebp-0x10u,0)=edx;
ecx=(ecx+eax*8);
eax=0x1u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x14u,0);
if((ca<cb)){eax=edi;}
edi=edi-eax;
ecx=(ecx+eax*4);
goto L1b90e24;
L1b90e94:;
edx=M32(ebp-0x4u,0);
goto L1b90d62;
L1b90e9c:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1b90eaa:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1b90ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(ebx,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90ef1;}
L1b90ed2:;
eax=M32(ebx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b90ef1;}
L1b90ed9:;
eax=eax-edi;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b90ef1;}
L1b90ee0:;
ecx=M32(ebx,12);
eax=(ecx-0x1u);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b90ef1;}
L1b90eed:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b90ef3;
L1b90ef1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b90ef3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
esi=0x3910ef0u;
if(((i8)fr==0)){eax=esi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(edi+14);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b90f28)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90fba;}
L1b90f33:;
ecx=M8(edi,4);
eax=M8(edi,5);
edx=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
edx=edx+ecx;
ecx=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
ecx=ebx;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b90f6f)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90fba;}
L1b90f73:;
ecx=M8(edi,8);
eax=M8(edi,9);
edx=M8(edi,12);
esi=M8(edi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(edi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+eax;
ecx=ecx+edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi+ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1b90fad)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b90fba;}
L1b90fb1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b90fba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b90fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b90fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91001;}
L1b90fe2:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91001;}
L1b90fe9:;
eax=eax-esi;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91001;}
L1b90ff0:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b91001;}
L1b90ffd:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b91003;
L1b91001:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b91003:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b91038)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91113;}
L1b91043:;
ecx=M8(esi,0);
eax=M8(esi,1);
ebx=M32(ebp,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b9108f;}
L1b91066:;
eax=M32(ebp,12);
ecx=ecx+eax;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b91113;}
L1b91077:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1b91087)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91113;}
L1b9108f:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b910cd;}
L1b910b0:;
eax=M32(ebp,12);
ecx=ecx+eax;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b91113;}
L1b910bd:;
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1b910c9)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91113;}
L1b910cd:;
ecx=M8(esi,8);
eax=M8(esi,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b9110a;}
L1b910ee:;
ecx=ecx+M32(ebp,12);
eax=M32(ebp,20);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b91113;}
L1b910fb:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1b91106)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91113;}
L1b9110a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1b91113:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b91120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
edx=M8(ecx,4);
eax=M8(ecx,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,12)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b91151;}
L1b9113e:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b91147;}
L1b91145:;
M32(eax,0)=edx;
L1b91147:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1b91151:;
edi=M8(ecx,12);
eax=M8(ecx,13);
esi=M8(ecx,6);
edx=M32(esp,20);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(ecx,7);
ecx=M8(ecx,8);
esi=esi+eax;
eax=M8(edx,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
edx=M8(eax,11);
edx=edx+ecx;
ecx=M8(eax,2);
eax=M8(eax,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
ecx=0;
M32(esp,28)=eax;
edx=(edx+edi*4);
eax=esi;
eax=eax-edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,28);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=ecx;}
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b91288;}
L1b911c5:;
eax=M32(ebp,20);
M32(esp,36)=eax;
eax=M32(ecx,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=eax;
M32(esp,44)=0x0u;
if((fa>fb)){esi=eax;}
x0=MV(esp,32);
MV(esp,48)=x0;
eax=M32(esp,52);
edi=M32(esp,56);
M32(esp,40)=esi;
M32(esp,36)=edx;
M32(esp,44)=0x0u;
x0=MV(esp,32);
M32(ecx,0)=esi;
MV(esp,32)=x0;
esi=M32(esp,40);
ecx=M32(esp,36);
M32(esp,24)=eax;
L1b91219:;
M32(esp,28)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b91288;}
L1b91221:;
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=ecx;}
ecx=M32(eax,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u8)eax;
edx=edx+eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0x3ef6f08u;
edx=edx+ecx;
ecx=M32(esp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
M32(eax,0)=edx;
eax=0x1u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
edi=edi-eax;
ecx=(ecx+eax*4);
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=ecx;
ecx=M32(esp,28);
if((ca<cb)){eax=esi;}
esi=esi-eax;
ecx=(ecx+eax*4);
goto L1b91219;
L1b91288:;
edx=M32(esp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M8(edx,2);
ecx=M8(edx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b912b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b912b0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x100u;
edx=M8(esi,0);
edx=edx*eax;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b912ce;}
L1b912c7:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b912ce:;
ecx=M8(esi,4);
eax=M8(esi,5);
eax=eax+0x6u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
eax=(esi+eax*2);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b912f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b912f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(ebx,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91321;}
L1b91302:;
eax=M32(ebx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91321;}
L1b91309:;
eax=eax-edi;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91321;}
L1b91310:;
ecx=M32(ebx,12);
eax=(ecx-0x1u);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b91321;}
L1b9131d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b91323;
L1b91321:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b91323:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
esi=(edi+12);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b9135b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9140f;}
L1b91366:;
ecx=M8(edi,8);
eax=M8(edi,9);
edx=M8(edi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
edx=edx+ecx;
ecx=M8(edi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1b913a0)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9140f;}
L1b913a4:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1b913bc)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9140f;}
L1b913c0:;
ecx=M8(edi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b91406;}
L1b913d4:;
ecx=edi;
CP(0x1b913db)g_esp=esp;eax=f_1b912b0(ecx,0);esp+=4;
edx=M8(edi,2);
esi=eax;
ecx=M8(edi,3);
eax=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(edi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=edx;
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1b91402)g_esp=esp;eax=f_1b90fd0(ecx,0);esp+=20;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9140f;}
L1b91406:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b9140f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b91420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
edx=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
eax=0x100u;
edx=edx*eax;
eax=(u8)ecx;
M8(ebp-0x2u,0)=(u8)ecx;
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b91678;}
L1b91450:;
ecx=M32(ebp,12);
eax=ebx;
M32(ebp-0xcu,0)=0x8u;
eax=eax-M32(ecx,12);
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
L1b91465:;
{u32 a=ecx,b=M32(ebp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b91678;}
L1b9146e:;
edi=(ebx+4);
esi=0x2a103f8u;
eax=(edi+ecx*4);
ecx=0x2a103f8u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=eax;
ebx=(eax+4);
if((ca>=cb)){esi=eax;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=ebx;}
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,3);
ecx=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,1);
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b91678;}
L1b914d2:;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x2a103f8u;
edx=0x2a103f8u;
if((ca>=cb)){esi=M32(ebp,8);}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ebx;}
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(esi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(esi,3);
ecx=ecx-eax;
eax=M8(edx,3);
ecx=ecx+eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b91678;}
L1b9152f:;
esi=M32(ebp-0x10u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x2a103f8u;
if((ca>=cb)){ecx=ebx;}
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
eax=M32(ebp,12);
eax=M32(eax,16);
eax=eax-esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91678;}
L1b9156a:;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
if((ca>=cb)){edx=M32(ebp,8);}
esi=esi+0x8u;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x2a103f8u;
ecx=ecx+esi;
esi=0x2a103f8u;
eax=eax+ecx;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((ca>=cb)){esi=M32(ebp,8);}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ebx;}
ebx=M32(ebp-0x8u,0);
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(esi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(esi,3);
esi=M8(edx,3);
ecx=ecx-eax;
ecx=ecx+0xfffffff8u;
edx=0x2a103f8u;
esi=esi+ecx;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if((ca>=cb)){edx=M32(ebp,8);}
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b9162c;}
L1b91625:;
eax=0x2a103f8u;
goto L1b9162e;
L1b9162c:;
eax=eax+ebx;
L1b9162e:;
edx=M8(eax,4);
ecx=M8(eax,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(eax,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(eax,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
{u32 a=ecx,b=0x64757065u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b91686;}
L1b91655:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91678;}
L1b9165a:;
ecx=M8(eax,8);
eax=M8(eax,9);
edx=M32(ebp-0xcu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b91465;}
L1b91678:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
L1b91686:;
{u32 a=ecx,b=0x706e6720u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b91678;}
L1b9168e:;
edi=M32(ebp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b916a4;}
L1b91695:;
edx=M8(ebp-0x1u,0);
ecx=M8(ebp-0x2u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(edi,0)=edx;
L1b916a4:;
edi=M32(ebp,20);
ebx=0x100u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b916c8;}
L1b916b0:;
edx=M8(eax,0);
ecx=(u32)(i32)(i16)(u16)ebx;
edx=(u32)(i32)(i16)(u16)edx;
edx=edx*ecx;
ecx=M8(eax,1);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
ecx=(u32)(i32)(i16)(u16)edx;
M32(edi,0)=ecx;
L1b916c8:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b916eb;}
L1b916cf:;
edx=M8(eax,2);
eax=M8(eax,3);
ecx=(u32)(i32)(i16)(u16)ebx;
esi=(u32)(i32)(i16)(u16)edx;
esi=esi*ecx;
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)eax);
eax=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x14u,0);
M32(edi,0)=eax;
L1b916eb:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
CP(0x1b916f7)g_esp=esp;eax=f_1b896d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_1b91710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91754;}
L1b9173e:;
eax=0x2a103f8u;
edx=0x2a103f9u;
edi=0x2a103fau;
ebx=0x2a103fbu;
goto L1b91775;
L1b91754:;
edx=(ecx*4+9);
edi=(ecx*4+10);
edx=edx+esi;
eax=(ecx+2);
edi=edi+esi;
ebx=(ecx*4+11);
eax=(esi+eax*4);
ebx=ebx+esi;
L1b91775:;
ecx=M8(eax,0);
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b9179e;}
L1b91792:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b9179e:;
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b917b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b917b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0x2a103f8u;
M32(ebp-0xcu,0)=edx;
eax=edi;
ecx=edi;
if(!((i32)fr==0)){eax=edx;}
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
ebx=M8(ecx,4);
eax=M8(ecx,5);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(ecx,6);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(ecx,7);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b917fe;}
L1b917f4:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b917fe:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
ecx=M32(eax,48);
eax=M32(eax,52);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x40000000u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
M32(ebp-0x14u,0)=ecx;
if(!((i32)fr==0)){eax=edx;}
ecx=edi;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
CP(0x1b91839)g_esp=esp;eax=f_1b91710(ecx,0);esp+=8;
edx=0x1u;
esi=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b9192d;}
L1b91852:;
ecx=M32(ebp-0xcu,0);
eax=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(eax,12);}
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
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b918a3;}
L1b91887:;
eax=0x2a103f8u;
M32(ebp,8)=0x2a103f9u;
M32(ebp-0x4u,0)=0x2a103fau;
M32(ebp-0x8u,0)=0x2a103fbu;
goto L1b918cd;
L1b918a3:;
ecx=(edx*4+9);
ecx=ecx+edi;
eax=(edx+2);
M32(ebp,8)=ecx;
eax=(edi+eax*4);
ecx=(edx*4+10);
ecx=ecx+edi;
M32(ebp-0x4u,0)=ecx;
ecx=(edx*4+11);
ecx=ecx+edi;
M32(ebp-0x8u,0)=ecx;
L1b918cd:;
ecx=M8(eax,0);
eax=M32(ebp,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=0x2a103f8u;
if(((i32)fr==0)){goto L1b918fb;}
L1b918f8:;
ecx=(eax+edi);
L1b918fb:;
eax=M8(ecx,0);
ecx=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91912;}
L1b9190e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9191a;}
L1b91912:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b9191f;}
L1b91916:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b9191f;}
L1b9191a:;
M32(ebp-0x10u,0)=edx;
esi=eax;
L1b9191f:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=0x2a103f8u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91852;}
L1b9192d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(eax,12);}
ecx=edi;
CP(0x1b91949)g_esp=esp;eax=f_1b91710(ecx,0);esp+=8;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b91960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
esi=0x2a103f8u;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
edx=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i32)fr==0)){eax=edi;}
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b919a5;}
L1b9199a:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b919a5:;
ebx=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1b919c6)g_esp=esp;eax=f_1b917b0(ecx,0);esp+=8;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1b919e4)g_esp=esp;eax=f_1b91420(ecx,0);esp+=32;
edi=M32(ebp,16);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
{u32 a=M32(eax,16),b=0x1du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=M32(eax,12);}
M32(edi,0)=ecx;
ecx=M8(esi,20);
eax=M8(esi,21);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,22);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,23);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x10u,0);
eax=eax+ecx;
M32(edi,4)=eax;
ecx=M8(esi,16);
eax=(u16)eax;
M32(ebp,8)=eax;
eax=M8(esi,17);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,18);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(edi,8)=eax;
ecx=M8(esi,21);
eax=(u16)eax;
M32(ebp,12)=eax;
eax=M8(esi,22);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,20);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(esi,23);
esi=M32(ebp-0x4u,0);
ecx=ecx+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=(u16)ecx;
M32(edi,12)=ecx;
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b91b53;}
L1b91a7f:;
esi=M32(ebx,16);
edx=M32(esi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b91ab1;}
L1b91a89:;
ecx=(esi+52);
CP(0x1b91a91)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
edx=0x3e8u;
ecx=M8(eax,19);
eax=M8(eax,18);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
M32(esi,28)=edx;
L1b91ab1:;
esi=M32(ebp-0x4u,0);
ecx=ebx;
x0=v_d(edx);
eax=esi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=v_d(M32(edi,0));
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x2=S_divss(x2,x0);
x1=S_mulss(x1,x2);
M32(ebp,8)=x2[0];
g_x1=x1;CP(0x1b91b04)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(edi,4));
ecx=ebx;
x1=S_cvtdq2ps(x1,x1);
M32(edi,0)=eax;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x1=S_mulss(x1,v_d(M32(ebp,8)));
g_x1=x1;CP(0x1b91b1d)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(edi,8));
ecx=ebx;
x1=S_cvtdq2ps(x1,x1);
M32(edi,4)=eax;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x1=S_mulss(x1,v_d(M32(ebp,8)));
g_x1=x1;CP(0x1b91b37)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(edi,12));
ecx=ebx;
x1=S_cvtdq2ps(x1,x1);
M32(edi,8)=eax;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x1=S_mulss(x1,v_d(M32(ebp,8)));
g_x1=x1;CP(0x1b91b51)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1b91bb2;
L1b91b53:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)M16(edi,0);
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b91b64)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(edi,0)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b91b7c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(edi,4)=eax;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b91b95)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(edi,8)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b91bae)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
L1b91bb2:;
ecx=M32(ebp-0x8u,0);
M32(edi,12)=eax;
CP(0x1b91bbd)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b91bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91c02;}
L1b91be3:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b91c02;}
L1b91bea:;
eax=eax-ebx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91c02;}
L1b91bf1:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b91c02;}
L1b91bfe:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b91c04;
L1b91c02:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b91c04:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0x3910ef0u;
eax=0x37da5a8u;
edi=(ebx+8);
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b91c3c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91cf9;}
L1b91c47:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91cf9;}
L1b91c63:;
ecx=(ebx+4);
esp-=4;M32(esp,0)=esi;
CP(0x1b91c6c)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91cf9;}
L1b91c74:;
eax=M8(ebx,4);
ecx=M8(ebx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b91cf9;}
L1b91c9a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
CP(0x1b91ca9)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91cf9;}
L1b91cad:;
ecx=M8(ebx,4);
esi=0x0u;
eax=M8(ebx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=ecx;
if(((i32)fr==0)){goto L1b91cee;}
L1b91cd6:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b91ce1)g_esp=esp;eax=f_1bd3dc0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91cf9;}
L1b91ce5:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91cd6;}
L1b91cee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b91cf9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b91d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x100u;
edx=M8(ebx,2);
edx=edx*eax;
eax=M8(ebx,3);
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b91d33;}
L1b91d2b:;
eax=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b91d33:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(u16)edx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91d42;}
L1b91d3f:;
esi=(eax-0x1u);
L1b91d42:;
edi=M8(ebx,1);
edx=0;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
eax=eax*esi;
esi=(ebx+4);
esi=esi+eax;

L1b91d60:;
eax=M8(esi,0);
esi=(esi+1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b91d60;}
L1b91d70:;
edi=edi&0xfu;
eax=0x1u;
ecx=(edi+1);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+1);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=M32(esp,0);esp+=4;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=M32(esp,0);esp+=4;
eax=eax|edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b91da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b91da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b91db0)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91e0c;}
L1b91db4:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b91e0c;}
L1b91dcc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+4);
CP(0x1b91dd6)g_esp=esp;eax=f_1bbfc40(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91e0c;}
L1b91dda:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+8);
CP(0x1b91de4)g_esp=esp;eax=f_1bc1f50(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91e0c;}
L1b91de8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+12);
CP(0x1b91df2)g_esp=esp;eax=f_1bc1f50(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91e0c;}
L1b91df6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+16);
CP(0x1b91e00)g_esp=esp;eax=f_1bc1f50(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b91e0c;}
L1b91e04:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b91e0c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b91e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b91e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=edi;
edx=M8(esi,8);
eax=M8(esi,9);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b91e50;}
L1b91e4d:;
ecx=(eax+esi);
L1b91e50:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b91e58)g_esp=esp;eax=f_1b91d10(ecx,0);esp+=8;
edx=M8(esi,4);
edi=eax;
ecx=M8(esi,5);
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=0x2a103f8u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b91e83;}
L1b91e80:;
ecx=(eax+esi);
L1b91e83:;
eax=M32(ebp,12);
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
eax=(u16)edi;
esp-=4;M32(esp,0)=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=edi;
CP(0x1b91e99)g_esp=esp;eax=f_1b827f0(ecx,0);esp+=20;ecx=RG(ecx);x0=g_x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);g_x0=x0;return eax;
}
u32 f_1b91ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,8);
ecx=M32(edi,4);
eax=eax+ecx;
M32(ebp-0x4u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b91ebe)g_esp=esp;eax=f_1bad640(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b91f1d;}
L1b91ec7:;
edx=M32(ebp-0x4u,0);
esi=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91ee8;}
L1b91ed3:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b91ef0;
L1b91ee8:;
eax=M32(ebp,8);
eax=M32(eax,4);
eax=eax+esi;
L1b91ef0:;
x0=MV(eax,0);
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91f04;}
L1b91efd:;
eax=0x3ef6f08u;
goto L1b91f09;
L1b91f04:;
eax=M32(edi,8);
eax=eax+edx;
L1b91f09:;
MV(eax,0)=x0;
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x10u;
edx=edx+0x10u;
eax=M32(eax,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91ee8;}
L1b91f1d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1b91f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b91fb2;}
L1b91f3d:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
x4=v_d(M32(eax,8));
x5=v_d(M32(eax,0));
x6=v_d(M32(eax,12));
x7=v_d(M32(eax,4));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91f6f;}
L1b91f5a:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b91f74;
L1b91f6f:;
eax=M32(ecx,8);
eax=eax+edi;
L1b91f74:;
x3=v_d(M32(eax,8));
{u32 a=esi;u32 r=a+1;esi=r;}
x2=v_d(M32(eax,4));
x0=x3;
x1=x2;
x0=S_mulss(x0,x6);
edi=edi+0x10u;
x1=S_mulss(x1,x7);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x4);
x1=S_addss(x1,x0);
x2=S_addss(x2,x3);
M32(eax,8)=x1[0];
M32(eax,4)=x2[0];
edx=M32(ecx,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91f6f;}
L1b91fb1:;
edi=M32(esp,0);esp+=4;
L1b91fb2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b91fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b91fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9201d;}
L1b91fcf:;
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91fee;}
L1b91fd9:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b91ff3;
L1b91fee:;
eax=M32(esi,8);
eax=eax+ecx;
L1b91ff3:;
x0=v_d(M32(edi,4));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_addss(x0,v_d(M32(eax,4)));
ecx=ecx+0x10u;
M32(eax,4)=x0[0];
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=M32(esi,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b91fee;}
L1b9201c:;
edi=M32(esp,0);esp+=4;
L1b9201d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1b92030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b92030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x100u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=M8(ebx,2);
edx=edx*eax;
eax=M8(ebx,3);
M32(ebp-0x8u,0)=ebx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
esi=(u16)edx;
ecx=esi;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
{u32 n=15;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92085;}
L1b92064:;
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(ebx+4);
ecx=ecx&0x1u;
eax=(u8)eax;
M32(ebp-0x28u,0)=edx;
ecx=(eax+ecx*2);
eax=edi;
ecx=ecx*edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
M32(ebp-0x24u,0)=eax;
goto L1b920b3;
L1b92085:;
edx=M32(ebp,24);
ecx=ecx&0xfffu;
ecx=ecx*edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b922c6;}
L1b92099:;
if((fa<=fb)){goto L1b9209f;}
L1b9209b:;
edx=0;
goto L1b920a7;
L1b9209f:;
edx=edx-ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b920a7;}
L1b920a5:;
edx=edi;
L1b920a7:;
eax=M32(ebp,20);
M32(ebp-0x24u,0)=edx;
eax=(eax+ecx*2);
M32(ebp-0x28u,0)=eax;
L1b920b3:;
M32(ebp-0x20u,0)=0x0u;
eax=0;
x0=MV(ebp-0x2cu,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
M32(ebp-0x4u,0)=eax;
{u32 n=14;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=eax;
MV(ebp-0x3cu,0)=x0;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92174;}
L1b920df:;
edx=M32(ebp,12);
edi=esi;
{u32 n=15;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(u8)ecx;
esi=edi;
eax=eax&0x1u;
esi=esi*edx;
ecx=0;
M32(ebp-0x20u,0)=0x0u;
ebx=(edi+eax*2);
ebx=ebx*edx;
eax=ebx;
eax=eax-esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
ecx=0;
eax=(eax+esi*2);
M32(ebp-0x24u,0)=edx;
eax=eax+0x4u;
esi=(edi+1);
edi=M32(ebp,12);
edx=edi;
M32(ebp-0x28u,0)=eax;
eax=ebx;
x0=MV(ebp-0x2cu,0);
M32(ebp-0x20u,0)=0x0u;
esi=esi*edi;
MV(ebp-0x4cu,0)=x0;
eax=eax-esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
eax=(eax+esi*2);
M32(ebp-0x24u,0)=edx;
eax=eax+0x4u;
M32(ebp-0x28u,0)=eax;
x0=MV(ebp-0x2cu,0);
eax=M32(ebp-0x44u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x48u,0);
MV(ebp-0x2cu,0)=x0;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=ecx;
L1b92174:;
x2=v_d(M32(0x398fe6cu,0));
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b922ba;}
L1b92186:;
ecx=M32(ebp-0x38u,0);
ecx=ecx-eax;
edx=edx-eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=edx;
L1b92193:;
edx=M32(ebp,8);
edi=M32(edx+ebx*4,0);
edx=0x2a103f8u;
{u32 a=ebx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b921a6;}
L1b921a3:;
edx=(eax+ecx);
L1b921a6:;
ecx=M8(edx,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
esi=(u32)(i32)(i16)(u16)ecx;
if(((i16)fr==0)){goto L1b922a4;}
L1b921c5:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b922a4;}
L1b921cd:;
eax=M32(ebp-0x8u,0);
ecx=M8(eax,2);
eax=0x100u;
ecx=ecx*eax;
{u32 n=14;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92274;}
L1b921e9:;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
eax=(u32)(i32)(i16)eax;
if((ca<cb)){edx=M32(ebp-0x4u,0);}
ecx=M8(edx,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
edx=(u32)(i32)(i16)(u16)ecx;
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92215;}
L1b9220e:;
eax=0x2a103f8u;
goto L1b9221b;
L1b92215:;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x18u,0);
L1b9221b:;
ecx=M8(eax,0);
M32(ebp-0x14u,0)=eax;
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M32(ebp-0x14u,0);
eax=M8(eax,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b922a4;}
L1b9223e:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b922a4;}
L1b92242:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b9224a;}
L1b92246:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1b922a4;}
L1b9224a:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b922c6;}
L1b9224e:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b922c6;}
L1b92252:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b92260;}
L1b92256:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b922a4;}
L1b9225a:;
edi=edi-edx;
esi=esi-edx;
goto L1b9228e;
L1b92260:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b922a4;}
L1b92264:;
eax=ecx;
eax=eax-edi;
ecx=ecx-esi;
x1=v_d(eax);
x0=v_d(ecx);
goto L1b92296;
L1b92274:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b922c6;}
L1b92278:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=esi;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b922c6;}
L1b92283:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=esi;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b922c6;}
L1b9228e:;
x0=v_d(esi);
x1=v_d(edi);
L1b92296:;
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
x1=S_divss(x1,x0);
x2=S_mulss(x2,x1);
L1b922a4:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x1cu,0);
eax=eax+0x2u;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92193;}
L1b922ba:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_x0=x0;return eax;
L1b922c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=(V){0,0,0,0};
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_x0=x0;return eax;
}
u32 f_1b922e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b922e0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
edx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx&0xfffu;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b9235f;}
L1b922fd:;
edi=M32(esi,32);
ecx=M32(esi,20);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9235f;}
L1b92307:;
eax=M32(esi,24);
edx=(eax+ecx);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9235f;}
L1b92311:;
edx=edx-edi;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9235f;}
L1b92318:;
ecx=M8(edi,2);
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=(u16)ecx;
eax=ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
eax=(ecx+eax*2);
ecx=M8(edi,0);
eax=eax*M32(esi,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(eax*2+4);
eax=M8(edi,1);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9235f;}
L1b92356:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9235f;}
L1b9235a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b9235f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b92370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b92370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=edx;
esi=M32(eax,0);
edi=M32(ebx,4);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b92391:;
eax=M32(ebx,8);
ecx=(eax+edi);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b9239f:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92558;}
L1b923ac:;
eax=M32(ebp-0x8u,0);
edx=(esi+1);
M32(eax,0)=edx;
eax=M8(esi,0);
M32(ebp,8)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b923f8;}
L1b923be:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b923c6:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b923ce:;
ecx=ecx-edx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92558;}
L1b923d9:;
edi=M32(ebp-0x8u,0);
eax=(edx+1);
ecx=M32(ebp,8);
ecx=ecx&0x7fu;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi,0)=eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
ecx=(u16)ecx;
M32(ebp,8)=ecx;
goto L1b923fe;
L1b923f8:;
ecx=M32(ebp,8);
edi=M32(ebp-0x8u,0);
L1b923fe:;
eax=(u16)ecx;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1b9240a)g_esp=esp;eax=f_1bb17c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=0;
M32(ebp-0x4u,0)=0x0u;
esi=0;
{u16 a=(u16)eax,b=M16(ebp,8);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b9254f;}
L1b9241f:;

L1b92420:;
ecx=M32(edi,0);
edx=M32(ebx,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b9242d:;
eax=M32(ebx,8);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b9243a:;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92558;}
L1b92445:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(ecx+1);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
M32(edi,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7fu);
edi=0;
ecx=(u8)ecx;
{u16 a=(u16)ecx;u16 r=a+1;ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(u16)ecx;
M32(ebp-0x10u,0)=ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b924e0;}
L1b92462:;
edx=0;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b92542;}
L1b9246d:;

L1b92470:;
{u16 a=(u16)esi,b=M16(ebp,8);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b9253d;}
L1b9247a:;
edx=M32(ebx,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b92485:;
ecx=M32(ebx,8);
ecx=ecx+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b92492:;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92558;}
L1b9249d:;
edx=M8(eax,0);
ecx=M8(eax,1);
ecx=ecx+M32(ebp-0x4u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
edx=(u16)esi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b924c1;}
L1b924ba:;
ecx=0x3ef6f08u;
goto L1b924c7;
L1b924c1:;
ecx=M32(ecx,8);
ecx=(ecx+edx*4);
L1b924c7:;
edx=M32(ebp-0x4u,0);
eax=eax+0x2u;
M32(ecx,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx,0)=eax;
ecx=M32(ebp-0x10u,0);
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92470;}
L1b924de:;
goto L1b92542;
L1b924e0:;
edx=0;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b92542;}
L1b924e7:;
{u16 a=(u16)esi,b=M16(ebp,8);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b9253d;}
L1b924ed:;
edx=M32(ebx,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b924f4:;
ecx=M32(ebx,8);
ecx=ecx+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92558;}
L1b924fd:;
ecx=ecx-eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92558;}
L1b92504:;
ecx=M32(ebp-0x8u,0);
edx=(eax+1);
eax=M8(eax,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xcu,0);
M32(ecx,0)=edx;
ecx=(u16)esi;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92524;}
L1b9251d:;
eax=0x3ef6f08u;
goto L1b9252a;
L1b92524:;
eax=M32(eax,8);
eax=(eax+ecx*4);
L1b9252a:;
ecx=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(eax,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x10u,0);
eax=edx;
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b924e7;}
L1b9253b:;
goto L1b92542;
L1b9253d:;
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92558;}
L1b92542:;
edi=M32(ebp-0x8u,0);
{u16 a=(u16)esi,b=M16(ebp,8);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92420;}
L1b9254f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b92558:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b92570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b92570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,4);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b926fa;}
L1b92590:;
ecx=M32(ebp,8);
edx=M32(edi,0);
esi=M32(ecx,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b926f1;}
L1b925a0:;
ecx=M32(ecx,8);
ecx=ecx+esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b926f1;}
L1b925ad:;
ecx=ecx-edx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b926f1;}
L1b925b8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
esi=(edx+1);
edx=(u8)ecx;
edx=edx&0x3fu;
M32(edi,0)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=0;
M32(ebp-0xcu,0)=edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b9260b;}
L1b925cf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b926e4;}
L1b925d7:;
esi=M32(ebp-0x4u,0);

L1b925e0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b926e0;}
L1b925e8:;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b925f4;}
L1b925ed:;
ecx=0x3ef6f08u;
goto L1b925fa;
L1b925f4:;
ecx=M32(ebx,8);
ecx=(ecx+eax*4);
L1b925fa:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b925e0;}
L1b92606:;
goto L1b926e4;
L1b9260b:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92691;}
L1b92614:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b926e4;}
L1b9261c:;

L1b92620:;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b926e0;}
L1b92629:;
ecx=M32(ebp,8);
edx=M32(ecx,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b926f1;}
L1b92637:;
ecx=M32(ecx,8);
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b926f1;}
L1b92644:;
ecx=ecx-esi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b926f1;}
L1b9264f:;
edx=M8(esi,0);
ecx=0x100u;
edx=(u32)(i32)(i16)(u16)edx;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=edx*ecx;
ecx=M8(esi,1);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
edx=(u32)(i32)(i16)(u16)edx;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92676;}
L1b9266f:;
ecx=0x3ef6f08u;
goto L1b9267c;
L1b92676:;
ecx=M32(ebx,8);
ecx=(ecx+eax*4);
L1b9267c:;
M32(ecx,0)=edx;
esi=esi+0x2u;
ecx=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=esi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92620;}
L1b9268f:;
goto L1b926e4;
L1b92691:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b926e4;}
L1b92695:;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b926e0;}
L1b9269a:;
ecx=M32(ebp,8);
edx=M32(ecx,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b926f1;}
L1b926a4:;
ecx=M32(ecx,8);
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b926f1;}
L1b926ad:;
ecx=ecx-esi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b926f1;}
L1b926b4:;
edx=(esi+1);
ecx=M32(ebp-0x8u,0);
esi=(u32)(i32)(i8)M8(esi,0);
M32(ecx,0)=edx;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b926cb;}
L1b926c4:;
ecx=0x3ef6f08u;
goto L1b926d1;
L1b926cb:;
ecx=M32(ebx,8);
ecx=(ecx+eax*4);
L1b926d1:;
M32(ecx,0)=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92695;}
L1b926de:;
goto L1b926e4;
L1b926e0:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b926f1;}
L1b926e4:;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b926fa;}
L1b926e9:;
edi=M32(ebp-0x8u,0);
goto L1b92590;
L1b926f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b926fa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b92710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b92710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92742;}
L1b92723:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92742;}
L1b9272a:;
eax=eax-esi;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92742;}
L1b92731:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b92742;}
L1b9273e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b92744;
L1b92742:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b92744:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(esi+20);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x14u;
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
CP(0x1b9277c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9294e;}
L1b92787:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9294e;}
L1b927a3:;
ecx=M8(esi,12);
eax=M8(esi,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9294e;}
L1b927b9:;
edx=M8(esi,4);
ebx=(esi+8);
eax=M8(esi,5);
ecx=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,7);
ecx=ecx+eax;
edx=edx*ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(edi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92802;}
L1b927e3:;
eax=M32(edi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b92802;}
L1b927ea:;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92802;}
L1b927f1:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b92802;}
L1b927fe:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b92804;
L1b92802:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b92804:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b92835)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9294e;}
L1b92840:;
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
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b92867)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9294e;}
L1b9286f:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
edx=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=edx+ecx;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b9294e;}
L1b9289d:;
eax=eax+eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b928a8)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9294e;}
L1b928b0:;
ecx=M8(esi,12);
eax=M8(esi,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u8 a=M8(esi,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=eax;
eax=(esi+20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
if(((i8)fr==0)){goto L1b928d2;}
L1b928cb:;
CP(0x1b928d0)g_esp=esp;eax=f_1bc20e0(ecx,0);esp+=12;edx=RG(edx);
goto L1b928d7;
L1b928d2:;
CP(0x1b928d7)g_esp=esp;eax=f_1bc2110(ecx,0);esp+=12;edx=RG(edx);
L1b928d7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9294e;}
L1b928db:;
ecx=M8(esi,12);
eax=M8(esi,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1b928f0)g_esp=esp;eax=f_1b92960(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
ebx=eax;
CP(0x1b928fb)g_esp=esp;eax=f_1b92960(ecx,0);esp+=8;
ecx=M8(esi,16);
ebx=ebx-eax;
eax=M8(esi,17);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp,8)=ebx;
eax=M8(esi,18);
ebx=0x2a103f8u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b92929;}
L1b92926:;
ebx=(eax+esi);
L1b92929:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1b92932)g_esp=esp;eax=f_1b92960(ecx,0);esp+=8;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b9293f)g_esp=esp;eax=f_1bc2140(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9294e;}
L1b92943:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b9294e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b92960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b92960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92997;}
L1b9296f:;
edx=M8(esi+eax*4,20);
ecx=M8(esi+eax*4,21);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi+eax*4,22);
eax=M8(esi+eax*4,23);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b92997:;
edx=M8(esi+eax*2,20);
eax=M8(esi+eax*2,21);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
eax=eax+eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b929b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b929b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xd8u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(eax,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b938df;}
L1b929de:;
edi=M32(ecx,0);
esi=0x2a103f8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=esi;
edx=esi;
if(!((i32)fr==0)){eax=edi;}
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
ecx=M8(edx,4);
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebx,12);
{u32 a=M32(eax,60),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b938df;}
L1b92a0f:;
ecx=M32(ebx,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i32)fr==0)){eax=edi;}
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=M32(eax,12);}
M32(ebp-0x3cu,0)=esi;
{u8 a=M8(esi,15),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92a75;}
L1b92a2a:;
edx=M8(esi+ecx*4,20);
eax=M8(esi+ecx*4,21);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi+ecx*4,22);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi+ecx*4,23);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi+ecx*4,24);
M32(ebp-0x18u,0)=edx;
edx=M8(esi+ecx*4,25);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=M8(esi+ecx*4,26);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi+ecx*4,27);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L1b92a9a;
L1b92a75:;
edx=M8(esi+ecx*2,20);
eax=M8(esi+ecx*2,21);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi+ecx*2,22);
edx=edx+edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=edx;
edx=M8(esi+ecx*2,23);
edx=edx+eax;
edx=edx+edx;
L1b92a9a:;
eax=M32(ebp-0x8u,0);
edi=M32(edi,12);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x3cu,0);
esi=M32(eax,0);
M32(ebp-0x64u,0)=0x0u;
ecx=M8(edx,16);
eax=M8(edx,17);
esi=M32(esi,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,18);
edx=M8(edx,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=esi;
edx=edx+ecx;
ecx=0;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx+edi);
M32(ebp-0x6cu,0)=eax;
if((fa<=fb)){esi=ecx;}
M32(ebp-0x68u,0)=esi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(ebp-0x70u);
if((ca<cb)){goto L1b92b07;}
L1b92afd:;
x0=MV(ebp-0x70u,0);
MV(ebp-0x70u,0)=x0;
goto L1b92b1c;
L1b92b07:;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
L1b92b1c:;
x1=MV(esi,0);
edi=0x2a103f8u;
edx=edi;
x0=x1;
x1=S_psrldq(x1,4);
x0=S_psrldq(x0,8);
eax=x0[0];
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=x1[0];
if((ca>=cb)){edx=eax;}
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b938df;}
L1b92b59:;
edx=M32(ebp-0x8u,0);
eax=edi;
x0=MV(esi,0);
M32(ebp-0x90u,0)=0x0u;
x1=MV(esi,0);
ecx=M32(edx,0);
esi=0x100u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x94u,0)=0x0u;
MV(ebp-0xa8u,0)=x0;
if(!((i32)fr==0)){eax=ecx;}
M32(ebp-0x8cu,0)=0x0u;
ecx=edi;
M32(ebp-0xb4u,0)=0x0u;
x0=x1;
x1=S_psrldq(x1,4);
x0=S_psrldq(x0,8);
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
edx=M8(ecx,4);
eax=M8(ecx,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=x0[0];
M32(ebp-0x3cu,0)=edx;
edx=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=x1[0];
if((ca>=cb)){edx=eax;}
eax=M32(ebp-0x3cu,0);
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xc4u,0)=edx;
M32(ebp-0xb8u,0)=edx;
ecx=M8(edx,0);
eax=(edx+4);
ecx=ecx*esi;
M32(ebp-0x98u,0)=eax;
eax=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0xacu,0)=eax;
{u32 n=15;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92c58;}
L1b92c0d:;
ecx=M8(edx,2);
eax=M8(edx,3);
ecx=ecx*esi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b92c26;}
L1b92c22:;
esi=edi;
goto L1b92c2b;
L1b92c26:;
esi=(u16)ecx;
esi=esi+edx;
L1b92c2b:;
eax=(ebp-0xa8u);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x94u);
ecx=(ebp-0x18u);
CP(0x1b92c43)g_esp=esp;eax=f_1b92370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92c67;}
L1b92c4a:;
eax=M32(ebp-0x18u,0);
eax=eax-esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0xacu,0)=eax;
L1b92c58:;
ecx=(ebp-0xb8u);
CP(0x1b92c63)g_esp=esp;eax=f_1b922e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b92c70;}
L1b92c67:;
M8(ebp-0x1u,0)=0x1u;
goto L1b93879;
L1b92c70:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
CP(0x1b92c90)g_esp=esp;eax=f_1bad640(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x34u,0);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b92cde;}
L1b92c99:;
edi=M32(ebp-0x30u,0);
edx=0;

L1b92ca0:;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92cba;}
L1b92ca5:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b92cbf;
L1b92cba:;
eax=M32(ebx,20);
eax=eax+edx;
L1b92cbf:;
x0=MV(eax,0);
eax=0x3ef6f08u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b92cce;}
L1b92ccb:;
eax=(edx+edi);
L1b92cce:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
MV(eax,0)=x0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92ca0;}
L1b92cd9:;
edi=0x2a103f8u;
L1b92cde:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
CP(0x1b92cfe)g_esp=esp;eax=f_1bad640(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,24);
edx=0;
esi=0;
M32(ebp-0x84u,0)=edx;
M32(ebp-0x88u,0)=edx;
M32(ebp-0x80u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b92d7c;}
L1b92d18:;
edi=0;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92d33;}
L1b92d1e:;
x0=MV(0x2a103f8u,0);
ecx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b92d3b;
L1b92d33:;
ecx=M32(ebx,20);
eax=M32(ebx,24);
ecx=ecx+edi;
L1b92d3b:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b92d6f;}
L1b92d41:;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0x1b92d50)g_esp=esp;eax=f_1bb17c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x84u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b92d61;}
L1b92d5a:;
eax=0x3ef6f08u;
goto L1b92d6a;
L1b92d61:;
eax=M32(ebp-0x80u,0);
eax=(eax+edx*4);
eax=eax+0xfffffffcu;
L1b92d6a:;
M32(eax,0)=esi;
eax=M32(ebx,24);
L1b92d6f:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b92d33;}
L1b92d77:;
edi=0x2a103f8u;
L1b92d7c:;
eax=M32(ebx,12);
esi=edi;
edx=edi;
M32(ebp-0x64u,0)=0x0u;
x3=(V){0,0,0,0};
ecx=M32(eax,64);
eax=M32(eax,60);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xc0u,0)=ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i32)fr==0)){eax=ecx;}
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=M32(eax,12);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i32)fr==0)){eax=ecx;}
ecx=M8(esi,8);
edi=M8(esi,11);
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
eax=M8(esi,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,10);
esi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
edx=0x2a103f8u;
edi=edi+ecx;
eax=edx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=edx;
M32(ebp-0x6cu,0)=edi;
if(!((i32)fr==0)){eax=ecx;}
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=M32(eax,12);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edx;
if(!((i32)fr==0)){eax=ecx;}
ecx=M8(esi,7);
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
M32(ebp-0x1cu,0)=edx;
eax=edx;
edx=M8(edx,5);
eax=M8(eax,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=M8(esi,6);
esi=M32(ebp-0x98u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
edx=edx*ecx;
M32(ebp-0x68u,0)=edx;
L1b92e3b:;
x1=MV(ebp-0x70u,0);
esp=esp-0x10u;
eax=esp;
ecx=esi;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x1;
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1b92e5a)g_esp=esp;eax=f_1b92030(ecx,0);esp+=28;x0=g_x0;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1b937d7;}
L1b92e6c:;
edx=M32(ebp-0xc4u,0);
eax=0x100u;
ecx=M8(edx,2);
ecx=ecx*eax;
eax=M8(edx,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b92e93;}
L1b92e8c:;
eax=0x2a103f8u;
goto L1b92e98;
L1b92e93:;
eax=(u16)ecx;
eax=eax+edx;
L1b92e98:;
ecx=M32(ebp-0x18u,0);
edx=M8(esi,1);
ecx=ecx+eax;
eax=M8(esi,0);
edi=M32(ebp-0xa4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b938d6;}
L1b92eba:;
eax=M32(ebp-0xa0u,0);
eax=eax+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b938d6;}
L1b92eca:;
eax=M32(ebp-0xa0u,0);
eax=eax-ecx;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b938d6;}
L1b92edc:;
M32(ebp-0xd0u,0)=ecx;
eax=0x100u;
ecx=M8(esi,2);
ecx=ecx*eax;
M32(ebp-0xccu,0)=edx;
edx=0;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x7cu,0)=edx;
{u32 n=13;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M32(ebp-0x74u,0)=edx;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b92f32;}
L1b92f12:;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x7cu);
ecx=(ebp-0x10u);
CP(0x1b92f24)g_esp=esp;eax=f_1b92370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b938c3;}
L1b92f2f:;
edx=M32(ebp-0x78u,0);
L1b92f32:;
eax=M32(ebp-0x8cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x50u,0)=0x0u;
if(!((i32)fr==0)){eax=M32(ebp-0x74u,0);}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x90u,0);
if(!((i32)fr==0)){eax=edx;}
M32(ebp-0x54u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=eax;
ecx=eax;
M32(ebp-0x4cu,0)=0x0u;
if(((i32)fr==0)){ecx=M32(ebx,24);}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=ecx;
edi=ecx;
if(((i32)fr<0)){edi=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b92fdc;}
L1b92f7a:;
esi=0;

L1b92f80:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b92f80;}
L1b92f8d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b930b4;}
L1b92f95:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b930b4;}
L1b92fa1:;
eax=(esi*4);
M8(0x41de670u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3d179c8u,0);CP(0x1b92fb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b930b4;}
L1b92fc3:;
ecx=(edi*4);
M32(ebp-0x4cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x54u,0)=esi;
CP(0x1b92fd9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b92fdc:;
M32(ebp-0x50u,0)=edi;
L1b92fdf:;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x54u);
ecx=(ebp-0x10u);
CP(0x1b92ff1)g_esp=esp;eax=f_1b92570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b938b0;}
L1b92ffc:;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9306f;}
L1b93015:;
esi=0;
L1b93017:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b93017;}
L1b93024:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b930c0;}
L1b9302c:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b930c0;}
L1b93038:;
eax=(esi*4);
M8(0x41de670u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3d179c8u,0);CP(0x1b9304f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b930c0;}
L1b93056:;
ecx=(edi*4);
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=esi;
CP(0x1b9306c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b9306f:;
M32(ebp-0x44u,0)=edi;
L1b93072:;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x48u);
ecx=(ebp-0x10u);
CP(0x1b93084)g_esp=esp;eax=f_1b92570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9389d;}
L1b9308f:;
edi=M32(ebp-0x28u,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b930e8;}
L1b93098:;
edx=M32(ebp-0x24u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b930c9;}
L1b9309f:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b930cb;
L1b930b4:;
M32(ebp-0x54u,0)=0xffffffffu;
goto L1b92fdf;
L1b930c0:;
M32(ebp-0x48u,0)=0xffffffffu;
goto L1b93072;
L1b930c9:;
eax=edx;
L1b930cb:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(eax,0)=0x0u;
edx=edx+0x10u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M8(eax,12)=0x0u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b930c9;}
L1b930e8:;
edx=0;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b93206;}
L1b930f3:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x4cu,0);
ecx=ecx-esi;
edi=M32(ebp-0x40u,0);
M32(ebp-0xcu,0)=ecx;
edi=edi-esi;
L1b93103:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b9310e;}
L1b9310a:;
ecx=edx;
goto L1b93127;
L1b9310e:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93123;}
L1b93112:;
eax=M32(0x2a103f8u,0);
ecx=0x3ef6f08u;
M32(0x3ef6f08u,0)=eax;
goto L1b93125;
L1b93123:;
ecx=ecx+esi;
L1b93125:;
ecx=M32(ecx,0);
L1b93127:;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93141;}
L1b9312c:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b93149;
L1b93141:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x24u,0);
L1b93149:;
M8(eax,0)=0x1u;
{u32 a=edx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93162;}
L1b93151:;
eax=M32(0x2a103f8u,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
goto L1b93164;
L1b93162:;
eax=esi;
L1b93164:;
x1=v_d(M32(eax,0));
x0=v_d(M32(ebp-0x8u,0));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93193;}
L1b93179:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=v_d(M32(ebp-0x8u,0));
goto L1b9319b;
L1b93193:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x24u,0);
L1b9319b:;
x1=S_addss(x1,v_d(M32(eax,4)));
M32(eax,4)=x1[0];
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b931bb;}
L1b931aa:;
eax=M32(0x2a103f8u,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
goto L1b931be;
L1b931bb:;
eax=(esi+edi);
L1b931be:;
x1=v_d(M32(eax,0));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b931e3;}
L1b931ce:;
x0=MV(0x2a103f8u,0);
ecx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b931e9;
L1b931e3:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x24u,0);
L1b931e9:;
x1=S_addss(x1,v_d(M32(ecx,8)));
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x4u;
M32(ecx,8)=x1[0];
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93103;}
L1b93203:;
edi=M32(ebp-0x28u,0);
L1b93206:;
ecx=M32(ebp-0x84u,0);
edx=0;
x0=MV(0x2a103f8u,0);
eax=0;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b935fe;}
L1b93225:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9323a;}
L1b93229:;
eax=M32(0x2a103f8u,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
goto L1b93240;
L1b9323a:;
ecx=M32(ebp-0x80u,0);
eax=(ecx+eax*4);
L1b93240:;
eax=M32(eax,0);
ecx=edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9329c;}
L1b93255:;
eax=edx;
edx=M32(ebp-0x14u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x24u,0);
L1b93260:;
esi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93274;}
L1b93266:;
MV(0x3ef6f08u,0)=x0;
edx=0x3ef6f08u;
goto L1b93276;
L1b93274:;
edx=eax;
L1b93276:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+1);
edx=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);
if((fa!=fb)){edx=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b93260;}
L1b93293:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0xcu,0);
L1b9329c:;
ecx=M32(ebp-0x14u,0);
esi=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b935e2;}
L1b932a9:;
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b935e2;}
L1b932b3:;
ecx=esi;
edx=esi;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
eax=(ecx+1);
ecx=M32(ebp-0x24u,0);
if((ca<cb)){esi=eax;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b932d8;}
L1b932ca:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b932df;
L1b932d8:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b932df:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b932b3;}
L1b932e4:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b932f6;}
L1b932e8:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b932fd;
L1b932f6:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b932fd:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b932b3;}
L1b93302:;
M32(ebp-0x10u,0)=edx;
L1b93305:;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx+1);
esi=M32(ebp-0xcu,0);
if((ca<cb)){esi=eax;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93323;}
L1b93315:;
MV(0x3ef6f08u,0)=x0;
edx=0x3ef6f08u;
goto L1b93328;
L1b93323:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
L1b93328:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9334b;}
L1b9332d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9333f;}
L1b93331:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b93346;
L1b9333f:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b93346:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9334f;}
L1b9334b:;
edx=esi;
goto L1b93305;
L1b9334f:;
edx=M32(ebp-0x10u,0);
L1b93352:;
eax=edx;
edx=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax+1);
if((ca<cb)){edx=ecx;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b932b3;}
L1b93368:;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9337b;}
L1b9336d:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b93383;
L1b9337b:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x30u,0);
L1b93383:;
ecx=M32(ebp-0x10u,0);
x2=v_d(M32(eax,4));
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9339e;}
L1b93390:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b933a6;
L1b9339e:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x30u,0);
L1b933a6:;
x4=v_d(M32(eax,4));
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b933be;}
L1b933b0:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b933c6;
L1b933be:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x30u,0);
L1b933c6:;
x3=v_d(M32(eax,4));
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b933e0;}
L1b933cf:;
ecx=M32(ebp-0x24u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b933ea;
L1b933e0:;
eax=ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b933ea:;
x1=v_d(M32(eax,4));
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93401;}
L1b933f3:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b93408;
L1b93401:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b93408:;
x5=v_d(M32(eax,4));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1b93424;}
L1b93416:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1b93489;}
L1b9341f:;
x1=(V){0,0,0,0};
goto L1b93489;
L1b93424:;
x0=x4;
x0=S_minss(x0,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1b93441;}
L1b93430:;
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
x0=MV(0x2a103f8u,0);
if((da>db)){goto L1b93489;}
L1b9343c:;
x1=x5;
goto L1b93489;
L1b93441:;
x0=x4;
x0=S_maxss(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1b9345e;}
L1b9344d:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x0=MV(0x2a103f8u,0);
if((da>db)){goto L1b93489;}
L1b93459:;
x1=x5;
goto L1b93489;
L1b9345e:;
x2=S_subss(x2,x4);
x0=v_d(M32(0x398fe6cu,0));
x3=S_subss(x3,x4);
x2=S_divss(x2,x3);
x0=S_subss(x0,x2);
x2=S_mulss(x2,x5);
x1=S_mulss(x1,x0);
x0=MV(0x2a103f8u,0);
x1=S_addss(x1,x2);
L1b93489:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9349b;}
L1b9348d:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b934a2;
L1b9349b:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b934a2:;
M32(eax,4)=x1[0];
x6=MV(0x2a103f8u,0);
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b934c1;}
L1b934b3:;
MV(0x3ef6f08u,0)=x6;
eax=0x3ef6f08u;
goto L1b934c9;
L1b934c1:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x30u,0);
L1b934c9:;
x2=v_d(M32(eax,8));
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b934e4;}
L1b934d6:;
MV(0x3ef6f08u,0)=x6;
eax=0x3ef6f08u;
goto L1b934ea;
L1b934e4:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x30u,0);
L1b934ea:;
x4=v_d(M32(eax,8));
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93502;}
L1b934f4:;
MV(0x3ef6f08u,0)=x6;
eax=0x3ef6f08u;
goto L1b9350a;
L1b93502:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x30u,0);
L1b9350a:;
x3=v_d(M32(eax,8));
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93524;}
L1b93516:;
MV(0x3ef6f08u,0)=x6;
eax=0x3ef6f08u;
goto L1b93529;
L1b93524:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b93529:;
x1=v_d(M32(eax,8));
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93540;}
L1b93532:;
MV(0x3ef6f08u,0)=x6;
eax=0x3ef6f08u;
goto L1b93547;
L1b93540:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b93547:;
x5=v_d(M32(eax,8));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1b93563;}
L1b93555:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1b935b3;}
L1b9355e:;
x1=(V){0,0,0,0};
goto L1b935b3;
L1b93563:;
x0=x4;
x0=S_minss(x0,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1b93579;}
L1b9356f:;
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1b935b3;}
L1b93574:;
x1=x5;
goto L1b935b3;
L1b93579:;
x0=x4;
x0=S_maxss(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1b9358f;}
L1b93585:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1b935b3;}
L1b9358a:;
x1=x5;
goto L1b935b3;
L1b9358f:;
x2=S_subss(x2,x4);
x0=v_d(M32(0x398fe6cu,0));
x3=S_subss(x3,x4);
x2=S_divss(x2,x3);
x0=S_subss(x0,x2);
x2=S_mulss(x2,x5);
x1=S_mulss(x1,x0);
x1=S_addss(x1,x2);
L1b935b3:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b935c5;}
L1b935b7:;
MV(0x3ef6f08u,0)=x6;
eax=0x3ef6f08u;
goto L1b935cc;
L1b935c5:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
L1b935cc:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,8)=x1[0];
x0=MV(0x2a103f8u,0);
if((fa!=fb)){goto L1b93352;}
L1b935e2:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x84u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9323a;}
L1b935fe:;
esi=0;
{u32 a=M32(ebx,24),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b93756;}
L1b93609:;
edi=0;

L1b93610:;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93623;}
L1b93615:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b93628;
L1b93623:;
eax=M32(ebp-0x24u,0);
eax=eax+edi;
L1b93628:;
x0=v_d(M32(eax,4));
x2=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto L1b93655;}
L1b9363b:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
fp_push(MD(ebp-0x20u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b93653)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1b9366d;
L1b93655:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
fp_push(MD(ebp-0x20u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b9366d)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1b9366d:;
MD(ebp-0x20u,0)=ST(0);fp_pop();
x1=v_q(M64(ebp-0x20u,0));
esp=esp+0x8u;
x1=S_cvtpd2ps(x1,x1);
{u32 a=esi,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93696;}
L1b93681:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b9369b;
L1b93696:;
eax=M32(ebx,20);
eax=eax+edi;
L1b9369b:;
x1=S_addss(x1,v_d(M32(eax,4)));
M32(eax,4)=x1[0];
x0=MV(0x2a103f8u,0);
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b936bf;}
L1b936b1:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b936c4;
L1b936bf:;
eax=M32(ebp-0x24u,0);
eax=eax+edi;
L1b936c4:;
x0=v_d(M32(eax,8));
x2=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto L1b936f1;}
L1b936d7:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
fp_push(MD(ebp-0x20u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b936ef)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1b93709;
L1b936f1:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
fp_push(MD(ebp-0x20u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b93709)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1b93709:;
MD(ebp-0x20u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x20u,0));
esp=esp+0x8u;
x0=S_cvtpd2ps(x0,x0);
{u32 a=esi,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93732;}
L1b9371d:;
x1=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x1;
goto L1b93737;
L1b93732:;
eax=M32(ebx,20);
eax=eax+edi;
L1b93737:;
x0=S_addss(x0,v_d(M32(eax,8)));
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
M32(eax,8)=x0[0];
{u32 a=esi,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b93756;}
L1b9374a:;
x0=MV(0x2a103f8u,0);
goto L1b93610;
L1b93756:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b93766)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b9378e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b937b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x98u,0);
esp=esp+0x4u;
M32(ebp-0x78u,0)=0x0u;
x3=(V){0,0,0,0};
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
L1b937d7:;
eax=M8(esi,0);
ecx=M8(esi,1);
edx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
eax=eax+ecx;
{u32 t=(ebp-0xb4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M8(esi,2);
M32(ebp-0x18u,0)=eax;
M32(ebp-0xacu,0)=eax;
eax=0x100u;
ecx=ecx*eax;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
eax=(u16)edx;
ecx=eax;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
eax=(eax+ecx*2);
eax=eax*M32(ebp-0x3cu,0);
ecx=(ebp-0xb8u);
esi=(esi+eax*2);
esi=esi+0x4u;
M32(ebp-0x98u,0)=esi;
CP(0x1b93834)g_esp=esp;eax=f_1b922e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b92e3b;}
L1b9383c:;
M8(ebp-0x1u,0)=0x1u;
L1b93840:;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b93850)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b93863)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b93876)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b93879:;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9388c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1b9389d:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b938ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b938b0:;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b938c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b938c3:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b938d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b938d6:;
M8(ebp-0x1u,0)=0x0u;
goto L1b93840;
L1b938df:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1b938f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b938f0:;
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
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b9391b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b93950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L1b93950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
edx=(ecx+4);
eax=0x100u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esi,12)=0x3f800000u;
M32(esi,0)=0x3f800000u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b939ba;}
L1b93984:;
ecx=M8(edx,0);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edx,2);
M32(ebp,8)=eax;
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
edx=edx+0x4u;
edi=(u32)(i32)(i16)(u16)ecx;
goto L1b939c7;
L1b939ba:;
eax=(u32)(i32)(i8)M8(edx,0);
edi=(u32)(i32)(i8)M8(edx,1);
edx=edx+0x2u;
M32(ebp,8)=eax;
L1b939c7:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=0x0u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){ecx=edi;}
edi=0;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(((i8)fr==0)){edi=M32(ebp,8);}
M8(eax,0)=0x0u;
M8(eax,12)=0x0u;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
M32(eax,4)=x0[0];
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(eax,8)=x0[0];
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b93a40;}
L1b93a06:;
ecx=M8(edx,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7a4u,0)));
M32(esi,0)=x0[0];
M32(esi,12)=x0[0];
L1b93a37:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b93a40:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b93aa7;}
L1b93a45:;
ecx=M8(edx,0);
ebx=0x100u;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*eax;
eax=M8(edx,1);
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edx,2);
ecx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(eax);
eax=(u32)(i32)(i16)(u16)ebx;
x0=S_cvtdq2ps(x0,x0);
ecx=ecx*eax;
eax=M8(edx,3);
x0=S_mulss(x0,v_d(M32(0x398f7a4u,0)));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
M32(esi,0)=x0[0];
x0=v_d(eax);
eax=(eax&0xffffff00u)|(u8)(0x1u);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7a4u,0)));
M32(esi,12)=x0[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b93aa7:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b93b5f;}
L1b93aaf:;
ecx=M8(edx,0);
ebx=0x100u;
ecx=(u32)(i32)(i16)(u16)ecx;
x1=v_d(M32(0x398f7a4u,0));
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*eax;
eax=M8(edx,1);
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edx,2);
ecx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*eax;
eax=M8(edx,3);
x0=S_mulss(x0,x1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edx,4);
M32(esi,0)=x0[0];
ecx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*eax;
eax=M8(edx,5);
x0=S_mulss(x0,x1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edx,6);
M32(esi,4)=x0[0];
ecx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(eax);
eax=(u32)(i32)(i16)(u16)ebx;
x0=S_cvtdq2ps(x0,x0);
ecx=ecx*eax;
eax=M8(edx,7);
x0=S_mulss(x0,x1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
M32(esi,8)=x0[0];
x0=v_d(eax);
eax=(eax&0xffffff00u)|(u8)(0x1u);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,12)=x0[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b93b5f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b93a37;}
L1b93b67:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b93a37;}
L1b93b6f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b93b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b93b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b93bd5;}
L1b93b8e:;
eax=M32(ecx,12);
ecx=(eax+esi);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b93bd5;}
L1b93b98:;
ecx=ecx-edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93bd5;}
L1b93b9f:;
edx=(edx&0xffffff00u)|(u8)(M8(edx,1));
eax=(u8)edx;
eax=eax&0x1u;
eax=(eax*2+6);
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b93bb9;}
L1b93bb4:;
eax=eax+0x2u;
goto L1b93bca;
L1b93bb9:;
{u8 a=(u8)edx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b93bc3;}
L1b93bbe:;
eax=eax+0x4u;
goto L1b93bca;
L1b93bc3:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b93bca;}
L1b93bc7:;
eax=eax+0x8u;
L1b93bca:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93bd5;}
L1b93bce:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b93bd5:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b93be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b93be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,16);
ecx=ecx+0x40u;
CP(0x1b93bf6)g_esp=esp;eax=f_1bb5be0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1b93c00)g_esp=esp;eax=f_1bad920(ecx,0);esp+=8;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)eax;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b93c0f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,16);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0x100u;
M32(ebx,0)=eax;
ecx=M8(edi,8);
esi=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edi,4);
eax=(u32)(i32)(i16)(u16)edx;
esi=esi*eax;
eax=M8(edi,9);
ecx=(u32)(i32)(i16)(u16)ecx;
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
edx=0;
eax=M8(edi,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x100u;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
edx=(edx&0xffffff00u)|(u8)((((i16)fa<(i16)fb)?1:0));
edx=(edx*4+4);
ecx=M8(edx+edi,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx+edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp,8);
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b93c80)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0x100u;
M32(ebx,4)=eax;
ebx=0;
ecx=M8(edi,6);
esi=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edi,2);
eax=(u32)(i32)(i16)(u16)edx;
esi=esi*eax;
eax=M8(edi,7);
ecx=(u32)(i32)(i16)(u16)ecx;
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x100u;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
ebx=(ebx&0xffffff00u)|(u8)((((i16)fa<(i16)fb)?1:0));
edx=0;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i16)fa>(i16)fb)?1:0));
ebx=(ebx*4+2);
ecx=M8(ebx+edi,0);
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx*4+2);
ecx=ecx*eax;
eax=M8(edx+edi,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M8(edx+edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M8(ebx+edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp,8);
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b93d11)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
ebx=0;
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0x100u;
M32(ecx,8)=eax;
ecx=M8(edi,8);
esi=(u32)(i32)(i16)(u16)ecx;
ecx=M8(edi,4);
eax=(u32)(i32)(i16)(u16)edx;
esi=esi*eax;
eax=M8(edi,9);
ecx=(u32)(i32)(i16)(u16)ecx;
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=M8(edi,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x100u;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
ebx=(ebx&0xffffff00u)|(u8)((((i16)fa>(i16)fb)?1:0));
edx=0;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i16)fa<(i16)fb)?1:0));
ebx=(ebx*4+4);
ecx=M8(ebx+edi,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
edx=(edx*4+4);
eax=M8(edx+edi,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M8(edx+edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M8(ebx+edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp,8);
edx=(u32)((i32)eax>>31);
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b93da5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b93dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b93dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
x1=(V){0,0,0,0};
esi=0;
M32(ebp-0x4u,0)=x1[0];
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b93f11;}
L1b93de3:;
ebx=0;
M32(ebp-0xcu,0)=ebx;

L1b93df0:;
x2=MV(0x2a103f8u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93e09;}
L1b93dfb:;
MV(0x3ef6f08u,0)=x2;
eax=0x3ef6f08u;
goto L1b93e0e;
L1b93e09:;
eax=M32(edi,8);
eax=eax+ebx;
L1b93e0e:;
edx=M8(eax,0);
{u32 a=M32(ebp,16),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b93e72;}
L1b93e16:;
eax=M32(ebp,8);
ecx=M32(ecx,0);
ebx=M32(eax,4);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b93f08;}
L1b93e26:;
eax=M32(eax,8);
eax=eax+ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b93f08;}
L1b93e33:;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93f08;}
L1b93e3e:;
eax=M8(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{u32 a=M32(ebp,20),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b93e61;}
L1b93e4d:;
ebx=M32(ebp-0xcu,0);
x0=S_addss(x0,x1);
eax=(ecx+1);
x1=x0;
M32(ebp-0x4u,0)=x0[0];
goto L1b93ec3;
L1b93e61:;
ebx=M32(ebp-0xcu,0);
x1=S_subss(x1,x0);
eax=(ecx+1);
M32(ebp-0x4u,0)=x1[0];
goto L1b93ec3;
L1b93e72:;
{u32 a=M32(ebp,20),b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b93ec8;}
L1b93e77:;
eax=M32(ebp,8);
edx=M32(ecx,0);
ecx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b93f08;}
L1b93e87:;
eax=M32(eax,8);
eax=eax+ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b93f08;}
L1b93e90:;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93f08;}
L1b93e97:;
ecx=M8(edx,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
x0=v_d(eax);
eax=(edx+2);
x0=S_cvtdq2ps(x0,x0);
x1=S_addss(x1,x0);
M32(ebp-0x4u,0)=x1[0];
L1b93ec3:;
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
L1b93ec8:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93edb;}
L1b93ecd:;
MV(0x3ef6f08u,0)=x2;
eax=0x3ef6f08u;
goto L1b93ee0;
L1b93edb:;
eax=M32(edi,8);
eax=eax+ebx;
L1b93ee0:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);CP(0x1b93eea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,4);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x10u;
esp=esp+0x8u;
M32(ebp-0xcu,0)=ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b93f11;}
L1b93efb:;
x1=v_d(M32(ebp-0x4u,0));
ecx=M32(ebp-0x8u,0);
goto L1b93df0;
L1b93f08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b93f11:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b93f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b93f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x100u;
esp-=4;M32(esp,0)=esi;
eax=(u32)(i32)(i16)eax;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
ecx=(ebx+4);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=ebx;
edx=M8(esi,0);
ecx=(esi+12);
edx=(u32)(i32)(i16)(u16)edx;
edx=edx*eax;
eax=M8(esi,1);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
edx=M32(ebx,8);
M32(ebp-0xcu,0)=eax;
edi=(eax+eax);
ecx=ecx+edi;
M32(ebp-0x10u,0)=edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9417c;}
L1b93f68:;
eax=M32(ebx,12);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9417c;}
L1b93f75:;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9417c;}
L1b93f80:;
ecx=M8(edi+esi,8);
eax=M8(edi+esi,9);
edi=M32(ebp,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
CP(0x1b93f9e)g_esp=esp;eax=f_1bad640(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b93fe7;}
L1b93fa7:;
edx=0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93fc2;}
L1b93fad:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b93fc7;
L1b93fc2:;
eax=M32(edi,8);
eax=eax+edx;
L1b93fc7:;
M8(eax,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,4)=0x0u;
edx=edx+0x10u;
M32(eax,8)=0x0u;
M8(eax,12)=0x0u;
eax=M32(edi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b93fc2;}
L1b93fe7:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b93ff8;}
L1b93fed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b93ff8:;
ebx=M32(ebp-0xcu,0);
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b94039;}
L1b94001:;
ecx=M8(esi+edx*2,10);
eax=M8(esi+edx*2,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9402a;}
L1b94015:;
x0=MV(0x2a103f8u,0);
ecx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b94030;
L1b9402a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,8);
L1b94030:;
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ecx,12)=0x1u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b94001;}
L1b94039:;
edx=M32(ebp-0x10u,0);
ebx=(esi+12);
ecx=M8(edx+esi,10);
eax=M8(edx+esi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
eax=eax+ecx;
ecx=0;
ebx=ebx+eax;
M32(ebp,8)=ebx;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b9413f;}
L1b94060:;
esi=M32(ebp-0x4u,0);
L1b94063:;
edx=M32(esi,8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9417c;}
L1b9406e:;
eax=M32(esi,12);
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9417c;}
L1b9407b:;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9417c;}
L1b94086:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
M32(ebp,8)=ebx;
M8(ebp,15)=(u8)eax;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b940ac;}
L1b94097:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b940b4;
L1b940ac:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,8);
L1b940b4:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,15));
M8(eax,0)=(u8)edx;
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x10u,0);
if(((i8)fr==0)){goto L1b94135;}
L1b940c1:;
esi=M32(esi,8);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9417c;}
L1b940cc:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebx,12);
eax=eax+esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9417c;}
L1b940dc:;
eax=eax-edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9417c;}
L1b940e7:;
esi=M8(edx,0);
ebx=(edx+1);
M32(ebp-0x10u,0)=ebx;
M32(ebp,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b94132;}
L1b940f7:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,15));
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L1b94100:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x10u;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b9412f;}
L1b9410a:;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94124;}
L1b9410f:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
goto L1b94129;
L1b94124:;
eax=M32(edi,8);
eax=eax+edx;
L1b94129:;
M8(eax,0)=(u8)ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b94100;}
L1b9412f:;
ebx=M32(ebp-0x10u,0);
L1b94132:;
esi=M32(ebp-0x4u,0);
L1b94135:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94063;}
L1b9413f:;
esi=M32(ebp-0x14u,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1b94190u;
esp-=4;M32(esp,0)=esi;
edx=edi;
CP(0x1b94156)g_esp=esp;eax=f_1b93dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9417c;}
L1b9415d:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1b941b0u;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=(ebp+8);
CP(0x1b94171)g_esp=esp;eax=f_1b93dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b93fed;}
L1b9417c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b94190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1b94190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_d(M32(ebp,12));
M32(eax,4)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b941b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1b941b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_d(M32(ebp,12));
M32(eax,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b941d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b941d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=MV(ebp,8);
eax=M32(ebp,24);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0x2a103f8u;
MV(edx,0)=x0;
M32(edx,16)=eax;
{u32 a=M32(edx,8),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b941f1;}
L1b941ee:;
esi=M32(edx,4);
L1b941f1:;
M32(edx,20)=esi;
eax=0x100u;
ecx=M8(esi,0);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(esi,1);
esi=M32(esp,0);esp+=4;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b9421a;}
L1b9420d:;
M32(edx,24)=0x0u;
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1b9421a:;
eax=0;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i16)fr<=0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,24)=eax;
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1b94230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9424e;}
L1b94243:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b9424e:;
esi=M32(ebp,8);
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b942e8;}
L1b9425b:;
ecx=M32(edi,16);
ecx=ecx+0x7cu;
CP(0x1b94266)g_esp=esp;eax=f_1bb5600(ecx,edx);esp+=4;
edx=0x2a103f8u;
ecx=edx;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(ecx,12);}
ecx=M8(edx,4);
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(esi,60),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b942e8;}
L1b9428e:;
eax=M32(ebp,16);
esp=esp-0x1cu;
x2=v_d(M32(0x3990e64u,0));
ecx=esp;
x1=v_d(M32(0x39911bcu,0));
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=0x7f7fffffu;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x14u,0)=0x0u;
x0=MV(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0xff7fffffu;
eax=M32(ebp-0x4u,0);
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=ebx;
x2=S_unpcklps(x2,x1);
M64(ecx,16)=v_lo64(x2);
M32(ecx,24)=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1b942df)g_esp=esp;eax=f_1bc2430(ecx,0);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b942e8:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b942f5)g_esp=esp;eax=f_1b94320(ecx,0);esp+=16;edx=RG(edx);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94306;}
L1b942fb:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b94306:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,20);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b94315)g_esp=esp;eax=f_1b93be0(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b94320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94421;}
L1b94337:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2a103f8u;
ecx=M32(edi,8);
if((fa==fb)){goto L1b9436f;}
L1b94344:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
eax=M32(eax,12);
esi=M8(eax+ebx*2,0);
ecx=(eax+ebx*2);
eax=M8(ecx,1);
edx=M8(ecx,2);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ecx,3);
esi=esi+esi;
edx=edx+eax;
edx=edx+edx;
goto L1b943b8;
L1b9436f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
eax=M32(eax,12);
esi=M8(eax+ebx*4,0);
ecx=(eax+ebx*4);
eax=M8(ecx,1);
edx=M8(ecx,4);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ecx,2);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ecx,3);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ecx,5);
edx=edx+eax;
eax=M8(ecx,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L1b943b8:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b94421;}
L1b943bc:;
ecx=M32(edi,12);
edi=0x2a103f8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i32)fr==0)){eax=ecx;}
{u32 a=edx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b94421;}
L1b943d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr==0)){edi=ecx;}
edx=edx-esi;
esp=esp-0x10u;
M32(ebp-0xcu,0)=edx;
ecx=(ebp-0x20u);
eax=M32(edi,12);
eax=eax+esi;
M32(ebp-0x10u,0)=eax;
eax=esp;
x0=MV(ebp-0x14u,0);
MV(eax,0)=x0;
CP(0x1b943fe)g_esp=esp;eax=f_1b941d0(ecx,0);esp+=24;edx=RG(edx);
eax=M32(ebp,8);
x0=MV(ebp-0x20u,0);
ecx=M32(ebp-0x8u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x10u,0));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b94421:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp=esp-0x10u;
M32(ebp-0x10u,0)=0x0u;
eax=esp;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
x0=MV(ebp-0x14u,0);
MV(eax,0)=x0;
CP(0x1b9444c)g_esp=esp;eax=f_1b941d0(ecx,0);esp+=24;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b94460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9448e;}
L1b9446f:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9448e;}
L1b94476:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9448e;}
L1b9447d:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b9448e;}
L1b9448a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1b94490;
L1b9448e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b94490:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b944c7)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b944e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b944e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9450e;}
L1b944ef:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9450e;}
L1b944f6:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9450e;}
L1b944fd:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b9450e;}
L1b9450a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1b94510;
L1b9450e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b94510:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b94547)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b94573)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9457f;}
L1b94577:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b9457f:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b945af;}
L1b94590:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b9459f;}
L1b94595:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b9459f:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b945a7)g_esp=esp;eax=f_1bd1e90(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b945af:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b945b8)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9466a;}
L1b945c0:;
ebx=(esi+2);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1b945cb)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9466a;}
L1b945d3:;
ecx=M8(ebx,0);
esi=esi+0x4u;
eax=M8(ebx,1);
ebx=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=ecx;
if(((i32)fr==0)){goto L1b9464b;}
L1b945ec:;

L1b945f0:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b945f8)g_esp=esp;eax=f_1b94460(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9466a;}
L1b945fc:;
eax=M32(ebp,8);
ecx=(ebp-0x4u);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&esi;
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b94616)g_esp=esp;eax=f_1bcf110(ecx,0);esp+=12;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b9461e)g_esp=esp;eax=f_1bd2660(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b94656;}
L1b94622:;
eax=M8(esi,2);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
eax=M32(ebp-0x4u,0);
esi=esi+ecx;
ecx=M32(eax,28);
edx=M32(ecx,12);
M32(eax,4)=edx;
ecx=M32(ecx,16);
ecx=ecx+edx;
M32(eax,8)=ecx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b945f0;}
L1b9464b:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94656:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,28);
edx=M32(ecx,12);
M32(eax,4)=edx;
ecx=M32(ecx,16);
ecx=ecx+edx;
M32(eax,8)=ecx;
L1b9466a:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b94680:;
esp-=4;M32(esp,0)=esi;
esi=M32(edx*4+0x2a1b850u,0);
M32(ecx,12)=0x0u;
eax=(esi+0x2a03318u);
M32(ecx,4)=eax;
eax=M32(edx*4+0x2a1b854u,0);
eax=eax-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,8)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b946b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b946b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(esp,16)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=(ebx+12);
M32(esp,16)=ebx;
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
eax=M32(esi,32);
M8(esp,44)=0x0u;
M32(esp,48)=0x0u;
M32(esp,52)=0x0u;
MV(esp,28)=x0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94710;}
L1b94709:;
ecx=esi;
CP(0x1b94710)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b94710:;
M32(esp,56)=eax;
eax=M32(esi,12);
M8(esp,60)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b94727;}
L1b94720:;
ecx=0x2a103f8u;
goto L1b9473f;
L1b94727:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x706f7374u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1b94732)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1b9473f:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+28);
CP(0x1b94749)g_esp=esp;eax=f_1bc8f60(ecx,0);esp+=8;
esi=eax;
M32(esp,20)=esi;
M32(ebx,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9475a;}
L1b94755:;
ecx=M32(esi,16);
goto L1b94765;
L1b9475a:;
ecx=M32(0x2a10408u,0);
eax=0x2a103f8u;
L1b94765:;
{u32 a=M32(eax,16),b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
M32(esp,12)=ecx;
if((ca>=cb)){edx=M32(eax,12);}
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebx,4)=eax;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94852;}
L1b947a2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x2a103f8u;
ecx=eax;
if(!((i32)fr==0)){ecx=esi;}
{u32 a=M32(ecx,16),b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ecx,12);}
edx=(eax+32);
M32(ebx,8)=edx;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+eax;
esi=(edx+ecx*2);
ecx=M32(esp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebx,24)=esi;
edx=0x2a103f8u;
eax=edx;
if(!((i32)fr==0)){eax=ecx;}
ecx=M32(esp,12);
{u32 a=M32(eax,16),b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
ecx=ecx+edx;
{u32 a=M32(ebx,16),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=ecx;
if((ca>=cb)){goto L1b94852;}
L1b947fa:;

L1b94800:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94852;}
L1b94804:;
eax=M8(esi,0);
eax=eax+esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94852;}
L1b9480d:;
eax=M32(esp,16);
ebx=esi;
ecx=edi;
ebx=ebx-M32(eax,24);
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b94822)g_esp=esp;eax=f_1bb17c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9482d;}
L1b94826:;
eax=0x3ef6f08u;
goto L1b94839;
L1b9482d:;
ecx=M32(edi,4);
eax=M32(edi,8);
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
L1b94839:;
ecx=M32(esp,20);
M32(eax,0)=ebx;
eax=M8(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
eax=M32(esp,16);
{u32 a=M32(eax,16),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94800;}
L1b94852:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,4);
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9487f;}
L1b94878:;
edi=0x102u;
goto L1b9489f;
L1b9487f:;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94998;}
L1b9488a:;
eax=M32(edx,8);
edi=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b94998;}
L1b9489f:;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b948bb;}
L1b948a6:;
ebx=M32(ebp,8);
ecx=(ebx+1);

L1b948b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b948b0;}
L1b948b7:;
ebx=ebx-ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L1b948bb:;
if(((i32)fr==0)){goto L1b94998;}
L1b948c1:;
eax=(edx+28);
M32(ebp,12)=eax;
L1b948c7:;
esi=M32(eax,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b94932;}
L1b948ce:;
eax=(edi+edi);
M8(0x41de670u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d179c0u,0);CP(0x1b948df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b94998;}
L1b948ec:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b948fb;}
L1b948f2:;
M16(esi+ecx*2,0)=(u16)ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b948f2;}
L1b948fb:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
esp=esp-0x8u;
CP(0x1b9490a)g_esp=esp;eax=f_1bbe8e0(ecx,edx);esp+=4;
edx=M32(ebp,12);
esp=esp+0xcu;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b94932;}
L1b9491c:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9492a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
esp=esp+0x4u;
goto L1b948c7;
L1b94932:;
eax=(edi-0x1u);
M32(ebp-0xcu,0)=0x0u;
ecx=0;
M32(ebp-0x8u,0)=eax;
M32(ebp,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b94998;}
L1b94948:;
edi=(eax+ecx);
ecx=M32(ebp-0x4u,0);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=M16(esi+edi*2,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b9495e)g_esp=esp;eax=f_1b94a20(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(eax,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9496b;}
L1b94965:;
eax=ebx;
eax=eax-ecx;
goto L1b9497a;
L1b9496b:;
edx=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1b94977)g_esp=esp;eax=f_89c630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1b9497a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b94989;}
L1b9497e:;
ecx=M32(ebp,12);
eax=(edi-0x1u);
M32(ebp-0x8u,0)=eax;
goto L1b94994;
L1b94989:;
if(((i32)fr<=0)){goto L1b949a3;}
L1b9498b:;
eax=M32(ebp-0x8u,0);
ecx=(edi+1);
M32(ebp,12)=ecx;
L1b94994:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b94948;}
L1b94998:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b949a3:;
eax=(esi+edi*2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b94998;}
L1b949aa:;
ecx=M16(eax,0);
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b949c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b949c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x20u;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M16(eax,0);
eax=M32(ebp,12);
eax=M16(eax,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1b949e2)g_esp=esp;eax=f_1b94a20(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
ebx=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b949f1)g_esp=esp;eax=f_1b94a20(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,8);
esi=eax;
eax=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b94a06;}
L1b949fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax-ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b94a06:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,4);
CP(0x1b94a12)g_esp=esp;eax=f_89c630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b94a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b94a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94a81;}
L1b94a31:;
edx=M32(ebp,8);
esi=M32(ebp,12);
M32(edx,12)=0x0u;
{u32 a=esi,b=0x102u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94a5c;}
L1b94a46:;
edi=M32(esp,0);esp+=4;
M32(edx,4)=0x0u;
eax=edx;
M32(edx,8)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b94a5c:;
ecx=M32(esi*4+0x2a1b850u,0);
edi=M32(esp,0);esp+=4;
eax=(ecx+0x2a03318u);
M32(edx,4)=eax;
eax=M32(esi*4+0x2a1b854u,0);
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,8)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b94a81:;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94b1d;}
L1b94a8c:;
esi=M32(edi,8);
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94b1d;}
L1b94aa2:;
edx=M8(esi+eax*2,2);
eax=M8(esi+eax*2,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edx,b=0x102u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94ac9;}
L1b94ab9:;
ecx=M32(ebp,8);
CP(0x1b94ac1)g_esp=esp;eax=f_1b94680(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b94ac9:;
esi=M32(ebp,8);
edx=edx-0x102u;
{u32 a=edx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94af4;}
L1b94ad7:;
edi=M32(esp,0);esp+=4;
M32(esi,4)=0x0u;
eax=esi;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b94af4:;
esp-=4;M32(esp,0)=edx;
ecx=(edi+12);
CP(0x1b94afd)g_esp=esp;eax=f_1bb1860(ecx,0);esp+=8;
edx=M32(edi,24);
edi=M32(esp,0);esp+=4;
edx=edx+M32(eax,0);
ecx=M8(edx,0);
eax=(edx+1);
M32(esi,4)=eax;
eax=esi;
M32(esi,8)=ecx;
M32(esi,12)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b94b1d:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b94b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b94b71;}
L1b94b52:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b94b71;}
L1b94b59:;
eax=eax-esi;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94b71;}
L1b94b60:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b94b71;}
L1b94b6d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b94b73;
L1b94b71:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b94b73:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(esi+32);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x20u;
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
CP(0x1b94bab)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b94c3b;}
L1b94bb6:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b94c32;}
L1b94bdb:;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94c0c;}
L1b94be2:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1b94bea)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b94c0c;}
L1b94bee:;
edx=M8(ebx,0);
ecx=edi;
eax=M8(ebx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(ebx+2);
edx=edx+edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b94c08)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b94c32;}
L1b94c0c:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x30000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94c3b;}
L1b94c32:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94c3b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b94c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,100);
ecx=M8(edi,2);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
esi=M32(eax+edx*4,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94c8b;}
L1b94c84:;
ecx=0x2a103f8u;
goto L1b94c90;
L1b94c8b:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b94c90:;
esp-=4;M32(esp,0)=esi;
CP(0x1b94c96)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94ca4;}
L1b94c9b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94ca4:;
edx=M8(edi,4);
ecx=ebx;
eax=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
eax=eax+edx;
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1b94cbe)g_esp=esp;eax=f_1b83de0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b94cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x100u;
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94cf9;}
L1b94cf2:;
ecx=0x2a103f8u;
goto L1b94cfe;
L1b94cf9:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b94cfe:;
ebx=M32(ebp,8);
esi=M32(ebx,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b94d15)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b94d4b;}
L1b94d1a:;
edx=M8(edi,4);
ecx=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94d4b;}
L1b94d2b:;
edx=M8(edi+eax*2,6);
ecx=ebx;
eax=M8(edi+eax*2,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b94d42)g_esp=esp;eax=f_1b83de0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94d4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94d9c;}
L1b94d7d:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1b94d93)g_esp=esp;eax=f_1b83de0(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94d9c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=M32(edi,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b94e4d;}
L1b94dac:;
esi=M32(ebx,72);
eax=M32(ebx,88);
ecx=(esi+esi*4);
edi=M32(eax+ecx*4,8);
ecx=(eax+ecx*4);
eax=(esi+1);
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94dc9;}
L1b94dc4:;
{u32 a=edi,b=M32(ecx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b94e3f;}
L1b94dc9:;
edx=M32(ebx,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b94e2e;}
L1b94dd0:;
eax=M32(ebx,92);
esi=(edx+edx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(esi+eax-0xcu,0);
M32(ebp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94e3f;}
L1b94de4:;
eax=M32(ecx,4);
M32(ebp-0x4u,0)=eax;

L1b94df0:;
ecx=M32(ebx,92);
ecx=ecx+esi;
eax=M32(ecx-0xcu,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94e3f;}
L1b94dfd:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b94e15;}
L1b94e01:;
{u8 a=M8(ebp-0x4u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ecx-0x10u,0);
if(((i8)fr==0)){goto L1b94e0f;}
L1b94e0a:;
eax=eax|0x1u;
goto L1b94e12;
L1b94e0f:;
eax=eax&0xfffffffeu;
L1b94e12:;
M32(ecx-0x10u,0)=eax;
L1b94e15:;
esi=esi-0x14u;
M32(ecx-0xcu,0)=edi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94df0;}
L1b94e20:;
{u32 t=(ebx+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94e2e:;
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b94e3f;}
L1b94e33:;
eax=(esi+2);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b94e3f)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b94e3f:;
{u32 t=(ebx+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94e4d:;
eax=M32(ebx,72);
ecx=(eax+eax*4);
eax=M32(ebx,88);
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*4,12));
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=eax&0x1u;
eax=eax+eax;
M32(ebp-0x8u,0)=eax;
eax=0;
M32(ebp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b94f08;}
L1b94e74:;
esi=esi+0x2u;
M32(ebp-0x4u,0)=esi;

L1b94e80:;
edx=M32(edi,100);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfu);
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
M8(eax+ecx*4,14)=(u8)ebx;
ebx=M8(esi,0);
eax=M8(esi,1);
edx=M32(edi,100);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
esi=M16(eax+ecx*4,12);
esi=esi|0x50u;
{u8 a=M8(edi,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b94ec9;}
L1b94ebe:;
ecx=M32(edi,108);
esp-=4;M32(esp,0)=ebx;
CP(0x1b94ec7)g_esp=esp;eax=f_1b83300(ecx,0);esp+=8;
goto L1b94ed0;
L1b94ec9:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b94ed5;}
L1b94ed0:;
esi=esi&0xfffffff1u;
esi=esi|eax;
L1b94ed5:;
edx=M32(edi,100);
esp-=4;M32(esp,0)=ebx;
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
M16(eax+ecx*4,12)=(u16)esi;
ecx=M32(edi,100);
CP(0x1b94eef)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
esi=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x2u;
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94e80;}
L1b94f08:;
eax=M32(edi,100);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(eax+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b94f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x100u;
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94f49;}
L1b94f42:;
ecx=0x2a103f8u;
goto L1b94f4e;
L1b94f49:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b94f4e:;
ebx=M32(ebp,8);
esi=M32(ebx,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b94f65)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94f75;}
L1b94f6c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94f75:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b94f92;}
L1b94f86:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b94fa1;
L1b94f92:;
eax=(edi+6);
eax=(eax+edx*2);
edx=(edx*2+7);
edx=edx+edi;
L1b94fa1:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b94fcb;}
L1b94fb9:;
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=ebx;
CP(0x1b94fc4)g_esp=esp;eax=f_1b94d60(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b94fcb:;
ecx=(u16)ecx;
ecx=ecx+edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b94fd6)g_esp=esp;eax=f_1b94d60(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b94fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b94fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x100u;
edx=M8(edi,2);
edx=edx*eax;
eax=M8(edi,3);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b95009;}
L1b95002:;
ecx=0x2a103f8u;
goto L1b9500e;
L1b95009:;
ecx=(u16)edx;
ecx=ecx+edi;
L1b9500e:;
ebx=M32(ebp,8);
esi=M32(ebx,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b95025)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95129;}
L1b95030:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9504d;}
L1b95041:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b9505c;
L1b9504d:;
eax=(edi+6);
eax=(eax+edx*2);
edx=(edx*2+7);
edx=edx+edi;
L1b9505c:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9507b;}
L1b95074:;
esi=0x2a103f8u;
goto L1b95080;
L1b9507b:;
esi=(u16)ecx;
esi=esi+edi;
L1b95080:;
edi=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b95129;}
L1b95092:;
edx=M32(ebx,100);
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
edx=M32(ebx,120);
eax=M32(eax+ecx*4,4);
ecx=0x20u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b950b1;}
L1b950ae:;
{u32 a=edx;if(a){ecx=__builtin_ctz(a);}}
L1b950b1:;
edx=edx&eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b950e6;}
L1b950bd:;
{u8 a=M8(ebx,143),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b950e6;}
L1b950c6:;
eax=M32(ebx,144)*0xbc8fu;
edx=0;
ecx=0x7fffffffu;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b950d7);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,144)=edx;
eax=edx;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b950e3);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=edx;u32 r=a+1;edx=r;}
L1b950e6:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b95129;}
L1b950ea:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95129;}
L1b950ee:;
ecx=M8(esi,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b95106;}
L1b950ff:;
eax=0x2a103f8u;
goto L1b9510c;
L1b95106:;
eax=(edx+1);
eax=(esi+eax*2);
L1b9510c:;
edx=M8(eax,0);
ecx=ebx;
eax=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b95120)g_esp=esp;eax=f_1b83de0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b95129:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b95140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b95140:;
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
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0x100u;
edx=M8(esi,2);
eax=M8(esi,3);
edx=edx*edi;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9517e;}
L1b95177:;
ecx=0x2a103f8u;
goto L1b95183;
L1b9517e:;
ecx=(u16)edx;
ecx=ecx+esi;
L1b95183:;
eax=M32(ebx,8);
eax=M32(eax,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1b95190)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b952ec;}
L1b9519b:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b951b8;}
L1b951ac:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b951c7;
L1b951b8:;
eax=(esi+6);
eax=(eax+edx*2);
edx=(edx*2+7);
edx=edx+esi;
L1b951c7:;
ecx=M8(eax,0);
eax=M8(edx,0);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b951e1;}
L1b951da:;
edx=0x2a103f8u;
goto L1b951e6;
L1b951e1:;
edx=(u16)ecx;
edx=edx+esi;
L1b951e6:;
ecx=M8(edx,0);
eax=(edx+2);
esi=M32(ebx,8);
M32(ebp-0x2cu,0)=eax;
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=ecx;
x1=MV(ebp-0x30u,0);
M32(ebp-0x20u,0)=0x3763892u;
M32(ebp-0x1cu,0)=edx;
x0=v_q(M64(ebp-0x20u,0));
MV(ebp-0x30u,0)=x1;
ecx=M32(ebp-0x28u,0);
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x18u,0)=esi;
L1b95227:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b952ec;}
L1b9522f:;
ecx=(ebp-0x30u);
CP(0x1b95237)g_esp=esp;eax=f_1bcae60(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esi,12);
edi=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,2));
ecx=M8(edi,3);
M8(ebp-0x1u,0)=(u8)eax;
M16(ebp-0x6u,0)=(u16)ecx;
ecx=0x100u;
eax=(u8)eax;
eax=eax*ecx;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x6u,0));
eax=(u16)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b952b9;}
L1b95260:;
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b952df;}
L1b95269:;
edx=M8(ebp-0x1u,0);
esi=M32(ebx,8);
edx=edx*ecx;
esi=M32(esi,8);
esi=esi+0x4u;
edx=(edx&0xffff0000u)|(u16)((u16)edx+M16(ebp-0x6u,0));
edi=edi+0x4u;
ecx=(u16)edx;
M32(ebp-0x8u,0)=ecx;
L1b95286:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b95290;}
L1b9528a:;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b95295;}
L1b95290:;
ecx=0x2a103f8u;
L1b95295:;
edx=M8(ecx,0);
ecx=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b952b9;}
L1b952a5:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x2u;
esi=esi+0x4u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b952df;}
L1b952b4:;
ecx=M32(ebp-0x8u,0);
goto L1b95286;
L1b952b9:;
ecx=M32(ebp-0x28u,0);
eax=0x1u;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebx,8);
if((ca<cb)){eax=ecx;}
ecx=ecx-eax;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=ecx;
edx=(edx+eax*2);
M32(ebp-0x2cu,0)=edx;
goto L1b95227;
L1b952df:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b952ec:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b95300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b95300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0x100u;
edx=M8(edi,2);
eax=M8(edi,3);
edx=edx*ebx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9532f;}
L1b95328:;
ecx=0x2a103f8u;
goto L1b95334;
L1b9532f:;
ecx=(u16)edx;
ecx=ecx+edi;
L1b95334:;
esi=M32(ebp,8);
esi=M32(esi,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b9534b)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95478;}
L1b95356:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b95373;}
L1b95367:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b95382;
L1b95373:;
eax=(edi+6);
eax=(eax+edx*2);
edx=(edx*2+7);
edx=edx+edi;
L1b95382:;
ecx=M8(eax,0);
eax=M8(edx,0);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9539c;}
L1b95395:;
esi=0x2a103f8u;
goto L1b953a1;
L1b9539c:;
esi=(u16)ecx;
esi=esi+edi;
L1b953a1:;
ecx=M8(esi,0);
edx=0x0u;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0x14u,0)=ecx;
if(((i32)fr==0)){goto L1b95478;}
L1b953be:;
ebx=(esi+3);
M32(ebp-0x8u,0)=ebx;
L1b953c4:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b953e0;}
L1b953d4:;
eax=0x2a103f8u;
ebx=0x2a103f9u;
goto L1b953e3;
L1b953e0:;
eax=(ebx-0x1u);
L1b953e3:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b95402;}
L1b953fb:;
edi=0x2a103f8u;
goto L1b95407;
L1b95402:;
edi=(u16)ecx;
edi=edi+esi;
L1b95407:;
eax=M8(edi,2);
ebx=M8(edi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b95462;}
L1b95416:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1b954b5;}
L1b9541f:;
M32(ebp-0xcu,0)=0x0u;
eax=(edi+4);
M32(ebp-0x10u,0)=0x0u;
if((fa>fb)){goto L1b95437;}
L1b95432:;
eax=0x2a103f8u;
L1b95437:;
ecx=(ebp-0xcu);
edx=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1b83e40u;
esp-=4;M32(esp,0)=eax;
CP(0x1b95458)g_esp=esp;eax=f_1b83f40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b95483;}
L1b9545f:;
edx=M32(ebp-0x4u,0);
L1b95462:;
ebx=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+0x2u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ebx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b953c4;}
L1b95478:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b95483:;
esi=M8(edi,0);
edx=ebx;
eax=M8(edi,1);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b954a7)g_esp=esp;eax=f_1b84240(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b954b5:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1b954ca)g_esp=esp;eax=f_1b83de0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b954e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b954e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=eax;
M32(ebp-0xcu,0)=eax;
edx=M32(esi,4);
edi=edi-edx;
edi=edi+0x6u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95b4a;}
L1b9551a:;
eax=M32(esi,8);
eax=eax-edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95527:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1b95530)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
eax=0;
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(ecx+edi);
ecx=M32(ebp-0xcu,0);
if(!((i32)fr==0)){eax=ecx;}
M32(esi,4)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b9554e:;
eax=M32(ebx,24);
edi=(ecx+4);
edi=edi-edx;
M32(ebp-0x48u,0)=eax;
edi=edi+0x2u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95b4a;}
L1b95566:;
eax=M32(esi,8);
eax=eax-edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95573:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1b9557c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
edi=M32(ebp-0xcu,0);
M32(esi,4)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edi=(edi+4);
if(!((i32)fr==0)){eax=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b9559d:;
eax=M32(ebp-0x48u,0);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,0)=(u8)ecx;
M8(edi,1)=(u8)eax;
edx=(edx&0xffffff00u)|(u8)(M8(esi,20));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b955c7;}
L1b955b1:;
ecx=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b955c7;}
L1b955c1:;
M8(esi,20)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0);
L1b955c7:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
edi=(ecx*2+2);
ecx=M32(esi,4);
edi=edi-M32(esi,4);
edi=edi+eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b4a;}
L1b955f0:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b955fd:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95606)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
edx=M32(ebp-0xcu,0);
eax=(ecx+edi);
M32(esi,4)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(edx+4);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95627:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebx,24),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b95b08;}
L1b95635:;
edi=M32(ebx,56);
eax=(edx+7);
edx=M32(ebx,72);
M32(ebp-0x48u,0)=eax;
eax=M32(ebx,68);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,52);
M32(ebp-0x1cu,0)=eax;

L1b95650:;
{u32 a=ecx,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b9565c;}
L1b95655:;
eax=0x2a103f8u;
goto L1b95662;
L1b9565c:;
eax=M32(ebx,36);
eax=(eax+ecx*4);
L1b95662:;
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0xcu,0);
ecx=M8(eax,4);
eax=M8(eax,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b95698;}
L1b9567c:;
eax=(eax&0xffff0000u)|(u16)(M16(0x2a103f8u,0));
M16(0x3ef6f08u,0)=(u16)eax;
M32(ebp-0x40u,0)=0x3ef6f08u;
M32(ebp-0x2cu,0)=0x3ef6f09u;
goto L1b956a4;
L1b95698:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=eax;
L1b956a4:;
eax=M32(esi,4);
esi=M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=eax;
eax=eax-M32(ebp-0xcu,0);
M32(ebp-0x28u,0)=eax;
eax=(u16)eax;
ecx=eax;
M32(ebp-0x4cu,0)=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
esi=M32(ebp-0x2cu,0);
M8(esi,0)=(u8)eax;
esi=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b956f0;}
L1b956cf:;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x4cu,0);
ecx=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b956ed;}
L1b956e5:;
M8(esi,20)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1b956f0;
L1b956ed:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1b956f0:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
if((fa<=fb)){esi=edx;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x50u,0)=esi;
esi=M32(ebx,8);
if((fa<=fb)){ecx=edi;}
edi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(esi,4);
edi=edi-ecx;
edi=edi+0x2u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b4a;}
L1b9571b:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95728:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95731)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
esp=esp+0xcu;
ecx=(eax+edi);
M32(esi,4)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95745:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95750:;
edi=eax;
edi=edi-ecx;
edi=edi+0x2u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95b4a;}
L1b95761:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b9576e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95777)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b9578b:;
ecx=M32(ebp-0x14u,0);
eax=ecx;
edi=M32(ebp-0x10u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
M8(edi,1)=(u8)ecx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,20));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b957bb;}
L1b957a2:;
ecx=(u8)eax;
eax=M32(ebp-0x14u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b957bb;}
L1b957b5:;
M8(esi,20)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0);
L1b957bb:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
edi=(ecx*2+2);
ecx=M32(esi,4);
edi=edi-ecx;
edi=edi+M32(ebp-0x10u,0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b4a;}
L1b957de:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b957eb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b957f4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95808:;
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b95ab6;}
L1b95816:;
edi=M32(ebp-0x10u,0);
eax=(edi+3);
M32(ebp-0x40u,0)=eax;

L1b95820:;
{u32 a=edx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x2a103f8u;
ecx=0x0u;
if((ca<cb)){eax=M32(ebp-0x24u,0);}
eax=M32(eax,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){ecx=eax;}
eax=M8(edi,1);
M32(ebp-0x4cu,0)=ecx;
ecx=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b95864;}
L1b9584c:;
eax=(eax&0xffff0000u)|(u16)(M16(0x2a103f8u,0));
ecx=0x3ef6f08u;
M16(0x3ef6f08u,0)=(u16)eax;
edx=0x3ef6f09u;
goto L1b9586c;
L1b95864:;
eax=M32(ebp-0x40u,0);
edx=eax;
ecx=(eax-0x1u);
L1b9586c:;
eax=M32(esi,4);
edi=eax;
edi=edi-M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
eax=(u16)edi;
M32(ebp-0x28u,0)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
ecx=M32(ebp-0x28u,0);
M8(edx,0)=(u8)ecx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,20));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b958a6;}
L1b9588e:;
ecx=(u8)eax;
eax=M32(ebp-0x28u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b958a6;}
L1b958a0:;
M8(esi,20)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0);
L1b958a6:;
edi=M32(ebp-0x4cu,0);
ecx=edi;
{u32 a=M32(ebx,88),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebx,84);
if((fa<=fb)){ecx=M32(ebx,88);}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x6cu,0)=eax;
eax=0x2a103f8u;
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
M32(ebp-0x64u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
edi=eax;
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(esi,4);
edi=edi-ecx;
edi=edi+0x4u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b4a;}
L1b958f4:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95901:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b9590a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b9591e:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95929:;
ecx=M8(ebp-0x1u,0);
edi=(edx+2);
eax=M8(ebp-0x5u,0);
x0=MV(ebp-0x70u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
MV(ebp-0x90u,0)=x0;
eax=ecx;
M8(edx,1)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
ecx=M32(esi,4);
edi=edi-ecx;
edi=edi+0x2u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95b4a;}
L1b95960:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b9596d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95976)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b9598a:;
eax=M32(ebp-0x18u,0);
edi=(eax+2);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95998:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
M8(edi,1)=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,0)=(u8)ecx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,20));
M32(ebp-0x8u,0)=eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b959c6;}
L1b959b0:;
ecx=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b959c6;}
L1b959c0:;
M8(esi,20)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0);
L1b959c6:;
eax=M8(edi,1);
ecx=M8(edi,0);
M16(ebp-0x6u,0)=(u16)eax;
eax=0x100u;
ecx=ecx*eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x6u,0));
{u16 b=(u16)ecx,a=(u16)eax;u16 r=a+b;eax=(eax&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b959ee;}
L1b959e2:;
eax=(u16)eax;
eax=(eax*2-0x2u);
goto L1b959f0;
L1b959ee:;
eax=0;
L1b959f0:;
ecx=M32(esi,4);
edi=edi+0x2u;
eax=eax-ecx;
edi=edi+eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b4a;}
L1b95a02:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95a0f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95a18)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95a2c:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b95a7b;}
L1b95a32:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x88u,0);
edx=edx+0x4u;
edi=M32(ebp-0x8cu,0);
esi=M32(ebp-0x28u,0);

L1b95a50:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx+2);
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=edi;}
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
M16(edx-0x2u,0)=(u16)eax;
eax=0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=ecx-eax;
edi=(edi+eax*2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b95a50;}
L1b95a78:;
esi=M32(ebx,8);
L1b95a7b:;
eax=M32(ebx,88);
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x10u,0);
if((fa>fb)){ecx=eax;}
{u32 t=(ebx+92),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-ecx;
{u32 t=(ebp-0x24u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x40u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,88)=eax;
eax=M32(ebx,84);
M32(ebp-0x2cu,0)=edx;
eax=(eax+ecx*2);
M32(ebx,84)=eax;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b95820;}
L1b95ab6:;
edi=M32(ebx,56);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebx,52);
edx=M32(ebx,72);
if((fa>fb)){ecx=edi;}
{u32 t=(ebx+60),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-ecx;
M32(ebx,56)=edi;
eax=(eax+ecx*2);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
M32(ebx,52)=eax;
eax=M32(ebx,68);
if((fa>fb)){ecx=edx;}
{u32 t=(ebx+76),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-ecx;
{u32 t=(ebp-0x48u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,72)=edx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=eax;
M32(ebx,68)=eax;
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b95650;}
L1b95b08:;
edx=M32(esi,4);
edi=edx;
edi=edi-M32(ebp-0xcu,0);
eax=(u16)edi;
M32(ebp-0x14u,0)=edx;
ecx=eax;
edx=M32(ebp-0xcu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x50u,0)=eax;
M8(edx,2)=(u8)ecx;
M8(edx,3)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
edx=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b6d;}
L1b95b31:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
ecx=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95b6a;}
L1b95b46:;
M8(esi,20)=0x0u;
L1b95b4a:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=92;SG(edx);return eax;
L1b95b57:;
M16(esi,20)=0x100u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=92;SG(edx);return eax;
L1b95b6a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
L1b95b6d:;
ecx=M32(ebx,28);
edi=edx;
x0=MV(ebx,12);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x60u,0)=ecx;
ecx=M32(esi,4);
edi=edi-ecx;
edi=edi+0x2u;
MV(ebp-0x90u,0)=x0;
MV(ebp-0x70u,0)=x0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b4a;}
L1b95b93:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95b9c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95ba5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(edi+ecx);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95bb5:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95b4a;}
L1b95bbb:;
x1=MV(ebp-0x6cu,0);
edx=0;
M32(ebp-0x4cu,0)=0xfffffffeu;
x2=MV(ebp-0x90u,0);
x0=x1;
MV(ebp-0x90u,0)=x2;
edi=M32(ebp-0x84u,0);
esi=M32(ebp-0x88u,0);
x0=S_psrldq(x0,4);
x1=S_psrldq(x1,8);
ecx=x1[0];
eax=x0[0];
M32(ebp-0x44u,0)=edx;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x24u,0)=ecx;
eax=(eax+ecx*2);
M32(ebp-0x28u,0)=eax;
L1b95c06:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b95c0e;}
L1b95c0a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95c71;}
L1b95c0e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=esi;}
eax=M16(eax,0);
edx=(edx&0xffff0000u)|(u16)((u16)eax);
M32(ebp-0x50u,0)=eax;
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u16)edx;
M32(ebp-0x2cu,0)=ecx;
ecx=(u8)eax;
eax=0x100u;
ecx=ecx*eax;
eax=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)edx);
edx=M32(ebp-0x48u,0);
ecx=(u16)ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95c4b;}
L1b95c47:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
L1b95c4b:;
eax=M32(ebp-0x50u,0);
{u32 t=(ebp-0x44u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x2cu,0);
eax=(u16)eax;
M32(ebp-0x4cu,0)=eax;
eax=0x1u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
edi=edi-eax;
esi=(esi+eax*2);
eax=M32(ebp-0x28u,0);
goto L1b95c06;
L1b95c71:;
ecx=M32(ebp-0x14u,0);
eax=(edx+edx*2);
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,0)=0x0u;
M8(ecx,1)=(u8)eax;
eax=(u8)eax;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b95cb8;}
L1b95c90:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b95b4a;}
L1b95c99:;
edx=M32(ebp-0x40u,0);
esp=esp-0x14u;
eax=esp;
esp-=4;M32(esp,0)=esi;
MV(eax,0)=x2;
M32(eax,16)=edx;
CP(0x1b95cad)g_esp=esp;eax=f_1bc9240(ecx,edx);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=92;SG(edx);return eax;
L1b95cb8:;
eax=(ecx+2);
MV(ebp-0x90u,0)=x2;
ecx=M32(esi,4);
edi=eax;
edi=edi-ecx;
edi=edi+0x2u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95b4a;}
L1b95cd6:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95ce3:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95cec)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95d00:;
eax=M32(ebp-0x14u,0);
edi=(eax+2);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95d0e:;
edx=M32(ebp-0x24u,0);
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,0)=(u8)ecx;
M8(edi,1)=(u8)edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95d3c;}
L1b95d22:;
ecx=(u8)ecx;
M8(ebp-0x1u,0)=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)edx;
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95d40;}
L1b95d34:;
M8(esi,20)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1b95d43;
L1b95d3c:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
goto L1b95d43;
L1b95d40:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1b95d43:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x2u;
edi=(ecx*2+2);
edi=edi-M32(esi,4);
edi=edi+eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95b4a;}
L1b95d69:;
eax=M32(esi,8);
ecx=M32(esi,4);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b95b57;}
L1b95d79:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b95d82)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b95b4a;}
L1b95d96:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95dd9;}
L1b95d9c:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x84u,0);
edx=edx+0x4u;
esi=M32(ebp-0x88u,0);

L1b95db0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx+2);
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=esi;}
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
M16(edx-0x2u,0)=(u16)eax;
eax=0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=ecx-eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+eax*2);
if((fa!=fb)){goto L1b95db0;}
L1b95dd9:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=92;SG(edx);return eax;
}
u32 f_1b95df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b95df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
{u32 a=M32(edi,136),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b95f61;}
L1b95e0b:;
ecx=M8(ebx,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b95e2c;}
L1b95e25:;
ecx=0x2a103f8u;
goto L1b95e31;
L1b95e2c:;
ecx=(u16)ecx;
ecx=ecx+ebx;
L1b95e31:;
esi=M32(edi,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b95e45)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95f61;}
L1b95e51:;
edx=M8(ebx,4);
esi=(ebx+6);
ecx=M8(ebx,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi+edx*2,0);
eax=M8(esi+edx*2,1);
esi=(esi+edx*2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+eax;
eax=(esi+ecx*2);
ecx=M8(eax,0);
M32(ebp-0xcu,0)=eax;
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b95f61;}
L1b95e8e:;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebx+6);
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=0x1b83e90u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b95eb1)g_esp=esp;eax=f_1b845c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95f61;}
L1b95ebc:;
edx=M8(esi,0);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
eax=(esi+2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=0x1b83e90u;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,1);
ecx=edi;
edx=edx+eax;
CP(0x1b95edf)g_esp=esp;eax=f_1b84740(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b95f61;}
L1b95ee6:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,100);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1b95ef4)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x1b95eff)g_esp=esp;eax=f_1bb03b0(ecx,0);esp+=8;
edx=M32(edi,100);
ebx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
esi=M16(eax+ecx*4,12);
esi=esi|0x10u;
{u8 a=M8(edi,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95f36;}
L1b95f28:;
ecx=M32(edi,108);
esp-=4;M32(esp,0)=ebx;
CP(0x1b95f31)g_esp=esp;eax=f_1b83300(ecx,0);esp+=8;
esi=esi&0xfffffff1u;
esi=esi|eax;
L1b95f36:;
edx=M32(edi,100);
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
M16(eax+ecx*4,12)=(u16)esi;
edx=M32(edi,100);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
M32(eax+ecx*4,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b95f61:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b95f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b95f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M8(ecx,4);
eax=M8(ecx,5);
esp-=4;M32(esp,0)=ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b95f9d;}
L1b95f85:;
eax=(eax&0xffff0000u)|(u16)(M16(0x2a103f8u,0));
edx=0x3ef6f08u;
M16(0x3ef6f08u,0)=(u16)eax;
esi=0x3ef6f09u;
goto L1b95fa3;
L1b95f9d:;
edx=(ecx+6);
esi=(ecx+7);
L1b95fa3:;
ebx=M32(ebp,8);
eax=M32(ebx,4);
edi=eax;
edi=edi-ecx;
ecx=(u16)edi;
M32(ebp,8)=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,0)=(u8)ecx;
edx=M32(ebp,8);
M8(esi,0)=(u8)edx;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95fd9;}
L1b95fc3:;
edx=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u8)ecx;
edx=edx+ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b95fd9;}
L1b95fd5:;
M8(ebx,20)=0x0u;
L1b95fd9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b95fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b95fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=0x2a103f8u;
ecx=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(ebx,96);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,140);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(ecx,12);}
ecx=edx;
CP(0x1b96016)g_esp=esp;eax=f_1b85a80(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
eax=M32(ebx,132);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,128);
M32(ebx,128)=esi;
ecx=M8(edi,2);
M32(ebp-0xcu,0)=eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp,12)=ecx;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b96069;}
L1b96045:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
edx=M8(edi+ecx*2,6);
eax=M8(edi+ecx*2,7);
ecx=M32(ebp,12);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
L1b96069:;
M32(ebx,132)=ecx;
ecx=ebx;
CP(0x1b96076)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
ecx=M8(edi,0);
esi=0x0u;
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,5);
M32(ebp-0x4u,0)=ecx;
ecx=M8(edi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1b96101;}
L1b9609c:;
ebx=(edi+7);

L1b960a0:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b960bd;}
L1b960b1:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b960c2;
L1b960bd:;
eax=(ebx-0x1u);
edx=ebx;
L1b960c2:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b960e1;}
L1b960da:;
ecx=0x2a103f8u;
goto L1b960e6;
L1b960e1:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b960e6:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b960f1)g_esp=esp;eax=f_1bcb8a0(ecx,0);esp+=12;
M8(ebp,15)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b96128;}
L1b960f8:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x2u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b960a0;}
L1b96101:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b96103:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,128)=ecx;
ecx=M32(ebp-0x10u,0);
M32(eax,132)=ecx;
ecx=eax;
CP(0x1b9611f)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b96128:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,15));
goto L1b96103;
}
u32 f_1b96130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b96130:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9614a;}
L1b9613d:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9614a;}
L1b96145:;
CP(0x1b9614a)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b9614a:;
edi=M32(esi,8);

ebx=0x2a103f8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96182;}
L1b96157:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96182;}
L1b9615b:;
eax=M32(edi,44);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b9616a)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,44)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9617f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b96182:;
ecx=M32(esi,12);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96197;}
L1b9618a:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96197;}
L1b96192:;
CP(0x1b96197)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96197:;
edi=M32(esi,16);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b961e4;}
L1b9619f:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b961e4;}
L1b961a7:;
eax=M32(edi,12);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b961b6)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=0x0u;
ecx=ebx;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b961cc)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,16)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b961e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b961e4:;
ecx=M32(esi,20);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b961f9;}
L1b961ec:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b961f9;}
L1b961f4:;
CP(0x1b961f9)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b961f9:;
ecx=M32(esi,24);

CP(0x1b96202)g_esp=esp;eax=f_1bb33f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,28);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9625e;}
L1b9620a:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9625e;}
L1b96212:;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b96222)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,16)=0x0u;
ecx=ebx;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b96246)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,8)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9625b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1b9625e:;
ecx=M32(esi,32);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96273;}
L1b96266:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96273;}
L1b9626e:;
CP(0x1b96273)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96273:;
ecx=M32(esi,36);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96288;}
L1b9627b:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96288;}
L1b96283:;
CP(0x1b96288)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96288:;
edi=M32(esi,40);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b962bd;}
L1b96290:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b962bd;}
L1b96298:;
eax=M32(edi,0);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b962a6)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b962ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b962bd:;
ecx=M32(esi,44);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b962d2;}
L1b962c5:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b962d2;}
L1b962cd:;
CP(0x1b962d2)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b962d2:;
edi=M32(esi,48);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9631f;}
L1b962da:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9631f;}
L1b962e2:;
eax=M32(edi,12);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b962f1)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=0x0u;
ecx=ebx;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b96307)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,16)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9631c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b9631f:;
edi=M32(esi,52);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9636c;}
L1b96327:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9636c;}
L1b9632f:;
eax=M32(edi,8);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b9633e)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,8)=0x0u;
ecx=ebx;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b96354)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,12)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b96369)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b9636c:;
edi=M32(esi,56);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b963c8;}
L1b96374:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b963c8;}
L1b9637c:;
{u32 t=M32(edi,224);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9638f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,220)=0x0u;
ecx=edi;
M32(edi,216)=0x0u;
M32(edi,224)=0x0u;
CP(0x1b963b7)g_esp=esp;eax=f_1bae430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b963c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b963c8:;
edi=M32(esi,60);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b963f0;}
L1b963d0:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b963f0;}
L1b963d8:;
ecx=edi;
CP(0x1b963df)g_esp=esp;eax=f_1bba0b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b963ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b963f0:;
ecx=M32(esi,64);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96405;}
L1b963f8:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96405;}
L1b96400:;
CP(0x1b96405)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96405:;
ecx=M32(esi,68);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9641a;}
L1b9640d:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9641a;}
L1b96415:;
CP(0x1b9641a)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b9641a:;
ecx=M32(esi,72);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9642f;}
L1b96422:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9642f;}
L1b9642a:;
CP(0x1b9642f)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b9642f:;
edi=M32(esi,76);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96464;}
L1b96437:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96464;}
L1b9643f:;
eax=M32(edi,0);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b9644d)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b96461)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b96464:;
ecx=M32(esi,80);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96479;}
L1b9646c:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96479;}
L1b96474:;
CP(0x1b96479)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96479:;
ecx=M32(esi,84);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9648e;}
L1b96481:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9648e;}
L1b96489:;
CP(0x1b9648e)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b9648e:;
edi=M32(esi,88);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b964c3;}
L1b96496:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b964c3;}
L1b9649e:;
eax=M32(edi,0);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b964ac)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b964c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b964c3:;
ecx=M32(esi,92);

CP(0x1b964cc)g_esp=esp;eax=f_1bb2ee0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,96);

CP(0x1b964d5)g_esp=esp;eax=f_1bb2ee0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,100);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b964ea;}
L1b964dd:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b964ea;}
L1b964e5:;
CP(0x1b964ea)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b964ea:;
ecx=M32(esi,104);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b964ff;}
L1b964f2:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b964ff;}
L1b964fa:;
CP(0x1b964ff)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b964ff:;
ecx=M32(esi,108);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96514;}
L1b96507:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96514;}
L1b9650f:;
CP(0x1b96514)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96514:;
ecx=M32(esi,112);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96529;}
L1b9651c:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96529;}
L1b96524:;
CP(0x1b96529)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96529:;
ecx=M32(esi,116);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9653e;}
L1b96531:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9653e;}
L1b96539:;
CP(0x1b9653e)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b9653e:;
ecx=M32(esi,120);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96553;}
L1b96546:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96553;}
L1b9654e:;
CP(0x1b96553)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96553:;
ecx=M32(esi,124);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96568;}
L1b9655b:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96568;}
L1b96563:;
CP(0x1b96568)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96568:;
ecx=M32(esi,128);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96580;}
L1b96573:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96580;}
L1b9657b:;
CP(0x1b96580)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96580:;
ecx=M32(esi,132);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96598;}
L1b9658b:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96598;}
L1b96593:;
CP(0x1b96598)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b96598:;
ecx=M32(esi,136);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b965b0;}
L1b965a3:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b965b0;}
L1b965ab:;
CP(0x1b965b0)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b965b0:;
ecx=M32(esi,140);

{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b965c8;}
L1b965bb:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b965c8;}
L1b965c3:;
CP(0x1b965c8)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b965c8:;
edi=M32(esi,144);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96616;}
L1b965d3:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96616;}
L1b965db:;
eax=M32(edi,0);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b965e9)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
ecx=ebx;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b965fe)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,4)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b96613)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b96616:;
edi=M32(esi,148);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9664e;}
L1b96621:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9664e;}
L1b96629:;
eax=M32(edi,0);
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0x1b96637)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9664b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b9664e:;
edi=M32(esi,152);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96686;}
L1b96659:;
{u32 a=edi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96686;}
L1b96661:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=eax;}
ecx=ebx;
CP(0x1b9666f)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x0u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b96683)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b96686:;
ecx=M32(esi,156);

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b966a0;}
L1b96694:;
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L1b966a0:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b966b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b966b0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0x100u;
edx=M8(esi,4);
eax=M8(esi,5);
edx=edx*edi;
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b966fe;}
L1b966c9:;
ecx=M8(esi,6);
eax=M8(esi,7);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b966fe;}
L1b966d9:;
ecx=M8(esi,64);
eax=M8(esi,65);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b966fe;}
L1b966e9:;
ecx=M8(esi,66);
eax=M8(esi,67);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b966fe;}
L1b966f9:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b966fe:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b96710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b96710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=M32(edx,4);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b96741;}
L1b96722:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b96741;}
L1b96729:;
eax=eax-esi;
{u32 a=eax,b=0x4eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96741;}
L1b96730:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b96741;}
L1b9673d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b96743;
L1b96741:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b96743:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
edi=(esi+78);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x4eu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b9677b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b967fc;}
L1b96782:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96805;}
L1b9679a:;
{u32 a=M32(edx,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b967be;}
L1b9679f:;
eax=M32(edx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b967be;}
L1b967a6:;
eax=eax-edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b967be;}
L1b967ad:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b967be;}
L1b967ba:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b967c0;
L1b967be:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b967c0:;
ebx=0x37da5a8u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=ebx;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(edi+8);
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b967f5)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9680a;}
L1b967fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b96805:;
ebx=0x37da5a8u;
L1b9680a:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x2u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96886;}
L1b96822:;
edi=(esi+86);
{u32 a=M32(edx,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b96849;}
L1b9682a:;
eax=M32(edx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b96849;}
L1b96831:;
eax=eax-edi;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96849;}
L1b96838:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b96849;}
L1b96845:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b9684b;
L1b96849:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b9684b:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=ebx;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(edi+10);
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b9687b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b967fc;}
L1b96886:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x5u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96900;}
L1b9689e:;
edi=M32(edx,4);
esi=esi+0x60u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b968c7;}
L1b968a8:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b968c7;}
L1b968af:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b968c7;}
L1b968b6:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b968c7;}
L1b968c3:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b968c9;
L1b968c7:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b968c9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(esi+4);
if(((i8)fr==0)){ebx=M32(ebp,8);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b968f5)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b967fc;}
L1b96900:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b96910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b96910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b96940;}
L1b96921:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b96940;}
L1b96928:;
eax=eax-edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96940;}
L1b9692f:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b96940;}
L1b9693c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b96942;
L1b96940:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b96942:;
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b96978)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b969ce;}
L1b96980:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b969ce;}
L1b96998:;
edi=(edx+6);
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b969a3)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b969ce;}
L1b969a7:;
edx=M8(edi,0);
ecx=esi;
eax=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(edi+2);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b969c2)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b969ce;}
L1b969c6:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b969ce:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

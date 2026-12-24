#include "web.h"
u32 f_bed890(u32,u32);
u32 f_1bdab10(u32,u32);
u32 f_1bdac50(u32,u32);
u32 f_1bdb5a0(u32,u32);
u32 f_1bddb50(u32,u32);
u32 f_1bddcb0(u32,u32);
u32 f_1bddd50(u32,u32);
u32 f_1bde240(u32,u32);
u32 f_1bde630(u32,u32);
u32 f_1bde6b0(u32,u32);
u32 f_1bde730(u32,u32);
u32 f_1bdee20(u32,u32);
u32 f_1bdefd0(u32,u32);
u32 f_1be01d0(u32,u32);
u32 f_1be0290(u32,u32);
u32 f_1be0390(u32,u32);
u32 f_1be0450(u32,u32);
u32 f_1be0e90(u32,u32);
u32 f_1be0f50(u32,u32);
u32 f_1be0fb0(u32,u32);
u32 f_1be10b0(u32,u32);
u32 f_1be1130(u32,u32);
u32 f_1bef590(u32,u32);
u32 f_1bef640(u32,u32);
u32 f_1bef6a0(u32,u32);
u32 f_1bef710(u32,u32);
u32 f_1bef860(u32,u32);
u32 f_1bef910(u32,u32);
u32 f_1bef980(u32,u32);
u32 f_1befb80(u32,u32);
u32 f_1befe80(u32,u32);
u32 f_1beff40(u32,u32);
u32 f_1bf0020(u32,u32);
u32 f_1bf00e0(u32,u32);
u32 f_1bf01d0(u32,u32);
u32 f_1bf0270(u32,u32);
u32 f_1bf0390(u32,u32);
u32 f_1bf1ef0(u32,u32);
u32 f_1bf2190(u32,u32);
u32 f_1bf25b0(u32,u32);
u32 f_1bf28a0(u32,u32);
u32 f_1bf3310(u32,u32);
u32 f_1bf36b0(u32,u32);
u32 f_1bf3960(u32,u32);
u32 f_1bf3b90(u32,u32);
u32 f_1bf40b0(u32,u32);
u32 f_1bf41f0(u32,u32);
u32 f_1bf4490(u32,u32);
u32 f_1bf4be0(u32,u32);
u32 f_1bf5d60(u32,u32);
u32 f_1bf5e00(u32,u32);
u32 f_1bf7170(u32,u32);
u32 f_1bf9b70(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_26bdc30(u32,u32);
u32 f_1bf0020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf0020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf00d4;}
L1bf0032:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf00d4;}
L1bf003c:;
M32(ebp-0x4u,0)=0x2a1fd78u;
esp-=4;M32(esp,0)=edi;
edi=0xau;
{u8 a=(u8)ebx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf006b;}
L1bf004e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x78u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0059;}
L1bf0055:;
{u8 a=(u8)eax,b=0x58u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf006b;}
L1bf0059:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,2));
esi=esi+0x2u;
edi=0x10u;
M32(ebp-0x4u,0)=0x2a20334u;
L1bf006b:;
ecx=(u32)(i32)(i8)(u8)ebx;
edx=0x1u;
ecx=ecx&0x7u;
eax=(u8)ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x4u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=0x0u;
{u8 a=M8(eax+ecx,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf00c9;}
L1bf008d:;

L1bf0090:;
eax=(u32)(i32)(i8)(u8)ebx;
esi=(esi+1);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
edx=0x1u;
ecx=M8(eax+0x2a20370u,0);
eax=edi;
eax=eax*M32(ebp-0x8u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=(u32)(i32)(i8)(u8)ebx;
ecx=ecx&0x7u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u8)ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(ecx+eax,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf0090;}
L1bf00c9:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x8u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf00d4:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bf00e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf00e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf01c8;}
L1bf00ee:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf01c8;}
L1bf00f8:;
M32(ebp-0x4u,0)=0x2a1fd78u;
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)edx,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf011a;}
L1bf0110:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
M32(ebp-0xcu,0)=0x1u;
L1bf011a:;
eax=(ecx+1);
edi=0xau;
if((fa!=fb)){eax=ecx;}
esi=eax;
{u8 a=(u8)ebx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf014b;}
L1bf012c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ecx,b=0x78u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0139;}
L1bf0134:;
{u8 a=(u8)ecx,b=0x58u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf014b;}
L1bf0139:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,2));
esi=(eax+2);
edi=0x10u;
M32(ebp-0x4u,0)=0x2a20334u;
L1bf014b:;
ecx=(u32)(i32)(i8)(u8)ebx;
edx=0x1u;
ecx=ecx&0x7u;
eax=(u8)ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x4u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=0x0u;
{u8 a=M8(eax+ecx,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf01a9;}
L1bf016d:;

L1bf0170:;
eax=(u32)(i32)(i8)(u8)ebx;
esi=(esi+1);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
edx=0x1u;
ecx=M8(eax+0x2a20370u,0);
eax=edi;
eax=eax*M32(ebp-0x8u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=(u32)(i32)(i8)(u8)ebx;
ecx=ecx&0x7u;
M32(ebp-0x8u,0)=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x4u,0);
eax=(u8)ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(eax+ecx,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf0170;}
L1bf01a9:;
edx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)(u16)edx;
ecx=eax;
eax=(u16)eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u16 a=M16(ebp-0xcu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
ecx=(u16)ecx;
esi=M32(esp,0);esp+=4;
if((fa!=fb)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf01c8:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf01d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bf01d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=0x1u;
eax=M32(edi,88);
esi=esi+eax;
{u32 t=M32(edi,84);esp-=4;M32(esp,0)=t;}
ecx=M32(edi+0x44088u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
CP(0x1bf020a)g_esp=esp;eax=f_1be0fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x4u,0);
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0230;}
L1bf0217:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf0230;}
L1bf021e:;
esi=esi-ecx;
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf022a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1bf0230:;
M32(edi,84)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0258;}
L1bf0237:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(edi,88);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=esi+eax;
esp-=4;M32(esp,0)=esi;
CP(0x1bf0248)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
ecx=(eax+1);
M8(esi+eax,0)=0xau;
{u32 t=(edi+88),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1bf0258:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf0270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf0270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
esi=edi;
M32(eax,0)=edi;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf02a4;}
L1bf0289:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);

L1bf0290:;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf02a4;}
L1bf0296:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf02a4;}
L1bf029a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf0290;}
L1bf02a4:;
M32(ebp,8)=0xffffffffu;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf02ba;}
L1bf02af:;
eax=(u32)(i32)(i8)(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(0);
M32(ebp,8)=eax;
M8(esi,0)=0x0u;
L1bf02ba:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf02f9;}
L1bf02bf:;
edx=M32(ebp,16);
edx=(edx+0x44094u);
CP(0x1bf02cd)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf02f9;}
L1bf02d6:;
eax=M32(eax,4);
{u32 a=eax,b=0x53u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf02ef;}
L1bf02de:;
ecx=M32(ebp,16);
eax=eax+0xffffffadu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx+0x4408cu,0);
goto L1bf02fb;
L1bf02ef:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x2a1fda0u;
goto L1bf02fb;
L1bf02f9:;
eax=0;
L1bf02fb:;
ecx=M32(ebp,8);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0307;}
L1bf0303:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ecx);
M8(esi,0)=(u8)ebx;
L1bf0307:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf031a;}
L1bf030b:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf031a;}
L1bf0311:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1bf031a:;
ecx=(edi+edx);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0344;}
L1bf0321:;
M8(esi,0)=0x0u;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0344;}
L1bf032b:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);

L1bf0330:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf033a;}
L1bf0334:;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0344;}
L1bf033a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf0330;}
L1bf0344:;
eax=M32(ebp,12);
edi=(esi+1);
{u8 a=(u8)ebx,b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=esi;}
M32(eax,0)=edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf0381;}
L1bf0356:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0361;}
L1bf035d:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0375;}
L1bf0361:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(ecx,0)=0x0u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf0356;}
L1bf0369:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1bf0375:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf0381;}
L1bf0379:;
{u8 a=(u8)eax,b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0381;}
L1bf037d:;
M8(ecx-0x1u,0)=0x0u;
L1bf0381:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bf0390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf0390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=ebx;
ecx=ebx;
M32(ebp-0xcu,0)=edi;
eax=M32(esi+0x44088u,0);
edx=M32(esi,128);
M32(ebp-0x8u,0)=eax;
CP(0x1bf03bb)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf045c;}
L1bf03c5:;
ebx=M32(eax,4);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,80);
eax=M32(ebx,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0414;}
L1bf03d6:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf03fc;}
L1bf03db:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0834;}
L1bf03e4:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1bf03ed)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebx,12)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf03fc:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1bf0405)g_esp=esp;eax=f_1beff40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebx,12)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf0414:;
eax=M32(ebx,12);
esi=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0428;}
L1bf041e:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf0425)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1bf0428:;
edx=M32(ebp,8);
M32(ebx,12)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0834;}
L1bf0436:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0834;}
L1bf043f:;
eax=(ebp-0xcu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf044a)g_esp=esp;eax=f_1be10b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(ebx,12)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf045c:;
edx=(esi+0x44094u);
ecx=ebx;
CP(0x1bf0469)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf058d;}
L1bf0473:;
edx=(esi+0x44094u);
ecx=ebx;
edi=0;
CP(0x1bf0482)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0571;}
L1bf048a:;
eax=M32(esi+0x44090u,0);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi+0x4408cu,0);esp-=4;M32(esp,0)=t;}
edx=(edi+16);
M32(ebp-0x10u,0)=eax;
ecx=(eax+1);
M32(ebp-0xcu,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1bf04b0)g_esp=esp;eax=f_1be0fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x10u;
ecx=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf04cf;}
L1bf04bc:;
eax=M32(ebp-0x10u,0);
edx=(eax+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf04cf;}
L1bf04c6:;
eax=eax+eax;
x0=(V){0,0,0,0};
MV(ecx+eax*8,0)=x0;
L1bf04cf:;
M32(ebp-0xcu,0)=edi;
M32(esi+0x4408cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0571;}
L1bf04e0:;
edi=M32(esi+0x44090u,0);
x0=(V){0,0,0,0};
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
ecx=ebx;
M32(ebp-0x14u,0)=edi;
MV(edi,0)=x0;
edx=(ecx+1);

L1bf0500:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf0500;}
L1bf0507:;
ecx=ecx-edx;
edx=0x1u;
eax=(ecx+1);
ecx=(ebp-0xcu);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf0525)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
esp=esp+0x10u;
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0571;}
L1bf0531:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf053b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
eax=(esi+0x44094u);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
M32(ecx,4)=0x1u;
M32(ecx,8)=edi;
edx=M32(esi+0x44090u,0);
ecx=M32(ecx,0);
edx=edx+0x53u;
CP(0x1bf0562)g_esp=esp;eax=f_1bef710(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0571;}
L1bf056b:;
{u32 t=(esi+0x44090u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bf0571:;
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0834;}
L1bf057c:;
edx=(esi+0x44094u);
ecx=ebx;
CP(0x1bf0589)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(eax,0);
goto L1bf058f;
L1bf058d:;
ebx=eax;
L1bf058f:;
ecx=M32(esi,72);
{u32 a=M32(esi,76),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf05f7;}
L1bf0597:;
eax=(ebp-0xcu);
edx=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf05c4;}
L1bf05a4:;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1bf05af)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf05bf;}
L1bf05b9:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
L1bf05bf:;
M32(ebp-0xcu,0)=edi;
goto L1bf05da;
L1bf05c4:;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1bf05d4)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x10u;
L1bf05da:;
M32(esi,80)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0834;}
L1bf05e5:;
eax=M32(esi,72);
x0=(V){0,0,0,0};
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,80);
MV(eax,0)=x0;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bf05f7:;
ecx=M32(ebx,4);
{u32 a=ecx,b=0x53u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf060d;}
L1bf05ff:;
ecx=ecx+0xffffffadu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi+0x4408cu,0);
goto L1bf0616;
L1bf060d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x2a1fda0u;
L1bf0616:;
ebx=M32(esi,76);
eax=M32(ecx,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,80);
M32(ebx,0)=eax;
eax=M32(ecx,4);
M32(ebx,4)=eax;
eax=M32(ecx,8);
M32(ebx,8)=eax;
eax=M32(ecx,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0663;}
L1bf0637:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0652;}
L1bf063c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0693;}
L1bf0641:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1bf064a)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebx,12)=eax;
goto L1bf0693;
L1bf0652:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1bf065b)g_esp=esp;eax=f_1beff40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebx,12)=eax;
goto L1bf0693;
L1bf0663:;
edx=M32(ebp,8);
M32(ebx,12)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0693;}
L1bf0671:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0693;}
L1bf0676:;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1bf0682)g_esp=esp;eax=f_1be10b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(ebx,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0834;}
L1bf0693:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3911eecu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bf06a2)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf06c7;}
L1bf06a9:;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,7));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf06ea;}
L1bf06b4:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf06ea;}
L1bf06b8:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf06ea;}
L1bf06bd:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf06ea;}
L1bf06c2:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf06ea;}
L1bf06c7:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(esi,76);
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,0);
CP(0x1bf06da)g_esp=esp;eax=f_1bef710(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0834;}
L1bf06e7:;
eax=M32(ebp-0x4u,0);
L1bf06ea:;
{u32 t=(esi+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x3911f48u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf06fa)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(!((i32)fr==0)){goto L1bf072e;}
L1bf0704:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf071f;}
L1bf070c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf071f;}
L1bf0710:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf071f;}
L1bf0715:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf071f;}
L1bf071a:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf072e;}
L1bf071f:;
eax=M32(ebx,12);
M32(esi,36)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf072e:;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x3911eccu;
esp-=4;M32(esp,0)=eax;
CP(0x1bf073b)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(!((i32)fr==0)){goto L1bf076f;}
L1bf0745:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,11));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0760;}
L1bf074d:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0760;}
L1bf0751:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0760;}
L1bf0756:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0760;}
L1bf075b:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf076f;}
L1bf0760:;
eax=M32(ebx,12);
M32(esi,40)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf076f:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x3911ebcu;
esp-=4;M32(esp,0)=eax;
CP(0x1bf077c)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(!((i32)fr==0)){goto L1bf07b0;}
L1bf0786:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf07a1;}
L1bf078e:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf07a1;}
L1bf0792:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf07a1;}
L1bf0797:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf07a1;}
L1bf079c:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf07b0;}
L1bf07a1:;
eax=M32(ebx,12);
M32(esi,44)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf07b0:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3911e50u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf07bd)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0834;}
L1bf07c4:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,7));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf07de;}
L1bf07ce:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf07de;}
L1bf07d2:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf07de;}
L1bf07d6:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf07de;}
L1bf07da:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0834;}
L1bf07de:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf07f3;}
L1bf07e5:;
edi=0x3u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf07f3:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x70u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf082d;}
L1bf07f9:;
{u8 a=(u8)eax,b=0x50u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf082d;}
L1bf07fd:;
{u8 a=(u8)eax,b=0x6du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf081d;}
L1bf0801:;
{u8 a=(u8)eax,b=0x4du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf081d;}
L1bf0805:;
{u8 a=(u8)eax,b=0x63u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf080d;}
L1bf0809:;
{u8 a=(u8)eax,b=0x43u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0834;}
L1bf080d:;
eax=edi;
M32(esi,28)=0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf081d:;
eax=edi;
M32(esi,28)=0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf082d:;
M32(esi,28)=0x8u;
L1bf0834:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf0840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf0840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ebx=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3911eecu;
edi=M32(esi,32);
M32(esp,36)=ebx;
M32(esp,52)=edi;
eax=M32(edi+0x44088u,0);
M32(esp,28)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1bf0876)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i32)fr==0)){goto L1bf08d0;}
L1bf0880:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,7));
M8(esp,19)=(u8)edx;
{u8 a=(u8)edx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf089f;}
L1bf088c:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf089f;}
L1bf0890:;
{u8 a=(u8)edx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf089f;}
L1bf0895:;
{u8 a=(u8)edx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf089f;}
L1bf089a:;
{u8 a=(u8)edx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf08d0;}
L1bf089f:;
ecx=M32(ebp,12);
ecx=ecx-0x7u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf08af;}
L1bf08a9:;
ecx=M32(ebp,12);
ecx=ecx+0xfffffff8u;
L1bf08af:;
edx=0;
{u8 a=M8(esp,19),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,32);
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=eax+0x7u;
edx=edx+eax;
CP(0x1bf08c6)g_esp=esp;eax=f_1bf01d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1bf0eaf;
L1bf08d0:;
{u8 a=M8(esi,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf0a12;}
L1bf08d9:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x39120dcu;
esp-=4;M32(esp,0)=eax;
CP(0x1bf08e6)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0a08;}
L1bf08f1:;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,5));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0913;}
L1bf08fc:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0913;}
L1bf0900:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0913;}
L1bf0905:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0913;}
L1bf090a:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0a08;}
L1bf0913:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+0x22028u);
edx=0x39120d8u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf0927)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf0934:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf0943)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(edi,48)=ecx;
eax=0xcccccccdu;
{u64 r=(u64)eax*M32(esi+0x2203cu,0);eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,4)=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf0966;}
L1bf0960:;
M32(edi,48)=edx;
M32(esi,4)=edx;
L1bf0966:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0973;}
L1bf096c:;
M32(edi,48)=0x40u;
L1bf0973:;
{u32 a=M32(esi,4),b=0x110000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf0986;}
L1bf097c:;
ebx=0x6u;
goto L1bf0cbf;
L1bf0986:;
eax=M32(edi,48);
ebx=0;
ecx=0;
M32(esp,28)=eax;
M32(esp,32)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf09f0;}
L1bf0999:;
if(((i32)fr==0)){goto L1bf09ec;}
L1bf099b:;
{u32 a=eax,b=0x38e38e3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf09a7;}
L1bf09a2:;
ebx=(ecx+10);
goto L1bf09f5;
L1bf09a7:;
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
edx=eax;
M32(esp,28)=eax;
CP(0x1bf09c1)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,36);
esp=esp+0x4u;
ecx=eax;
M32(esp,36)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf09f5;}
L1bf09d2:;
{u32 a=M32(esp,28),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf09f5;}
L1bf09d8:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x1bf09e3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,48);
esp=esp+0xcu;
goto L1bf09f5;
L1bf09ec:;
ecx=0;
goto L1bf09f5;
L1bf09f0:;
ebx=0x6u;
L1bf09f5:;
M32(edi,56)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf0a00:;
{u32 t=(esi),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1bf0eaf;
L1bf0a08:;
ebx=0xb4u;
goto L1bf0cbf;
L1bf0a12:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3912078u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf0a1f)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i32)fr==0)){goto L1bf0a77;}
L1bf0a29:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,7));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0a44;}
L1bf0a31:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0a44;}
L1bf0a35:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0a44;}
L1bf0a3a:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0a44;}
L1bf0a3f:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0a77;}
L1bf0a44:;
{u32 a=M32(esi,0),b=0xfc0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0a56;}
L1bf0a4c:;
ebx=0xbau;
goto L1bf0cbf;
L1bf0a56:;
esp-=4;M32(esp,0)=0x19fe450u;
esp-=4;M32(esp,0)=0x24u;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
CP(0x1bf0a68)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=ebx;
{u32 t=(esi),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf0a77:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3912070u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf0a84)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0ab7;}
L1bf0a8e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,7));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0aa5;}
L1bf0a95:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0aa5;}
L1bf0a99:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0aa5;}
L1bf0a9d:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0aa5;}
L1bf0aa1:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0ab7;}
L1bf0aa5:;
{u32 t=(esi),b=0xfffff03fu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=ebx;
M32(esi,28)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf0ab7:;
{u8 a=M8(esi,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0ace;}
L1bf0abc:;
{u32 a=M32(esi,28),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0ace;}
L1bf0ac2:;
eax=M32(esi,36);
{u32 a=M32(eax,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0ce0;}
L1bf0ace:;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x3912064u;
esp-=4;M32(esp,0)=ecx;
CP(0x1bf0adb)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i32)fr==0)){goto L1bf0bf2;}
L1bf0ae9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,9));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0b08;}
L1bf0af1:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0b08;}
L1bf0af5:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0b08;}
L1bf0afa:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0b08;}
L1bf0aff:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0bf2;}
L1bf0b08:;
{u32 a=M32(esi,0),b=0xfc0u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0c2d;}
L1bf0b14:;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0b2c;}
L1bf0b1b:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf0b26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,8);
esp=esp+0x8u;
L1bf0b2c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=(esi+0x22028u);
M32(esi,24)=ebx;
esp-=4;M32(esp,0)=eax;
edx=0x39120d8u;
ecx=edi;
CP(0x1bf0b45)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
M32(esp,28)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf0b56:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0b85;}
L1bf0b5a:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0b85;}
L1bf0b61:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf0b6b;}
L1bf0b66:;
M32(edi,8)=ebx;
goto L1bf0b85;
L1bf0b6b:;
edx=0x1u;
L1bf0b70:;
ecx=M32(edi,0);
eax=M32(ecx+edx*4,0);
M32(ecx+edx*4-0x4u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(edi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf0b70;}
L1bf0b81:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,8)=eax;
L1bf0b85:;
eax=(esp+36);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf0b91)g_esp=esp;eax=f_1bef910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0cba;}
L1bf0ba0:;
eax=M32(esp,36);
ecx=(esp+28);
edi=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
edx=0x1u;
M32(esp,52)=eax;
ecx=edi;
CP(0x1bf0bc3)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,44);
esp=esp+0x10u;
M32(esi,24)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cc3;}
L1bf0bd5:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1bf0be3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
{u32 t=(esi),b=0x40u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf0bf2:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3912058u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf0bff)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0ebc;}
L1bf0c0d:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,8));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0c28;}
L1bf0c14:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0c28;}
L1bf0c18:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0c28;}
L1bf0c1c:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0c28;}
L1bf0c20:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0ebc;}
L1bf0c28:;
{u8 a=M8(esi,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf0c37;}
L1bf0c2d:;
ebx=0xb5u;
goto L1bf0cbf;
L1bf0c37:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+0x22028u);
esp-=4;M32(esp,0)=edx;
edx=0x39120d8u;
CP(0x1bf0c4b)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
M32(esp,28)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf0c58:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf0c67)g_esp=esp;eax=f_1beff40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,28)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf0c7b;}
L1bf0c72:;
M32(esi,28)=0xffffffffu;
goto L1bf0c7d;
L1bf0c7b:;
if((fa!=fb)){goto L1bf0c9b;}
L1bf0c7d:;
{u32 a=M32(esi+0x22030u,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf0c9b;}
L1bf0c86:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,8);
CP(0x1bf0c95)g_esp=esp;eax=f_1beff40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,28)=eax;
L1bf0c9b:;
eax=M32(esi,28);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf0caf;}
L1bf0ca3:;
M32(esi,28)=0xffffffffu;
goto L1bf0d35;
L1bf0caf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf0ce9;}
L1bf0cb3:;
{u32 a=eax,b=0x110000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf0ceb;}
L1bf0cba:;
ebx=0x3u;
L1bf0cbf:;
edi=M32(esp,20);
L1bf0cc3:;
{u8 a=M8(esi,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0ce0;}
L1bf0cc8:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0cd9;}
L1bf0ccf:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf0cd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf0cd9:;
M32(esi,24)=0x0u;
L1bf0ce0:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf0ce9:;
if(((i32)fr<0)){goto L1bf0d35;}
L1bf0ceb:;
ecx=eax;
edx=0x1u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx&0x1fu;
eax=eax+0xau;
M32(esp,32)=ecx;
eax=(esi+eax*4);
M32(esp,24)=eax;
eax=M32(eax,0);
M32(esp,36)=eax;
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,36);
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0d28;}
L1bf0d18:;
M32(esi,28)=0xffffffffu;
M16(edi+0x44084u,0)=(u16)edx;
goto L1bf0d35;
L1bf0d28:;
eax=M32(esp,32);
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
eax=M32(esp,24);
M32(eax,0)=ecx;
L1bf0d35:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf0e27;}
L1bf0d3f:;
eax=M32(edi,48);
M32(esp,36)=eax;
{u32 a=M32(edi,52),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0e08;}
L1bf0d4f:;
ecx=M32(edi,56);
edx=(eax+64);
ebx=0;
M32(esp,28)=ecx;
M32(esp,32)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf0df4;}
L1bf0d67:;
{u32 a=edx,b=0x38e38e3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf0d79;}
L1bf0d6f:;
ebx=0xau;
goto L1bf0df9;
L1bf0d79:;
edx=(edx+edx*8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0da4;}
L1bf0d83:;
ecx=M32(esp,20);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
CP(0x1bf0d91)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,36);
esp=esp+0x4u;
ecx=eax;
M32(esp,28)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0df9;}
L1bf0da2:;
goto L1bf0dcd;
L1bf0da4:;
esp-=4;M32(esp,0)=ecx;
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,32);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,12);
{u32 t=eax;CP(0x1bf0db7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0dc7;}
L1bf0dbe:;
ecx=M32(esp,28);
ebx=(eax+64);
goto L1bf0df9;
L1bf0dc7:;
ecx=eax;
M32(esp,28)=eax;
L1bf0dcd:;
eax=M32(esp,36);
edx=(eax+64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf0df9;}
L1bf0dd8:;
esp-=4;M32(esp,0)=0x900u;
eax=(eax+eax*8);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf0deb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
esp=esp+0xcu;
goto L1bf0df9;
L1bf0df4:;
ebx=0x6u;
L1bf0df9:;
M32(edi,56)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf0e04:;
{u32 t=(edi+48),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
L1bf0e08:;
edx=M32(edi,52);
eax=M32(edi,56);
ecx=(edx+edx*8);
ecx=(eax+ecx*4);
eax=(edx+1);
M32(edi,52)=eax;
eax=M32(esi,24);
M32(ecx,0)=eax;
eax=M32(esi,28);
M32(ecx,4)=eax;
goto L1bf0e9a;
L1bf0e27:;
eax=M32(esi,36);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf0e85;}
L1bf0e30:;
ecx=M32(edi,60);
{u32 a=M32(edi,64),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0e69;}
L1bf0e38:;
eax=(esp+28);
edx=0x24u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0x1bf0e53)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,44);
esp=esp+0x10u;
M32(edi,68)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf0e65:;
{u32 t=(edi+60),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
L1bf0e69:;
eax=M32(edi,64);
ecx=(eax+eax*8);
eax=M32(edi,68);
ecx=(eax+ecx*4);
eax=M32(esi,24);
M32(ecx,0)=eax;
eax=M32(edi,64);
M32(ecx,4)=eax;
{u32 t=(edi+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1bf0e9a;
L1bf0e85:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0e9a;}
L1bf0e8c:;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,24);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf0e97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf0e9a:;
M32(esi,24)=0x0u;
eax=M32(esi,0);
eax=eax&0x3fffff7fu;
eax=eax|0x80u;
M32(esi,0)=eax;
L1bf0eaf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf0ce0;}
L1bf0eb7:;
goto L1bf0cbf;
L1bf0ebc:;
{u32 a=M32(esi,28),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0ecd;}
L1bf0ec2:;
eax=M32(edi,64);
ecx=(eax+eax*8);
eax=M32(edi,68);
goto L1bf0ed6;
L1bf0ecd:;
eax=M32(edi,52);
ecx=(eax+eax*8);
eax=M32(edi,56);
L1bf0ed6:;
{u32 a=M32(esi,0),b=0x800u;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+ecx*4);
M32(esp,24)=ecx;
if(((i32)fr==0)){goto L1bf1048;}
L1bf0ee9:;
eax=M16(ecx-0x16u,0);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf0f18;}
L1bf0ef2:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf0ce0;}
L1bf0efc:;
eax=eax|0x80000000u;
M32(esi,0)=eax;
eax=0x1u;
M16(edi+0x44084u,0)=(u16)eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf0f18:;
ecx=M32(ecx-0x8u,0);
eax=(ecx+ecx);
ecx=ecx*M32(esi,8);
M32(esp,20)=eax;
eax=M32(esp,24);
ecx=ecx+M32(eax-0xcu,0);
eax=0;
M32(esp,28)=ecx;
M32(esp,32)=eax;
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf0fd0;}
L1bf0f41:;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,44)=edx;
L1bf0f46:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
edx=0x1u;
ecx=(u32)(i32)(i8)(u8)eax;
eax=(u8)eax;
M32(esp,36)=ecx;
ecx=ecx&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,28);
{u8 a=M8(eax+0x2a20334u,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0faa;}
L1bf0f71:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=M32(esp,36);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax+M8(edx+0x2a20370u,0));
edx=M32(esp,20);
M8(ecx,0)=(u8)eax;
eax=M32(esp,40);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf0f9c;}
L1bf0f8e:;
{u8 a=M8(esp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf0f9c;}
L1bf0f95:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,28)=ecx;
M8(ecx,0)=(u8)ebx;
L1bf0f9c:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=eax;
edx=M32(esp,44);
if((ca<cb)){goto L1bf0f46;}
L1bf0fa8:;
goto L1bf0fd0;
L1bf0faa:;
eax=M32(esp,20);
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf0fd0;}
L1bf0fb4:;
eax=M32(esi,0);
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0fd0;}
L1bf0fbd:;
eax=eax|0x40000000u;
M32(esi,0)=eax;
eax=0x1u;
M16(edi+0x44084u,0)=(u16)eax;
L1bf0fd0:;
edx=M32(esp,24);
edx=M16(edx-0x18u,0);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bf0ff5;}
L1bf0fdd:;
eax=M32(esi,32);
eax=M16(eax+0x44086u,0);
eax=eax*edx;
eax=eax&0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2a202e0u,0));
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
L1bf0ff5:;
ecx=M32(esp,20);
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf103c;}
L1bf0fff:;
eax=M32(ebp,8);
edx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
ecx=(u32)(i32)(i8)(u8)eax;
eax=(u8)eax;
ecx=ecx&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u8 a=M8(eax+0x2a20334u,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf103c;}
L1bf1020:;
eax=M32(esi,0);
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf103c;}
L1bf1029:;
eax=eax|0x40000000u;
M32(esi,0)=eax;
eax=0x1u;
M16(edi+0x44084u,0)=(u16)eax;
L1bf103c:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1048:;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3912094u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1058)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf10c9;}
L1bf105f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1076;}
L1bf1066:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1076;}
L1bf106a:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1076;}
L1bf106e:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1076;}
L1bf1072:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf10c9;}
L1bf1076:;
{u8 a=M8(esi,0),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf11ab;}
L1bf107f:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=0x39120d8u;
ecx=(esi+0x22028u);
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1093)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf10a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf10af)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,28);
esp=esp+0x4u;
M16(ecx-0x1cu,0)=(u16)eax;
eax=ebx;
{u32 t=(esi),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf10c9:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x391208cu;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf10d6)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1173;}
L1bf10e1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf10f8;}
L1bf10e8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf10f8;}
L1bf10ec:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf10f8;}
L1bf10f0:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf10f8;}
L1bf10f4:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1173;}
L1bf10f8:;
{u8 a=M8(esi,0),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf11ab;}
L1bf1101:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+0x22028u);
edx=0x39120d8u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1115)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf1122:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf1131)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
ecx=(u16)eax;
esp=esp+0x4u;
eax=M32(esp,24);
M16(eax-0x1au,0)=(u16)ecx;
{u32 a=M32(esi,0),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1164;}
L1bf1147:;
eax=M32(edi,20);
edx=0x11940u;
eax=eax*M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x1bf1159)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
esp=esp+0x4u;
M16(ecx-0x1cu,0)=(u16)eax;
L1bf1164:;
{u32 t=(esi),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1173:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3912088u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1180)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1373;}
L1bf118b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf11a6;}
L1bf1192:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf11a6;}
L1bf1196:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf11a6;}
L1bf119a:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf11a6;}
L1bf119e:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1373;}
L1bf11a6:;
{u8 a=M8(esi,0),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf11b5;}
L1bf11ab:;
ebx=0xb6u;
goto L1bf0cbf;
L1bf11b5:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=0x39120d8u;
ecx=(esi+0x22028u);
esp-=4;M32(esp,0)=ebx;
CP(0x1bf11c9)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cbf;}
L1bf11d6:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf11e5)g_esp=esp;eax=f_1bf0020(ecx,0);esp+=4;
edi=M32(esp,28);
M16(edi-0x18u,0)=(u16)eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,8);
CP(0x1bf11fb)g_esp=esp;eax=f_1bf0020(ecx,0);esp+=4;
M16(edi-0x16u,0)=(u16)eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,12);
CP(0x1bf120d)g_esp=esp;eax=f_1bf00e0(ecx,0);esp+=4;edx=RG(edx);
M16(edi-0x14u,0)=(u16)eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,16);
CP(0x1bf121f)g_esp=esp;eax=f_1bf00e0(ecx,0);esp+=4;edx=RG(edx);
ecx=(ecx&0xffff0000u)|(u16)(M16(edi-0x16u,0));
esp=esp+0x4u;
edx=M32(esp,24);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M16(edi-0x12u,0)=(u16)eax;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=(u16)ecx;
M16(edx-0xeu,0)=(u16)eax;
M16(edx-0x10u,0)=(u16)ecx;
edx=edi;
ecx=M16(esi,18);
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
ecx=M16(esi,20);
if(((i16)fa<=(i16)fb)){edx=eax;}
eax=M32(esp,24);
M16(esi,18)=(u16)edx;
edi=M16(eax-0xeu,0);
eax=ecx;
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
ecx=M16(esi,16);
if(((i16)fa<=(i16)fb)){edx=eax;}
eax=M32(esp,24);
M16(esi,20)=(u16)edx;
edi=(edi&0xffff0000u)|(u16)(M16(eax-0x18u,0));
edi=(edi&0xffff0000u)|(u16)((u16)edi+M16(eax-0x14u,0));
eax=ecx;
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)edi;
ecx=M16(esi,12);
if(((i16)fa<=(i16)fb)){edx=eax;}
M16(esi,22)=(u16)edi;
eax=M32(esp,24);
M16(esi,16)=(u16)edx;
edi=M16(eax-0x14u,0);
eax=ecx;
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
ecx=M16(esi,14);
if(((i16)fa>=(i16)fb)){edx=eax;}
eax=M32(esp,24);
M16(esi,12)=(u16)edx;
edi=M16(eax-0x14u,0);
eax=ecx;
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,24);
if(((i16)fa<=(i16)fb)){edx=eax;}
{u32 a=M32(esi,0),b=0x200u;u32 r=a&b;(void)r;fr=r;}
M16(esi,14)=(u16)edx;
if(!((i32)fr==0)){goto L1bf12d5;}
L1bf12cd:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx-0x18u,0));
M16(ecx-0x1au,0)=(u16)eax;
L1bf12d5:;
eax=M32(esi,36);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1364;}
L1bf12e1:;
edi=M32(esp,44);
edx=0x11940u;
ecx=M16(ecx-0x1au,0);
eax=M32(edi,20);
eax=eax*M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x1bf12fb)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u16)eax;
esp=esp+0x4u;
eax=M32(esp,24);
{u16 a=(u16)ecx,b=M16(eax-0x1cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1364;}
L1bf130b:;
M16(eax-0x1cu,0)=(u16)ecx;
{u32 a=M32(esi,28),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1335;}
L1bf1315:;
edx=M32(edi,64);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edi+eax*4);
eax=M32(ecx+0x22084u,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M32(ecx+0x22084u,0)=eax;
goto L1bf1352;
L1bf1335:;
edx=M32(eax-0x20u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx&0x1fu;
ecx=(edi+eax*4);
eax=M32(ecx,132);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M32(ecx,132)=eax;
L1bf1352:;
{u32 t=(esi),b=0x1000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0x1u;
M16(edi+0x44084u,0)=(u16)eax;
L1bf1364:;
{u32 t=(esi),b=0x400u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1373:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3912080u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1380)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cba;}
L1bf138b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf13a6;}
L1bf1392:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf13a6;}
L1bf1396:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf13a6;}
L1bf139a:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf13a6;}
L1bf139e:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf0cba;}
L1bf13a6:;
{u32 a=M32(esi,0),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf13b8;}
L1bf13ae:;
ebx=0xb7u;
goto L1bf0cbf;
L1bf13b8:;
ebx=M32(esp,24);
eax=M32(esi,32);
ecx=M16(ebx-0x18u,0);
eax=M16(eax+0x44086u,0);
ecx=ecx*eax;
ecx=ecx+0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx-0x8u,0)=ecx;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf1431;}
L1bf13de:;
eax=M16(ebx-0x16u,0);
eax=eax*ecx;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf1431;}
L1bf13ec:;
edi=M32(esp,20);
ecx=(esp+28);
esp-=4;M32(esp,0)=ecx;
eax=(u16)eax;
edx=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
M16(ebx-0x4u,0)=(u16)eax;
CP(0x1bf140d)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx-0xcu,0)=eax;
esp=esp+0x10u;
ebx=M32(esp,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf0cc3;}
L1bf141f:;
{u32 t=(esi),b=0x800u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1431:;
ebx=0xb8u;
goto L1bf0cbf;
}
u32 f_1bf1440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf1440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x3912148u;
esp-=4;M32(esp,0)=edi;
CP(0x1bf145e)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf15ae;}
L1bf1469:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,13));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1484;}
L1bf1470:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1484;}
L1bf1474:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1484;}
L1bf1478:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1484;}
L1bf147c:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf15ae;}
L1bf1484:;
esi=M32(ebp,24);
edi=M32(esi,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf14bc;}
L1bf148e:;
{u32 a=M32(edi,72),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf14bc;}
L1bf1493:;
{u8 a=M8(0x3911eccu,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf14bc;}
L1bf149b:;
edx=M32(edi,128);
ecx=0x3911eccu;
CP(0x1bf14ab)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf14bc;}
L1bf14b1:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1bf150f;}
L1bf14bc:;
eax=(u32)(i32)(i16)M16(edi,12);
M32(edi,40)=eax;
eax=M32(esi,32);
eax=(u32)(i32)(i16)M16(eax,12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=0x38fe1ccu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1bf14dc)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
eax=(ebp-0x84u);
esp=esp+0x8u;
edx=0x3911eccu;
esp-=4;M32(esp,0)=eax;
CP(0x1bf14f3)g_esp=esp;eax=f_1bf0390(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf16d6;}
L1bf1500:;
ecx=M32(esi,32);
eax=0x1u;
M16(ecx+0x44084u,0)=(u16)eax;
L1bf150f:;
edi=M32(esi,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1546;}
L1bf1516:;
{u32 a=M32(edi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1546;}
L1bf151c:;
{u8 a=M8(0x3911ebcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1546;}
L1bf1525:;
edx=M32(edi,128);
ecx=0x3911ebcu;
CP(0x1bf1535)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1546;}
L1bf153b:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1bf1599;}
L1bf1546:;
eax=(u32)(i32)(i16)M16(edi,14);
M32(edi,44)=eax;
eax=M32(esi,32);
eax=(u32)(i32)(i16)M16(eax,14);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=0x38fe1ccu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1bf1566)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
eax=(ebp-0x84u);
esp=esp+0x8u;
edx=0x3911ebcu;
esp-=4;M32(esp,0)=eax;
CP(0x1bf157d)g_esp=esp;eax=f_1bf0390(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf16d6;}
L1bf158a:;
eax=M32(esi,32);
ecx=0x1u;
M16(eax+0x44084u,0)=(u16)ecx;
L1bf1599:;
eax=M32(ebp,20);
{u32 t=(esi),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1bf0840u;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf15ae:;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3912130u;
esp-=4;M32(esp,0)=edi;
CP(0x1bf15bb)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf15ed;}
L1bf15c2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,21));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf16d6;}
L1bf15cd:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf16d6;}
L1bf15d5:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf16d6;}
L1bf15dd:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf16d6;}
L1bf15e5:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf16d6;}
L1bf15ed:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3911eecu;
esp-=4;M32(esp,0)=edi;
CP(0x1bf15fa)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf162c;}
L1bf1601:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,7));
eax=(edi+7);
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf161f;}
L1bf160c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf161f;}
L1bf1610:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf161f;}
L1bf1615:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf161f;}
L1bf161a:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf162c;}
L1bf161f:;
{u8 a=M8(eax,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1626;}
L1bf1623:;
M8(eax,0)=(u8)ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
L1bf1626:;
esp-=4;M32(esp,0)=ecx;
goto L1bf16c3;
L1bf162c:;
ebx=M32(ebp,24);
eax=(ebp+20);
edx=M32(ebp,12);
ecx=edi;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x1bf1644)g_esp=esp;eax=f_1bf0270(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1666;}
L1bf164b:;
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,32);
CP(0x1bf165a)g_esp=esp;eax=f_1bf0390(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ebx=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1666:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=(ebx+0x22028u);
edx=0x39120d8u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bf167c)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf16d6;}
L1bf1685:;
eax=M32(esi,0);
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf16b8;}
L1bf168d:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf16b8;}
L1bf1694:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf169e;}
L1bf1699:;
M32(esi,8)=ebx;
goto L1bf16b8;
L1bf169e:;
edx=0x1u;
L1bf16a3:;
ecx=M32(esi,0);
eax=M32(ecx+edx*4,0);
M32(ecx+edx*4-0x4u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf16a3;}
L1bf16b4:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=eax;
L1bf16b8:;
eax=(ebp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf16c3)g_esp=esp;eax=f_1bef910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bf16c3:;
ecx=M32(ebp,24);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,32);
CP(0x1bf16d1)g_esp=esp;eax=f_1bf0390(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ebx=eax;
L1bf16d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf16e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf16e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf170b;}
L1bf1702:;
eax=M32(eax+0x44088u,0);
M32(ebp-0x4u,0)=eax;
L1bf170b:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3911eecu;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1718)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1781;}
L1bf171f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,7));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf173a;}
L1bf1727:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf173a;}
L1bf172b:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf173a;}
L1bf1730:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf173a;}
L1bf1735:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1781;}
L1bf173a:;
eax=M32(esi,36);
{u32 a=M32(eax,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1ea6;}
L1bf1746:;
esi=M32(esi,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1ea6;}
L1bf1751:;
eax=M32(ebp,12);
eax=eax-0x7u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1761;}
L1bf175b:;
eax=M32(ebp,12);
eax=eax+0xfffffff8u;
L1bf1761:;
edx=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ecx=esi;
edx=edx+0x7u;
edx=edx+ebx;
CP(0x1bf1775)g_esp=esp;eax=f_1bf01d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1781:;
{u8 a=M8(esi,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf18f0;}
L1bf178a:;
edi=M32(esi+0x22038u,0);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x3912124u;
esp-=4;M32(esp,0)=ebx;
M32(ebp,24)=edi;
CP(0x1bf17a0)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf18e2;}
L1bf17ab:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,9));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf17c6;}
L1bf17b2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf17c6;}
L1bf17b6:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf17c6;}
L1bf17ba:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf17c6;}
L1bf17be:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf18e2;}
L1bf17c6:;
M32(esi,0)=0x1u;
M32(esi,32)=0x0u;
eax=M32(edi,4);
esp-=4;M32(esp,0)=0x440a4u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf17de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf17f5;}
L1bf17e7:;
edi=0x40u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf17f5:;
esp-=4;M32(esp,0)=0x440a4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1802)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi+0x22038u,0);
esp=esp+0xcu;
M32(esi,32)=ebx;
edx=edi;
M32(ebx+0x44088u,0)=eax;
eax=(ebx+0x44094u);
ecx=eax;
M32(esi+0x22038u,0)=0x0u;
M32(ebp-0x4u,0)=eax;
CP(0x1bf1830)g_esp=esp;eax=f_1bef640(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf183a:;
eax=0x2a1fda0u;
ebx=0;
M32(ebp,20)=eax;
L1bf1844:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
edx=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bf1853)g_esp=esp;eax=f_1bef710(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1860:;
eax=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x10u;
M32(ebp,20)=eax;
{u32 a=ebx,b=0x53u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf1844;}
L1bf186f:;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ebx;
eax=M32(ebx,4);
{u32 t=eax;CP(0x1bf187a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf189a;}
L1bf1883:;
ecx=M32(esi,32);
edi=0x40u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,128)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf189a:;
x0=(V){0,0,0,0};
MV(edx,0)=x0;
eax=M32(esi,32);
M32(eax,128)=edx;
edx=ebx;
ecx=M32(esi,32);
ecx=M32(ecx,128);
CP(0x1bf18b9)g_esp=esp;eax=f_1bef640(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf18c3:;
eax=M32(esi,36);
ecx=M32(esi,32);
eax=M32(eax,12);
M32(ecx,28)=eax;
eax=M32(esi,32);
M32(eax,36)=0xffffffffu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf18e2:;
edi=0xb0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf18f0:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3912114u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf18fd)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf19b2;}
L1bf1908:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,15));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1923;}
L1bf190f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1923;}
L1bf1913:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1923;}
L1bf1917:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1923;}
L1bf191b:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf19b2;}
L1bf1923:;
{u8 a=M8(esi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1de9;}
L1bf192c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+0x22028u);
edx=0x39120d8u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1940)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
M32(ebp,24)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1950:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf195f)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
edx=M32(esi,32);
ecx=(ebp+24);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
M32(edx,72)=eax;
edx=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(esi,4)=eax;
CP(0x1bf197a)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,32);
esp=esp+0x14u;
edi=M32(ebp,24);
M32(ecx,80)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf199d;}
L1bf198a:;
eax=M32(esi,32);
M32(eax,72)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf199d:;
eax=M32(ebp,20);
{u32 t=(esi),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(eax,0)=0x1bf1440u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf19b2:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3912164u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf19bf)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1a9a;}
L1bf19ca:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,15));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf19e5;}
L1bf19d1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf19e5;}
L1bf19d5:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf19e5;}
L1bf19d9:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf19e5;}
L1bf19dd:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1a9a;}
L1bf19e5:;
{u8 a=M8(esi,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf19f8;}
L1bf19ea:;
edi=0xb2u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf19f8:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=0x39120d8u;
ecx=(esi+0x22028u);
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1a0c)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1a19:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf1a28)g_esp=esp;eax=f_1bf0020(ecx,0);esp+=4;
ecx=M32(esi,32);
M16(ecx,4)=(u16)eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,8);
CP(0x1bf1a3d)g_esp=esp;eax=f_1bf0020(ecx,0);esp+=4;
ecx=M32(esi,32);
M16(ecx,6)=(u16)eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,12);
CP(0x1bf1a52)g_esp=esp;eax=f_1bf00e0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
M16(ecx,8)=(u16)eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,16);
CP(0x1bf1a67)g_esp=esp;eax=f_1bf00e0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
esp=esp+0x4u;
M16(ecx,10)=(u16)eax;
ecx=M32(esi,32);
eax=M16(ecx,10);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx,6));
M16(ecx,12)=(u16)eax;
ecx=M32(esi,32);
eax=M16(ecx,10);
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,14)=(u16)eax;
eax=edi;
{u32 t=(esi),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1a9a:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3911e84u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1aa7)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1c78;}
L1bf1ab2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1acd;}
L1bf1ab9:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1acd;}
L1bf1abd:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1acd;}
L1bf1ac1:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1acd;}
L1bf1ac5:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1c78;}
L1bf1acd:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=0x39120d8u;
esp-=4;M32(esp,0)=ebx;
ebx=(esi+0x22028u);
ecx=ebx;
CP(0x1bf1ae3)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
M32(ebp,24)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1af3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1b25;}
L1bf1af7:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1b25;}
L1bf1afe:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf1b08;}
L1bf1b03:;
M32(ebx,8)=edi;
goto L1bf1b25;
L1bf1b08:;
edx=0x1u;

L1bf1b10:;
ecx=M32(ebx,0);
eax=M32(ecx+edx*4,0);
M32(ecx+edx*4-0x4u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebx,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf1b10;}
L1bf1b21:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,8)=eax;
L1bf1b25:;
eax=(ebp+20);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf1b30)g_esp=esp;eax=f_1bef910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1ea1;}
L1bf1b3d:;
ecx=M32(esi,32);
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1b53;}
L1bf1b46:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf1b50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1bf1b53:;
eax=M32(esi,32);
ecx=(ebp+24);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0x0u;
eax=M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
M32(ebp,20)=eax;
CP(0x1bf1b79)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,32);
esp=esp+0x10u;
edi=M32(ebp,24);
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1b8c:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,32);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1bf1b9a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esi,32);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1be4;}
L1bf1ba4:;
edx=M32(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf1be4;}
L1bf1baa:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1be4;}
L1bf1baf:;
eax=M32(ebx+0x44088u,0);
x0=(V){0,0,0,0};
MV(ebp-0x14u,0)=x0;
M32(ebp-0x8u,0)=eax;
ecx=edx;
eax=M32(esi,36);
edi=(ecx+1);
eax=M32(eax,12);
M32(ebx,28)=eax;

L1bf1bd0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf1bd0;}
L1bf1bd7:;
ecx=ecx-edi;
edi=(ecx+1);
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf1bf2;}
L1bf1be4:;
edi=0x6u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1bf2:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
CP(0x1bf1c00)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x114u);
edx=0x376dae8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x1bf1c15)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1c5c;}
L1bf1c1e:;
{u32 a=M32(ebp-0xcu,0),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1c5c;}
L1bf1c24:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,44);
eax=(u32)(i32)(i8)M8(eax,0);
eax=eax+0xffffffbdu;
{u32 a=eax,b=0x2du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf1c5c;}
L1bf1c35:;
eax=M8(eax+0x1bf1ec0u,0);
switch(eax){case 0:goto L1bf1c43;case 1:goto L1bf1c4c;case 2:goto L1bf1c55;case 3:goto L1bf1c5c;default:BADJMP(0x1bf1c3c,eax);}
L1bf1c43:;
M32(ebx,28)=0x20u;
goto L1bf1c5c;
L1bf1c4c:;
M32(ebx,28)=0x10u;
goto L1bf1c5c;
L1bf1c55:;
M32(ebx,28)=0x8u;
L1bf1c5c:;
ecx=(ebp-0x14u);
CP(0x1bf1c64)g_esp=esp;eax=f_1bef860(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1c6c:;
{u32 t=(esi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1c78:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x391215cu;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1c85)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1db1;}
L1bf1c90:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1cab;}
L1bf1c97:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1cab;}
L1bf1c9b:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1cab;}
L1bf1c9f:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1cab;}
L1bf1ca3:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1db1;}
L1bf1cab:;
{u8 a=M8(esi,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf1cbe;}
L1bf1cb0:;
edi=0xb1u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1cbe:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=0x39120d8u;
ecx=(esi+0x22028u);
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1cd2)g_esp=esp;eax=f_1bef980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1cdf:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,4);
CP(0x1bf1cee)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
M32(ecx,16)=eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,8);
CP(0x1bf1d02)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
M32(ecx,20)=eax;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,12);
CP(0x1bf1d16)g_esp=esp;eax=f_1befe80(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
esp=esp+0x4u;
M32(ecx,24)=eax;
{u32 a=M32(esi+0x22030u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1d96;}
L1bf1d28:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x22028u,0);
ecx=M32(ecx,16);
CP(0x1bf1d37)g_esp=esp;eax=f_1bf00e0(ecx,0);esp+=4;edx=RG(edx);
ecx=(u16)eax;
esp=esp+0x4u;
eax=M32(esi,32);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf1d5d;}
L1bf1d45:;
ecx=0x8u;
M16(eax+0x44086u,0)=(u16)ecx;
eax=edi;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1d5d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf1d79;}
L1bf1d62:;
ecx=0x4u;
M16(eax+0x44086u,0)=(u16)ecx;
eax=edi;
{u32 t=(esi),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1d79:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf1d99;}
L1bf1d7e:;
ecx=0x2u;
M16(eax+0x44086u,0)=(u16)ecx;
eax=edi;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1d96:;
eax=M32(esi,32);
L1bf1d99:;
ecx=0x1u;
M16(eax+0x44086u,0)=(u16)ecx;
eax=edi;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1db1:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x39120dcu;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf1dbe)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea1;}
L1bf1dc9:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,5));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1de4;}
L1bf1dd0:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf1de4;}
L1bf1dd4:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1de4;}
L1bf1dd8:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1de4;}
L1bf1ddc:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf1ea1;}
L1bf1de4:;
{u8 a=M8(esi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf1df7;}
L1bf1de9:;
edi=0xb3u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1df7:;
ecx=M32(esi,32);
eax=(u32)(i32)(i16)M16(ecx,12);
M32(ecx,40)=eax;
eax=M32(esi,32);
eax=(u32)(i32)(i16)M16(eax,12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=0x38fe1ccu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1bf1e1a)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
eax=(ebp-0x94u);
esp=esp+0x8u;
edx=0x3911eccu;
esp-=4;M32(esp,0)=eax;
CP(0x1bf1e31)g_esp=esp;eax=f_1bf0390(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1e3a:;
ecx=M32(esi,32);
eax=(u32)(i32)(i16)M16(ecx,14);
M32(ecx,44)=eax;
eax=M32(esi,32);
eax=(u32)(i32)(i16)M16(eax,14);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=0x38fe1ccu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1bf1e5d)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
eax=(ebp-0x94u);
esp=esp+0x8u;
edx=0x3911ebcu;
esp-=4;M32(esp,0)=eax;
CP(0x1bf1e74)g_esp=esp;eax=f_1bf0390(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1ea6;}
L1bf1e7d:;
eax=M32(esi,32);
ecx=0x1u;
edi=edi|0xffffffffu;
M16(eax+0x44084u,0)=(u16)ecx;
eax=M32(ebp,20);
M32(eax,0)=0x1bf0840u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf1ea1:;
edi=0x3u;
L1bf1ea6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf1ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf1ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=0x22040u;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
eax=M32(edi,4);
{u32 t=eax;CP(0x1bf1f0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf1f22;}
L1bf1f18:;
edi=M32(esp,0);esp+=4;
eax=(esi+64);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf1f22:;
esp-=4;M32(esp,0)=0x22040u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf1f2f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=0x2a202d0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x0=(V){0,0,0,0};
if(!((i32)fr==0)){ecx=eax;}
eax=0x7fffu;
M32(esi,36)=ecx;
ecx=ebx;
M16(esi,12)=(u16)eax;
eax=M32(ebx,4);
M32(esi+0x2203cu,0)=eax;
eax=(ebp-0x8u);
M32(esi+0x22038u,0)=edi;
esp-=4;M32(esp,0)=eax;
MV(esi+0x22028u,0)=x0;
esp-=4;M32(esp,0)=esi;
M32(esi+0x22034u,0)=edi;
CP(0x1bf1f73)g_esp=esp;eax=f_1befb80(ecx,0);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0x14u;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf20ae;}
L1bf1f83:;
ecx=M32(esi,32);
edx=(eax+1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2094;}
L1bf1f91:;
{u32 a=M32(ecx,28),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1f9f;}
L1bf1f97:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
M16(ecx,32)=(u16)eax;
L1bf1f9f:;
ecx=M32(esi,32);
eax=M32(ecx,64);
eax=eax+M32(ecx,52);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf1fb4;}
L1bf1fad:;
M16(ecx+0x44084u,0)=(u16)edx;
L1bf1fb4:;
eax=M32(esi,36);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2094;}
L1bf1fc0:;
edx=M32(esi,32);
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf1fd3;}
L1bf1fc9:;
{u32 a=M32(edx,64),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf2094;}
L1bf1fd3:;
ecx=M16(esi,16);
eax=M16(esi,12);
M32(ebp-0x4u,0)=ecx;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx-eax;
eax=M16(edx,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf200a;}
L1bf1fec:;
ecx=M16(esi,12);
eax=M32(ebp-0x4u,0);
eax=eax-ecx;
M16(edx,4)=(u16)eax;
edx=0x1u;
eax=M32(esi,32);
M16(eax+0x44084u,0)=(u16)edx;
goto L1bf200f;
L1bf200a:;
edx=0x1u;
L1bf200f:;
eax=M32(esi,32);
ecx=M16(esi,12);
{u16 a=M16(eax,8),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf202a;}
L1bf201c:;
M16(eax,8)=(u16)ecx;
eax=M32(esi,32);
M16(eax+0x44084u,0)=(u16)edx;
L1bf202a:;
eax=M32(esi,32);
ecx=M16(esi,18);
{u16 a=M16(eax,12),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2045;}
L1bf2037:;
M16(eax,12)=(u16)ecx;
eax=M32(esi,32);
M16(eax+0x44084u,0)=(u16)edx;
L1bf2045:;
eax=M32(esi,32);
ecx=M16(esi,20);
{u16 a=M16(eax,14),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf206e;}
L1bf2052:;
M16(eax,14)=(u16)ecx;
eax=M32(esi,32);
ecx=(ecx&0xffff0000u)|(u16)(M16(esi,20));
{u16 a=(u16)ecx;u16 r=0-a;ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(eax,10)=(u16)ecx;
eax=M32(esi,32);
M16(eax+0x44084u,0)=(u16)edx;
L1bf206e:;
edx=M16(esi,20);
eax=M16(esi,18);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx+eax;
eax=M32(esi,32);
eax=M16(eax,6);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2094;}
L1bf2087:;
eax=M16(esi,18);
ecx=M32(esi,32);
eax=eax+edx;
M16(ecx,6)=(u16)eax;
L1bf2094:;
eax=M32(esi,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf2121;}
L1bf209e:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
ebx=0x0u;
ebx=(ebx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ebx=ebx+0xb9u;
L1bf20ae:;
ecx=M32(esi,32);
CP(0x1bf20b6)g_esp=esp;eax=f_1bf2190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf20c7;}
L1bf20bd:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf20c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf20c7:;
M32(esi,32)=0x0u;
L1bf20ce:;
eax=M32(esi+0x22034u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf20f6;}
L1bf20d8:;
ecx=M32(esi+0x22028u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf20ec;}
L1bf20e2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf20e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf20ec:;
x0=(V){0,0,0,0};
MV(esi+0x22028u,0)=x0;
L1bf20f6:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2107;}
L1bf20fd:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf2104)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2107:;
M32(esi,24)=0x0u;
eax=M32(edi,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf2115)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf2121:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2178;}
L1bf2128:;
edx=M32(ecx,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf217d;}
L1bf212f:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,84);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+0x44088u,0);
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=0x1u;
CP(0x1bf214b)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,32);
esp=esp+0x10u;
ebx=M32(ebp-0x8u,0);
M32(ecx,84)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf20ae;}
L1bf215f:;
eax=M32(esi,32);
ecx=M32(eax,88);
eax=M32(eax,84);
M8(ecx+eax,0)=(u8)ebx;
eax=M32(ebp,12);
ecx=M32(esi,32);
M32(eax,0)=ecx;
goto L1bf20ce;
L1bf2178:;
ebx=0x3u;
L1bf217d:;
eax=M32(ebp,12);
ecx=M32(esi,32);
M32(eax,0)=ecx;
goto L1bf20ce;
}
u32 f_1bf2190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf2190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2479;}
L1bf219f:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esi=M32(edi+0x44088u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf21b6;}
L1bf21ac:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf21b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf21b6:;
ecx=M32(edi,128);
M32(edi,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf21eb;}
L1bf21c6:;
edx=esi;
CP(0x1bf21cd)g_esp=esp;eax=f_1bef6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf21e1;}
L1bf21d7:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf21de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf21e1:;
M32(edi,128)=0x0u;
L1bf21eb:;
eax=M32(edi,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf21fc;}
L1bf21f2:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf21f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf21fc:;
ecx=0;
M32(edi,84)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(edi,72),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf2246;}
L1bf220e:;
ebx=0;
L1bf2210:;
eax=M32(edi,80);
{u32 a=M32(ebx+eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf223a;}
L1bf221a:;
eax=M32(ebx+eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf222f;}
L1bf2222:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf2229)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf222f:;
eax=M32(edi,80);
M32(ebx+eax,12)=0x0u;
L1bf223a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x10u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2210;}
L1bf2246:;
eax=M32(edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2257;}
L1bf224d:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf2254)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2257:;
ebx=M32(edi,56);
ecx=0;
M32(edi,80)=0x0u;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(edi,52),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf22b0;}
L1bf226b:;

L1bf2270:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2283;}
L1bf2276:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf227d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf2283:;
eax=M32(ebx,24);
M32(ebx,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf229d;}
L1bf2290:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf2297)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf229d:;
M32(ebx,24)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x24u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edi,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2270;}
L1bf22b0:;
ebx=M32(edi,68);
ecx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(edi,64),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf2300;}
L1bf22bd:;

L1bf22c0:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf22d3;}
L1bf22c6:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf22cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf22d3:;
eax=M32(ebx,24);
M32(ebx,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf22ed;}
L1bf22e0:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf22e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf22ed:;
M32(ebx,24)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x24u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf22c0;}
L1bf2300:;
eax=M32(edi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2311;}
L1bf2307:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf230e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2311:;
eax=M32(edi,68);
M32(edi,56)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2329;}
L1bf231f:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf2326)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2329:;
ebx=M32(edi,104);
ecx=0;
M32(edi,68)=0x0u;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(edi,112),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf2380;}
L1bf233d:;

L1bf2340:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2353;}
L1bf2346:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf234d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf2353:;
eax=M32(ebx,24);
M32(ebx,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf236d;}
L1bf2360:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf2367)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf236d:;
M32(ebx,24)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x24u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edi,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2340;}
L1bf2380:;
eax=M32(edi,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2391;}
L1bf2387:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf238e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2391:;
eax=(edi+0x44094u);
M32(edi,104)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf23f8;}
L1bf23a2:;
ecx=M32(eax,4);
ebx=M32(eax,12);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf23da;}
L1bf23af:;

L1bf23b0:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf23c3;}
L1bf23b6:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf23bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf23c3:;
M32(ebx,0)=0x0u;
ebx=ebx+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L1bf23b0;}
L1bf23d4:;
eax=(edi+0x44094u);
L1bf23da:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf23f1;}
L1bf23e1:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf23e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=(edi+0x44094u);
L1bf23f1:;
M32(eax,12)=0x0u;
L1bf23f8:;
ebx=M32(edi+0x4408cu,0);
eax=0;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(edi+0x44090u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf2459;}
L1bf240b:;

L1bf2410:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2423;}
L1bf2416:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf241d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp=esp+0x8u;
L1bf2423:;
{u32 a=M32(ebx,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,0)=0x0u;
if((fa!=fb)){goto L1bf244a;}
L1bf242f:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2440;}
L1bf2436:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf243d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2440:;
eax=M32(ebp-0x4u,0);
M32(ebx,12)=0x0u;
L1bf244a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x10u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(edi+0x44090u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2410;}
L1bf2459:;
eax=M32(edi+0x4408cu,0);
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf246e;}
L1bf2464:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf246b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf246e:;
M32(edi+0x4408cu,0)=0x0u;
esi=M32(esp,0);esp+=4;
L1bf2479:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf2480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bf2480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=M32(edx,0);
eax=M32(ecx,140);
eax=M32(eax,52);
M32(edx,16)=eax;
eax=M32(ecx,144);
M32(edx,20)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf24b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf24b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=0;
edi=M32(eax,16);
ecx=M32(eax,20);
M32(ebp,8)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2509;}
L1bf24c9:;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;

L1bf24d0:;
eax=(edi+edx);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(ecx+eax*8,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1bf24fa;}
L1bf24dc:;
ecx=eax;
if((ca>=cb)){ecx=edi;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=ecx;
ecx=M32(ebp,8);
if((ca>=cb)){edx=eax;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf24d0;}
L1bf24f0:;
esi=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
eax=(u16)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf24fa:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*8,4));
esi=M32(esp,0);esp+=4;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
edi=M32(esp,0);esp+=4;
eax=(u16)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf2509:;
edi=M32(esp,0);esp+=4;
eax=(u16)ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf2510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf2510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,20);
eax=M32(eax,16);
ebx=eax;
esp-=4;M32(esp,0)=edi;
esi=M32(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2557;}
L1bf2534:;
eax=(ebx+edx);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ecx+eax*8,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1bf2579;}
L1bf2540:;
ecx=eax;
if((ca>=cb)){ecx=ebx;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=ecx;
ecx=M32(ebp,8);
if((ca>=cb)){edx=eax;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2534;}
L1bf2554:;
eax=M32(ebp-0x4u,0);
L1bf2557:;
esi=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf2592;}
L1bf255d:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx+edx*8,4));
esi=M32(ecx+edx*8,0);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
eax=(u16)eax;
eax=(u16)eax;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf2579:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*8,4));
ecx=M32(ebp,12);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
edi=M32(esp,0);esp+=4;
eax=(u16)eax;
eax=(u16)eax;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf2592:;
eax=0;
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
eax=(u16)eax;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf25b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf25b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=edi;
MV(ebp-0x18u,0)=x0;
ebx=M32(edi,140);
eax=M32(edi,100);
M32(ebp-0x8u,0)=eax;
M32(edi,12)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2735;}
L1bf25e0:;
{u32 a=M32(ebx,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf264d;}
L1bf25e6:;
edx=M32(ebx,128);
ecx=0x3911c04u;
CP(0x1bf25f6)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf264d;}
L1bf25fc:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(ebx,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf264d;}
L1bf2607:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf264d;}
L1bf260d:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf264d;}
L1bf2614:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ecx,b=0x4fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf262a;}
L1bf261b:;
{u8 a=(u8)ecx,b=0x6fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf262a;}
L1bf2620:;
{u8 a=(u8)ecx,b=0x49u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf262a;}
L1bf2625:;
{u8 a=(u8)ecx,b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf264d;}
L1bf262a:;
M32(edi,12)=0x1u;
eax=M32(eax,12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x4fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2643;}
L1bf263a:;
esi=0x38f7cc0u;
{u8 a=(u8)eax,b=0x6fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2648;}
L1bf2643:;
esi=0x3911bfcu;
L1bf2648:;
M32(ebp-0x10u,0)=esi;
goto L1bf2650;
L1bf264d:;
esi=M32(ebp-0x10u,0);
L1bf2650:;
{u32 a=M32(ebx,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf269c;}
L1bf2656:;
edx=M32(ebx,128);
ecx=0x3911bf0u;
CP(0x1bf2666)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf269c;}
L1bf266c:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(ebx,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf269c;}
L1bf2677:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf269c;}
L1bf267d:;
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf269c;}
L1bf2684:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x42u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf268e;}
L1bf268a:;
{u8 a=(u8)eax,b=0x62u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf269c;}
L1bf268e:;
{u32 t=(edi+12),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=0x3776c00u;
M32(ebp-0x14u,0)=edi;
goto L1bf269f;
L1bf269c:;
edi=M32(ebp-0x14u,0);
L1bf269f:;
{u32 a=M32(ebx,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf273b;}
L1bf26a9:;
edx=M32(ebx,128);
ecx=0x3911be0u;
CP(0x1bf26b9)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf26ee;}
L1bf26bf:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(ebx,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf26ee;}
L1bf26ca:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf26ee;}
L1bf26d0:;
edx=M32(eax,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf26ee;}
L1bf26d7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf26ee;}
L1bf26dd:;
{u8 a=(u8)ecx,b=0x4eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf26ee;}
L1bf26e2:;
eax=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
M32(ebp-0xcu,0)=eax;
L1bf26ee:;
edx=M32(ebx,128);
ecx=0x3911b90u;
CP(0x1bf26fe)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf273b;}
L1bf2704:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(ebx,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf273b;}
L1bf270f:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf273b;}
L1bf2715:;
edx=M32(eax,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf273b;}
L1bf271c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf273b;}
L1bf2722:;
{u8 a=(u8)ecx,b=0x4eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf273b;}
L1bf2727:;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)ecx,b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
M32(ebp-0x18u,0)=eax;
goto L1bf273b;
L1bf2735:;
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
L1bf273b:;
ecx=M32(ebp-0x18u,0);
ebx=0;
M32(ebp-0x28u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf275f;}
L1bf2747:;
edx=(ecx+1);

L1bf2750:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf2750;}
L1bf2757:;
ecx=ecx-edx;
M32(ebp-0x28u,0)=ecx;
ebx=(ecx+1);
L1bf275f:;
M32(ebp-0x24u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf277f;}
L1bf276a:;
ecx=(edi+1);

L1bf2770:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf2770;}
L1bf2777:;
edi=edi-ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=edi;
ebx=ebx+edi;
L1bf277f:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf279f;}
L1bf278a:;
ecx=(esi+1);

L1bf2790:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf2790;}
L1bf2797:;
esi=esi-ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=esi;
ebx=ebx+esi;
L1bf279f:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf27bf;}
L1bf27ad:;
edx=(ecx+1);
L1bf27b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf27b0;}
L1bf27b7:;
ecx=ecx-edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ecx;
ebx=ebx+ecx;
L1bf27bf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf27e1;}
L1bf27c3:;
ecx=0x385ecd4u;
M32(ebp-0x18u,0)=0x385ecd4u;
edx=(ecx+1);
L1bf27d2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf27d2;}
L1bf27d9:;
ecx=ecx-edx;
M32(ebp-0x28u,0)=ecx;
ebx=(ecx+1);
L1bf27e1:;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf280a;}
L1bf27e7:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf27f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2820;}
L1bf27fa:;
ecx=M32(ebp-0x4u,0);
eax=(esi+64);
edi=M32(esp,0);esp+=4;
M32(ecx,24)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf280a:;
if(!((i32)fr<0)){goto L1bf2820;}
L1bf280c:;
ecx=M32(ebp-0x4u,0);
esi=0;
edi=M32(esp,0);esp+=4;
eax=0x6u;
M32(ecx,24)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf2820:;
edi=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf2834;}
L1bf2826:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf282f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1bf2836;
L1bf2834:;
esi=edi;
L1bf2836:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x18u;
ebx=0;
eax=ecx;
M32(ebp-0x4u,0)=ecx;
M32(eax,0)=edi;
L1bf2845:;
eax=M32(ebp+ebx*4-0x18u,0);
edi=M32(ebp+ebx*4-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2884;}
L1bf2851:;
{u32 a=esi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2859;}
L1bf2855:;
M8(esi,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
L1bf2859:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1bf2861)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf286d;}
L1bf2868:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2882;}
L1bf286d:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2882;}
L1bf2873:;
{u8 a=M8(eax+esi,0),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf287d;}
L1bf2879:;
M8(eax+esi,0)=0x2du;
L1bf287d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2873;}
L1bf2882:;
esi=esi+edi;
L1bf2884:;
ecx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2845;}
L1bf288d:;
edi=M32(esp,0);esp+=4;
M8(esi,0)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf28a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf28a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf297f;}
L1bf28af:;
ecx=M32(esi,140);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,100);
CP(0x1bf28be)g_esp=esp;eax=f_1bf2190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,144);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf28d2;}
L1bf28c8:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf28cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf28d2:;
eax=M32(esi,132);
M32(esi,144)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf28f0;}
L1bf28e6:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf28ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf28f0:;
eax=M32(esi,136);
M32(esi,132)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf290e;}
L1bf2904:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf290b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf290e:;
eax=M32(esi,20);
M32(esi,136)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2929;}
L1bf291f:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf2926)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2929:;
eax=M32(esi,24);
M32(esi,20)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2941;}
L1bf2937:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf293e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2941:;
eax=M32(esi,32);
M32(esi,24)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2959;}
L1bf294f:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf2956)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2959:;
eax=M32(esi,140);
M32(esi,32)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2974;}
L1bf296a:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf2971)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf2974:;
M32(esi,140)=0x0u;
edi=M32(esp,0);esp+=4;
L1bf297f:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf2990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf2990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x8u,0)=0x0u;
eax=M32(esi,20);
ebx=M32(edi,100);
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf29d1;}
L1bf29b3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf29bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf29d1;}
L1bf29c3:;
edi=M32(esp,0);esp+=4;
ecx=0x55u;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf29d1:;
x0=MV(0x39950f0u,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(esi,8)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=ebx;
ecx=esi;
MV(ebp-0x28u,0)=x0;
CP(0x1bf29f4)g_esp=esp;eax=f_1bf1ef0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x8u;
M32(ebp,12)=ecx;
{u8 a=(u8)ecx,b=0xb0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2a16;}
L1bf2a01:;
esp-=4;M32(esp,0)=edi;
CP(0x1bf2a07)g_esp=esp;eax=f_1bf28a0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf2a16:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2fa0;}
L1bf2a1e:;
eax=M32(ebp,16);
esi=M32(ebp-0x8u,0);
M32(edi,140)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf2a4a;}
L1bf2a2e:;
eax=(u16)eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2a4a;}
L1bf2a35:;
esp-=4;M32(esp,0)=edi;
CP(0x1bf2a3b)g_esp=esp;eax=f_1bf28a0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf2a4a:;
{u32 t=(edi+8),b=0x92u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,0)=0x1u;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2b09;}
L1bf2a66:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2b09;}
L1bf2a70:;
{u8 a=M8(0x3911e50u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2abd;}
L1bf2a79:;
edx=M32(esi,128);
ecx=0x3911e50u;
CP(0x1bf2a89)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2abd;}
L1bf2a8f:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf2abd;}
L1bf2a9a:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2abd;}
L1bf2aa0:;
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2abd;}
L1bf2aa7:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x4du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2ab9;}
L1bf2aad:;
{u8 a=(u8)eax,b=0x6du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2ab9;}
L1bf2ab1:;
{u8 a=(u8)eax,b=0x43u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2ab9;}
L1bf2ab5:;
{u8 a=(u8)eax,b=0x63u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2abd;}
L1bf2ab9:;
{u32 t=(edi+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
L1bf2abd:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2b09;}
L1bf2ac3:;
edx=M32(esi,128);
ecx=0x3911b84u;
CP(0x1bf2ad3)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2b09;}
L1bf2ad9:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf2b09;}
L1bf2ae4:;
edx=M32(eax,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2b09;}
L1bf2aeb:;
eax=(ebp+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf2af6)g_esp=esp;eax=f_1be10b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(edi,20)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2fa0;}
L1bf2b07:;
goto L1bf2b10;
L1bf2b09:;
M32(edi,20)=0x0u;
L1bf2b10:;
ecx=edi;
CP(0x1bf2b17)g_esp=esp;eax=f_1bf25b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2fa0;}
L1bf2b21:;
eax=M32(esi,48);
edx=(ecx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=ecx;
M32(edi,16)=eax;
ecx=ebx;
eax=(ebp+12);
M32(edi,28)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf2b40)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x4u;
ebx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2b52;}
L1bf2b4c:;
x0=(V){0,0,0,0};
MV(ebx,0)=x0;
L1bf2b52:;
M32(ebp,12)=ecx;
M32(edi,32)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2fa0;}
L1bf2b60:;
x0=(V){0,0,0,0};
M32(ebp-0x8u,0)=ecx;
MV(ebx,0)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(esi,44));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(esi,40));
M32(ebp-0xcu,0)=ecx;
ecx=(u16)eax;
M16(ebx,0)=(u16)eax;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa==fb)){goto L1bf2bbf;}
L1bf2b83:;
edx=M32(esi,128);
ecx=0x3911b74u;
CP(0x1bf2b93)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2ba4;}
L1bf2b99:;
ecx=M32(ecx,4);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,80);
goto L1bf2ba6;
L1bf2ba4:;
ecx=0;
L1bf2ba6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2bbc;}
L1bf2baa:;
ecx=M32(ecx,12);
eax=0x66666667u;
ecx=ecx+0x5u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L1bf2bcb;
L1bf2bbc:;
ecx=M32(ebp,8);
L1bf2bbf:;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=0x55555556u;
ecx=ecx+ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
L1bf2bcb:;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M16(ebx,2)=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2c27;}
L1bf2bda:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2c27;}
L1bf2be0:;
edx=M32(esi,128);
ecx=0x3911b68u;
CP(0x1bf2bf0)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2c01;}
L1bf2bf6:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,80);
goto L1bf2c03;
L1bf2c01:;
eax=0;
L1bf2c03:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2c27;}
L1bf2c07:;
ecx=M32(eax,12)*0x70800u;
eax=0x3a095da3u;
ecx=ecx+0x8d27u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto L1bf2c2e;
L1bf2c27:;
eax=(u32)(i32)(i16)M16(ebx,2);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L1bf2c2e:;
M32(ebx,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2cc6;}
L1bf2c39:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2cc6;}
L1bf2c43:;
edx=M32(esi,128);
ecx=0x3911bd4u;
CP(0x1bf2c53)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2c6e;}
L1bf2c59:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf2c6e;}
L1bf2c64:;
eax=(u32)(i32)(i16)M16(eax,12);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,12)=eax;
L1bf2c6e:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2cc6;}
L1bf2c74:;
edx=M32(esi,128);
ecx=0x3911bc4u;
CP(0x1bf2c84)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2c9c;}
L1bf2c8a:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf2c9c;}
L1bf2c95:;
eax=M16(eax,12);
M32(ebp-0x8u,0)=eax;
L1bf2c9c:;
edx=M32(esi,128);
ecx=0x3911bb4u;
CP(0x1bf2cac)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2cc6;}
L1bf2cb2:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf2cc6;}
L1bf2cbd:;
ecx=M16(eax,12);
M32(ebp-0xcu,0)=ecx;
goto L1bf2cc8;
L1bf2cc6:;
ecx=0;
L1bf2cc8:;
eax=M32(ebx,12);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2cfd;}
L1bf2cd2:;
eax=M32(ebx,4);
M32(ebp,8)=eax;
M32(ebx,12)=eax;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bf2cfd;}
L1bf2ce0:;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
M32(ebx,12)=eax;
L1bf2cfd:;
edx=M32(ebp-0x8u,0);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bf2d1a;}
L1bf2d05:;
ecx=M32(ebp-0xcu,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bf2d1a;}
L1bf2d0d:;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*M32(ebp,8);
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bf2d18);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L1bf2d1a:;
ecx=M32(ebp-0x4u,0);
edx=0x8u;
M32(ebx,8)=eax;
eax=(ebp+12);
ebx=M32(esi,56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf2d38)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x10u;
M32(edi,144)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2fa0;}
L1bf2d4c:;
edx=0;
M32(edi,164)=ecx;
{u32 a=M32(esi,48),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf2d98;}
L1bf2d59:;
ebx=ebx+0x4u;

L1bf2d60:;
ecx=M32(edi,144);
eax=M32(ebx,0);
M32(ecx+edx*8,0)=eax;
eax=M32(edi,144);
M16(eax+edx*8,4)=(u16)edx;
eax=M32(ebx,0);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2d8f;}
L1bf2d7d:;
eax=M32(edi,164);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
M32(edi,164)=eax;
L1bf2d8f:;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+0x24u;
{u32 a=edx,b=M32(esi,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf2d60;}
L1bf2d98:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2f6a;}
L1bf2da2:;
edx=M32(esi,128);
ecx=0x3911ba0u;
CP(0x1bf2db2)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2dc3;}
L1bf2db8:;
ebx=M32(ebx,4);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,80);
goto L1bf2dc5;
L1bf2dc3:;
ebx=0;
L1bf2dc5:;
edx=M32(esi,128);
ecx=0x3911c20u;
CP(0x1bf2dd5)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2de6;}
L1bf2ddb:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,80);
goto L1bf2de8;
L1bf2de6:;
eax=0;
L1bf2de8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2f6a;}
L1bf2df0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2f6a;}
L1bf2df8:;
{u32 a=M32(ebx,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2f6a;}
L1bf2e02:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2f6a;}
L1bf2e0c:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2f6a;}
L1bf2e16:;
edx=M32(eax,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2f6a;}
L1bf2e21:;
esi=M32(ebp-0x4u,0);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1bf2e2f)g_esp=esp;eax=f_1be10b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(edi,132)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2fa0;}
L1bf2e43:;
edx=M32(ebx,12);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1bf2e51)g_esp=esp;eax=f_1be10b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(edi,136)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2fa0;}
L1bf2e65:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2e75;}
L1bf2e6c:;
{u8 a=(u8)ecx,b=0x49u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2f2d;}
L1bf2e75:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ecx,b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2e86;}
L1bf2e7d:;
{u8 a=(u8)ecx,b=0x53u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2f2d;}
L1bf2e86:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,2));
{u8 a=(u8)ecx,b=0x6fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2e97;}
L1bf2e8e:;
{u8 a=(u8)ecx,b=0x4fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2f2d;}
L1bf2e97:;
eax=eax+0x3u;
edx=0x3911c18u;
ecx=eax;
L1bf2ea1:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2ec1;}
L1bf2ea7:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf2ebd;}
L1bf2eab:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2ec1;}
L1bf2eb3:;
ecx=ecx+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf2ea1;}
L1bf2ebd:;
ecx=0;
goto L1bf2ec6;
L1bf2ec1:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L1bf2ec6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2f3b;}
L1bf2eca:;
ecx=0x3911c10u;

L1bf2ed0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2ef0;}
L1bf2ed6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf2eec;}
L1bf2eda:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2ef0;}
L1bf2ee2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf2ed0;}
L1bf2eec:;
eax=0;
goto L1bf2ef5;
L1bf2ef0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf2ef5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf2f2d;}
L1bf2ef9:;
eax=M32(edi,132);
ecx=0x37978ccu;
L1bf2f04:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2f24;}
L1bf2f0a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf2f20;}
L1bf2f0e:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf2f24;}
L1bf2f16:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf2f04;}
L1bf2f20:;
eax=0;
goto L1bf2f29;
L1bf2f24:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf2f29:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf2f3b;}
L1bf2f2d:;
eax=0;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=eax;
goto L1bf2f49;
L1bf2f3b:;
M32(ebp-0x14u,0)=0x756e6963u;
M32(ebp-0x10u,0)=0x10003u;
L1bf2f49:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=0;
ecx=0x2a20308u;
CP(0x1bf2f5e)g_esp=esp;eax=f_1bde240(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf2f6a:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=0;
M32(ebp-0x14u,0)=0x41444f42u;
ecx=0x2a20308u;
M32(ebp-0x10u,0)=0x7u;
CP(0x1bf2f8d)g_esp=esp;eax=f_1bde240(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf2fa0;}
L1bf2f98:;
eax=M32(edi,40);
eax=M32(eax,0);
M32(edi,92)=eax;
L1bf2fa0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf2fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bf2fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,0);
esi=M32(ecx,140);
CP(0x1bf2fc8)g_esp=esp;eax=f_1bddcb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,40);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,24)=eax;
eax=M32(esi,44);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,28)=eax;
eax=M16(esi,4);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,36)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf2ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf2ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(ebx,16);
eax=M32(edi,0);
ecx=M32(eax,32);
esi=M32(eax,140);
eax=M32(ebx,8);
M32(ebp,8)=ecx;
ecx=0x17u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3030;}
L1bf3019:;
edx=edx*eax;
eax=0x38e38e39u;
edx=edx+0x24u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L1bf3030:;
edx=(eax+32);
eax=M32(ebx,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3069;}
L1bf303d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf304e;}
L1bf3042:;
ecx=0x7u;
L1bf3047:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf304e:;
eax=M32(esi,40);
ecx=0;
eax=eax+M32(esi,44);
ebx=0x17u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=ebx;}
if((fa==fb)){goto L1bf3079;}
L1bf3062:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf3069:;
eax=M32(ebp,8);
eax=M32(eax,12);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3047;}
L1bf3079:;
ecx=M32(edi,0);
edx=0;
CP(0x1bf3082)g_esp=esp;eax=f_1bddcb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,40);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,24)=eax;
eax=M32(esi,44);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,28)=eax;
eax=M16(esi,4);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,36)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf30b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf30b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ebp,16);
edx=M32(edi,140);
ebx=M16(edx+0x44086u,0);
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf30e2;}
L1bf30d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x6u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf30e2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf30ee;}
L1bf30e6:;
eax=M32(edi,164);
goto L1bf30ef;
L1bf30ee:;
{u32 a=eax;u32 r=a-1;eax=r;}
L1bf30ef:;
ecx=(eax+eax*8);
eax=M32(edx,56);
x0=MV(eax+ecx*4,0);
x1=MV(eax+ecx*4,16);
MV(ebp-0x24u,0)=x0;
x0=S_psrldq(x0,12);
ecx=x0[0];
x0=x1;
MV(ebp-0x14u,0)=x1;
eax=ecx;
x1=S_psrldq(x1,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,76)=eax;
eax=(u16)ecx;
ecx=esi;
x0=S_psrldq(x0,12);
edx=x1[0];
M32(esi,80)=eax;
M32(esi,84)=x0[0];
CP(0x1bf313a)g_esp=esp;eax=f_1bdb5a0(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf3168;}
L1bf3142:;
switch(eax){case 0:goto L1bf3149;case 1:goto L1bf314f;case 2:goto L1bf3168;case 3:goto L1bf3155;case 4:case 5:case 6:goto L1bf3168;case 7:goto L1bf315b;default:BADJMP(0x1bf3142,eax);}
L1bf3149:;
M8(esi,94)=0x1u;
goto L1bf3168;
L1bf314f:;
M8(esi,94)=0x3u;
goto L1bf3168;
L1bf3155:;
M8(esi,94)=0x4u;
goto L1bf3168;
L1bf315b:;
eax=0x100u;
M8(esi,94)=0x2u;
M16(esi,92)=(u16)eax;
L1bf3168:;
ecx=(u32)(i32)(i16)M16(ebp-0x14u,0);
edx=(u32)(i32)(i16)M16(ebp-0x10u,0);
eax=M16(ebp-0x1au,0);
M32(esi,104)=edx;
M32(esi,100)=ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esi,36)=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,40)=eax;
M32(esi,72)=0x62697473u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esi,32)=ecx;
ecx=(esi+24);
eax=M32(esi,80);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,0)=eax;
edx=M32(esi,76);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esi,28)=edx;
edx=M32(edi,140);
edx=M16(edx,6);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
CP(0x1bf31b9)g_esp=esp;eax=f_1bddb50(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf31f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf31f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,140);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf327d;}
L1bf3201:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf327d;}
L1bf3207:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf327d;}
L1bf320e:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf327d;}
L1bf3213:;
edx=M32(esi,128);
CP(0x1bf321e)g_esp=esp;eax=f_1bef590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf327d;}
L1bf3224:;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,80),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bf327d;}
L1bf322f:;
ecx=M32(eax,4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3269;}
L1bf3237:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3255;}
L1bf323c:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf327d;}
L1bf3241:;
ecx=M32(ebp,16);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=0x3u;
eax=M32(eax,12);
M32(ecx,4)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf3255:;
ecx=M32(ebp,16);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=0x2u;
eax=M32(eax,12);
M32(ecx,4)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf3269:;
ecx=M32(ebp,16);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=0x1u;
eax=M32(eax,12);
M32(ecx,4)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf327d:;
eax=0x6u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf3290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bf3290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ebp,12);
ecx=M32(edx,132);
M32(eax,0)=ecx;
eax=M32(ebp,16);
ecx=M32(edx,136);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf32b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf32b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=0x2a20354u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf32fb;}
L1bf32c1:;
eax=0x3911c0cu;
L1bf32c6:;
ecx=edi;
L1bf32c8:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf32e8;}
L1bf32ce:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf32e4;}
L1bf32d2:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf32e8;}
L1bf32da:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf32c8;}
L1bf32e4:;
eax=0;
goto L1bf32ed;
L1bf32e8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf32ed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3301;}
L1bf32f1:;
eax=M32(esi,8);
esi=esi+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf32c6;}
L1bf32fb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf3301:;
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf3310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf3310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x124u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x64u;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
CP(0x1bf332c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1bf333e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x1cu;
M32(esi,72)=ebx;
eax=M32(ebx,8);
edx=0x1fu;
ecx=ebx;
M32(ebp-0x10u,0)=eax;
CP(0x1bf3356)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf368d;}
L1bf3363:;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x39121d8u;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
CP(0x1bf3372)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x2u;
if(!((i32)fr==0)){ecx=edx;}
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=ecx;
if((fa==fb)){goto L1bf33a7;}
L1bf338b:;
eax=M32(ebx,0);
edx=M32(ebx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf33a1;}
L1bf3394:;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1bf339b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
esp=esp+0x8u;
L1bf33a1:;
M32(ebx,0)=0x0u;
L1bf33a7:;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf368d;}
L1bf33bd:;
esp-=4;M32(esp,0)=edi;

L1bf33c0:;
eax=M32(ebx,8);
edx=(ebp-0x124u);
M32(ebp-0x8u,0)=0x10au;
M32(ebp,12)=eax;
L1bf33d3:;
eax=M32(ebx,4);
esi=eax;
ecx=M32(ebx,8);
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3678;}
L1bf33e9:;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((ca<cb)){edi=M32(ebp-0x8u,0);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf3509;}
L1bf33fa:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf340e;}
L1bf3401:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf3407)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
esi=eax;
goto L1bf3422;
L1bf340e:;
eax=M32(ebx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=edi;}
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1bf341f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bf3422:;
eax=M32(ebp-0xcu,0);
eax=eax+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,8)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x55u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf368c;}
L1bf3439:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf3448;}
L1bf3444:;
M8(eax+edi,0)=0x0u;
L1bf3448:;
eax=eax+0xfffffff6u;
esi=(ebp-0x124u);
eax=eax+edi;
ecx=esi;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf349e;}
L1bf345c:;

L1bf3460:;
{u8 a=M8(esi,0),b=0x53u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf347c;}
L1bf3465:;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x39121ccu;
esp-=4;M32(esp,0)=esi;
CP(0x1bf3472)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf34c9;}
L1bf3479:;
eax=M32(ebp-0x4u,0);
L1bf347c:;
{u8 a=M8(esi,1),b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3499;}
L1bf3482:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x391221cu;
esp-=4;M32(esp,0)=esi;
CP(0x1bf348f)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf34d9;}
L1bf3496:;
eax=M32(ebp-0x4u,0);
L1bf3499:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf3460;}
L1bf349e:;
esp-=4;M32(esp,0)=0xau;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf34ad)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x8u,0)=0x100u;
{u32 t=(ebp+12),b=0x100u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(ebp-0x11au);
goto L1bf33d3;
L1bf34c9:;
eax=(ebp-0x124u);
esi=esi-eax;
eax=M32(ebp,12);
eax=eax+0xau;
goto L1bf34e7;
L1bf34d9:;
eax=(ebp-0x124u);
esi=esi-eax;
eax=M32(ebp,12);
eax=eax+0x7u;
L1bf34e7:;
eax=eax+esi;
M32(ebp-0x8u,0)=eax;
edi=M32(ebp-0x10u,0);
esi=eax;
eax=M32(ebx,20);
esi=esi-edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3517;}
L1bf34fa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf3502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf351c;}
L1bf3509:;
edi=M32(esp,0);esp+=4;
ecx=0x55u;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf3517:;
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf3509;}
L1bf351c:;
edx=esi;
M32(ebx,8)=edi;
ecx=ebx;
CP(0x1bf3528)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf368c;}
L1bf3535:;
edi=M32(ebp-0x14u,0);
eax=M32(ebx,32);
esp-=4;M32(esp,0)=edi;
M32(edi,76)=eax;
eax=M32(ebp-0x8u,0);
M32(ebx,32)=ecx;
M32(ebx,36)=ecx;
M32(edi,84)=eax;
eax=M32(edi,76);
M32(ebp-0xcu,0)=eax;
M32(edi,4)=eax;
M32(edi,0)=eax;
eax=eax+esi;
M32(edi,8)=eax;
eax=M32(edi,32);
M32(edi,80)=esi;
M32(edi,96)=0xffffffffu;
{u32 t=eax;CP(0x1bf356a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf3570)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
M32(ebp-0x4u,0)=eax;
eax=M32(edi,32);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf357b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf3581)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,8);
esp=esp+0x10u;
esi=M32(edi,0);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf35f5;}
L1bf3590:;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf368c;}
L1bf359b:;
{u8 a=M8(esi,0),b=0x53u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf35b8;}
L1bf35a0:;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x39121ccu;
esp-=4;M32(esp,0)=esi;
CP(0x1bf35ad)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3651;}
L1bf35b8:;
{u8 a=M8(esi,1),b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf35d6;}
L1bf35be:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x391221cu;
esp-=4;M32(esp,0)=esi;
CP(0x1bf35cb)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3695;}
L1bf35d6:;
eax=M32(edi,32);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf35dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf35e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp=esp+0x8u;
M32(ebp-0x4u,0)=esi;
esi=M32(edi,0);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf3590;}
L1bf35f5:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf360f;}
L1bf35fb:;
eax=M32(edi,76);
ecx=M32(ebx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf360f;}
L1bf3605:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf360c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf360f:;
M32(edi,76)=0x0u;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf363d;}
L1bf361d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf3627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3509;}
L1bf3632:;
eax=M32(ebp-0x8u,0);
M32(ebx,8)=eax;
goto L1bf33c0;
L1bf363d:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf3509;}
L1bf3649:;
M32(ebx,8)=eax;
goto L1bf33c0;
L1bf3651:;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3912214u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf3661)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3689;}
L1bf3668:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1bf3671)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bf3686;}
L1bf3678:;
edi=M32(esp,0);esp+=4;
ecx=0x3u;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf3686:;
M32(edi,88)=eax;
L1bf3689:;
ecx=M32(ebp,12);
L1bf368c:;
edi=M32(esp,0);esp+=4;
L1bf368d:;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf3695:;
edi=M32(esp,0);esp+=4;
ecx=0x2u;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf36b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf36b0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0;
esi=M32(edi,0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf36ce;}
L1bf36bc:;

L1bf36c0:;
ecx=M8(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u8 b=0xffu,a=(u8)edx;u8 r=a+b;edx=(edx&0xffffff00u)|(u8)(r);fa=a;fb=b;fr=r;}
if(!((i8)fr==0)){goto L1bf36c0;}
L1bf36ce:;
M32(edi,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf36e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf36e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,12);
esp=esp-0x1cu;
eax=M32(ecx,96);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf3805;}
L1bf36fa:;
edx=M32(ebp,8);
{u32 a=eax,b=M32(edx,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf3805;}
L1bf3709:;
esi=eax*0xfcu;
eax=(esp+16);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,52);
esp-=4;M32(esp,0)=0x6u;
esi=esi+M32(edx,304);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf3724)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf380e;}
L1bf3730:;
ebx=M32(esp,28);
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bf373c;}
L1bf373a:;
{u32 a=edi;u32 r=0-a;edi=r;}
L1bf373c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf380e;}
L1bf3744:;
{u32 a=edi,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf37c3;}
L1bf374c:;
edx=edi;
ecx=0x3e8u;
CP(0x1bf3758)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edx=edi;
M16(ecx,68)=(u16)eax;
ecx=M32(esp,16);
CP(0x1bf376a)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,20);
edx=edi;
M32(esp,12)=eax;
CP(0x1bf3779)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
edx=edi;
M32(esp,20)=eax;
CP(0x1bf3788)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
edx=edi;
M32(esp,24)=eax;
CP(0x1bf3797)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
edx=edi;
M32(esp,32)=eax;
CP(0x1bf37a6)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,36)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x10000u;
ecx=0xffff0000u;
if(((i32)fr<0)){eax=ecx;}
M32(esp,28)=eax;
eax=M32(esp,12);
goto L1bf37c7;
L1bf37c3:;
eax=M32(esp,16);
L1bf37c7:;
M32(esi,216)=eax;
eax=M32(esp,20);
M32(esi,224)=eax;
eax=M32(esp,24);
M32(esi,220)=eax;
eax=M32(esp,28);
M32(esi,228)=eax;
eax=M32(esp,32);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,232)=eax;
eax=M32(esp,36);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,236)=eax;
L1bf3805:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf380e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf3820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf3820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,100);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
edi=M32(eax,72);
eax=M32(eax,36);
{u32 t=eax;CP(0x1bf383c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bf3851;}
L1bf3845:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf3851:;
eax=0x51eb851fu;
{u64 r=(u64)eax*M32(edi,4);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=edx;}
eax=0;
{u32 a=M32(esi,304),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3904;}
L1bf386f:;
edi=0;
M32(ebp,8)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf38c5;}
L1bf3878:;
if(((i32)fr==0)){goto L1bf38c1;}
L1bf387a:;
{u32 a=ebx,b=0x820820u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf3887;}
L1bf3882:;
edi=(eax+10);
goto L1bf38ca;
L1bf3887:;
eax=ebx*0xfcu;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=eax;
M32(ebp,12)=eax;
CP(0x1bf389e)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf38ca;}
L1bf38ab:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf38ca;}
L1bf38af:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf38b9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
goto L1bf38ca;
L1bf38c1:;
eax=0;
goto L1bf38ca;
L1bf38c5:;
edi=0x6u;
L1bf38ca:;
M32(esi,304)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3902;}
L1bf38d4:;
edx=0;
M32(esi,300)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf3902;}
L1bf38e0:;
ecx=0;
L1bf38e2:;
eax=M32(esi,304);
ecx=(ecx+252);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx+eax-0xf8u,0)=0x4u;
{u32 a=edx,b=M32(esi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf38e2;}
L1bf3902:;
eax=edi;
L1bf3904:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf3910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf3910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ecx,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf394d;}
L1bf391d:;
edx=M32(ebp,8);
{u32 a=eax,b=M32(edx,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf394d;}
L1bf3928:;
esp-=4;M32(esp,0)=esi;
esi=eax*0xfcu;
eax=M32(ecx,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esi+M32(edx,304);
{u32 t=eax;CP(0x1bf393d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,208)=eax;
M32(esi,180)=eax;
esi=M32(esp,0);esp+=4;
L1bf394d:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf3960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf3960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
eax=eax+esi;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
M32(ebx,8)=eax;
edi=(eax-0x12u);
M32(ebx,12)=0x0u;
M32(ebp-0x14u,0)=edi;

L1bf3990:;
eax=M32(ebx,28);
esp-=4;M32(esp,0)=ebx;
M32(ebx,0)=esi;
{u32 t=eax;CP(0x1bf3998)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
esp=esp+0x4u;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax-0x11u);
if((ca<cb)){edi=ecx;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf39dd;}
L1bf39aa:;

L1bf39b0:;
{u8 a=M8(esi,0),b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf39d8;}
L1bf39b5:;
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x391226cu;
esp-=4;M32(esp,0)=esi;
CP(0x1bf39c2)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf39d8;}
L1bf39c9:;
eax=M32(ebp-0x8u,0);
{u32 a=M32(eax,300),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf39d8;}
L1bf39d5:;
{u32 t=(ebx+96);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bf39d8:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf39b0;}
L1bf39dd:;
esi=M32(ebx,0);
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf3b59;}
L1bf39e8:;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf39ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebx,0);
esp=esp+0x4u;
ecx=M32(ebp,12);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf3b59;}
L1bf39fe:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3b59;}
L1bf3a08:;
{u8 a=M8(esi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3b40;}
L1bf3a11:;
eax=(esi+2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf3b40;}
L1bf3a1c:;
ecx=(esi+1);
edi=edi-ecx;
M32(ebp-0x10u,0)=ecx;
eax=(edi-0x1u);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf3b40;}
L1bf3a30:;
esi=0x2a20450u;
M32(ebp-0x4u,0)=esi;
esi=M32(0x2a20450u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3b40;}
L1bf3a46:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp,11)=(u8)eax;

L1bf3a50:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3ab6;}
L1bf3a54:;
ecx=esi;
edx=(ecx+1);

L1bf3a60:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf3a60;}
L1bf3a67:;
ecx=ecx-edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3ab3;}
L1bf3a6d:;
edx=0x1u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf3a8d;}
L1bf3a76:;
ecx=M32(ebp-0x10u,0);
esi=esi-ecx;
eax=(ecx+1);

L1bf3a80:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=M8(esi+eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3ab3;}
L1bf3a87:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf3a80;}
L1bf3a8d:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
edx=M32(esi,8);
ecx=(edi+140);
{u32 a=edx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf3acf;}
L1bf3aa1:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf3aa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,12);
esp=esp+0x8u;
goto L1bf3b39;
L1bf3ab3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
L1bf3ab6:;
esi=M32(ebp-0x4u,0);
esi=esi+0x24u;
M32(ebp-0x4u,0)=esi;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3a50;}
L1bf3ac5:;
esi=M32(ebx,0);
edi=M32(ebp-0x14u,0);
goto L1bf3990;
L1bf3acf:;
eax=M32(esi,4);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf3af0;}
L1bf3ad7:;
switch(eax){case 0:goto L1bf3b0d;case 1:goto L1bf3af0;case 2:goto L1bf3ae3;case 3:goto L1bf3ade;case 4:goto L1bf3af0;case 5:goto L1bf3aeb;default:BADJMP(0x1bf3ad7,eax);}
L1bf3ade:;
ecx=ecx+0x18u;
goto L1bf3b0d;
L1bf3ae3:;
ecx=(edi+312);
goto L1bf3b0d;
L1bf3aeb:;
ecx=ecx+0x38u;
goto L1bf3b0d;
L1bf3af0:;
eax=M32(ebx,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf3b4a;}
L1bf3af7:;
{u32 a=eax,b=M32(ecx,160);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf3b4a;}
L1bf3aff:;
eax=eax*0xfcu;
eax=eax+M32(ecx,164);
ecx=eax;
L1bf3b0d:;
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3b27;}
L1bf3b15:;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3b27;}
L1bf3b1a:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,64);
goto L1bf3b32;
L1bf3b27:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,68);
L1bf3b32:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf3b36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
L1bf3b39:;
M32(ebx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3b6d;}
L1bf3b40:;
esi=M32(ebx,0);
edi=M32(ebp-0x14u,0);
goto L1bf3990;
L1bf3b4a:;
edi=M32(esp,0);esp+=4;
eax=0xa0u;
esi=M32(esp,0);esp+=4;
M32(ebx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf3b59:;
eax=M32(ebp-0x8u,0);
{u32 a=M32(eax,300),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3u;
if((fa==fb)){goto L1bf3b6d;}
L1bf3b6a:;
eax=M32(ebx,12);
L1bf3b6d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf3b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf3b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,100);
ebx=0;
edx=M32(eax,328);
esi=0;
edi=M32(eax,300);
M32(ebp-0x10u,0)=ecx;
ecx=M32(eax,136);
M32(ebp-0x1cu,0)=edx;
edx=0;
M32(ebp-0x38u,0)=ecx;
ecx=0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x20u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf3d19;}
L1bf3bd8:;
if(((i32)fr==0)){goto L1bf3d0f;}
L1bf3bde:;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf3beb;}
L1bf3be6:;
esi=(edx+10);
goto L1bf3c2b;
L1bf3beb:;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
edx=(edi*8);
CP(0x1bf3bfe)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3c26;}
L1bf3c0d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf3c26;}
L1bf3c11:;
eax=(edi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x1bf3c20)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1bf3c26:;
eax=M32(ebp-0x8u,0);
edx=0;
L1bf3c2b:;
M32(eax,316)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf40a1;}
L1bf3c39:;
M32(ebp-0x2cu,0)=ebx;
{u32 a=M32(eax,300),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf40a1;}
L1bf3c48:;
M32(ebp-0x30u,0)=esi;

L1bf3c50:;
edi=M32(eax,304);
eax=M32(edi+esi,4);
edi=edi+esi;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x28u,0)=edi;
eax=M32(edi,240);
M32(ebp-0x14u,0)=eax;
ecx=(eax+1);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf3cde;}
L1bf3c75:;
esi=(eax+4);
esi=esi&0xfffffffcu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf4062;}
L1bf3c83:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=0x4u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1bf3c9e)g_esp=esp;eax=f_1be0fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
esp=esp+0x10u;
M32(ebp-0x4u,0)=edi;
ebx=eax;
M32(ebp-0x18u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3e8e;}
L1bf3cb4:;
eax=M32(ebp-0x24u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf3cd0;}
L1bf3cbb:;
ecx=esi;
ecx=ecx-eax;
eax=(ebx+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf3ccd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bf3cd0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3e8e;}
L1bf3cd8:;
edi=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=esi;
L1bf3cde:;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x1cu,0);
esi=M32(edi,244);
esi=esi+M32(ebx,308);
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3d23;}
L1bf3cf7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf3cff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf406c;}
L1bf3d0a:;
ecx=M32(ebp-0x1cu,0);
goto L1bf3d2c;
L1bf3d0f:;
ecx=0;
M32(ebp-0xcu,0)=ecx;
goto L1bf3c2b;
L1bf3d19:;
esi=0x6u;
goto L1bf3c2b;
L1bf3d23:;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf406c;}
L1bf3d2c:;
M32(ecx,8)=esi;
edx=M32(edi,248);
edx=edx*M32(ebp-0x20u,0);
CP(0x1bf3d3e)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3e91;}
L1bf3d4b:;
edx=M32(ebp-0x1cu,0);
esi=0;
edi=M32(ebp-0x18u,0);
edx=M32(edx,32);

L1bf3d60:;
eax=M32(ebp-0x28u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,248));
eax=0;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf3d7e;}
L1bf3d6f:;

L1bf3d70:;
ecx=M8(edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u8 b=0xffu,a=(u8)ebx;u8 r=a+b;ebx=(ebx&0xffffff00u)|(u8)(r);fa=a;fb=b;fr=r;}
if(!((i8)fr==0)){goto L1bf3d70;}
L1bf3d7e:;
ebx=M32(ebp-0x14u,0);
M32(edi+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf3d60;}
L1bf3d89:;
esi=M32(ebp-0x1cu,0);
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3dab;}
L1bf3d92:;
eax=M32(esi,0);
ecx=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3da5;}
L1bf3d9b:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf3da2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf3da5:;
M32(esi,0)=0x0u;
L1bf3dab:;
ecx=0x1u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf3dd4;}
L1bf3dc2:;
eax=M32(edi+ecx*4-0x4u,0);
{u32 a=eax,b=M32(edi+ecx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf4079;}
L1bf3dcf:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf3dc2;}
L1bf3dd4:;
ecx=M32(ebp-0x8u,0);
eax=M32(esi,4);
ebx=M32(edi+ebx*4,0);
eax=eax-M32(ecx,308);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf4092;}
L1bf3deb:;
ebx=ebx-M32(edi,0);
esi=0;
eax=M32(ebp-0x20u,0);
edi=0;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x28u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf3e4b;}
L1bf3dfe:;
if(((i32)fr==0)){goto L1bf3e47;}
L1bf3e00:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf3e0c;}
L1bf3e07:;
edi=(esi+10);
goto L1bf3e50;
L1bf3e0c:;
ecx=(ebp-0x28u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
edx=eax;
CP(0x1bf3e1d)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=edi;
esi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3e53;}
L1bf3e2c:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf3e53;}
L1bf3e33:;
ecx=(eax*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1bf3e42)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1bf3e53;
L1bf3e47:;
esi=0;
goto L1bf3e53;
L1bf3e4b:;
edi=0x6u;
L1bf3e50:;
M32(ebp-0x4u,0)=edi;
L1bf3e53:;
eax=M32(ebp-0xcu,0);
M32(eax,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3e8e;}
L1bf3e5d:;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf3f4e;}
L1bf3e67:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf3e71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3f54;}
L1bf3e81:;
eax=M32(eax,4);
edi=0x40u;
M32(eax,0)=esi;
L1bf3e8b:;
M32(ebp-0x4u,0)=edi;
L1bf3e8e:;
ebx=M32(ebp-0x8u,0);
L1bf3e91:;
{u32 a=M32(ebx,316),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf3f31;}
L1bf3e9e:;
esi=0;
{u32 a=M32(ebx,300),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf3f10;}
L1bf3ea8:;
edi=M32(ebp-0x10u,0);

L1bf3eb0:;
eax=M32(ebx,316);
eax=M32(eax+esi*8,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3ede;}
L1bf3ebe:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3ece;}
L1bf3ec4:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf3ecb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf3ece:;
eax=M32(ebx,316);
eax=M32(eax+esi*8,4);
M32(eax,0)=0x0u;
L1bf3ede:;
eax=M32(ebx,316);
eax=M32(eax+esi*8,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3ef6;}
L1bf3eec:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf3ef3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf3ef6:;
eax=M32(ebx,316);
M32(eax+esi*8,4)=0x0u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf3eb0;}
L1bf3f0d:;
edi=M32(ebp-0x4u,0);
L1bf3f10:;
eax=M32(ebx,316);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3f27;}
L1bf3f1a:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf3f24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf3f27:;
M32(ebx,316)=0x0u;
L1bf3f31:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3f45;}
L1bf3f38:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf3f42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf3f45:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf3f4e:;
if(((i32)fr<0)){goto L1bf4083;}
L1bf3f54:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf3f67;}
L1bf3f58:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf3f61)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1bf3f67:;
eax=M32(eax,4);
edi=M32(ebp-0x1cu,0);
M32(eax,0)=esi;
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x8u,0);
esi=M32(esi,0);
esi=esi+M32(eax,308);
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3f9d;}
L1bf3f84:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf3f8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf3fa2;}
L1bf3f93:;
edi=0x55u;
goto L1bf3e8b;
L1bf3f9d:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf3f93;}
L1bf3fa2:;
eax=M32(ebp-0xcu,0);
edx=esi;
M32(edi,8)=esi;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1bf3fb7)g_esp=esp;eax=f_1be0290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf3e8e;}
L1bf3fc7:;
esi=M32(ebp-0x14u,0);
edx=(eax+1);
ebx=M32(ebp-0x18u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf3ff1;}
L1bf3fd4:;
edi=M32(ebp-0xcu,0);
L1bf3fd7:;
eax=M32(edi,4);
ecx=(eax+edx*4);
eax=M32(ecx-0x4u,0);
eax=eax-M32(ebx+edx*4-0x4u,0);
eax=eax+M32(ebx+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf3fd7;}
L1bf3fee:;
edi=M32(ebp-0x4u,0);
L1bf3ff1:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf402d;}
L1bf3ff7:;
esi=0;
{u32 a=M32(ebp-0x14u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf402a;}
L1bf3ffe:;
edi=M32(ebp-0x14u,0);
L1bf4001:;
eax=M32(ebx+esi*4,4);
eax=eax-M32(ebx+esi*4,0);
esp-=4;M32(esp,0)=0x10eau;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
eax=M32(eax,4);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x38u,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1bf401f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0xcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf4001;}
L1bf4027:;
edi=M32(ebp-0x4u,0);
L1bf402a:;
esi=M32(ebp-0x14u,0);
L1bf402d:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
M32(ecx,0)=esi;
ecx=ecx+0x8u;
esi=M32(ebp-0x30u,0);
esi=esi+0xfcu;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x30u,0)=esi;
{u32 a=edx,b=M32(eax,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf3f31;}
L1bf405a:;
edx=M32(ebp-0x24u,0);
goto L1bf3c50;
L1bf4062:;
edi=0xa0u;
goto L1bf3e8b;
L1bf406c:;
edi=0x55u;
M32(ebp-0x4u,0)=edi;
goto L1bf3e91;
L1bf4079:;
edi=0x3u;
goto L1bf3e8b;
L1bf4083:;
eax=M32(eax,4);
edi=0x6u;
M32(eax,0)=esi;
goto L1bf3e8b;
L1bf4092:;
edi=0x3u;
ebx=ecx;
M32(ebp-0x4u,0)=edi;
goto L1bf3e91;
L1bf40a1:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf40b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf40b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,104);
esi=ecx;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf40ec;}
L1bf40d1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf40d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf40f1;}
L1bf40e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x55u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf40ec:;
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf40e0;}
L1bf40f1:;
eax=M32(ebp-0x8u,0);
edx=(ebp-0x108u);
M32(ebx,8)=edi;
edi=edx;
M8(ebp,15)=0x0u;
ecx=(esi+eax);
eax=(eax&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
M32(ebp-0x8u,0)=ecx;
M8(ebp-0x1u,0)=(u8)(eax>>8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf41da;}
L1bf4116:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf4160;}
L1bf411a:;
ecx=M32(ebx,4);
edi=M32(ebx,8);
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf41e3;}
L1bf4128:;
eax=0x100u;
edx=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
CP(0x1bf4143)g_esp=esp;eax=f_1be0290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf41dc;}
L1bf414e:;
eax=M32(ebx,8);
edx=(ebp-0x108u);
eax=eax-edi;
edi=edx;
edi=edi+eax;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1u,0))<<8);
L1bf4160:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
ecx=(u8)eax;
ecx=ecx-0x30u;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf4174;}
L1bf416d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,15));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
goto L1bf41b5;
L1bf4174:;
ecx=(eax-0x61u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf4183;}
L1bf417c:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,15));
goto L1bf41b5;
L1bf4183:;
ecx=(eax-0x41u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf4192;}
L1bf418b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,15));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x37u);
goto L1bf41b5;
L1bf4192:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf41d0;}
L1bf4196:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf41d0;}
L1bf419a:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf41d0;}
L1bf419e:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf41d0;}
L1bf41a2:;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf41d0;}
L1bf41a6:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf41d0;}
L1bf41aa:;
{u8 a=(u8)eax,b=0x3eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf41e3;}
L1bf41ae:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp,15)=(u8)ecx;
L1bf41b5:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf41c0;}
L1bf41b9:;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,0)=(u8)eax;
goto L1bf41c3;
L1bf41c0:;
{u32 t=(esi),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
L1bf41c3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)(eax>>8));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)eax)<<8);
M8(ebp-0x1u,0)=(u8)(eax>>8);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf41da;}
L1bf41d0:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf4116;}
L1bf41da:;
eax=0;
L1bf41dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf41e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xa0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf41f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf41f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=edx;
esp-=4;M32(esp,0)=0x68u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x0u;
ebx=M32(edi,100);
esp-=4;M32(esp,0)=eax;
CP(0x1bf4213)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(edi,136);esp-=4;M32(esp,0)=t;}
edx=M32(edi,104);
ecx=(esp+40);
esp-=4;M32(esp,0)=ebx;
CP(0x1bf4226)g_esp=esp;eax=f_1bf3310(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf43fe;}
L1bf4233:;
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
edx=(esp+28);
ecx=edi;
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
CP(0x1bf4246)g_esp=esp;eax=f_1bf3960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf43fe;}
L1bf4253:;
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf43fe;}
L1bf425d:;
eax=M32(ebx,4);
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf4265)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf427a;}
L1bf426c:;
esi=(eax+64);
M32(edi,328)=eax;
goto L1bf43fe;
L1bf427a:;
x0=(V){0,0,0,0};
M32(esp,16)=0x0u;
MV(eax,0)=x0;
MV(eax,16)=x0;
M64(eax,32)=v_lo64(x0);
esi=M32(esp,112);
ecx=M32(edi,104);
M32(edi,328)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4313;}
L1bf42a2:;
edx=M32(ecx,4);
eax=esi;
edx=edx-M32(esp,108);
ecx=ebx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edx;}
if((fa<=fb)){edx=esi;}
M32(esp,112)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1bf42c3)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
esp=esp+0x4u;
M32(edi,324)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf43fe;}
L1bf42d8:;
edx=M32(esp,112);
ecx=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
CP(0x1bf42e8)g_esp=esp;eax=f_1bf40b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf43fe;}
L1bf42f3:;
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
edx=M32(edi,324);
ecx=M32(edi,328);
CP(0x1bf4308)g_esp=esp;eax=f_1be01d0(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(edi,308)=esi;
goto L1bf4335;
L1bf4313:;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=v_q(M64(ecx,32));
M64(eax,32)=v_lo64(x0);
eax=M32(esp,108);
M32(edi,308)=eax;
L1bf4335:;
ecx=M32(edi,288);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf43f9;}
L1bf4343:;
edx=M32(edi,292);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf43f9;}
L1bf4352:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf43f9;}
L1bf435b:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf43f9;}
L1bf4364:;
eax=M32(edi,328);
esi=(edx+ecx);
ebx=0;
M32(esp,20)=esi;
eax=M32(eax,4);
eax=eax-M32(edi,308);
M32(esp,16)=eax;
{u32 a=M32(edi,300),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf43d2;}
L1bf4388:;
ecx=M32(edi,304);
ecx=ecx+0xf4u;
L1bf4394:;
esi=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf43f9;}
L1bf439b:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf43f9;}
L1bf43a0:;
edx=M32(ecx,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf43f9;}
L1bf43a6:;
{u32 a=M32(ecx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf43f9;}
L1bf43ac:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf43bf;}
L1bf43b0:;
eax=eax-edx;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bf43b4);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ecx-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf43f9;}
L1bf43bb:;
eax=M32(esp,16);
L1bf43bf:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0xfcu;
{u32 a=ebx,b=M32(edi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf4394;}
L1bf43ce:;
esi=M32(esp,20);
L1bf43d2:;
ecx=M32(edi,284);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf43f9;}
L1bf43dc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf43ee;}
L1bf43e0:;
eax=eax-ecx;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bf43e4);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(edi,296),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf43f9;}
L1bf43ee:;
ecx=edi;
CP(0x1bf43f5)g_esp=esp;eax=f_1bf3b90(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
goto L1bf43fe;
L1bf43f9:;
esi=0x3u;
L1bf43fe:;
ecx=M32(esp,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4429;}
L1bf4406:;
eax=M32(esp,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4421;}
L1bf440e:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf4421;}
L1bf4414:;
eax=M32(eax,28);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf441e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf4421:;
M32(esp,100)=0x0u;
L1bf4429:;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,52);CP(0x1bf4432)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf4440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf4440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);
edi=M32(ecx,320);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf447b;}
L1bf4455:;
ecx=M32(ecx,96);
edx=0x39118e0u;
ecx=M32(ecx,4);
CP(0x1bf4465)g_esp=esp;eax=f_1bde630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf447b;}
L1bf4469:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4);
{u32 t=eax;CP(0x1bf446f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,156);
esp=esp+0x4u;
M32(ecx,36)=eax;
L1bf447b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf4490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf4490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,320);
eax=M32(eax,96);
M32(ebp-0x4u,0)=ecx;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4500;}
L1bf44ac:;
ebx=M32(ecx,16);
esi=(ecx+20);
ebx=ebx+0x5u;
ebx=(ecx+ebx*4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf4500;}
L1bf44bc:;

L1bf44c0:;
edi=M32(esi,0);
eax=0x39118e0u;
ecx=M32(edi,0);
ecx=M32(ecx,8);

L1bf44d0:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf44f0;}
L1bf44d6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf44ec;}
L1bf44da:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf44f0;}
L1bf44e2:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf44d0;}
L1bf44ec:;
eax=0;
goto L1bf44f5;
L1bf44f0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf44f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4509;}
L1bf44f9:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf44c0;}
L1bf4500:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf4509:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4500;}
L1bf450d:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4500;}
L1bf4514:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4500;}
L1bf451a:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf451d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf4530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf4530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf455a;}
L1bf453d:;
ecx=esi;
CP(0x1bf4544)g_esp=esp;eax=f_1bf4490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4553;}
L1bf4548:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf4550)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bf4553:;
M32(esi,40)=0x0u;
L1bf455a:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf4560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf4560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x1bf456e)g_esp=esp;eax=f_1bf4490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf45a5;}
L1bf4574:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
edi=(ebp+8);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,4)*0xfcu;
eax=eax+M32(ecx,304);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,100);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
{u32 t=eax;CP(0x1bf4590)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ecx=eax;
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf45a7;}
L1bf459a:;
eax=M32(ebp,8);
M32(esi,40)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf45a5:;
eax=0;
L1bf45a7:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf45b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf45b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,0);
CP(0x1bf45c1)g_esp=esp;eax=f_1bddd50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x1bf45c8)g_esp=esp;eax=f_1bf4490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf45e1;}
L1bf45cc:;
eax=M32(eax,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bf45de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
L1bf45e1:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf45f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf45f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf47f5;}
L1bf45ff:;
{u32 a=M32(esi,316),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(esi,100);
if((fa==fb)){goto L1bf4692;}
L1bf4610:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=M32(esi,300),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf4673;}
L1bf461b:;

L1bf4620:;
eax=M32(esi,316);
ecx=(eax+ebx*8);
eax=M32(ecx,4);
M32(ebp,8)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf466a;}
L1bf4633:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4646;}
L1bf4639:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf4640)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
esp=esp+0x8u;
L1bf4646:;
eax=M32(ecx,4);
M32(eax,0)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4663;}
L1bf4656:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf465d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
esp=esp+0x8u;
L1bf4663:;
M32(ecx,4)=0x0u;
L1bf466a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf4620;}
L1bf4673:;
eax=M32(esi,316);
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4688;}
L1bf467e:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf4685)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf4688:;
M32(esi,316)=0x0u;
L1bf4692:;
eax=M32(esi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf46a6;}
L1bf469c:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf46a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf46a6:;
eax=M32(esi,168);
M32(esi,164)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf46c4;}
L1bf46ba:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf46c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf46c4:;
eax=M32(esi,172);
M32(esi,168)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf46e2;}
L1bf46d8:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf46df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf46e2:;
eax=M32(esi,176);
M32(esi,172)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4700;}
L1bf46f6:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf46fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf4700:;
eax=M32(esi,180);
M32(esi,176)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf471e;}
L1bf4714:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf471b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf471e:;
M32(esi,180)=0x0u;
eax=M32(esi,304);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf473c;}
L1bf4732:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf4739)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf473c:;
eax=M32(esi,140);
M32(esi,304)=0x0u;
M32(esi,300)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4764;}
L1bf475a:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf4761)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf4764:;
eax=M32(esi,152);
M32(esi,140)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4782;}
L1bf4778:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf477f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf4782:;
eax=M32(esi,156);
M32(esi,152)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf47a0;}
L1bf4796:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf479d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf47a0:;
M32(esi,156)=0x0u;
eax=M32(esi,324);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf47cc;}
L1bf47c2:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf47c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf47cc:;
eax=M32(esi,328);
M32(esi,324)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf47ea;}
L1bf47e0:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf47e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf47ea:;
M32(esi,328)=0x0u;
edi=M32(esp,0);esp+=4;
L1bf47f5:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf4800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf4800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=M32(esi,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x1u;
if((fa!=fb)){goto L1bf4838;}
L1bf4816:;
ecx=M32(esi,96);
edx=0x3911924u;
ecx=M32(ecx,4);
CP(0x1bf4826)g_esp=esp;eax=f_1bde6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4832;}
L1bf482a:;
eax=0xbu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf4832:;
M32(esi,136)=eax;
L1bf4838:;
{u32 a=M32(esi,320),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf4857;}
L1bf4841:;
ecx=M32(esi,96);
edx=0x39118e0u;
ecx=M32(ecx,4);
CP(0x1bf4851)g_esp=esp;eax=f_1bde6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,320)=eax;
L1bf4857:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf487b;}
L1bf4862:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf486b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf487b;}
L1bf4872:;
edi=M32(esp,0);esp+=4;
eax=0x55u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf487b:;
M32(edi,8)=0x0u;
ecx=esi;
edi=M32(ebp,16);
edx=edi;
CP(0x1bf488e)g_esp=esp;eax=f_1bf41f0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4a88;}
L1bf4899:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf4a88;}
L1bf48a1:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bf48af;}
L1bf48a6:;
edi=M32(esp,0);esp+=4;
eax=0x6u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf48af:;
eax=M32(esi,296);
M32(esi,16)=eax;
eax=M32(esi,8);
eax=eax|0x811u;
M32(esi,36)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
{u8 a=M8(esi,188),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf48e0;}
L1bf48da:;
eax=eax|0x4u;
M32(esi,8)=eax;
L1bf48e0:;
edx=M32(esi,176);
M32(esi,20)=edx;
M32(esi,24)=0x385ecd4u;
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4934;}
L1bf48f5:;
ecx=M32(esi,172);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4941;}
L1bf48ff:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf4941;}
L1bf4905:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf4916;}
L1bf490b:;
{u32 a=edx;u32 r=a+1;edx=r;}
L1bf490c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1bf4910:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf4905;}
L1bf4914:;
goto L1bf4941;
L1bf4916:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf490c;}
L1bf491a:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf490c;}
L1bf491e:;
{u8 a=(u8)ebx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf4928;}
L1bf4923:;
{u8 a=(u8)ebx,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf492b;}
L1bf4928:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L1bf4910;
L1bf492b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf4941;}
L1bf492f:;
M32(esi,24)=ecx;
goto L1bf4941;
L1bf4934:;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4941;}
L1bf493e:;
M32(esi,20)=eax;
L1bf4941:;
edi=0;
M32(esi,12)=0x0u;
{u32 a=M32(esi,184),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf495e;}
L1bf4952:;
M32(esi,12)=0x1u;
edi=0x1u;
L1bf495e:;
eax=M32(esi,180);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf49cf;}
L1bf4968:;
edx=0x3776c00u;
ecx=eax;

L1bf4970:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf4990;}
L1bf4976:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf498c;}
L1bf497a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf4990;}
L1bf4982:;
ecx=ecx+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf4970;}
L1bf498c:;
ecx=0;
goto L1bf4995;
L1bf4990:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L1bf4995:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf49c9;}
L1bf4999:;
ecx=0x3775838u;

L1bf49a0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf49c0;}
L1bf49a6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf49bc;}
L1bf49aa:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf49c0;}
L1bf49b2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf49a0;}
L1bf49bc:;
eax=0;
goto L1bf49c5;
L1bf49c0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf49c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf49cf;}
L1bf49c9:;
edi=edi|0x2u;
M32(esi,12)=edi;
L1bf49cf:;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
eax=(u32)(i32)(i16)M16(esi,198);
M32(esi,52)=eax;
edx=(u32)(i32)(i16)M16(esi,202);
M32(esi,56)=edx;
eax=M32(esi,204);
eax=eax+0xffffu;
ebx=(u16)edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,60)=eax;
ecx=M32(esi,208);
eax=M16(esi,68);
ecx=ecx+0xffffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,64)=ecx;
edi=(u16)ecx;
ecx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1bf4a30;}
L1bf4a25:;
eax=0x3e8u;
M16(esi,68)=(u16)eax;
ecx=eax;
L1bf4a30:;
eax=(u16)ecx;
M16(esi,70)=(u16)edi;
M16(esi,72)=(u16)ebx;
ecx=(eax+eax*2);
eax=0x66666667u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=(u32)(i32)(i16)(u16)edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx-eax;
M16(esi,74)=(u16)edx;
eax=(u32)(i32)(i16)(u16)edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf4a6e;}
L1bf4a68:;
edi=edi-ebx;
M16(esi,74)=(u16)edi;
L1bf4a6e:;
eax=M16(esi,190);
M16(esi,80)=(u16)eax;
eax=M16(esi,192);
M16(esi,82)=(u16)eax;
eax=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
L1bf4a88:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf4a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf4a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4aa6;}
L1bf4aa0:;
{u8 a=M8(eax,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf4aa6;}
L1bf4aa5:;
{u32 a=eax;u32 r=a+1;eax=r;}
L1bf4aa6:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bf4ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1bf4ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
x0=MV(ecx,164);
MV(eax,0)=x0;
x0=MV(ecx,180);
MV(eax,16)=x0;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bf4ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bf4ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,312));
eax=M32(ebp,12);
M16(eax,0)=(u16)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bf4b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf4b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4b15;}
L1bf4b0d:;
eax=M32(ecx,152);
M32(edx,0)=eax;
L1bf4b15:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4b24;}
L1bf4b1c:;
eax=M32(ecx,156);
M32(edx,0)=eax;
L1bf4b24:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4b33;}
L1bf4b2b:;
eax=M32(ecx,160);
M32(edx,0)=eax;
L1bf4b33:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf4b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf4b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4b4d;}
L1bf4b4a:;
M8(eax,0)=0x1u;
L1bf4b4d:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bf4b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf4b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4b6f;}
L1bf4b6a:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
L1bf4b6f:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bf4b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf4b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=0x2a20b90u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4bcb;}
L1bf4b91:;
eax=0x3911918u;
L1bf4b96:;
ecx=edi;
L1bf4b98:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf4bb8;}
L1bf4b9e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf4bb4;}
L1bf4ba2:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf4bb8;}
L1bf4baa:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf4b98;}
L1bf4bb4:;
eax=0;
goto L1bf4bbd;
L1bf4bb8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf4bbd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4bd1;}
L1bf4bc1:;
eax=M32(esi,8);
esi=esi+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4b96;}
L1bf4bcb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf4bd1:;
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf4be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf4be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x4u,0)=0x0u;
edi=M32(edi,4);
M32(ebp-0x10u,0)=edi;
eax=M32(edi,100);
ecx=M32(edi,328);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,136);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,128);
M32(ebp-0xcu,0)=ecx;
edx=M32(eax,48);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4cca;}
L1bf4c27:;
eax=M32(edx,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=eax;CP(0x1bf4c37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4f49;}
L1bf4c47:;
eax=M32(ebp-0x10u,0);
esi=0;
ecx=M32(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)(M8(eax,288));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf4c73;}
L1bf4c59:;

L1bf4c60:;
eax=M8(ecx,0);
ecx=(ecx+1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
{u8 b=0xffu,a=(u8)edx;u8 r=a+b;edx=(edx&0xffffff00u)|(u8)(r);fa=a;fb=b;fr=r;}
if(!((i8)fr==0)){goto L1bf4c60;}
L1bf4c70:;
eax=M32(ebp-0x10u,0);
L1bf4c73:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4cb4;}
L1bf4c7a:;
ebx=ecx;
ecx=M32(ebp-0x14u,0);
ebx=ebx-M32(eax,288);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x1bf4c90)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4cb4;}
L1bf4c9d:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
ecx=M32(edx,288);
ecx=ecx+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf4cb1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bf4cb4:;
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf4cc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1bf4dca;
L1bf4cca:;
ebx=M32(edi,292);
ebx=ebx+M32(edi,288);
eax=M32(ecx,20);
esi=ebx;
esi=esi*M32(ebp,12);
esi=esi+M32(edi,284);
esi=esi+M32(edi,308);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4e4f;}
L1bf4cf3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf4cfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4e58;}
L1bf4d06:;
ecx=M32(ebp-0xcu,0);
L1bf4d09:;
edx=(ebx+ebx);
M32(ecx,8)=esi;
CP(0x1bf4d14)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4f49;}
L1bf4d1f:;
ecx=M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)(M8(edi,288));
ecx=M32(ecx,32);
M32(ebp-0x4u,0)=ecx;
ecx=(ebp-0x4u);
CP(0x1bf4d36)g_esp=esp;eax=f_1bf36b0(ecx,edx);esp+=4;edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,292));
ecx=(ebp-0x4u);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
esi=eax;
CP(0x1bf4d48)g_esp=esp;eax=f_1bf36b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,288);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebp-0x4u);
M32(ebp-0x18u,0)=eax;
CP(0x1bf4d5e)g_esp=esp;eax=f_1bf36b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
ebx=eax;
CP(0x1bf4d68)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=M32(edi,300);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf4f44;}
L1bf4d74:;
eax=M32(ebp-0xcu,0);
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf4f44;}
L1bf4d80:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf4f44;}
L1bf4d8b:;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf4f3a;}
L1bf4d93:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x1bf4da1)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4f1d;}
L1bf4db2:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,308);
edx=edx+M32(ebp-0x18u,0);
CP(0x1bf4dc8)g_esp=esp;eax=f_1be0290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L1bf4dca:;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4f1d;}
L1bf4dd5:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp,8);
eax=M32(edi,316);
ecx=(eax+esi*8);
eax=M32(ecx,0);
M32(edx,1364)=eax;
eax=M32(ecx,4);
M32(edx,1368)=eax;
M32(edx,1372)=0x0u;
edx=esi*0xfcu;
esi=M32(ebp,8);
edx=edx+M32(edi,304);
x0=MV(edx,216);
MV(esi,1376)=x0;
eax=M32(edx,232);
ecx=M32(edx,236);
M32(esi,1392)=eax;
M32(esi,1396)=ecx;
edi=M32(edx,4);
M32(esi,1360)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf4e7a;}
L1bf4e41:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf4e64;}
L1bf4e45:;
edi=0x9u;
goto L1bf4f1d;
L1bf4e4f:;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf4d09;}
L1bf4e58:;
eax=0x55u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf4e64:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x10eau;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
{u32 t=eax;CP(0x1bf4e75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
goto L1bf4e7c;
L1bf4e7a:;
edi=0;
L1bf4e7c:;
eax=M32(ebp-0x4u,0);
ebx=ebx-edi;
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,1484);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf4e8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf4f1d;}
L1bf4e9b:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4f1d;}
L1bf4ea2:;
eax=M32(edx,0);
ebx=M32(eax,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4f1d;}
L1bf4eab:;
ecx=M32(esi,32);
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx+0x8000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(esi,40);
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx+0x8000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,44);
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x8000u;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 t=ebx;CP(0x1bf4efd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x10u;
eax=M32(ebp-0x34u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,32)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,40)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,44)=eax;
L1bf4f1d:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf4f31;}
L1bf4f24:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf4f2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf4f31:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf4f3a:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf4f44:;
eax=0x9u;
L1bf4f49:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf4f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf4f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x638u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edx=M32(esi,4);
M32(esp,20)=edx;
eax=M32(edx,136);
M32(esp,36)=eax;
{u32 a=edi,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf4f85;}
L1bf4f7a:;
eax=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf4f85:;
ecx=M32(ebp,20);
eax=ecx;
M32(esp,24)=ecx;
{u32 t=(esp+24),b=0x3u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 b=0x400u,a=eax;u32 r=a&b;eax=r;fr=r;}
eax=M32(esp,24);
if(((i32)fr==0)){eax=ecx;}
ecx=M32(ebp,12);
M32(esp,24)=eax;
esp-=4;M32(esp,0)=0x1bf4be0u;
eax=M32(ecx,16);
M32(esi,164)=eax;
eax=M32(ecx,20);
ecx=0;
M32(esi,168)=eax;
eax=0;
M16(esi,110)=(u16)eax;
eax=(esi+108);
M16(eax,0)=(u16)ecx;
M32(esp,80)=eax;
eax=M32(esp,28);
ecx=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx&0x3u;
eax=eax&0xfu;
M32(esp,44)=ecx;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,40);
esp-=4;M32(esp,0)=eax;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esi,72)=0x6f75746cu;
eax=(u8)eax;
ecx=M32(ecx,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+124);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x1bf500f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf53a1;}
L1bf501a:;
eax=M32(esp,24);
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(esp,165)=(u8)eax;
eax=(esp+96);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf5035)g_esp=esp;eax=f_1bf4be0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf53a1;}
L1bf5044:;
eax=M32(esp,1492);
ecx=(esp+96);
x0=MV(esp,1472);
edi=M32(esp,1488);
M32(esp,32)=eax;
eax=M32(esp,36);
esp-=4;M32(esp,0)=ecx;
MV(esp,84)=x0;
MV(esp,52)=x0;
eax=M32(eax,12);
M32(esp,32)=edi;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf507d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,124);
esp=esp+0x4u;
eax=eax&0x1u;
eax=eax|0x4u;
M32(esi,124)=eax;
eax=0;
{u32 a=M32(esp,24),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf50f5;}
L1bf5098:;
ecx=M32(esp,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=M32(esi,156);
x0=MV(esp,80);
eax=(eax&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
ecx=ecx-eax;
eax=0;
ecx=ecx+0x8000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,32)=ecx;
ecx=M32(esp,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
ecx=ecx-eax;
eax=M32(esp,32);
ecx=ecx+0x8000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,40)=ecx;
M32(edx,32)=eax;
eax=M32(esp,44);
MV(edx,12)=x0;
M32(edx,28)=edi;
M8(edx,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf50f5:;
ecx=M32(esp,136);
edi=(esi+24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,36)=edi;
eax=(eax&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
ecx=ecx-eax;
ecx=ecx+0x8000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,16)=ecx;
eax=M32(esi,156);
M32(esi,56)=ecx;
ecx=M32(esp,20);
M8(eax,8)=0x0u;
eax=M32(ecx,208);
eax=eax-M32(ecx,200);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,28)=eax;
M32(esi,60)=eax;
eax=M32(ebp,12);
M32(esi,72)=0x6f75746cu;
{u16 a=M16(eax,14),b=0x18u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf5154;}
L1bf514d:;
{u32 t=(esi+124),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
L1bf5154:;
{u32 a=M32(esp,48),b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5176;}
L1bf515e:;
{u32 a=M32(esp,60),b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5176;}
L1bf5168:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5176;}
L1bf516f:;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf51ea;}
L1bf5176:;
edx=(esp+48);
ecx=(esi+108);
CP(0x1bf5182)g_esp=esp;eax=f_1bdefd0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,16);
M32(esp,20)=eax;
eax=M32(esp,20);
edx=M32(esp,48);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,16)=eax;
eax=M32(esp,16);
M32(edi,16)=eax;
eax=M32(edi,28);
M32(esp,16)=eax;
eax=M32(esp,16);
edx=M32(esp,60);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,20)=eax;
eax=M32(esp,20);
M32(edi,28)=eax;
L1bf51ea:;
ecx=M32(esp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf51f8;}
L1bf51f2:;
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf523e;}
L1bf51f8:;
eax=(esi+108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5234;}
L1bf51ff:;
edx=M32(eax,4);
ecx=0;
esi=0;
{u16 a=(u16)ecx,b=M16(eax,2);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,28);
if(((i16)fa>=(i16)fb)){goto L1bf5234;}
L1bf5210:;
edi=M32(esp,76);
L1bf5214:;
{u32 t=(edx),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edx+8);
eax=M32(esp,32);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(edx-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(edi,2);
ecx=(u16)esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,28);
if(((i32)fa<(i32)fb)){goto L1bf5214;}
L1bf5230:;
edi=M32(esp,36);
L1bf5234:;
{u32 t=(edi+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,32);
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1bf523e:;
{u8 a=M8(esp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5360;}
L1bf5249:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
edx=M32(esp,112);
eax=M32(ecx,164);
esi=M32(edx,4);
M32(esp,32)=eax;
eax=M32(ecx,168);
M32(esp,28)=eax;
if((fa!=fb)){goto L1bf527c;}
L1bf526e:;
{u32 a=M32(esp,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf52f8;}
L1bf527c:;
eax=(u32)(i32)(i16)M16(edx,2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf52f8;}
L1bf5284:;
edi=eax;
L1bf5286:;
eax=M32(esi,0);
M32(esp,16)=eax;
eax=M32(esp,16);
edx=M32(esp,32);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,20)=eax;
eax=M32(esp,20);
M32(esi,0)=eax;
eax=M32(esi,4);
M32(esp,16)=eax;
eax=M32(esp,16);
edx=M32(esp,28);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,40)=eax;
eax=M32(esp,40);
esi=(esi+8);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esi-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bf5286;}
L1bf52f4:;
edi=M32(esp,36);
L1bf52f8:;
eax=M32(edi,16);
M32(esp,16)=eax;
eax=M32(esp,16);
edx=M32(esp,32);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,20)=eax;
eax=M32(esp,20);
M32(edi,16)=eax;
eax=M32(edi,28);
M32(esp,16)=eax;
eax=M32(esp,16);
edx=M32(esp,28);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(esp,20)=eax;
eax=M32(esp,20);
M32(edi,28)=eax;
L1bf5360:;
ecx=M32(esp,76);
edx=(esp+48);
CP(0x1bf536d)g_esp=esp;eax=f_1bdee20(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,56);
esi=M32(esp,48);
eax=eax-esi;
edx=M32(esp,60);
M32(edi,0)=eax;
eax=edx;
eax=eax-M32(esp,52);
{u8 a=M8(esp,24),b=0x10u;u8 r=a&b;(void)r;fr=r;}
M32(edi,4)=eax;
M32(edi,8)=esi;
M32(edi,12)=edx;
if(((i8)fr==0)){goto L1bf539d;}
L1bf5393:;
edx=M32(edi,28);
ecx=edi;
CP(0x1bf539d)g_esp=esp;eax=f_1bddb50(ecx,edx);esp+=4;edx=RG(edx);
L1bf539d:;
eax=M32(esp,44);
L1bf53a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf53b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bf53b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ecx=M32(eax,532);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf53e2;}
L1bf53d1:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,84);
{u32 t=eax;CP(0x1bf53dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M32(esi,0)=eax;
L1bf53e2:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf53f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf53f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf53ff;}
L1bf53fa:;
eax=(ecx+37);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf53ff:;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
edx=edx|0x3u;
esi=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=M32(ebp,20);}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){esi=edi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf542f;}
L1bf541f:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf542f;}
L1bf5426:;
edi=M32(esp,0);esp+=4;
eax=0x23u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf542f:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=esi;
CP(0x1bf543a)g_esp=esp;eax=f_1bf9b70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf5450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,8),b=0x8u;u8 r=a&b;(void)r;fr=r;}
edi=M32(esi,84);
if(((i8)fr==0)){goto L1bf5517;}
L1bf5469:;
{u8 a=M8(ebp,20),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf54c7;}
L1bf546f:;
{u8 a=M8(esi,292),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf5517;}
L1bf547b:;
ebx=M32(ebp,16);
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf550e;}
L1bf5488:;

L1bf5490:;
ecx=M32(esi,532);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,112);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf54ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,24);
esp=esp+0x14u;
eax=M16(ebp,8);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf5490;}
L1bf54be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf54c7:;
{u16 a=M16(esi,250),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf5517;}
L1bf54d0:;
ebx=M32(ebp,16);
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf550e;}
L1bf54d9:;

L1bf54e0:;
ecx=M32(esi,532);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,112);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf54fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,24);
esp=esp+0x14u;
eax=M16(ebp,8);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf54e0;}
L1bf550e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5517:;
ebx=0;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf558d;}
L1bf551e:;
edx=M32(esi,88);
eax=0x100u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5588;}
L1bf552a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=0x103u;
if(!((i32)fr==0)){ecx=eax;}
ecx=ecx|M32(ebp,20);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5540;}
L1bf553c:;
edx=0;
goto L1bf554b;
L1bf5540:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf554b;}
L1bf5544:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf557c;}
L1bf554b:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
eax=eax+ebx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bf5559)g_esp=esp;eax=f_1bf9b70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf558d;}
L1bf5560:;
{u8 a=M8(ebp,20),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf556b;}
L1bf5566:;
ecx=M32(edi,60);
goto L1bf556e;
L1bf556b:;
ecx=M32(edi,56);
L1bf556e:;
edx=M32(ebp,24);
M32(edx+ebx*4,0)=ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf558d;}
L1bf557a:;
goto L1bf551e;
L1bf557c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x23u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5588:;
eax=0x25u;
L1bf558d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf55a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf55a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,656);
esi=M32(edx,2956);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf55bd;}
L1bf55b7:;
eax=(esi+11);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf55bd:;
ecx=M32(edx,1160);
eax=M32(ebp,12);
eax=M16(ecx+eax*2,0);
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf560e;}
L1bf55d1:;
{u32 a=eax,b=0x186u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf55f1;}
L1bf55d8:;
ecx=(eax-0x187u);
{u32 a=ecx,b=M32(edx,1312);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf560e;}
L1bf55e6:;
eax=M32(edx,1316);
eax=M32(eax+ecx*4,0);
goto L1bf55fa;
L1bf55f1:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,20);
{u32 t=eax;CP(0x1bf55f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bf55fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf560e;}
L1bf55fe:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,16);
edx=eax;
CP(0x1bf560b)g_esp=esp;eax=f_1be1130(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1bf560e:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf5620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0x391192cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,96);
edi=M32(eax,656);
CP(0x1bf563c)g_esp=esp;eax=f_1bde730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf56b7;}
L1bf5642:;
esi=0;
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf56b7;}
L1bf5649:;
eax=M32(edi,1160);
edx=0x186u;
eax=M16(eax+esi*2,0);
ecx=eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf5678;}
L1bf565f:;
ecx=ecx+0xfffffe79u;
{u32 a=ecx,b=M32(edi,1312);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf56b1;}
L1bf566d:;
eax=M32(edi,1316);
eax=M32(eax+ecx*4,0);
goto L1bf5681;
L1bf5678:;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf567e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1bf5681:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf56b1;}
L1bf5685:;
ecx=M32(ebp,12);
L1bf5688:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf56a8;}
L1bf568e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf56a4;}
L1bf5692:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf56a8;}
L1bf569a:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5688;}
L1bf56a4:;
eax=0;
goto L1bf56ad;
L1bf56a8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf56ad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf56be;}
L1bf56b1:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf5649;}
L1bf56b7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf56be:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf56d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bf56d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
eax=M32(eax,8);
eax=eax&0x200u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bf56f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1bf56f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,656);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf57cd;}
L1bf5705:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,2960);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf57b6;}
L1bf5714:;
eax=M32(eax,100);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bf571f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf572f;}
L1bf5728:;
eax=(esi+64);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf572f:;
x0=(V){0,0,0,0};
ecx=edi;
MV(esi,0)=x0;
MV(esi,16)=x0;
edx=M32(edi,1324);
CP(0x1bf5746)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
ecx=edi;
edx=M32(edi,1328);
CP(0x1bf5755)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=eax;
ecx=edi;
edx=M32(edi,1336);
CP(0x1bf5765)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,8)=eax;
ecx=edi;
edx=M32(edi,1340);
CP(0x1bf5775)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
ecx=edi;
edx=M32(edi,1344);
CP(0x1bf5785)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,16)=eax;
eax=M32(edi,1352);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1348));
M8(esi,24)=(u8)eax;
eax=M16(edi,1356);
M16(esi,26)=(u16)eax;
eax=M16(edi,1360);
M16(esi,28)=(u16)eax;
M32(edi,2960)=esi;
L1bf57b6:;
x0=MV(esi,0);
ecx=M32(ebp,12);
eax=0;
MV(ecx,0)=x0;
x0=MV(esi,16);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
MV(ecx,16)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf57cd:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf57e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf57e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,8),b=0x8u;u8 r=a&b;(void)r;fr=r;}
edi=M32(esi,656);
if(((i8)fr==0)){goto L1bf582d;}
L1bf57f4:;
{u32 a=M32(esi,532),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf582d;}
L1bf57fd:;
ecx=M32(esi,96);
edx=0x39122d8u;
ecx=M32(ecx,4);
CP(0x1bf580d)g_esp=esp;eax=f_1bde630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x39117e4u;
ecx=eax;
CP(0x1bf5819)g_esp=esp;eax=f_1bde730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf582d;}
L1bf581d:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf582d;}
L1bf5823:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf5826)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf582d:;
eax=M32(edi,1304);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf5840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,0);
eax=M32(eax,96);
ecx=M32(eax,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,12);
{u32 a=eax,b=0x2a21370u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf589c;}
L1bf586a:;
{u32 a=eax,b=0x2a21aa0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf589c;}
L1bf5871:;
edx=0x39122d8u;
CP(0x1bf587b)g_esp=esp;eax=f_1bde630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x39117ccu;
ecx=eax;
CP(0x1bf5887)g_esp=esp;eax=f_1bde730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf589c;}
L1bf588b:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf589c;}
L1bf5891:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bf5895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf589c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf58b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf58b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,656);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf593d;}
L1bf58c1:;
edx=M32(esi,1456);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf58d7;}
L1bf58cf:;
eax=0x6u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf58d7:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf58fd;}
L1bf58df:;
{u32 a=M32(esi,2964),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf58f5;}
L1bf58e8:;
ecx=esi;
CP(0x1bf58ef)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,2964)=eax;
L1bf58f5:;
eax=M32(esi,2964);
M32(edi,0)=eax;
L1bf58fd:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5928;}
L1bf5904:;
{u32 a=M32(esi,2968),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5920;}
L1bf590d:;
edx=M32(esi,1460);
ecx=esi;
CP(0x1bf591a)g_esp=esp;eax=f_1bf7170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,2968)=eax;
L1bf5920:;
ecx=M32(esi,2968);
M32(edi,0)=ecx;
L1bf5928:;
edx=M32(ebp,20);
eax=0;
edi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf593f;}
L1bf5932:;
ecx=M32(esi,1464);
M32(edx,0)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf593d:;
eax=0;
L1bf593f:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf5950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(eax,656);
M8(ecx,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf597f;}
L1bf5966:;
{u32 a=M32(edx,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=0x1u;
if((fa!=fb)){eax=esi;}
M8(ecx,0)=(u8)eax;
esi=M32(esp,0);esp+=4;
L1bf597f:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf5990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,656);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf59ce;}
L1bf59a0:;
{u32 a=M32(ecx,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf59b3;}
L1bf59ac:;
eax=0x6u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf59b3:;
eax=M32(ebp,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf59ac;}
L1bf59bb:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf59ce;}
L1bf59c2:;
ecx=M32(ecx,1160);
ecx=M16(ecx+eax*2,0);
M32(edx,0)=ecx;
L1bf59ce:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf59e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf59e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp=esp-0xcu;
edx=0x39122c0u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
L1bf59f4:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5a14;}
L1bf59fa:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5a10;}
L1bf59fe:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5a14;}
L1bf5a06:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf59f4;}
L1bf5a10:;
eax=0;
goto L1bf5a19;
L1bf5a14:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf5a19:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5ae1;}
L1bf5a21:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a32:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a3d:;
edx=M32(eax,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a48:;
edi=M32(eax,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a53:;
ebx=M32(eax,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a5a:;
esi=M32(eax,12);
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a64:;
esi=M32(eax,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x4u,0);
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a71:;
eax=M32(eax,28);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf5ad5;}
L1bf5a7b:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5ad5;}
L1bf5a7f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5ad5;}
L1bf5a83:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5ad5;}
L1bf5a87:;
{u32 a=ebx,b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5ad5;}
L1bf5a8f:;
{u32 a=M32(ebp-0x8u,0),b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5ad5;}
L1bf5a98:;
{u32 a=M32(ebp-0xcu,0),b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5ad5;}
L1bf5aa1:;
{u32 a=eax,b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5ad5;}
L1bf5aa8:;
eax=M32(ebp,8);
M32(eax,44)=ecx;
ecx=M32(ebp-0x8u,0);
M32(eax,48)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,60)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,36)=esi;
M32(eax,56)=ecx;
ecx=M32(ebp-0x4u,0);
M32(eax,40)=ebx;
esi=M32(esp,0);esp+=4;
M32(eax,52)=edx;
M32(eax,64)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5ad5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x6u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5ae1:;
edx=0x39122b0u;
eax=ecx;
L1bf5ae8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5b08;}
L1bf5aee:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5b04;}
L1bf5af2:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5b08;}
L1bf5afa:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5ae8;}
L1bf5b04:;
eax=0;
goto L1bf5b0d;
L1bf5b08:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf5b0d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5b38;}
L1bf5b11:;
eax=M32(ebp,16);
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf5b26;}
L1bf5b19:;
esi=0x7u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5b26:;
ecx=M32(ebp,8);
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,28)=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5b38:;
eax=0x39122e4u;

L1bf5b40:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5b60;}
L1bf5b46:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5b5c;}
L1bf5b4a:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5b60;}
L1bf5b52:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5b40;}
L1bf5b5c:;
eax=0;
goto L1bf5b65;
L1bf5b60:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf5b65:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5b7c;}
L1bf5b69:;
eax=M32(ebp,16);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,8);
M8(eax,32)=(u8)ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5b7c:;
esi=M32(esp,0);esp+=4;
eax=0xcu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf5b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=0x39122c0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
L1bf5ba2:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5bc2;}
L1bf5ba8:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5bbe;}
L1bf5bac:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5bc2;}
L1bf5bb4:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5ba2;}
L1bf5bbe:;
eax=0;
goto L1bf5bc7;
L1bf5bc2:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf5bc7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5c03;}
L1bf5bcb:;
ecx=M32(ebp,16);
eax=M32(esi,36);
M32(ecx,0)=eax;
eax=M32(esi,40);
M32(ecx,4)=eax;
eax=M32(esi,44);
M32(ecx,8)=eax;
eax=M32(esi,48);
M32(ecx,12)=eax;
eax=M32(esi,52);
M32(ecx,16)=eax;
eax=M32(esi,56);
M32(ecx,20)=eax;
eax=M32(esi,60);
M32(ecx,24)=eax;
eax=M32(esi,64);
esi=M32(esp,0);esp+=4;
M32(ecx,28)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5c03:;
edx=0x39122b0u;
eax=ecx;

L1bf5c10:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5c30;}
L1bf5c16:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5c2c;}
L1bf5c1a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5c30;}
L1bf5c22:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5c10;}
L1bf5c2c:;
eax=0;
goto L1bf5c35;
L1bf5c30:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf5c35:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5c47;}
L1bf5c39:;
eax=M32(ebp,16);
ecx=M32(esi,28);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5c47:;
eax=0x39122e4u;

L1bf5c50:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5c70;}
L1bf5c56:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5c6c;}
L1bf5c5a:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5c70;}
L1bf5c62:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5c50;}
L1bf5c6c:;
eax=0;
goto L1bf5c75;
L1bf5c70:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf5c75:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5c87;}
L1bf5c79:;
eax=M32(ebp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,32));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5c87:;
esi=M32(esp,0);esp+=4;
eax=0xcu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf5c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=0x2a21398u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5ce4;}
L1bf5ca1:;
eax=0x3911918u;
L1bf5ca6:;
ecx=edi;
L1bf5ca8:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5cc8;}
L1bf5cae:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf5cc4;}
L1bf5cb2:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5cc8;}
L1bf5cba:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bf5ca8;}
L1bf5cc4:;
eax=0;
goto L1bf5ccd;
L1bf5cc8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1bf5ccd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5cdd;}
L1bf5cd1:;
eax=M32(esi,8);
esi=esi+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5ca6;}
L1bf5cdb:;
goto L1bf5ce4;
L1bf5cdd:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5d14;}
L1bf5ce4:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5d12;}
L1bf5ceb:;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5d12;}
L1bf5cf2:;
edx=0x39122d8u;
CP(0x1bf5cfc)g_esp=esp;eax=f_1bde630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5d12;}
L1bf5d02:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,32);
{u32 t=eax;CP(0x1bf5d0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf5d12:;
eax=0;
L1bf5d14:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf5d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1bf5d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
esp-=4;M32(esp,0)=0x190u;
esp-=4;M32(esp,0)=0x0u;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1bf5d39)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+16);
M32(edi,408)=esi;
M32(edi,404)=eax;
esp=esp+0xcu;
eax=M32(ebp,8);
M32(edi,412)=eax;
eax=M32(ebp,12);
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bf5d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bf5d60:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M8(esi,0);
{u32 a=ecx,b=0x1cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5d83;}
L1bf5d6b:;
eax=(esi+3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf5de3;}
L1bf5d72:;
eax=M8(esi,1);
ecx=M8(esi,2);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u32)(i32)(i16)eax;
eax=eax|ecx;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf5d83:;
{u32 a=ecx,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5db0;}
L1bf5d88:;
eax=(esi+5);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf5de3;}
L1bf5d8f:;
eax=M8(esi,1);
ecx=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M8(esi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf5db0:;
{u32 a=ecx,b=0xf7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf5dc0;}
L1bf5db8:;
eax=(ecx-0x8bu);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf5dc0:;
eax=(esi+2);
{u32 a=ecx,b=0xfbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf5ddf;}
L1bf5dcb:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf5de3;}
L1bf5dcf:;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xffff096cu;
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf5ddf:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf5de7;}
L1bf5de3:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf5de7:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0xfa94u;
eax=eax-ecx;
ecx=M8(esi,1);
eax=eax-ecx;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bf5e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf5e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(esp,24)=edx;
edx=0;
M32(esp,36)=edx;
M32(esp,32)=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5e25;}
L1bf5e23:;
M32(eax,0)=edx;
L1bf5e25:;
eax=0;
M32(esp,20)=edx;
edx=0;
M32(esp,32)=eax;
eax=0x4u;
M32(esp,24)=edx;
esi=0;
M32(esp,16)=eax;
ebx=0;
L1bf5e42:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5e51;}
L1bf5e46:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf619c;}
L1bf5e51:;
edx=M8(edi,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=0x4u;
eax=eax-M32(esp,16);
edx=edx&0xfu;
M32(esp,16)=eax;
{u32 a=edx,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5e77;}
L1bf5e6d:;
M32(esp,40)=0x1u;
goto L1bf5e42;
L1bf5e77:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf5ea2;}
L1bf5e7c:;
{u32 a=esi,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf5e8a;}
L1bf5e84:;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1bf5e42;
L1bf5e8a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5e92;}
L1bf5e8e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5e42;}
L1bf5e92:;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(esi+esi*4);
esi=(edx+eax*2);
eax=M32(esp,16);
goto L1bf5e42;
L1bf5ea2:;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5efa;}
L1bf5ea7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5eb6;}
L1bf5eab:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf619c;}
L1bf5eb6:;
edx=M8(edi,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=0x4u;
eax=eax-M32(esp,16);
edx=edx&0xfu;
M32(esp,16)=eax;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf5efa;}
L1bf5ed2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5ee0;}
L1bf5ed6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf5ee0;}
L1bf5eda:;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1bf5ea7;
L1bf5ee0:;
{u32 a=esi,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf5ea7;}
L1bf5ee8:;
{u32 a=ebx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf5ea7;}
L1bf5eed:;
eax=(esi+esi*4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(edx+eax*2);
eax=M32(esp,16);
goto L1bf5ea7;
L1bf5efa:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf5f04;}
L1bf5eff:;
{u32 a=edx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5f6e;}
L1bf5f04:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf5f13;}
L1bf5f08:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf619c;}
L1bf5f13:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,16));
eax=M8(edi,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xfu;
M32(esp,44)=eax;
eax=0x4u;
eax=eax-M32(esp,16);
ecx=M32(esp,44);
M32(esp,16)=eax;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf5f61;}
L1bf5f39:;
{u32 a=M32(esp,20),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf5f4d;}
L1bf5f43:;
M32(esp,36)=0x1u;
goto L1bf5f04;
L1bf5f4d:;
eax=M32(esp,20);
eax=(eax+eax*4);
eax=(ecx+eax*2);
M32(esp,20)=eax;
eax=M32(esp,16);
goto L1bf5f04;
L1bf5f61:;
ecx=M32(esp,20);
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf5f70;}
L1bf5f6a:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto L1bf5f70;
L1bf5f6e:;
ecx=0;
L1bf5f70:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf619c;}
L1bf5f78:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf5fa0;}
L1bf5f7f:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf619c;}
L1bf5f88:;
ecx=0x7fffffffu;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf5fa0:;
eax=M32(ebp,8);
eax=eax+M32(esp,24);
ecx=ecx+eax;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,32);
edi=(eax+ecx);
if((fa==fb)){goto L1bf60eb;}
L1bf5fba:;
ebx=ebx+eax;
{u32 a=ebx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf6087;}
L1bf5fc5:;
{u32 a=esi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf5ffa;}
L1bf5fcd:;
edx=0xau;
ecx=esi;
CP(0x1bf5fd9)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,36)=eax;
ecx=eax;
eax=M32(ebp,12);
edi=edi-ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(eax,0)=edi;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf5ffa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf6064;}
L1bf5ffe:;
eax=0x5u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
edx=eax;
edx=edx-ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf6064;}
L1bf6010:;
esi=esi*M32(edx*4+0x2a219a8u,0);
ecx=edi;
ecx=ecx-eax;
ebx=esi;
{u32 a=esi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6037;}
L1bf6026:;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
L1bf6037:;
eax=M32(ebp,12);
edi=(ecx+1);
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ecx;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
M32(eax,0)=edi;
eax=ecx;
M32(esp,36)=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6064:;
eax=M32(ebp,12);
edi=edi-ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
M32(esp,36)=esi;
M32(eax,0)=edi;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6087:;
ecx=M32(ebx*4+0x2a21994u,0);
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bf6091);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf60c5;}
L1bf609a:;
edx=M32(ebx*4+0x2a21998u,0);
ecx=esi;
CP(0x1bf60a8)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
edi=edi+0xfffffffcu;
eax=M32(ebp,12);
M32(eax,0)=edi;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf60c5:;
edx=ecx;
ecx=esi;
CP(0x1bf60ce)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
edi=edi+0xfffffffbu;
eax=M32(ebp,12);
M32(eax,0)=edi;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf60eb:;
ebx=ebx-ecx;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5f88;}
L1bf60f6:;
{u32 a=edi,b=0xfffffffbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf619c;}
L1bf60ff:;
ecx=0x2a219a8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bf611f;}
L1bf6108:;
eax=(edi*4);
ecx=ecx-eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bf6114);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx+edi;
ecx=0x2a219a8u;
esi=eax;
L1bf611f:;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf613a;}
L1bf6124:;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=(ebx+26);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
goto L1bf6145;
L1bf613a:;
eax=(ebx*4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf6173;}
L1bf6145:;
ecx=M32(eax+0x2a219a8u,0);
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bf614e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf619c;}
L1bf6157:;
edx=ecx;
ecx=esi;
CP(0x1bf6160)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6173:;
ecx=ecx-eax;
ecx=M32(ecx,0);
ecx=ecx*esi;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf5f88;}
L1bf6186:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf619c:;
ecx=0;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(esp,40),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((fa==fb)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf61b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf61b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(edx,412);
eax=(edx+40);
{u32 a=M32(edx,404),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6480;}
L1bf61d2:;
M8(ebx,64)=0x1u;
ecx=M32(edx,16);
edx=M32(edx,20);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf61f8;}
L1bf61e1:;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf61ed)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,20);
esp=esp+0x8u;
edi=eax;
goto L1bf624b;
L1bf61f8:;
CP(0x1bf61fd)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
edi=eax;
{u32 a=edi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6246;}
L1bf6207:;
ecx=0x5u;

L1bf6210:;
{u32 a=edi,b=M32(ecx*4+0x2a219a8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf621f;}
L1bf6219:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf6210;}
L1bf621f:;
esi=(ecx-0x5u);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi*4+0x2a219a8u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bf6223);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6234;}
L1bf6231:;
esi=(ecx-0x4u);
L1bf6234:;
edx=M32(esi*4+0x2a219a8u,0);
ecx=edi;
CP(0x1bf6242)g_esp=esp;eax=f_1bdac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L1bf624b;
L1bf6246:;
esi=0;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L1bf624b:;
{u32 a=esi;u32 r=0-a;esi=r;fa=0;fb=a;}
M32(ebx,48)=edi;
if(((i32)(fa-fb)<0)){goto L1bf6446;}
L1bf6256:;
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bf6446;}
L1bf625f:;
edi=M32(ebp,8);
ecx=M32(edi,20);
edx=M32(edi,24);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf627c;}
L1bf626d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf6275)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf62b0;
L1bf627c:;
CP(0x1bf6281)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf628f;}
L1bf6287:;
ecx=ecx*M32(esi*4+0x2a219a8u,0);
L1bf628f:;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf629e;}
L1bf6297:;
ecx=0x7fffffffu;
goto L1bf62b0;
L1bf629e:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf62ad;}
L1bf62a6:;
ecx=0x80000001u;
goto L1bf62b0;
L1bf62ad:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf62b0:;
M32(ebx,56)=ecx;
ecx=M32(edi,24);
edx=M32(edi,28);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf62cd;}
L1bf62be:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf62c6)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf6301;
L1bf62cd:;
CP(0x1bf62d2)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf62e0;}
L1bf62d8:;
ecx=ecx*M32(esi*4+0x2a219a8u,0);
L1bf62e0:;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf62ef;}
L1bf62e8:;
ecx=0x7fffffffu;
goto L1bf6301;
L1bf62ef:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf62fe;}
L1bf62f7:;
ecx=0x80000001u;
goto L1bf6301;
L1bf62fe:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf6301:;
M32(ebx,52)=ecx;
ecx=M32(edi,28);
edx=M32(edi,32);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf631e;}
L1bf630f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf6317)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf6352;
L1bf631e:;
CP(0x1bf6323)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6331;}
L1bf6329:;
ecx=ecx*M32(esi*4+0x2a219a8u,0);
L1bf6331:;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6340;}
L1bf6339:;
ecx=0x7fffffffu;
goto L1bf6352;
L1bf6340:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf634f;}
L1bf6348:;
ecx=0x80000001u;
goto L1bf6352;
L1bf634f:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf6352:;
M32(ebx,60)=ecx;
ecx=M32(edi,32);
edx=M32(edi,36);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf636f;}
L1bf6360:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf6368)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf63a3;
L1bf636f:;
CP(0x1bf6374)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6382;}
L1bf637a:;
ecx=ecx*M32(esi*4+0x2a219a8u,0);
L1bf6382:;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6391;}
L1bf638a:;
ecx=0x7fffffffu;
goto L1bf63a3;
L1bf6391:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf63a0;}
L1bf6399:;
ecx=0x80000001u;
goto L1bf63a3;
L1bf63a0:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf63a3:;
M32(ebx,72)=ecx;
ecx=M32(edi,36);
edx=M32(edi,40);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf63d4;}
L1bf63b1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1bf63b9)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x8u;
eax=M32(esi*4+0x2a219a8u,0);
M32(ebx,76)=ecx;
M32(ebx,68)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf63d4:;
CP(0x1bf63d9)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf63e7;}
L1bf63df:;
ecx=ecx*M32(esi*4+0x2a219a8u,0);
L1bf63e7:;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf640a;}
L1bf63ef:;
eax=M32(esi*4+0x2a219a8u,0);
ecx=0x7fffffffu;
M32(ebx,76)=ecx;
M32(ebx,68)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf640a:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf642d;}
L1bf6412:;
ecx=0x80000001u;
eax=M32(esi*4+0x2a219a8u,0);
M32(ebx,76)=ecx;
M32(ebx,68)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf642d:;
eax=M32(esi*4+0x2a219a8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebx,76)=ecx;
M32(ebx,68)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf6446:;
M32(ebx,48)=0x10000u;
M32(ebx,56)=0x0u;
M32(ebx,52)=0x0u;
M32(ebx,60)=0x10000u;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
M32(ebx,68)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf6480:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xa1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf6490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bf6490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,412);
eax=(esi+32);
{u32 a=M32(esi,404),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6617;}
L1bf64ad:;
ecx=M32(esi,16);
edx=M32(esi,20);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf64c8;}
L1bf64b8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf64c1)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf64f0;
L1bf64c8:;
CP(0x1bf64cd)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf64de;}
L1bf64d7:;
ecx=0x7fffffffu;
goto L1bf64f0;
L1bf64de:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf64ed;}
L1bf64e6:;
ecx=0x80000001u;
goto L1bf64f0;
L1bf64ed:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf64f0:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
M32(edi,84)=ecx;
ecx=M32(esi,20);
edx=M32(esi,24);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6521;}
L1bf6511:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf651a)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf6549;
L1bf6521:;
CP(0x1bf6526)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6537;}
L1bf6530:;
ecx=0x7fffffffu;
goto L1bf6549;
L1bf6537:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf6546;}
L1bf653f:;
ecx=0x80000001u;
goto L1bf6549;
L1bf6546:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf6549:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
M32(edi,88)=ecx;
ecx=M32(esi,24);
edx=M32(esi,28);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf657a;}
L1bf656a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf6573)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf65a2;
L1bf657a:;
CP(0x1bf657f)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6590;}
L1bf6589:;
ecx=0x7fffffffu;
goto L1bf65a2;
L1bf6590:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf659f;}
L1bf6598:;
ecx=0x80000001u;
goto L1bf65a2;
L1bf659f:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf65a2:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
M32(edi,92)=ecx;
ecx=M32(esi,28);
edx=M32(esi,32);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf65d3;}
L1bf65c3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf65cc)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
goto L1bf65fb;
L1bf65d3:;
CP(0x1bf65d8)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
ecx=eax;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf65e9;}
L1bf65e2:;
ecx=0x7fffffffu;
goto L1bf65fb;
L1bf65e9:;
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf65f8;}
L1bf65f1:;
ecx=0x80000001u;
goto L1bf65fb;
L1bf65f8:;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1bf65fb:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx+0x8000u;
ecx=ecx&0xffff0000u;
eax=0;
M32(edi,96)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf6617:;
edi=M32(esp,0);esp+=4;
eax=0xa1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf6620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf6620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,412);
eax=(esi+24);
{u32 a=M32(esi,404),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6698;}
L1bf6639:;
ecx=M32(esi,16);
edx=M32(esi,20);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6655;}
L1bf6644:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf664d)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1bf665a;
L1bf6655:;
CP(0x1bf665a)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
L1bf665a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1bf6667;}
L1bf665e:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf6667:;
M32(edi,120)=eax;
ecx=M32(esi,20);
edx=M32(esi,24);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6686;}
L1bf6675:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf667e)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1bf668b;
L1bf6686:;
CP(0x1bf668b)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
L1bf668b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf665e;}
L1bf668f:;
M32(edi,116)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf6698:;
eax=0xa1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bf66b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bf66b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,412);
eax=(esi+28);
{u32 a=M32(esi,404),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6752;}
L1bf66cd:;
ecx=M32(esi,16);
edx=M32(esi,20);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf66e9;}
L1bf66d8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf66e1)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1bf66ee;
L1bf66e9:;
CP(0x1bf66ee)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
L1bf66ee:;
M32(edi,132)=eax;
ecx=M32(esi,20);
edx=M32(esi,24);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6710;}
L1bf66ff:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf6708)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1bf6715;
L1bf6710:;
CP(0x1bf6715)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
L1bf6715:;
M32(edi,136)=eax;
ecx=M32(esi,24);
edx=M32(esi,28);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6741;}
L1bf6726:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf672f)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,140)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf6741:;
CP(0x1bf6746)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
M32(edi,140)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bf6752:;
edi=M32(esp,0);esp+=4;
eax=0xa1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

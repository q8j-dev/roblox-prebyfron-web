#include "web.h"
u32 f_1bdb420(u32,u32);
u32 f_1be0200(u32,u32);
u32 f_1be0290(u32,u32);
u32 f_1be0390(u32,u32);
u32 f_1be0450(u32,u32);
u32 f_1be05f0(u32,u32);
u32 f_1be06d0(u32,u32);
u32 f_1be07d0(u32,u32);
u32 f_1be0f50(u32,u32);
u32 f_1bfef90(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1bff170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bff170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=(esp+16);
ecx=edi;
eax=M32(edi,28);
M32(esp,24)=eax;
eax=M32(edi,8);
M32(esp,44)=eax;
CP(0x1bff197)g_esp=esp;eax=f_1be06d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,32)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff3f5;}
L1bff1a7:;
eax=(esp+32);
edx=0x2a21c34u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1bff1b8)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff3f5;}
L1bff1c7:;
eax=M32(esp,32);
{u32 a=eax,b=0x4f54544fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff200;}
L1bff1d2:;
eax=(esp+20);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(esp+36);
CP(0x1bff1e2)g_esp=esp;eax=f_1bfef90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff3f5;}
L1bff1f1:;
eax=M32(esp,32);
ecx=M32(esp,20);
esi=(esi&0xffff0000u)|(u16)(M16(esp,36));
goto L1bff208;
L1bff200:;
esi=(esi&0xffff0000u)|(u16)(M16(esp,36));
ecx=(u16)esi;
L1bff208:;
edx=M32(ebp,8);
M32(edx,148)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(u16)ecx;
esp-=4;M32(esp,0)=0x0u;
M16(edx,152)=(u16)ecx;
edx=0x10u;
ecx=M32(esp,32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bff233)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x10u;
M32(ecx,156)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff3f5;}
L1bff24b:;
edx=M32(esp,44);
ecx=edi;
edx=(edx+12);
CP(0x1bff259)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff3f5;}
L1bff261:;
edx=(u16)esi;
ecx=edi;
M32(esp,20)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
CP(0x1bff272)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff3f5;}
L1bff27e:;
esi=0;
M32(esp,16)=esi;
{u16 a=(u16)eax,b=M16(esp,36);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff3e0;}
L1bff28f:;

L1bff290:;
eax=M32(edi,32);
edx=0;
esi=M32(edi,36);
M32(esp,24)=esi;
ecx=(eax+3);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff2c4;}
L1bff2a3:;
edx=M8(eax,0);
eax=eax+0x4u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(eax-0x3u,0);
edx=edx|ecx;
ecx=M8(eax-0x2u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(eax-0x1u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
L1bff2c4:;
ecx=(eax+3);
M32(edi,32)=eax;
esi=0;
M32(esp,32)=edx;
{u32 a=ecx,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff2f6;}
L1bff2d5:;
esi=M8(eax,0);
eax=eax+0x4u;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M8(eax-0x3u,0);
esi=esi|ecx;
ecx=M8(eax-0x2u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
ecx=M8(eax-0x1u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
L1bff2f6:;
M32(esp,36)=esi;
ecx=(eax+3);
esi=0;
M32(edi,32)=eax;
{u32 a=ecx,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff328;}
L1bff307:;
esi=M8(eax,0);
eax=eax+0x4u;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M8(eax-0x3u,0);
esi=esi|ecx;
ecx=M8(eax-0x2u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
ecx=M8(eax-0x1u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
L1bff328:;
M32(edi,32)=eax;
ecx=(eax+3);
edi=0;
M32(esp,40)=esi;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff35b;}
L1bff33a:;
edi=M8(eax,0);
eax=eax+0x4u;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M8(eax-0x3u,0);
edi=edi|ecx;
ecx=M8(eax-0x2u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|ecx;
ecx=M8(eax-0x1u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|ecx;
L1bff35b:;
ecx=M32(ebp,12);
M32(esp,44)=edi;
M32(ecx,32)=eax;
eax=M32(ecx,4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bff3ce;}
L1bff36c:;
eax=eax-esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bff389;}
L1bff372:;
{u32 a=edx,b=0x686d7478u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff382;}
L1bff37a:;
{u32 a=edx,b=0x766d7478u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff3ce;}
L1bff382:;
eax=eax&0xfffffffcu;
M32(esp,44)=eax;
L1bff389:;
esi=M32(esp,16);
eax=0;
ecx=0;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff3b0;}
L1bff396:;
eax=M32(ebp,8);
edi=M32(eax,156);

L1bff3a0:;
eax=(u16)ecx;
eax=eax+eax;
{u32 a=M32(edi+eax*8,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff3d2;}
L1bff3aa:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bff3a0;}
L1bff3b0:;
ecx=M32(ebp,8);
x0=MV(esp,32);
eax=(u16)esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,156);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,16)=esi;
MV(eax,0)=x0;
goto L1bff3d2;
L1bff3ce:;
esi=M32(esp,16);
L1bff3d2:;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L1bff290;}
L1bff3e0:;
eax=M32(ebp,8);
ecx=edi;
M16(eax,152)=(u16)esi;
CP(0x1bff3f1)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,28);
L1bff3f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bff400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff448;}
L1bff40f:;
edx=M16(edi,152);
eax=M32(edi,156);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff437;}
L1bff425:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff430;}
L1bff429:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff440;}
L1bff430:;
eax=eax+0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bff425;}
L1bff437:;
edi=M32(esp,0);esp+=4;
eax=0x8eu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bff440:;
edx=M32(ebp,16);
edx=edx+M32(eax,8);
goto L1bff451;
L1bff448:;
eax=M32(edi,104);
edx=M32(ebp,16);
ecx=M32(eax,4);
L1bff451:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff468;}
L1bff458:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff466;}
L1bff45e:;
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bff466:;
ecx=esi;
L1bff468:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,104);
CP(0x1bff474)g_esp=esp;eax=f_1be0290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bff480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,508);
esp-=4;M32(esp,0)=0x68656164u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bff49a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff4b8;}
L1bff4a1:;
ecx=M32(ebp,12);
eax=(esi+160);
esp-=4;M32(esp,0)=eax;
edx=0x2a21bc8u;
CP(0x1bff4b5)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1bff4b8:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bff4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,508);
esp-=4;M32(esp,0)=0x62686564u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bff4da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff4f8;}
L1bff4e1:;
ecx=M32(ebp,12);
eax=(esi+160);
esp-=4;M32(esp,0)=eax;
edx=0x2a21bc8u;
CP(0x1bff4f5)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1bff4f8:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bff500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x6d617870u;
esi=(eax+260);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,508);
{u32 t=eax;CP(0x1bff522)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff5a0;}
L1bff529:;
esp-=4;M32(esp,0)=esi;
edx=0x2a21d04u;
ecx=edi;
CP(0x1bff536)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff5a0;}
L1bff53d:;
ecx=0;
{u32 a=M32(esi,0),b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,6)=ecx;
M32(esi,10)=ecx;
M32(esi,14)=ecx;
M32(esi,18)=ecx;
M32(esi,22)=ecx;
M32(esi,26)=ecx;
M16(esi,30)=(u16)ecx;
if(((i32)fa<(i32)fb)){goto L1bff5a0;}
L1bff55d:;
esp-=4;M32(esp,0)=esi;
edx=0x2a21d58u;
ecx=edi;
CP(0x1bff56a)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff5a0;}
L1bff571:;
{u16 a=M16(esi,20),b=0x40u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff581;}
L1bff578:;
ecx=0x40u;
M16(esi,20)=(u16)ecx;
L1bff581:;
ecx=0xfffbu;
{u16 a=M16(esi,16),b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bff590;}
L1bff58c:;
M16(esi,16)=(u16)ecx;
L1bff590:;
{u16 a=M16(esi,30),b=0x64u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bff5a0;}
L1bff597:;
ecx=0x64u;
M16(esi,30)=(u16)ecx;
L1bff5a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bff5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x6e616d65u;
eax=M32(edi,28);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
esi=(eax+344);
M32(esi,16)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,508);
{u32 t=eax;CP(0x1bff5e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff717;}
L1bff5eb:;
eax=M32(edi,8);
edx=0x2a21b70u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp-0x4u,0)=eax;
CP(0x1bff5fe)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff717;}
L1bff60c:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,4);
edx=(ecx+6);
eax=(ebx+ebx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bff63c;}
L1bff630:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x91u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bff63c:;
ecx=M32(ebp-0xcu,0);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
edx=0x14u;
M32(esi,4)=0x0u;
CP(0x1bff659)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
esp=esp+0x10u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff716;}
L1bff66a:;
edx=M32(ebp-0x10u,0);
ecx=edi;
CP(0x1bff674)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff716;}
L1bff67f:;
esi=M32(esi,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff6de;}
L1bff686:;
esp-=4;M32(esp,0)=esi;
edx=0x2a22064u;
ecx=edi;
CP(0x1bff693)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff6d9;}
L1bff69d:;
ecx=M16(esi,8);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bff6d9;}
L1bff6a6:;
eax=M32(ebp,8);
edx=M32(ebp-0x4u,0);
eax=M32(eax,352);
eax=eax+M32(esi,12);
edx=edx+eax;
M32(esi,12)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bff6cc;}
L1bff6bf:;
eax=(edx+ecx);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bff6cc;}
L1bff6c7:;
esi=esi+0x14u;
goto L1bff6d9;
L1bff6cc:;
eax=0;
M32(esi,12)=0x0u;
M16(esi,8)=(u16)eax;
L1bff6d9:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff686;}
L1bff6de:;
ebx=M32(ebp,8);
eax=0x66666667u;
ecx=edi;
esi=esi-M32(ebx,356);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebx,348)=eax;
CP(0x1bff705)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffff0000u)|(u16)(M16(ebx,348));
M16(ebx,340)=(u16)eax;
eax=M32(ebp,12);
L1bff716:;
ebx=M32(esp,0);esp+=4;
L1bff717:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bff720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,96);
edi=M32(esi,348);
ebx=M32(eax,8);
eax=M32(esi,356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff78b;}
L1bff73f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff76d;}
L1bff743:;
esi=(eax+16);
L1bff746:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff756;}
L1bff74c:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bff753)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bff756:;
eax=0;
M32(esi,0)=0x0u;
M16(esi-0x8u,0)=(u16)eax;
esi=esi+0x14u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bff746;}
L1bff76a:;
esi=M32(ebp,8);
L1bff76d:;
eax=M32(esi,356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff781;}
L1bff777:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bff77e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bff781:;
M32(esi,356)=0x0u;
L1bff78b:;
eax=0;
M32(esi,348)=0x0u;
edi=M32(esp,0);esp+=4;
M16(esi,344)=(u16)eax;
M32(esi,352)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bff7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,508);
ebx=(edi+504);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x636d6170u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bff7d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff804;}
L1bff7d9:;
edx=M32(ebx,0);
ecx=esi;
CP(0x1bff7e2)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff7fe;}
L1bff7e8:;
eax=M32(esi,32);
M32(edi,500)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
M32(esi,32)=ecx;
M32(esi,36)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bff7fe:;
M32(ebx,0)=0x0u;
L1bff804:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bff810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,508);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4f532f32u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bff82c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff8b1;}
L1bff833:;
esi=esi+0x16cu;
edx=0x2a21f68u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bff846)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff8b1;}
L1bff84d:;
ecx=0;
M32(esi,80)=eax;
{u16 a=M16(esi,0),b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,88)=ecx;
M32(esi,92)=ecx;
M32(esi,96)=ecx;
ecx=0xffffu;
M32(esi,84)=eax;
M16(esi,100)=(u16)ecx;
if((ca<cb)){goto L1bff8b1;}
L1bff86d:;
esp-=4;M32(esp,0)=esi;
edx=0x2a21ef0u;
ecx=edi;
CP(0x1bff87a)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff8b1;}
L1bff881:;
{u16 a=M16(esi,0),b=0x2u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bff8b1;}
L1bff887:;
esp-=4;M32(esp,0)=esi;
edx=0x2a21d94u;
ecx=edi;
CP(0x1bff894)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff8b1;}
L1bff89b:;
{u16 a=M16(esi,0),b=0x5u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bff8b1;}
L1bff8a1:;
esp-=4;M32(esp,0)=esi;
edx=0x2a22128u;
ecx=edi;
CP(0x1bff8ae)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1bff8b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bff8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,508);
esp-=4;M32(esp,0)=0x706f7374u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bff8da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff8f8;}
L1bff8e1:;
ecx=M32(ebp,12);
eax=(esi+468);
esp-=4;M32(esp,0)=eax;
edx=0x2a21e90u;
CP(0x1bff8f5)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1bff8f8:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bff900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,508);
esp-=4;M32(esp,0)=0x50434c54u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bff91a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bff938;}
L1bff921:;
ecx=M32(ebp,12);
eax=(esi+548);
esp-=4;M32(esp,0)=eax;
edx=0x2a22018u;
CP(0x1bff935)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1bff938:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bff940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bff940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,28);
esp-=4;M32(esp,0)=esi;
M32(ebp,12)=eax;
eax=M32(edi,508);
esp-=4;M32(esp,0)=0x67617370u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bff963)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffb4d;}
L1bff96e:;
edx=(eax+4);
ecx=esi;
CP(0x1bff978)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffb4d;}
L1bff980:;
edx=M32(esi,32);
ecx=0;
eax=(edx+1);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff9a1;}
L1bff98d:;
ecx=M8(edx,0);
edx=edx+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M8(edx-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
ecx=(u16)ecx;
L1bff9a1:;
M32(esi,32)=edx;
M16(edi,540)=(u16)ecx;
ecx=0;
edx=M32(esi,32);
eax=(edx+1);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bff9cc;}
L1bff9b8:;
ecx=M8(edx,0);
edx=edx+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M8(edx-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
ecx=(u16)ecx;
L1bff9cc:;
M32(esi,32)=edx;
M16(edi,542)=(u16)ecx;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bff9f5;}
L1bff9dc:;
eax=M32(esi,0);
ecx=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bff9ef;}
L1bff9e5:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bff9ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bff9ef:;
M32(esi,0)=0x0u;
L1bff9f5:;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
{u16 a=M16(edi,540),b=0x2u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bffa21;}
L1bffa0d:;
eax=0;
M16(edi,542)=(u16)eax;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffa21:;
esp-=4;M32(esp,0)=ebx;
ebx=M16(edi,542);
M32(ebp,8)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bffb68;}
L1bffa34:;
ecx=(ebx*4);
eax=0;
ebx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bffa6e;}
L1bffa46:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1bffa50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffa5e;}
L1bffa59:;
eax=(ebx+64);
goto L1bffa6e;
L1bffa5e:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bffa69)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
L1bffa6e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffb53;}
L1bffa76:;
eax=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bffa85)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,544)=ebx;
L1bffa8e:;
ebx=M32(ebp,8);
L1bffa91:;
edx=(ebx*4);
ecx=esi;
CP(0x1bffa9f)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffb4c;}
L1bffaaa:;
eax=M32(edi,544);
edi=0;
M32(ebp,8)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bffb1c;}
L1bffab9:;

L1bffac0:;
edx=M32(esi,32);
ecx=0;
eax=(edx+1);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bffae1;}
L1bffacd:;
ecx=M8(edx,0);
edx=edx+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M8(edx-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
ecx=(u16)ecx;
L1bffae1:;
eax=M32(ebp,8);
M32(esi,32)=edx;
M16(eax+edi*4,0)=(u16)ecx;
ecx=0;
edx=M32(esi,32);
eax=(edx+1);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bffb0c;}
L1bffaf8:;
ecx=M8(edx,0);
edx=edx+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M8(edx-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
ecx=(u16)ecx;
L1bffb0c:;
eax=M32(ebp,8);
M32(esi,32)=edx;
M16(eax+edi*4,2)=(u16)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bffac0;}
L1bffb1c:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bffb3b;}
L1bffb22:;
ecx=M32(esi,0);
eax=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bffb35;}
L1bffb2b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bffb32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bffb35:;
M32(esi,0)=0x0u;
L1bffb3b:;
eax=M32(ebp,12);
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
L1bffb4c:;
ebx=M32(esp,0);esp+=4;
L1bffb4d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffb53:;
M32(edi,544)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bffa8e;}
L1bffb61:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffb68:;
M32(edi,544)=0x0u;
goto L1bffa91;
}
u32 f_1bffb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bffb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,16));
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0x686d7478u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x766d7478u;
if(((i8)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,508);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bffbad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffbe3;}
L1bffbb6:;
ecx=M32(ebp-0x4u,0);
edx=0;
eax=M32(ebp,12);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
edx=(edx*8+684);
M32(edx+edi,0)=ecx;
ecx=0;
eax=M32(eax,8);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ecx=(ecx*4+784);
M32(ecx+edi,0)=eax;
eax=esi;
L1bffbe3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bffbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bffbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,508);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1bffc20;}
L1bffc0a:;
esp-=4;M32(esp,0)=0x76686561u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bffc12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffc50;}
L1bffc19:;
eax=0x128u;
goto L1bffc34;
L1bffc20:;
esp-=4;M32(esp,0)=0x68686561u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1bffc28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffc50;}
L1bffc2f:;
eax=0xd8u;
L1bffc34:;
esi=esi+eax;
edx=0x2a21c80u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bffc43)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffc50;}
L1bffc4a:;
M32(esi,36)=eax;
M32(esi,40)=eax;
L1bffc50:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bffc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bffc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,104);
if((fa==fb)){goto L1bffc86;}
L1bffc73:;
ecx=M32(eax,788);
edi=0x14au;
edx=M32(eax,692);
goto L1bffc97;
L1bffc86:;
ecx=M32(eax,784);
edi=0xfau;
edx=M32(eax,684);
L1bffc97:;
eax=M16(edi+eax,0);
edx=edx+ecx;
M32(ebp-0x4u,0)=edx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bffcf4;}
L1bffca5:;
edi=M32(ebp,16);
ebx=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bffd09;}
L1bffcae:;
ecx=(ecx+edi*4);
eax=(ecx+4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bffcf4;}
L1bffcb8:;
edx=ecx;
ecx=esi;
CP(0x1bffcc1)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffcf4;}
L1bffcc8:;
edx=(ebp+12);
ecx=esi;
CP(0x1bffcd2)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,24);
M16(ecx,0)=(u16)eax;
if((fa!=fb)){goto L1bffcf4;}
L1bffcde:;
edx=(ebp+12);
ecx=esi;
CP(0x1bffce8)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
M16(ecx,0)=(u16)eax;
if((fa==fb)){goto L1bffd02;}
L1bffcf4:;
eax=M32(ebp,20);
ecx=0;
M16(eax,0)=(u16)ecx;
eax=M32(ebp,24);
M16(eax,0)=(u16)ecx;
L1bffd02:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffd09:;
eax=(ecx+ebx*4);
M32(ebp,8)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bffcf4;}
L1bffd13:;
edx=(eax-0x4u);
ecx=esi;
CP(0x1bffd1d)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffcf4;}
L1bffd24:;
edx=(ebp+12);
ecx=esi;
CP(0x1bffd2e)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,24);
M16(ecx,0)=(u16)eax;
if((fa!=fb)){goto L1bffcf4;}
L1bffd3a:;
eax=M32(ebp,8);
edi=edi-ebx;
edx=(eax+edi*2);
eax=(edx+2);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bffd59;}
L1bffd4a:;
eax=M32(ebp,20);
ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M16(eax,0)=(u16)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffd59:;
ecx=esi;
CP(0x1bffd60)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffd02;}
L1bffd67:;
edx=(ebp+12);
ecx=esi;
CP(0x1bffd71)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bffd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bffd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
M32(eax,16)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bffd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bffd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(edx+4);
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bffde9;}
L1bffda2:;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx+edx);
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bffde9;}
L1bffdb7:;
{u32 a=ecx,b=0x106u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bffde9;}
L1bffdbf:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bffde4;}
L1bffdc5:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,80);
edx=edx+0x6u;
ecx=0;

L1bffdd0:;
eax=M8(edx,0);
edx=(edx+1);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bffdf5;}
L1bffdda:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bffdd0;}
L1bffde3:;
edi=M32(esp,0);esp+=4;
L1bffde4:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffde9:;
edx=0x8u;
ecx=esi;
SG(ebp);CP(0x1bffdf5)g_esp=esp;eax=f_1bdb420(ecx,edx);esp=RG(esp);
TRAP(0x1bffdf5);
L1bffdf5:;
edx=0x10u;
ecx=esi;
SG(ebp);CP(0x1bffe01)g_esp=esp;eax=f_1bdb420(ecx,edx);esp=RG(esp);
TRAP(0x1bffe01);
}
u32 f_1bffe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bffe10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bffe2b;}
L1bffe1e:;
eax=M32(ebp,8);
eax=M32(eax,16);
eax=M8(eax+ecx,6);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L1bffe2b:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1bffe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bffe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=M32(eax,16);
eax=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bffe66;}
L1bffe47:;
ecx=M8(eax+edx,6);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bffe5f;}
L1bffe50:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bffe47;}
L1bffe58:;
M32(esi,0)=ecx;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffe5f:;
M32(esi,0)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1bffe66:;
eax=0;
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bffe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1bffe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
eax=M32(eax,16);
M32(edx,4)=0x0u;
ecx=M8(eax,4);
eax=M8(eax,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=0;
M32(edx,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1bffea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bffea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(edx+4);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c0000b;}
L1bffebb:;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx+edx);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c0000b;}
L1bffed7:;
{u32 a=ecx,b=0x206u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c0000b;}
L1bffee3:;
eax=(edx+6);
M32(ebp,8)=0x0u;
ebx=0;

L1bffef0:;
edi=eax;
eax=eax+0x2u;
edx=M8(edi,0);
ecx=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=M32(esi,72),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfff10;}
L1bfff07:;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c0000b;}
L1bfff10:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(ebp,8);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=edx;
M32(ebp,8)=ecx;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bffef0;}
L1bfff28:;
ecx=(ecx*8+10);
ecx=ecx+edi;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c0000b;}
L1bfff3d:;
M32(ebp-0x4u,0)=0x0u;
L1bfff44:;
edi=M8(eax,0);
ecx=M8(eax,1);
edx=M8(eax,2);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(eax+4);
eax=M8(ecx-0x1u,0);
edx=edx|eax;
eax=M8(ecx,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ebx=(u32)(i32)(i16)(u16)eax;
eax=M8(ecx,1);
ebx=ebx|eax;
M32(ebp-0x8u,0)=edx;
eax=(ecx+4);
ecx=M8(eax-0x2u,0);
edx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=M8(eax-0x1u,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bffff2;}
L1bfff90:;
{u32 a=M32(esi,72),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bfffa8;}
L1bfff96:;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c0000b;}
L1bfff9e:;
eax=(ecx+edi);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c0000b;}
L1bfffa8:;
edi=M32(ebp,12);
eax=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bffff2;}
L1bfffb1:;
eax=(edi-0x2u);
eax=eax+edx;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c00023;}
L1bfffbb:;
eax=(eax+ecx*2);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c00023;}
L1bfffc3:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa<(i32)fb)){goto L1bffff2;}
L1bfffcb:;
edi=(edx+ecx*2);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bffff2;}
L1bfffd2:;
edx=M8(eax,0);
eax=eax+0x2u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(eax-0x1u,0);
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1bfffee;}
L1bfffe3:;
ecx=(edx+ebx);
ecx=(u16)ecx;
{u32 a=ecx,b=M32(esi,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c00017;}
L1bfffee:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bfffd2;}
L1bffff2:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bfff44;}
L1c00002:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c0000b:;
edx=0x8u;
ecx=esi;
SG(ebp);CP(0x1c00017)g_esp=esp;eax=f_1bdb420(ecx,edx);esp=RG(esp);
TRAP(0x1c00017);
L1c00017:;
edx=0x10u;
ecx=esi;
SG(ebp);CP(0x1c00023)g_esp=esp;eax=f_1bdb420(ecx,edx);esp=RG(esp);
TRAP(0x1c00023);
L1c00023:;
edx=0x9u;
ecx=esi;
SG(ebp);CP(0x1c0002f)g_esp=esp;eax=f_1bdb420(ecx,edx);esp=RG(esp);
TRAP(0x1c0002f);
}

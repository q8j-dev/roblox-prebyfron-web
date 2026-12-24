#include "web.h"
u32 f_6f8bd0(u32,u32);
u32 f_1b751b0(u32,u32);
u32 f_1b75540(u32,u32);
u32 f_1b75810(u32,u32);
u32 f_1b75a80(u32,u32);
u32 f_1b76580(u32,u32);
u32 f_1b76c60(u32,u32);
u32 f_1b76d70(u32,u32);
u32 f_1b76f20(u32,u32);
u32 f_1b76fb0(u32,u32);
u32 f_1b76ff0(u32,u32);
u32 f_1b77030(u32,u32);
u32 f_1b78020(u32,u32);
u32 f_1b788a0(u32,u32);
u32 f_1b795e0(u32,u32);
u32 f_1b79e70(u32,u32);
u32 f_1b7ab40(u32,u32);
u32 f_1b7b310(u32,u32);
u32 f_1b7b760(u32,u32);
u32 f_1b7c5e0(u32,u32);
u32 f_1b7ecb0(u32,u32);
u32 f_1b7ee90(u32,u32);
u32 f_1b7fb80(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_1b78020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b78020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x14u,0)=0xff3fu;

L1b78040:;
esi=M32(ebx,10244);
{u32 a=esi,b=0x7fbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b78059;}
L1b7804e:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ecx=ebx;
CP(0x1b78057)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=0;
L1b78059:;
M32(esi+ebx,0)=0x435b213cu;
M8(esi+ebx,4)=0x44u;
esi=esi+0x5u;
M32(ebx,10244)=esi;
{u32 a=esi,b=0x7fcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b78429;}
L1b7807a:;
edi=M32(ebx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7808c;}
L1b78085:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
goto L1b7841c;
L1b7808c:;
ecx=(ebx+2048);
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78247;}
L1b7809e:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78247;}
L1b780a7:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78222;}
L1b780b0:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78225;}
L1b780b9:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78218;}
L1b780c2:;
edx=ecx;
L1b780c4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78124;}
L1b780cd:;
M8(edx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b78206;}
L1b780db:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78206;}
L1b780e4:;


L1b780f0:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78206;}
L1b780fd:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b780f0;}
L1b7811f:;
goto L1b78206;
L1b78124:;
eax=(edi-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7816f;}
L1b7812f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7816f;}
L1b78134:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7816f;}
L1b7813f:;
ecx=(u8)ecx;
edi=edi&0xffffff3fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b78206;
L1b7816f:;
eax=(edi-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b781cd;}
L1b7817a:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b781cd;}
L1b7817f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b781cd;}
L1b7818a:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b781cd;}
L1b78195:;
ecx=(u8)ecx;
edi=edi&0xffffff1fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b78206;
L1b781cd:;
eax=(edi-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78204;}
L1b781d8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78204;}
L1b781dd:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78204;}
L1b781e6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78204;}
L1b781ef:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78204;}
L1b781f8:;
M8(edx,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b78206;
L1b78204:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b78206:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b780c4;}
L1b7820e:;
esi=M32(ebp-0x8u,0);
edx=edx-esi;
goto L1b78417;
L1b78218:;
esi=M32(ebp-0x8u,0);
edx=0;
goto L1b7841a;
L1b78222:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b78225:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7823a)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x8u,0);
esp=esp+0x10u;
edx=eax;
goto L1b7841a;
L1b78247:;
edx=ecx;

L1b78250:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b782be;}
L1b78259:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b783eb;}
L1b7826d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b783eb;}
L1b78276:;

L1b78280:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b783eb;}
L1b7828d:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78280;}
L1b782b9:;
goto L1b783eb;
L1b782be:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78304;}
L1b782cc:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78304;}
L1b782d1:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78304;}
L1b782dc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x14u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b783eb;
L1b78304:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78359;}
L1b7830f:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78359;}
L1b78314:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78359;}
L1b7831f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78359;}
L1b78328:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b783eb;
L1b78359:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b783e9;}
L1b78368:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b783e9;}
L1b78371:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b783e9;}
L1b7837c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b783e9;}
L1b78388:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b783e9;}
L1b78394:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b783eb;
L1b783e9:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b783eb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78250;}
L1b783f3:;
esi=M32(ebp-0x8u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78412;}
L1b783fb:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78412;}
L1b78401:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78401;}
L1b78412:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b78417:;
ebx=M32(ebp-0xcu,0);
L1b7841a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7841c:;
ecx=M32(ebx,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b78427)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
L1b78429:;
M32(esi+ebx,0)=0x5b415441u;
edi=(esi+4);
esi=M32(ebp-0x10u,0);
edx=esi;
M32(ebx,10244)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7845c;}
L1b78444:;
{u8 a=(u8)ecx,b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78454;}
L1b78449:;
{u8 a=M8(esi,1),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78454;}
L1b7844e:;
{u8 a=M8(esi,2),b=0x3eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7845c;}
L1b78454:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b78444;}
L1b7845c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(esi+2);
if(((i8)fr==0)){eax=esi;}
M32(ebp-0x10u,0)=eax;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esi=(edi+eax);
{u32 a=esi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7848a;}
L1b78476:;
eax=(edi+ebx);
esp-=4;M32(esp,0)=eax;
CP(0x1b7847f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,10244)=esi;
goto L1b78491;
L1b7848a:;
ecx=ebx;
CP(0x1b78491)g_esp=esp;eax=f_1b76d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b78491:;
esi=M32(ebx,10244);
{u32 a=esi,b=0x7fdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7886a;}
L1b784a3:;
edi=M32(ebx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b784c0;}
L1b784ae:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b784bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b78868;
L1b784c0:;
ecx=(ebx+2048);
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78682;}
L1b784d2:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78682;}
L1b784db:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7865f;}
L1b784e4:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78662;}
L1b784ed:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78655;}
L1b784f6:;
eax=ecx;
L1b784f8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78555;}
L1b78502:;
M8(eax,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b78643;}
L1b78510:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78643;}
L1b78519:;

L1b78520:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78643;}
L1b7852e:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78520;}
L1b78550:;
goto L1b78643;
L1b78555:;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b785a2;}
L1b78560:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b785a2;}
L1b78565:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b785a2;}
L1b78572:;
edx=(u8)edx;
edi=edi&0xffffff3fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b78643;
L1b785a2:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78604;}
L1b785ad:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78604;}
L1b785b2:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78604;}
L1b785bf:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78604;}
L1b785cc:;
edx=(u8)edx;
edi=edi&0xffffff1fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b78643;
L1b78604:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78641;}
L1b7860f:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78641;}
L1b78614:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78641;}
L1b7861f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78641;}
L1b7862a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78641;}
L1b78635:;
M8(eax,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b78643;
L1b78641:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b78643:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b784f8;}
L1b7864b:;
esi=M32(ebp-0x8u,0);
eax=eax-esi;
goto L1b78858;
L1b78655:;
esi=M32(ebp-0x8u,0);
eax=0;
goto L1b7885b;
L1b7865f:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b78662:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b78677)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L1b7885b;
L1b78682:;
eax=ecx;
L1b78684:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b786ef;}
L1b7868e:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7882c;}
L1b786a2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7882c;}
L1b786ab:;

L1b786b0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7882c;}
L1b786be:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b786b0;}
L1b786ea:;
goto L1b7882c;
L1b786ef:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78737;}
L1b786fd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78737;}
L1b78702:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78737;}
L1b7870f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x14u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7882c;
L1b78737:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78793;}
L1b78742:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78793;}
L1b78747:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78793;}
L1b78754:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78793;}
L1b7875f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7882c;
L1b78793:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7882a;}
L1b787a2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7882a;}
L1b787ab:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7882a;}
L1b787b8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7882a;}
L1b787c6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7882a;}
L1b787d4:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp-0x2u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7882c;
L1b7882a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7882c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78684;}
L1b78834:;
esi=M32(ebp-0x8u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78853;}
L1b7883c:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78853;}
L1b78842:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78842;}
L1b78853:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b78858:;
ebx=M32(ebp-0xcu,0);
L1b7885b:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b78868)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b78868:;
esi=0;
L1b7886a:;
edx=M32(ebp-0x10u,0);
eax=(esi+3);
M16(esi+ebx,0)=0x5d5du;
M8(esi+ebx,2)=0x3eu;
M32(ebx,10244)=eax;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78040;}
L1b7888a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b788a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b788a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=edi;
eax=(esi-0x1u);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b79575;}
L1b788c0:;
switch(eax){case 0:goto L1b788c7;case 1:goto L1b78905;case 2:goto L1b78d37;case 3:goto L1b7914e;default:BADJMP(0x1b788c0,eax);}
L1b788c7:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b795be;}
L1b788d2:;
eax=M32(edi,10244);
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b788ef;}
L1b788e1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b788ea)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
eax=0;
L1b788ef:;
M8(eax+edi,0)=(u8)ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,10244)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b788d2;}
L1b788fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b78905:;
ebx=M32(ebp,12);
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b795be;}
L1b78913:;
M32(ebp-0x18u,0)=0xff3fu;

L1b78920:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
esi=M32(edi,10244);
M8(ebp-0x2u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)ecx;
{u32 a=esi,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b78d14;}
L1b7893d:;
edi=M32(edi,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7895d;}
L1b78948:;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edi,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b78958)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b78d09;
L1b7895d:;
edx=M32(ebp-0xcu,0);
ecx=(edx+2048);
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78b19;}
L1b78972:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78b19;}
L1b7897b:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78af6;}
L1b78984:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78af9;}
L1b7898d:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78aeb;}
L1b78996:;
eax=ecx;
edi=0x3fu;

L1b789a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
ebx=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b789f6;}
L1b789aa:;
M8(eax,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b78ad9;}
L1b789b8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78ad9;}
L1b789c1:;
ecx=M32(edx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78ad9;}
L1b789cf:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
edx=edx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b789c1;}
L1b789f1:;
goto L1b78ad9;
L1b789f6:;
ecx=(ebx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78a3d;}
L1b78a01:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78a3d;}
L1b78a06:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78a3d;}
L1b78a13:;
ebx=ebx&0xffffff3fu;
ecx=(u8)(ecx>>8);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)ebx;
if((fa>fb)){ecx=edi;}
edx=edx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b78ad9;
L1b78a3d:;
ecx=(ebx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78a9a;}
L1b78a48:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78a9a;}
L1b78a4d:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78a9a;}
L1b78a5a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(ebp,11)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78a9a;}
L1b78a68:;
ebx=ebx&0xffffff1fu;
ecx=(u8)(ecx>>8);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
ecx=M8(ebp,11);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)ebx;
if((fa>fb)){ecx=edi;}
edx=edx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b78ad9;
L1b78a9a:;
ecx=(ebx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78ad7;}
L1b78aa5:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78ad7;}
L1b78aaa:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78ad7;}
L1b78ab5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78ad7;}
L1b78ac0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78ad7;}
L1b78acb:;
M8(eax,0)=0x3fu;
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b78ad9;
L1b78ad7:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b78ad9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b789a0;}
L1b78ae1:;
esi=M32(ebp-0x14u,0);
eax=eax-esi;
goto L1b78cf6;
L1b78aeb:;
eax=0;
esi=ecx;
edi=edx;
goto L1b78cfc;
L1b78af6:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b78af9:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edi=edx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b78b0e)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
goto L1b78cfc;
L1b78b19:;
eax=ecx;
ebx=edx;

L1b78b20:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp,11)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78b8f;}
L1b78b2a:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b78cc6;}
L1b78b3e:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78cc6;}
L1b78b47:;

L1b78b50:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78cc6;}
L1b78b5e:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78b50;}
L1b78b8a:;
goto L1b78cc6;
L1b78b8f:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78bd7;}
L1b78b9d:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78bd7;}
L1b78ba2:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78bd7;}
L1b78baf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x18u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b78cc6;
L1b78bd7:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78c31;}
L1b78be2:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78c31;}
L1b78be7:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78c31;}
L1b78bf4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78c31;}
L1b78bff:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)(ecx>>8);
ecx=M8(ebp,11);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b78cc6;
L1b78c31:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78cc4;}
L1b78c40:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78cc4;}
L1b78c45:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78cc4;}
L1b78c52:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp,11)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78cc4;}
L1b78c60:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78cc4;}
L1b78c6e:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp,11);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b78cc6;
L1b78cc4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b78cc6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78b20;}
L1b78cce:;
esi=M32(ebp-0x14u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78cf1;}
L1b78cd6:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78cf1;}
L1b78cdc:;

L1b78ce0:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78ce0;}
L1b78cf1:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b78cf6:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x1cu,0);
L1b78cfc:;
ecx=M32(edi,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b78d09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b78d09:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
esi=0;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
edx=M32(ebp-0x10u,0);
L1b78d14:;
M8(esi+edi,1)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
eax=(esi+2);
M8(esi+edi,0)=(u8)ecx;
M32(edi,10244)=eax;
M32(ebp-0x1cu,0)=ebx;
if((fa!=fb)){goto L1b78920;}
L1b78d30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b78d37:;
ebx=M32(ebp,12);
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b795be;}
L1b78d45:;
M32(ebp-0x18u,0)=0xff3fu;

L1b78d50:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
esi=M32(edi,10244);
M8(ebp-0x2u,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)ecx;
M8(ebp-0x4u,0)=(u8)edx;
{u32 a=esi,b=0x7fdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b79124;}
L1b78d73:;
edi=M32(edi,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78d88;}
L1b78d7e:;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L1b7910e;
L1b78d88:;
eax=M32(ebp-0xcu,0);
ecx=(eax+2048);
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78f43;}
L1b78d9d:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78f43;}
L1b78da6:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78f1b;}
L1b78daf:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b78f1e;}
L1b78db8:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78f10;}
L1b78dc1:;
edx=ecx;
edi=0x3fu;
ecx=eax;

L1b78dd0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ebx=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78e24;}
L1b78dd9:;
M8(edx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b78efe;}
L1b78de7:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78efe;}
L1b78df0:;
eax=M32(ecx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78efe;}
L1b78dfd:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
ecx=ecx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78df0;}
L1b78e1f:;
goto L1b78efe;
L1b78e24:;
eax=(ebx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78e6a;}
L1b78e2f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78e6a;}
L1b78e34:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78e6a;}
L1b78e3f:;
ebx=ebx&0xffffff3fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
if((fa>fb)){eax=edi;}
ecx=ecx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b78efe;
L1b78e6a:;
eax=(ebx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78ec5;}
L1b78e75:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78ec5;}
L1b78e7a:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78ec5;}
L1b78e85:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
M8(ebp,11)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78ec5;}
L1b78e91:;
ebx=ebx&0xffffff1fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(ebp,11);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
if((fa>fb)){eax=edi;}
ecx=ecx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b78efe;
L1b78ec5:;
eax=(ebx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78efc;}
L1b78ed0:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78efc;}
L1b78ed5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78efc;}
L1b78ede:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78efc;}
L1b78ee7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78efc;}
L1b78ef0:;
M8(edx,0)=0x3fu;
ecx=ecx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b78efe;
L1b78efc:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b78efe:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78dd0;}
L1b78f06:;
esi=M32(ebp-0x14u,0);
edx=edx-esi;
goto L1b79106;
L1b78f10:;
edx=0;
esi=ecx;
edi=eax;
goto L1b7910c;
L1b78f1b:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b78f1e:;
edi=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
edx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b78f36)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
edx=eax;
goto L1b7910c;
L1b78f43:;
edx=ecx;
ebx=eax;
L1b78f47:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp,11)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78fae;}
L1b78f50:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b790d7;}
L1b78f64:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b790d7;}
L1b78f6d:;

L1b78f70:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b790d7;}
L1b78f7d:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78f70;}
L1b78fa9:;
goto L1b790d7;
L1b78fae:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b78ff4;}
L1b78fbc:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b78ff4;}
L1b78fc1:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b78ff4;}
L1b78fcc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x18u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b790d7;
L1b78ff4:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79049;}
L1b78fff:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79049;}
L1b79004:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79049;}
L1b7900f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79049;}
L1b79018:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp,11);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b790d7;
L1b79049:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b790d5;}
L1b79058:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b790d5;}
L1b7905d:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b790d5;}
L1b79068:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp,11)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b790d5;}
L1b79074:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x3u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b790d5;}
L1b79080:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp,11);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x3u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b790d7;
L1b790d5:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b790d7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b78f47;}
L1b790df:;
esi=M32(ebp-0x14u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79101;}
L1b790e7:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79101;}
L1b790ed:;

L1b790f0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b790f0;}
L1b79101:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b79106:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x1cu,0);
L1b7910c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7910e:;
ecx=M32(edi,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b79119)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
esi=0;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
L1b79124:;
M8(esi+edi,2)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M8(esi+edi,0)=(u8)edx;
eax=(esi+3);
edx=M32(ebp-0x10u,0);
M8(esi+edi,1)=(u8)ecx;
M32(edi,10244)=eax;
M32(ebp-0x1cu,0)=ebx;
if((fa!=fb)){goto L1b78d50;}
L1b79147:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b7914e:;
ebx=M32(ebp,12);
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b795be;}
L1b7915c:;
M32(ebp-0x18u,0)=0xff3fu;
L1b79163:;
esi=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
edx=(edx&0xffffff00u)|(u8)(M8(edx,1));
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
esi=M32(edi,10244);
M8(ebp-0x3u,0)=(u8)eax;
M8(ebp-0x2u,0)=(u8)ecx;
M8(ebp-0x1u,0)=(u8)edx;
M8(ebp-0x5u,0)=(u8)(eax>>8);
{u32 a=esi,b=0x7fcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b79547;}
L1b7918f:;
edi=M32(edi,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b791a4;}
L1b7919a:;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L1b7952e;
L1b791a4:;
eax=M32(ebp-0xcu,0);
ecx=(eax+2048);
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7935c;}
L1b791b9:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7935c;}
L1b791c2:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79334;}
L1b791cb:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79337;}
L1b791d4:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79329;}
L1b791dd:;
edx=ecx;
ebx=eax;
L1b791e1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79235;}
L1b791ea:;
M8(edx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b79317;}
L1b791f8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79317;}
L1b79201:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79317;}
L1b7920e:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79201;}
L1b79230:;
goto L1b79317;
L1b79235:;
eax=(edi-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79280;}
L1b79240:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79280;}
L1b79245:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79280;}
L1b79250:;
ecx=(u8)ecx;
edi=edi&0xffffff3fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b79317;
L1b79280:;
eax=(edi-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b792de;}
L1b7928b:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b792de;}
L1b79290:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b792de;}
L1b7929b:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b792de;}
L1b792a6:;
ecx=(u8)ecx;
edi=edi&0xffffff1fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b79317;
L1b792de:;
eax=(edi-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79315;}
L1b792e9:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79315;}
L1b792ee:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79315;}
L1b792f7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79315;}
L1b79300:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79315;}
L1b79309:;
M8(edx,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b79317;
L1b79315:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b79317:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b791e1;}
L1b7931f:;
esi=M32(ebp-0x14u,0);
edx=edx-esi;
goto L1b79526;
L1b79329:;
edx=0;
esi=ecx;
edi=eax;
goto L1b7952c;
L1b79334:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b79337:;
edi=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
edx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7934f)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
edx=eax;
goto L1b7952c;
L1b7935c:;
edx=ecx;
ebx=eax;
L1b79360:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp,11)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b793ce;}
L1b79369:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b794f7;}
L1b7937d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b794f7;}
L1b79386:;

L1b79390:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b794f7;}
L1b7939d:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79390;}
L1b793c9:;
goto L1b794f7;
L1b793ce:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79414;}
L1b793dc:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79414;}
L1b793e1:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79414;}
L1b793ec:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x18u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b794f7;
L1b79414:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79469;}
L1b7941f:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79469;}
L1b79424:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79469;}
L1b7942f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79469;}
L1b79438:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp,11);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b794f7;
L1b79469:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b794f5;}
L1b79478:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b794f5;}
L1b7947d:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b794f5;}
L1b79488:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp,11)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b794f5;}
L1b79494:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b794f5;}
L1b794a0:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp,11);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x4u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b794f7;
L1b794f5:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b794f7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79360;}
L1b794ff:;
esi=M32(ebp-0x14u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79521;}
L1b79507:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79521;}
L1b7950d:;

L1b79510:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79510;}
L1b79521:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b79526:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x1cu,0);
L1b7952c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7952e:;
ecx=M32(edi,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b79539)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
esi=0;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x5u,0))<<8);
L1b79547:;
M8(esi+edi,0)=(u8)(eax>>8);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M8(esi+edi,3)=(u8)eax;
eax=(esi+4);
M8(esi+edi,1)=(u8)edx;
edx=M32(ebp-0x10u,0);
M8(esi+edi,2)=(u8)ecx;
M32(edi,10244)=eax;
M32(ebp-0x1cu,0)=ebx;
if((fa!=fb)){goto L1b79163;}
L1b7956e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b79575:;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b795be;}
L1b7957c:;

L1b79580:;
eax=M32(edi,10244);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edi=(eax+esi);
{u32 a=edi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b795ac;}
L1b79593:;
eax=eax+M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1b7959c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(eax,10244)=edi;
edi=eax;
goto L1b795b6;
L1b795ac:;
edi=M32(ebp-0xcu,0);
ecx=edi;
CP(0x1b795b6)g_esp=esp;eax=f_1b76d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b795b6:;
edx=M32(ebp-0x10u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79580;}
L1b795be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b795e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b795e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=edx;
eax=M32(edx,10244);
{u32 a=eax,b=0x7fcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b79609;}
L1b795fd:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b79604)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
eax=0;
L1b79609:;
M32(eax+edx,0)=0x2d2d213cu;
eax=eax+0x4u;
M32(edx,10244)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M32(ebp-0x14u,0)=0xff3fu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b79a88;}
L1b7962a:;

L1b79630:;
ecx=ebx;
L1b79632:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79641;}
L1b79636:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79649;}
L1b7963d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b79649;}
L1b79641:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b79632;}
L1b79649:;
edx=M32(edx,10244);
eax=ebx;
eax=eax-ecx;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esi=(edx+eax);
{u32 a=esi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7967c;}
L1b79663:;
eax=M32(ebp-0x8u,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b7966e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
M32(edx,10244)=esi;
goto L1b79687;
L1b7967c:;
ecx=M32(ebp-0x8u,0);
CP(0x1b79684)g_esp=esp;eax=f_1b76d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
L1b79687:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b79a88;}
L1b79691:;
esi=M32(edx,10244);
{u32 a=esi,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b79a6e;}
L1b796a3:;
edi=M32(edx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b796c0;}
L1b796ae:;
ecx=M32(edx,10240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b796bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b79a69;
L1b796c0:;
ecx=(edx+2048);
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79884;}
L1b796d2:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79884;}
L1b796db:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79863;}
L1b796e4:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79866;}
L1b796ed:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79856;}
L1b796f6:;
eax=ecx;
ebx=edx;

L1b79700:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79756;}
L1b7970a:;
M8(eax,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b79844;}
L1b79718:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79844;}
L1b79721:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79844;}
L1b7972f:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79721;}
L1b79751:;
goto L1b79844;
L1b79756:;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b797a3;}
L1b79761:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b797a3;}
L1b79766:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b797a3;}
L1b79773:;
edx=(u8)edx;
edi=edi&0xffffff3fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b79844;
L1b797a3:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79805;}
L1b797ae:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79805;}
L1b797b3:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79805;}
L1b797c0:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79805;}
L1b797cd:;
edx=(u8)edx;
edi=edi&0xffffff1fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b79844;
L1b79805:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79842;}
L1b79810:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79842;}
L1b79815:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79842;}
L1b79820:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79842;}
L1b7982b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79842;}
L1b79836:;
M8(eax,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b79844;
L1b79842:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b79844:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79700;}
L1b7984c:;
esi=M32(ebp-0xcu,0);
eax=eax-esi;
goto L1b79a56;
L1b79856:;
eax=0;
esi=(edx+2048);
goto L1b79a5c;
L1b79863:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b79866:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b79879)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0xcu,0);
esp=esp+0x10u;
goto L1b79a59;
L1b79884:;
eax=ecx;
ebx=edx;
L1b79888:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b798ef;}
L1b79892:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b79a26;}
L1b798a6:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79a26;}
L1b798af:;

L1b798b0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79a26;}
L1b798be:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b798b0;}
L1b798ea:;
goto L1b79a26;
L1b798ef:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79937;}
L1b798fd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79937;}
L1b79902:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79937;}
L1b7990f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x14u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b79a26;
L1b79937:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79991;}
L1b79942:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79991;}
L1b79947:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79991;}
L1b79954:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79991;}
L1b7995f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)(ecx>>8);
ecx=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b79a26;
L1b79991:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79a24;}
L1b799a0:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79a24;}
L1b799a5:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79a24;}
L1b799b2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79a24;}
L1b799c0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79a24;}
L1b799ce:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp-0x2u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b79a26;
L1b79a24:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b79a26:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79888;}
L1b79a2e:;
esi=M32(ebp-0xcu,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79a51;}
L1b79a36:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79a51;}
L1b79a3c:;

L1b79a40:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79a40;}
L1b79a51:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b79a56:;
ebx=M32(ebp-0x10u,0);
L1b79a59:;
edx=M32(ebp-0x8u,0);
L1b79a5c:;
ecx=M32(edx,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b79a69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b79a69:;
edx=M32(ebp-0x8u,0);
esi=0;
L1b79a6e:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(esi+edx,0)=0x202du;
eax=(esi+2);
M32(edx,10244)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b79630;}
L1b79a88:;
esi=M32(edx,10244);
{u32 a=esi,b=0x7fdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b79e4b;}
L1b79a9a:;
edi=M32(edx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79ab2;}
L1b79aa5:;
ecx=M32(edx,10240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
goto L1b79e41;
L1b79ab2:;
ecx=(edx+2048);
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79c65;}
L1b79ac4:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79c65;}
L1b79acd:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79c42;}
L1b79ad6:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79c45;}
L1b79adf:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79c38;}
L1b79ae8:;
ebx=M32(ebp-0x8u,0);
edx=ecx;

L1b79af0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79b44;}
L1b79af9:;
M8(edx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b79c26;}
L1b79b07:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79c26;}
L1b79b10:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79c26;}
L1b79b1d:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79b10;}
L1b79b3f:;
goto L1b79c26;
L1b79b44:;
eax=(edi-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79b8f;}
L1b79b4f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79b8f;}
L1b79b54:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79b8f;}
L1b79b5f:;
ecx=(u8)ecx;
edi=edi&0xffffff3fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b79c26;
L1b79b8f:;
eax=(edi-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79bed;}
L1b79b9a:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79bed;}
L1b79b9f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79bed;}
L1b79baa:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79bed;}
L1b79bb5:;
ecx=(u8)ecx;
edi=edi&0xffffff1fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b79c26;
L1b79bed:;
eax=(edi-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79c24;}
L1b79bf8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79c24;}
L1b79bfd:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79c24;}
L1b79c06:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79c24;}
L1b79c0f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79c24;}
L1b79c18:;
M8(edx,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b79c26;
L1b79c24:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b79c26:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79af0;}
L1b79c2e:;
esi=M32(ebp-0xcu,0);
edx=edx-esi;
goto L1b79e36;
L1b79c38:;
esi=M32(ebp-0xcu,0);
edx=0;
goto L1b79e36;
L1b79c42:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b79c45:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b79c58)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0xcu,0);
esp=esp+0x10u;
edx=eax;
goto L1b79e36;
L1b79c65:;
ebx=M32(ebp-0x8u,0);
edx=ecx;

L1b79c70:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79cde;}
L1b79c79:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b79e03;}
L1b79c8d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79e03;}
L1b79c96:;

L1b79ca0:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79e03;}
L1b79cad:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79ca0;}
L1b79cd9:;
goto L1b79e03;
L1b79cde:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79d24;}
L1b79cec:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79d24;}
L1b79cf1:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79d24;}
L1b79cfc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x14u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b79e03;
L1b79d24:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79d79;}
L1b79d2f:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79d79;}
L1b79d34:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79d79;}
L1b79d3f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79d79;}
L1b79d48:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b79e03;
L1b79d79:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79e01;}
L1b79d84:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79e01;}
L1b79d89:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79e01;}
L1b79d94:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79e01;}
L1b79da0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79e01;}
L1b79dac:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b79e03;
L1b79e01:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b79e03:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79c70;}
L1b79e0b:;
esi=M32(ebp-0xcu,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79e31;}
L1b79e13:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b79e31;}
L1b79e19:;

L1b79e20:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79e20;}
L1b79e31:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b79e36:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,10240);
L1b79e41:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b79e46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x8u,0);
esi=0;
L1b79e4b:;
edi=M32(esp,0);esp+=4;
M16(esi+edx,0)=0x2d2du;
eax=(esi+3);
M8(esi+edx,2)=0x3eu;
esi=M32(esp,0);esp+=4;
M32(edx,10244)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b79e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b79e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,28);
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ab3a;}
L1b79e8b:;
eax=M32(ebp,16);
eax=eax&0x44u;
M32(ebp-0x14u,0)=0xff3fu;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=esi;

L1b79ea0:;
esi=M32(ebx,10244);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79ee5;}
L1b79eab:;
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b79ebe;}
L1b79eb3:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ecx=ebx;
CP(0x1b79ebc)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=0;
L1b79ebe:;
edx=M32(ebp,8);
eax=(esi+1);
M8(esi+ebx,0)=0xau;
ecx=ebx;
M32(ebx,10244)=eax;
eax=M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1b79edd)g_esp=esp;eax=f_1b788a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L1b7a2a8;
L1b79ee5:;
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7a29b;}
L1b79ef1:;
edi=M32(ebx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79f03;}
L1b79efc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
goto L1b7a28b;
L1b79f03:;
ecx=(ebx+2048);
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a0b9;}
L1b79f15:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a0b9;}
L1b79f1e:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a094;}
L1b79f27:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a097;}
L1b79f30:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a08a;}
L1b79f39:;
edx=ecx;
ecx=ebx;

L1b79f40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ebx=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79f94;}
L1b79f49:;
M8(edx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7a078;}
L1b79f57:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a078;}
L1b79f60:;
eax=M32(ecx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a078;}
L1b79f6d:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
ecx=ecx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79f60;}
L1b79f8f:;
goto L1b7a078;
L1b79f94:;
eax=(ebx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b79fdf;}
L1b79f9f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b79fdf;}
L1b79fa4:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b79fdf;}
L1b79faf:;
ebx=ebx&0xffffff3fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
ebx=0x3fu;
if((fa>fb)){eax=ebx;}
ecx=ecx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b7a078;
L1b79fdf:;
eax=(ebx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a03f;}
L1b79fea:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a03f;}
L1b79fef:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a03f;}
L1b79ffa:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a03f;}
L1b7a006:;
ebx=ebx&0xffffff1fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
ebx=0x3fu;
if((fa>fb)){eax=ebx;}
ecx=ecx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b7a078;
L1b7a03f:;
eax=(ebx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a076;}
L1b7a04a:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a076;}
L1b7a04f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a076;}
L1b7a058:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a076;}
L1b7a061:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a076;}
L1b7a06a:;
M8(edx,0)=0x3fu;
ecx=ecx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b7a078;
L1b7a076:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7a078:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79f40;}
L1b7a080:;
esi=M32(ebp-0x10u,0);
edx=edx-esi;
goto L1b7a286;
L1b7a08a:;
esi=M32(ebp-0x10u,0);
edx=0;
goto L1b7a289;
L1b7a094:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7a097:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7a0ac)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x10u,0);
esp=esp+0x10u;
edx=eax;
goto L1b7a289;
L1b7a0b9:;
edx=ecx;

L1b7a0c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a12e;}
L1b7a0c9:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7a257;}
L1b7a0dd:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a257;}
L1b7a0e6:;

L1b7a0f0:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a257;}
L1b7a0fd:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a0f0;}
L1b7a129:;
goto L1b7a257;
L1b7a12e:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a174;}
L1b7a13c:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a174;}
L1b7a141:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a174;}
L1b7a14c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x14u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b7a257;
L1b7a174:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a1c9;}
L1b7a17f:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a1c9;}
L1b7a184:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a1c9;}
L1b7a18f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a1c9;}
L1b7a198:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b7a257;
L1b7a1c9:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a255;}
L1b7a1d8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a255;}
L1b7a1dd:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a255;}
L1b7a1e8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a255;}
L1b7a1f4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a255;}
L1b7a200:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b7a257;
L1b7a255:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7a257:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a0c0;}
L1b7a25f:;
esi=M32(ebp-0x10u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a281;}
L1b7a267:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a281;}
L1b7a26d:;

L1b7a270:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a270;}
L1b7a281:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b7a286:;
ebx=M32(ebp-0x8u,0);
L1b7a289:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7a28b:;
ecx=M32(ebx,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7a296)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0xcu,0);
esi=0;
L1b7a29b:;
eax=(esi+1);
M8(esi+ebx,0)=0x20u;
M32(ebx,10244)=eax;
L1b7a2a8:;
eax=M32(edi,4);
edx=0x3910c58u;
ecx=M32(ebx,10244);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7a2d4;}
L1b7a2c1:;
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a2e4;}
L1b7a2c9:;
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ecx+ebx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7a2c1;}
L1b7a2d4:;
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a2e4;}
L1b7a2dc:;
M32(ebx,10244)=ecx;
goto L1b7a34a;
L1b7a2e4:;
eax=M32(ebp-0x8u,0);
ebx=ecx;
ebx=ebx-M32(eax,10244);
{u32 a=ebx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a2f8;}
L1b7a2f4:;
eax=0;
goto L1b7a31a;
L1b7a2f8:;
esi=0x1u;
edi=(edx-0x1u);
L1b7a300:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a313;}
L1b7a308:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7a300;}
L1b7a30f:;
eax=ebx;
goto L1b7a317;
L1b7a313:;
eax=ebx;
eax=eax-esi;
L1b7a317:;
edi=M32(ebp-0xcu,0);
L1b7a31a:;
ebx=ebx-eax;
eax=M32(ebp-0x8u,0);
ecx=ecx-ebx;
M32(eax,10244)=ecx;
ecx=edx;
esi=(ecx+1);

L1b7a330:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7a330;}
L1b7a337:;
ecx=ecx-esi;
edx=edx-ebx;
eax=(ecx+ebx);
ebx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1b7a34a)g_esp=esp;eax=f_1b76d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b7a34a:;
esi=M32(ebx,10244);
{u32 a=esi,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7a70c;}
L1b7a35c:;
edi=M32(ebx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a36e;}
L1b7a367:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
goto L1b7a6fc;
L1b7a36e:;
ecx=(ebx+2048);
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a529;}
L1b7a380:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a529;}
L1b7a389:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a504;}
L1b7a392:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a507;}
L1b7a39b:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a4fa;}
L1b7a3a4:;
edx=ecx;
ecx=ebx;
L1b7a3a8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ebx=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a404;}
L1b7a3b1:;
M8(edx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7a4e8;}
L1b7a3bf:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a4e8;}
L1b7a3c8:;

L1b7a3d0:;
eax=M32(ecx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a4e8;}
L1b7a3dd:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
ecx=ecx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a3d0;}
L1b7a3ff:;
goto L1b7a4e8;
L1b7a404:;
eax=(ebx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a44f;}
L1b7a40f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a44f;}
L1b7a414:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a44f;}
L1b7a41f:;
ebx=ebx&0xffffff3fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
ebx=0x3fu;
if((fa>fb)){eax=ebx;}
ecx=ecx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b7a4e8;
L1b7a44f:;
eax=(ebx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a4af;}
L1b7a45a:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a4af;}
L1b7a45f:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a4af;}
L1b7a46a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a4af;}
L1b7a476:;
ebx=ebx&0xffffff1fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
ebx=0x3fu;
if((fa>fb)){eax=ebx;}
ecx=ecx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b7a4e8;
L1b7a4af:;
eax=(ebx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a4e6;}
L1b7a4ba:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a4e6;}
L1b7a4bf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a4e6;}
L1b7a4c8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a4e6;}
L1b7a4d1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a4e6;}
L1b7a4da:;
M8(edx,0)=0x3fu;
ecx=ecx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b7a4e8;
L1b7a4e6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7a4e8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a3a8;}
L1b7a4f0:;
esi=M32(ebp-0x10u,0);
edx=edx-esi;
goto L1b7a6f7;
L1b7a4fa:;
esi=M32(ebp-0x10u,0);
edx=0;
goto L1b7a6fa;
L1b7a504:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7a507:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7a51c)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x10u,0);
esp=esp+0x10u;
edx=eax;
goto L1b7a6fa;
L1b7a529:;
edx=ecx;

L1b7a530:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a59e;}
L1b7a539:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7a6cb;}
L1b7a54d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a6cb;}
L1b7a556:;

L1b7a560:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a6cb;}
L1b7a56d:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a560;}
L1b7a599:;
goto L1b7a6cb;
L1b7a59e:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a5e4;}
L1b7a5ac:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a5e4;}
L1b7a5b1:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a5e4;}
L1b7a5bc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x14u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b7a6cb;
L1b7a5e4:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a639;}
L1b7a5ef:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a639;}
L1b7a5f4:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a639;}
L1b7a5ff:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a639;}
L1b7a608:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b7a6cb;
L1b7a639:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a6c9;}
L1b7a648:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a6c9;}
L1b7a651:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a6c9;}
L1b7a65c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a6c9;}
L1b7a668:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a6c9;}
L1b7a674:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b7a6cb;
L1b7a6c9:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7a6cb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a530;}
L1b7a6d3:;
esi=M32(ebp-0x10u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a6f2;}
L1b7a6db:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a6f2;}
L1b7a6e1:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a6e1;}
L1b7a6f2:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b7a6f7:;
ebx=M32(ebp-0x8u,0);
L1b7a6fa:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7a6fc:;
ecx=M32(ebx,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7a707)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0xcu,0);
esi=0;
L1b7a70c:;
M16(esi+ebx,0)=0x223du;
eax=(esi+2);
M32(ebx,10244)=eax;
edx=M32(edi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7a73c;}
L1b7a722:;
{u8 a=M8(ebp,16),b=0x10u;u8 r=a&b;(void)r;fr=r;}
ecx=ebx;
if(((i8)fr==0)){goto L1b7a732;}
L1b7a72a:;
esp-=4;M32(esp,0)=edx;
CP(0x1b7a730)g_esp=esp;eax=f_1b76f20(ecx,0);esp+=8;edx=RG(edx);
goto L1b7a73c;
L1b7a732:;
esp-=4;M32(esp,0)=0x2u;
CP(0x1b7a739)g_esp=esp;eax=f_1b77030(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1b7a73c:;
esi=M32(ebx,10244);
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7ab1b;}
L1b7a74e:;
edi=M32(ebx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a76b;}
L1b7a759:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7a766)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b7ab16;
L1b7a76b:;
ecx=(ebx+2048);
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a932;}
L1b7a77d:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a932;}
L1b7a786:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a90f;}
L1b7a78f:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7a912;}
L1b7a798:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a905;}
L1b7a7a1:;
eax=ecx;
L1b7a7a3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a805;}
L1b7a7ad:;
M8(eax,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7a8f3;}
L1b7a7bb:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a8f3;}
L1b7a7c4:;


L1b7a7d0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a8f3;}
L1b7a7de:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a7d0;}
L1b7a800:;
goto L1b7a8f3;
L1b7a805:;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a852;}
L1b7a810:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a852;}
L1b7a815:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a852;}
L1b7a822:;
edx=(u8)edx;
edi=edi&0xffffff3fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b7a8f3;
L1b7a852:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a8b4;}
L1b7a85d:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a8b4;}
L1b7a862:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a8b4;}
L1b7a86f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a8b4;}
L1b7a87c:;
edx=(u8)edx;
edi=edi&0xffffff1fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b7a8f3;
L1b7a8b4:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a8f1;}
L1b7a8bf:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a8f1;}
L1b7a8c4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a8f1;}
L1b7a8cf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a8f1;}
L1b7a8da:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a8f1;}
L1b7a8e5:;
M8(eax,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b7a8f3;
L1b7a8f1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7a8f3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a7a3;}
L1b7a8fb:;
esi=M32(ebp-0x10u,0);
eax=eax-esi;
goto L1b7ab06;
L1b7a905:;
esi=M32(ebp-0x10u,0);
eax=0;
goto L1b7ab09;
L1b7a90f:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7a912:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7a927)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x10u,0);
esp=esp+0x10u;
goto L1b7ab09;
L1b7a932:;
eax=ecx;
L1b7a934:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a99f;}
L1b7a93e:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7aada;}
L1b7a952:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7aada;}
L1b7a95b:;

L1b7a960:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7aada;}
L1b7a96e:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a960;}
L1b7a99a:;
goto L1b7aada;
L1b7a99f:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7a9e7;}
L1b7a9ad:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7a9e7;}
L1b7a9b2:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7a9e7;}
L1b7a9bf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x14u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7aada;
L1b7a9e7:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7aa41;}
L1b7a9f2:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7aa41;}
L1b7a9f7:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aa41;}
L1b7aa04:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aa41;}
L1b7aa0f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)(ecx>>8);
ecx=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7aada;
L1b7aa41:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7aad8;}
L1b7aa50:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7aad8;}
L1b7aa59:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aad8;}
L1b7aa66:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aad8;}
L1b7aa74:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aad8;}
L1b7aa82:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp-0x2u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7aada;
L1b7aad8:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7aada:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7a934;}
L1b7aae2:;
esi=M32(ebp-0x10u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ab01;}
L1b7aaea:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ab01;}
L1b7aaf0:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aaf0;}
L1b7ab01:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b7ab06:;
ebx=M32(ebp-0x8u,0);
L1b7ab09:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b7ab16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b7ab16:;
edi=M32(ebp-0xcu,0);
esi=0;
L1b7ab1b:;
eax=(esi+1);
M8(esi+ebx,0)=0x22u;
M32(ebx,10244)=eax;
edi=M32(edi,20);
eax=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b79ea0;}
L1b7ab39:;
esi=M32(esp,0);esp+=4;
L1b7ab3a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7ab40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7ab40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=0x3910c58u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edi;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
eax=M32(edi,10244);
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7ab73;}
L1b7ab6a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b7ab71)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7ab73:;
M8(eax+edi,0)=0x3cu;
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=esi;
M32(edi,10244)=eax;
CP(0x1b7ab86)g_esp=esp;eax=f_1b76f20(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7aba5;}
L1b7ab8c:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376ac94u;
CP(0x1b7aba2)g_esp=esp;eax=f_1b79e70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1b7aba5:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b276;}
L1b7abaf:;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,10244);
if((fa!=fb)){goto L1b7b24d;}
L1b7abbf:;
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7afb6;}
L1b7abcb:;
eax=M32(edi,10248);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7abf3;}
L1b7abd9:;
ecx=M32(edi,10240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7abe6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(edi,0)=0x20u;
esi=0x1u;
goto L1b7b235;
L1b7abf3:;
ecx=(edi+2048);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7adbc;}
L1b7ac05:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7adbc;}
L1b7ac0e:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ad96;}
L1b7ac17:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ad99;}
L1b7ac20:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ad89;}
L1b7ac29:;
eax=ecx;
ebx=edi;

L1b7ac30:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ac86;}
L1b7ac3a:;
M8(eax,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7ad74;}
L1b7ac48:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ad74;}
L1b7ac51:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ad74;}
L1b7ac5f:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ac51;}
L1b7ac81:;
goto L1b7ad74;
L1b7ac86:;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7acd3;}
L1b7ac91:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7acd3;}
L1b7ac96:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7acd3;}
L1b7aca3:;
edx=(u8)edx;
edi=edi&0xffffff3fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b7ad74;
L1b7acd3:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ad35;}
L1b7acde:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ad35;}
L1b7ace3:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ad35;}
L1b7acf0:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ad35;}
L1b7acfd:;
edx=(u8)edx;
edi=edi&0xffffff1fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b7ad74;
L1b7ad35:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ad72;}
L1b7ad40:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ad72;}
L1b7ad45:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ad72;}
L1b7ad50:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ad72;}
L1b7ad5b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ad72;}
L1b7ad66:;
M8(eax,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b7ad74;
L1b7ad72:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7ad74:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ac30;}
L1b7ad7c:;
esi=M32(ebp-0x8u,0);
eax=eax-esi;
edi=M32(ebp-0xcu,0);
goto L1b7af9c;
L1b7ad89:;
eax=0;
esi=(edi+2048);
goto L1b7af9c;
L1b7ad96:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7ad99:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7adae)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=(edi+2048);
goto L1b7af9c;
L1b7adbc:;
eax=ecx;
M32(ebp-0x8u,0)=0xff3fu;
ebx=edi;
L1b7adc7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ae2f;}
L1b7add1:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7af6c;}
L1b7ade5:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7af6c;}
L1b7adee:;

L1b7adf0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7af6c;}
L1b7adfe:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7adf0;}
L1b7ae2a:;
goto L1b7af6c;
L1b7ae2f:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ae77;}
L1b7ae3d:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ae77;}
L1b7ae42:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ae77;}
L1b7ae4f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x8u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7af6c;
L1b7ae77:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7aed3;}
L1b7ae82:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7aed3;}
L1b7ae87:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aed3;}
L1b7ae94:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7aed3;}
L1b7ae9f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7af6c;
L1b7aed3:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7af6a;}
L1b7aee2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7af6a;}
L1b7aeeb:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7af6a;}
L1b7aef8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7af6a;}
L1b7af06:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7af6a;}
L1b7af14:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp-0x2u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7af6c;
L1b7af6a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7af6c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7adc7;}
L1b7af74:;
{u32 a=M32(ebp-0x10u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+2048);
if((fa==fb)){goto L1b7af97;}
L1b7af80:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7af97;}
L1b7af86:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7af86;}
L1b7af97:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b7af9c:;
ecx=M32(edi,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b7afa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(edi,0)=0x20u;
esi=0x1u;
goto L1b7b235;
L1b7afb6:;
M8(esi+edi,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi,10244)=esi;
{u32 a=esi,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b235;}
L1b7afcd:;
eax=M32(edi,10248);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7afe2;}
L1b7afdb:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L1b7b228;
L1b7afe2:;
ebx=(edi+2048);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b045;}
L1b7afed:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b045;}
L1b7aff2:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b021;}
L1b7aff7:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b024;}
L1b7affc:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b01a;}
L1b7b001:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b7b00e)g_esp=esp;eax=f_1b7fb80(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x8u;
edx=edx-ebx;
goto L1b7b226;
L1b7b01a:;
edx=0;
goto L1b7b226;
L1b7b021:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7b024:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edi;
eax=(u8)eax;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7b03b)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
edx=eax;
goto L1b7b226;
L1b7b045:;
edx=ebx;
M32(ebp-0x8u,0)=0xff3fu;
ebx=edi;
L1b7b050:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b0be;}
L1b7b059:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7b1ed;}
L1b7b06d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b1ed;}
L1b7b076:;

L1b7b080:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7b1ed;}
L1b7b08d:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b080;}
L1b7b0b9:;
goto L1b7b1ed;
L1b7b0be:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b104;}
L1b7b0cc:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b104;}
L1b7b0d1:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b104;}
L1b7b0dc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x8u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b7b1ed;
L1b7b104:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b15b;}
L1b7b10f:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b15b;}
L1b7b114:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b15b;}
L1b7b11f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b15b;}
L1b7b128:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b7b1ed;
L1b7b15b:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b1eb;}
L1b7b16a:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b1eb;}
L1b7b173:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b1eb;}
L1b7b17e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b1eb;}
L1b7b18a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b1eb;}
L1b7b196:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b7b1ed;
L1b7b1eb:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7b1ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7b050;}
L1b7b1f5:;
{u32 a=M32(ebp-0x10u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(edi+2048);
if((fa==fb)){goto L1b7b221;}
L1b7b201:;
ecx=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b221;}
L1b7b207:;

L1b7b210:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b210;}
L1b7b221:;
edx=edx-ebx;
edx=edx&0xfffffffeu;
L1b7b226:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
L1b7b228:;
ecx=M32(edi,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7b233)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
L1b7b235:;
eax=(esi+2);
M16(esi+edi,0)=0x3e2fu;
M32(edi,10244)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7b24d:;
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b260;}
L1b7b255:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7b25e)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=0;
L1b7b260:;
eax=(esi+1);
M8(esi+edi,0)=0x3eu;
M32(edi,10244)=eax;
L1b7b26d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7b276:;
eax=M32(edi,10244);
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b28e;}
L1b7b283:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7b28c)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7b28e:;
M8(eax+edi,0)=0x3eu;
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,10244)=eax;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=0x1u;
CP(0x1b7b2a5)g_esp=esp;eax=f_1b77030(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b26d;}
L1b7b2ae:;
eax=M32(edi,10244);
{u32 a=eax,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b2c6;}
L1b7b2bb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7b2c4)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7b2c6:;
M16(eax+edi,0)=0x2f3cu;
ecx=edi;
eax=eax+0x2u;
esp-=4;M32(esp,0)=esi;
M32(edi,10244)=eax;
CP(0x1b7b2dd)g_esp=esp;eax=f_1b76f20(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,10244);
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b2f5;}
L1b7b2ea:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7b2f3)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7b2f5:;
M8(eax+edi,0)=0x3eu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,10244)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7b310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7b310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0x3910c58u;
M32(ebp-0xcu,0)=ebx;
if(!((i32)fr==0)){esi=eax;}
eax=M32(ebx,10244);
{u32 a=eax,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b340;}
L1b7b337:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1b7b33e)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7b340:;
M16(eax+ebx,0)=0x2f3cu;
ecx=ebx;
eax=eax+0x2u;
esp-=4;M32(esp,0)=esi;
M32(ebx,10244)=eax;
CP(0x1b7b357)g_esp=esp;eax=f_1b76f20(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebx,10244);
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b749;}
L1b7b369:;
eax=M32(ebx,10248);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b389;}
L1b7b377:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7b384)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b7b747;
L1b7b389:;
ecx=(ebx+2048);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b558;}
L1b7b39c:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b558;}
L1b7b3a5:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b532;}
L1b7b3ae:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b535;}
L1b7b3b7:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b525;}
L1b7b3c0:;
eax=ecx;
L1b7b3c2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b425;}
L1b7b3cc:;
M8(eax,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7b513;}
L1b7b3da:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b513;}
L1b7b3e3:;


L1b7b3f0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7b513;}
L1b7b3fe:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b3f0;}
L1b7b420:;
goto L1b7b513;
L1b7b425:;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b472;}
L1b7b430:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b472;}
L1b7b435:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b472;}
L1b7b442:;
edx=(u8)edx;
edi=edi&0xffffff3fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b7b513;
L1b7b472:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b4d4;}
L1b7b47d:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b4d4;}
L1b7b482:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b4d4;}
L1b7b48f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b4d4;}
L1b7b49c:;
edx=(u8)edx;
edi=edi&0xffffff1fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b7b513;
L1b7b4d4:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b511;}
L1b7b4df:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b511;}
L1b7b4e4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b511;}
L1b7b4ef:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b511;}
L1b7b4fa:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b511;}
L1b7b505:;
M8(eax,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b7b513;
L1b7b511:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7b513:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7b3c2;}
L1b7b51b:;
esi=M32(ebp-0x8u,0);
eax=eax-esi;
goto L1b7b736;
L1b7b525:;
eax=0;
esi=(ebx+2048);
goto L1b7b739;
L1b7b532:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7b535:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7b54a)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=(ebx+2048);
goto L1b7b739;
L1b7b558:;
eax=ecx;

L1b7b560:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)edx;
{u8 a=(u8)edx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b5cf;}
L1b7b56a:;
ecx=(u8)edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7b705;}
L1b7b57e:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b705;}
L1b7b587:;

L1b7b590:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7b705;}
L1b7b59e:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b590;}
L1b7b5ca:;
goto L1b7b705;
L1b7b5cf:;
edi=(u8)edx;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b618;}
L1b7b5dd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b618;}
L1b7b5e2:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b618;}
L1b7b5ef:;
edx=(u8)edx;
edi=0xff3fu;
edx=(edx&0xffff0000u)|(u16)((u16)edx&(u16)edi);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ebx=ebx+0x2u;
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7b705;
L1b7b618:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b672;}
L1b7b623:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b672;}
L1b7b628:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b672;}
L1b7b635:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b672;}
L1b7b640:;
ecx=M8(ebp-0x1u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(u8)edx;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7b705;
L1b7b672:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b703;}
L1b7b681:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b703;}
L1b7b686:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b703;}
L1b7b693:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b703;}
L1b7b6a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b703;}
L1b7b6ae:;
edx=(u8)edx;
edi=edi&0xffffff0fu;
edx=edx&0x3fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ebx=ebx+0x4u;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x2u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7b705;
L1b7b703:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7b705:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7b560;}
L1b7b70d:;
{u32 a=M32(ebp-0x10u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if((fa==fb)){goto L1b7b731;}
L1b7b716:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b731;}
L1b7b71c:;

L1b7b720:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b720;}
L1b7b731:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b7b736:;
ebx=M32(ebp-0xcu,0);
L1b7b739:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b7b746)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
L1b7b747:;
esi=0;
L1b7b749:;
M8(esi+ebx,0)=0x3eu;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
M32(ebx,10244)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7b760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0xcu,0)=edi;
eax=M32(ebx,0);
eax=eax&0xfu;
eax=eax+0xfffffffdu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7c5c0;}
L1b7b783:;
esp-=4;M32(esp,0)=esi;
switch(eax){case 0:goto L1b7b78b;case 1:goto L1b7b7a9;case 2:goto L1b7b7c2;case 3:goto L1b7b7db;case 4:goto L1b7bc7b;case 5:goto L1b7c471;default:BADJMP(0x1b7b784,eax);}
L1b7b78b:;
eax=M32(ebx,8);
edx=0x3766da3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x1u;
if(!((i32)fr==0)){edx=eax;}
CP(0x1b7b79f)g_esp=esp;eax=f_1b77030(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7b7a9:;
eax=M32(ebx,8);
edx=0x3766da3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
CP(0x1b7b7bb)g_esp=esp;eax=f_1b78020(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7b7c2:;
eax=M32(ebx,8);
edx=0x3766da3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
CP(0x1b7b7d4)g_esp=esp;eax=f_1b795e0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7b7db:;
esp-=4;M32(esp,0)=0x3fu;
esp-=4;M32(esp,0)=0x3cu;
CP(0x1b7b7e4)g_esp=esp;eax=f_1b76ff0(ecx,0);esp+=12;
eax=M32(ebx,4);
ecx=0x3910c58u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1b7b7f9)g_esp=esp;eax=f_1b76f20(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b8a5;}
L1b7b803:;
esp-=4;M32(esp,0)=0x20u;
ecx=edi;
CP(0x1b7b80c)g_esp=esp;eax=f_1b76fb0(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7b8a5;}
L1b7b819:;

L1b7b820:;
ecx=esi;
L1b7b822:;
{u8 a=(u8)eax,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b82c;}
L1b7b826:;
{u8 a=M8(esi,1),b=0x3eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b834;}
L1b7b82c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7b822;}
L1b7b834:;
edx=M32(edi,10244);
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ebx=(edx+eax);
{u32 a=ebx,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7b85f;}
L1b7b84b:;
eax=(edx+edi);
esp-=4;M32(esp,0)=eax;
CP(0x1b7b854)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,10244)=ebx;
goto L1b7b866;
L1b7b85f:;
ecx=edi;
CP(0x1b7b866)g_esp=esp;eax=f_1b76d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b7b866:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7b8a5;}
L1b7b86c:;
eax=M32(edi,10244);
{u32 a=eax,b=0x7fdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7b884;}
L1b7b879:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7b882)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7b884:;
M16(eax+edi,0)=0x203fu;
esi=esi+0x2u;
M8(eax+edi,2)=0x3eu;
eax=eax+0x3u;
M32(edi,10244)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7b820;}
L1b7b8a5:;
esi=M32(edi,10244);
{u32 a=esi,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7bc65;}
L1b7b8b7:;
eax=M32(edi,10248);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b8cc;}
L1b7b8c5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L1b7bc58;
L1b7b8cc:;
ecx=(edi+2048);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ba8d;}
L1b7b8db:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ba8d;}
L1b7b8e4:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ba65;}
L1b7b8ed:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ba68;}
L1b7b8f6:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ba58;}
L1b7b8ff:;
ebx=edi;
edx=ecx;
edi=(eax+54);
L1b7b906:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
ecx=(u8)eax;
M32(ebp-0x10u,0)=ecx;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b964;}
L1b7b912:;
M8(edx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7ba40;}
L1b7b920:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ba40;}
L1b7b929:;

L1b7b930:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ba40;}
L1b7b93d:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b930;}
L1b7b95f:;
goto L1b7ba40;
L1b7b964:;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7b9ab;}
L1b7b96f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7b9ab;}
L1b7b974:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7b9ab;}
L1b7b97f:;
ecx=(u8)(eax>>8);
eax=M32(ebp-0x10u,0);
ecx=ecx&edi;
eax=eax&0xffffff3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
if((fa>fb)){eax=edi;}
ebx=ebx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b7ba40;
L1b7b9ab:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ba07;}
L1b7b9b6:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ba07;}
L1b7b9bb:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ba07;}
L1b7b9c6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ba07;}
L1b7b9d2:;
ecx=(u8)(eax>>8);
eax=M32(ebp-0x10u,0);
ecx=ecx&edi;
eax=eax&0xffffff1fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
if((fa>fb)){eax=edi;}
ebx=ebx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b7ba40;
L1b7ba07:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ba3e;}
L1b7ba12:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ba3e;}
L1b7ba17:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ba3e;}
L1b7ba20:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ba3e;}
L1b7ba29:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ba3e;}
L1b7ba32:;
M8(edx,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b7ba40;
L1b7ba3e:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7ba40:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7b906;}
L1b7ba48:;
edi=M32(ebp-0xcu,0);
esi=(edi+2048);
edx=edx-esi;
goto L1b7bc56;
L1b7ba58:;
edx=0;
esi=(edi+2048);
goto L1b7bc56;
L1b7ba65:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7ba68:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7ba7d)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=(edi+2048);
edx=eax;
goto L1b7bc56;
L1b7ba8d:;
edx=ecx;
M32(ebp-0x8u,0)=0xff3fu;
ebx=edi;
L1b7ba98:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bafe;}
L1b7baa1:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7bc23;}
L1b7bab5:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bc23;}
L1b7babe:;

L1b7bac0:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7bc23;}
L1b7bacd:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bac0;}
L1b7baf9:;
goto L1b7bc23;
L1b7bafe:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bb44;}
L1b7bb0c:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bb44;}
L1b7bb11:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bb44;}
L1b7bb1c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x8u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b7bc23;
L1b7bb44:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bb99;}
L1b7bb4f:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bb99;}
L1b7bb54:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bb99;}
L1b7bb5f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bb99;}
L1b7bb68:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b7bc23;
L1b7bb99:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bc21;}
L1b7bba4:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bc21;}
L1b7bba9:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bc21;}
L1b7bbb4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bc21;}
L1b7bbc0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bc21;}
L1b7bbcc:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b7bc23;
L1b7bc21:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7bc23:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ba98;}
L1b7bc2b:;
{u32 a=M32(ebp-0x14u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+2048);
if((fa==fb)){goto L1b7bc51;}
L1b7bc37:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7bc51;}
L1b7bc3d:;

L1b7bc40:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bc40;}
L1b7bc51:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b7bc56:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7bc58:;
ecx=M32(edi,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7bc63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
L1b7bc65:;
M16(esi+edi,0)=0x3e3fu;
eax=(esi+2);
esi=M32(esp,0);esp+=4;
M32(edi,10244)=eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7bc7b:;
esi=M32(edi,10244);
M32(ebp-0x8u,0)=0xff3fu;
{u32 a=esi,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7c048;}
L1b7bc94:;
eax=M32(edi,10248);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bca9;}
L1b7bca2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L1b7c03b;
L1b7bca9:;
ecx=(edi+2048);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7be6d;}
L1b7bcb8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7be6d;}
L1b7bcc1:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7be45;}
L1b7bcca:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7be48;}
L1b7bcd3:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7be38;}
L1b7bcdc:;
ebx=edi;
edx=ecx;
edi=(eax+54);
L1b7bce3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
ecx=(u8)eax;
M32(ebp-0x14u,0)=ecx;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bd44;}
L1b7bcef:;
M8(edx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7be20;}
L1b7bcfd:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7be20;}
L1b7bd06:;

L1b7bd10:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7be20;}
L1b7bd1d:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bd10;}
L1b7bd3f:;
goto L1b7be20;
L1b7bd44:;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bd8b;}
L1b7bd4f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bd8b;}
L1b7bd54:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bd8b;}
L1b7bd5f:;
ecx=(u8)(eax>>8);
eax=M32(ebp-0x14u,0);
ecx=ecx&edi;
eax=eax&0xffffff3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
if((fa>fb)){eax=edi;}
ebx=ebx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b7be20;
L1b7bd8b:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bde7;}
L1b7bd96:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bde7;}
L1b7bd9b:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bde7;}
L1b7bda6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bde7;}
L1b7bdb2:;
ecx=(u8)(eax>>8);
eax=M32(ebp-0x14u,0);
ecx=ecx&edi;
eax=eax&0xffffff1fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
if((fa>fb)){eax=edi;}
ebx=ebx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b7be20;
L1b7bde7:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7be1e;}
L1b7bdf2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7be1e;}
L1b7bdf7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7be1e;}
L1b7be00:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7be1e;}
L1b7be09:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7be1e;}
L1b7be12:;
M8(edx,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b7be20;
L1b7be1e:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7be20:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7bce3;}
L1b7be28:;
edi=M32(ebp-0xcu,0);
esi=(edi+2048);
edx=edx-esi;
goto L1b7c036;
L1b7be38:;
edx=0;
esi=(edi+2048);
goto L1b7c039;
L1b7be45:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7be48:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7be5d)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=(edi+2048);
edx=eax;
goto L1b7c039;
L1b7be6d:;
edx=ecx;
ebx=edi;
L1b7be71:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x2u,0)=(u8)ecx;
eax=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bede;}
L1b7be7e:;
M16(edx,0)=(u16)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+0x2u;
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7c004;}
L1b7be8f:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c004;}
L1b7be98:;

L1b7bea0:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c004;}
L1b7bead:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bea0;}
L1b7bed9:;
goto L1b7c004;
L1b7bede:;
M32(ebp-0x14u,0)=eax;
eax=eax+0xffffff40u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bf20;}
L1b7beeb:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bf20;}
L1b7bef0:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bf20;}
L1b7befb:;
ecx=(u8)ecx;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x8u,0));
ebx=ebx+0x2u;
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b7c004;
L1b7bf20:;
ecx=M32(ebp-0x14u,0);
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7bf78;}
L1b7bf2e:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7bf78;}
L1b7bf33:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bf78;}
L1b7bf3e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7bf78;}
L1b7bf47:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)(eax>>8);
eax=M8(ebp-0x2u,0);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b7c004;
L1b7bf78:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c002;}
L1b7bf83:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c002;}
L1b7bf88:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c002;}
L1b7bf93:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c002;}
L1b7bf9f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c002;}
L1b7bfab:;
eax=M32(ebp-0x14u,0);
ebx=ebx+0x4u;
eax=eax&0xffffff0fu;
ecx=(u8)ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx&0x3fu;
ecx=ecx|eax;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b7c004;
L1b7c002:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7c004:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7be71;}
L1b7c00c:;
{u32 a=M32(ebp-0x18u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+2048);
if((fa==fb)){goto L1b7c031;}
L1b7c018:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c031;}
L1b7c01e:;

L1b7c020:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c020;}
L1b7c031:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b7c036:;
ebx=M32(ebp-0x10u,0);
L1b7c039:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7c03b:;
ecx=M32(edi,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7c046)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
L1b7c048:;
M16(esi+edi,0)=0x3f3cu;
eax=(esi+2);
M32(edi,10244)=eax;
ecx=0x3910c58u;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1b7c06c)g_esp=esp;eax=f_1b76f20(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
edx=ebx;
ecx=edi;
CP(0x1b7c080)g_esp=esp;eax=f_1b79e70(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,10244);
esp=esp+0x10u;
{u32 a=esi,b=0x7feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7bc65;}
L1b7c095:;
eax=M32(edi,10248);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7b8c5;}
L1b7c0a7:;
ecx=(edi+2048);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c273;}
L1b7c0b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c273;}
L1b7c0bf:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c24d;}
L1b7c0c8:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c250;}
L1b7c0d1:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c240;}
L1b7c0da:;
edx=edi;
eax=ecx;
edi=0x3fu;
L1b7c0e3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
ebx=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c145;}
L1b7c0ed:;
M8(eax,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7c228;}
L1b7c0fb:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c228;}
L1b7c104:;


L1b7c110:;
ecx=M32(edx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c228;}
L1b7c11e:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
edx=edx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c110;}
L1b7c140:;
goto L1b7c228;
L1b7c145:;
ecx=(ebx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c18c;}
L1b7c150:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c18c;}
L1b7c155:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c18c;}
L1b7c162:;
ebx=ebx&0xffffff3fu;
ecx=(u8)(ecx>>8);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)ebx;
if((fa>fb)){ecx=edi;}
edx=edx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b7c228;
L1b7c18c:;
ecx=(ebx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c1e9;}
L1b7c197:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c1e9;}
L1b7c19c:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c1e9;}
L1b7c1a9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c1e9;}
L1b7c1b7:;
ebx=ebx&0xffffff1fu;
ecx=(u8)(ecx>>8);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
ecx=M8(ebp-0x2u,0);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)ebx;
if((fa>fb)){ecx=edi;}
edx=edx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b7c228;
L1b7c1e9:;
ecx=(ebx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c226;}
L1b7c1f4:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c226;}
L1b7c1f9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c226;}
L1b7c204:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c226;}
L1b7c20f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c226;}
L1b7c21a:;
M8(eax,0)=0x3fu;
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b7c228;
L1b7c226:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7c228:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c0e3;}
L1b7c230:;
edi=M32(ebp-0xcu,0);
esi=(edi+2048);
eax=eax-esi;
goto L1b7c44c;
L1b7c240:;
eax=0;
esi=(edi+2048);
goto L1b7c44c;
L1b7c24d:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7c250:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7c265)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=(edi+2048);
goto L1b7c44c;
L1b7c273:;
eax=ecx;
ebx=edi;
L1b7c277:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c2df;}
L1b7c281:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7c41c;}
L1b7c295:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c41c;}
L1b7c29e:;

L1b7c2a0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c41c;}
L1b7c2ae:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c2a0;}
L1b7c2da:;
goto L1b7c41c;
L1b7c2df:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c327;}
L1b7c2ed:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c327;}
L1b7c2f2:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c327;}
L1b7c2ff:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x8u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7c41c;
L1b7c327:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c383;}
L1b7c332:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c383;}
L1b7c337:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c383;}
L1b7c344:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c383;}
L1b7c34f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7c41c;
L1b7c383:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c41a;}
L1b7c392:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c41a;}
L1b7c39b:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c41a;}
L1b7c3a8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c41a;}
L1b7c3b6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c41a;}
L1b7c3c4:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp-0x2u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7c41c;
L1b7c41a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7c41c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c277;}
L1b7c424:;
{u32 a=M32(ebp-0x18u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+2048);
if((fa==fb)){goto L1b7c447;}
L1b7c430:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c447;}
L1b7c436:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c436;}
L1b7c447:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b7c44c:;
ecx=M32(edi,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b7c459)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
M16(esi+edi,0)=0x3e3fu;
eax=(esi+2);
esi=M32(esp,0);esp+=4;
M32(edi,10244)=eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7c471:;
edx=M32(edi,10244);
{u32 a=edx,b=0x7fbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7c538;}
L1b7c483:;
esi=M32(edi,10248);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c4a0;}
L1b7c48e:;
ecx=M32(edi,10240);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7c49b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b7c536;
L1b7c4a0:;
ebx=(edi+2048);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c4f6;}
L1b7c4ab:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c4f6;}
L1b7c4b0:;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c4d5;}
L1b7c4b5:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c4d8;}
L1b7c4ba:;
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c4d1;}
L1b7c4bf:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1b7c4c8)g_esp=esp;eax=f_1b7fb80(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x8u;
edx=edx-ebx;
goto L1b7c526;
L1b7c4d1:;
edx=0;
goto L1b7c526;
L1b7c4d5:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7c4d8:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x1b7c4ef)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
edx=eax;
goto L1b7c526;
L1b7c4f6:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1b7c4ff)g_esp=esp;eax=f_1b7ecb0(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=eax;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c521;}
L1b7c509:;
ecx=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c521;}
L1b7c50f:;

L1b7c510:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c510;}
L1b7c521:;
edx=edx-ebx;
edx=edx&0xfffffffeu;
L1b7c526:;
ecx=M32(edi,10240);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7c533)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x10u,0);
L1b7c536:;
edx=0;
L1b7c538:;
eax=(edx+5);
M32(edx+edi,0)=0x4f44213cu;
M8(edx+edi,4)=0x43u;
M32(edi,10244)=eax;
{u32 a=eax,b=0x7fcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7c55f;}
L1b7c554:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7c55d)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7c55f:;
M32(eax+edi,0)=0x45505954u;
eax=eax+0x4u;
M32(edi,10244)=eax;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c59c;}
L1b7c575:;
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7c587;}
L1b7c57c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7c585)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7c587:;
M8(eax+edi,0)=0x20u;
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,10244)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1b7c59c)g_esp=esp;eax=f_1b76f20(ecx,0);esp+=8;edx=RG(edx);
L1b7c59c:;
eax=M32(edi,10244);
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7c5b4;}
L1b7c5a9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=edi;
CP(0x1b7c5b2)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1b7c5b4:;
M8(eax+edi,0)=0x3eu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,10244)=eax;
esi=M32(esp,0);esp+=4;
L1b7c5c0:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7c5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7c5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x18u,0)=0xff3fu;
eax=edx;
M32(ebp-0xcu,0)=ebx;
ecx=0x2u;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ecx;
esi=eax;
L1b7c606:;
eax=M32(esi,0);
eax=eax&0xfu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c708;}
L1b7c614:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c708;}
L1b7c61d:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7c648;}
L1b7c622:;
eax=M32(ebx,10244);
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7c63d;}
L1b7c62f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=ebx;
CP(0x1b7c638)g_esp=esp;eax=f_1b76c60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=0;
L1b7c63d:;
M8(eax+ebx,0)=0xau;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,10244)=eax;
L1b7c648:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7c65f;}
L1b7c64d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
edx=0x376ac94u;
ecx=ebx;
CP(0x1b7c65c)g_esp=esp;eax=f_1b788a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L1b7c65f:;
eax=M32(esi,0);
eax=eax&0xfu;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c6a1;}
L1b7c669:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=esi;
M32(ebp-0x8u,0)=0x3u;
ecx=ebx;
CP(0x1b7c67e)g_esp=esp;eax=f_1b7ab40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7c71c;}
L1b7c689:;
eax=(esi+8);
ecx=0;
esi=M32(esi,16);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3u;
if((fa==fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
goto L1b7c6b7;
L1b7c6a1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c6f1;}
L1b7c6a6:;
eax=M32(esi,16);
ecx=0x2u;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7c721;}
L1b7c6b5:;
esi=eax;
L1b7c6b7:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c606;}
L1b7c6c0:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7cf25;}
L1b7c6c9:;
esi=M32(ebx,10244);
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7cf18;}
L1b7c6db:;
edi=M32(ebx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cb84;}
L1b7c6ea:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
goto L1b7cf0b;
L1b7c6f1:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=ebx;
CP(0x1b7c6fb)g_esp=esp;eax=f_1b7b760(ecx,edx);esp+=4;edx=RG(edx);
ecx=0x3u;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ecx;
goto L1b7c721;
L1b7c708:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=ebx;
CP(0x1b7c712)g_esp=esp;eax=f_1b7b760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=0;
M32(ebp-0x8u,0)=ecx;
goto L1b7c721;
L1b7c71c:;
ecx=0x3u;
L1b7c721:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c6c0;}
L1b7c726:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c6b5;}
L1b7c72d:;
esi=M32(esi,12);
M32(ebp-0x20u,0)=esi;
eax=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cb76;}
L1b7c73f:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x1cu,0)=edi;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7cb4e;}
L1b7c74c:;
esi=M32(ebx,10244);
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7cb3e;}
L1b7c75e:;
edi=M32(ebx,10248);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c77b;}
L1b7c769:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7c776)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b7cb36;
L1b7c77b:;
ecx=(ebx+2048);
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c948;}
L1b7c78d:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c948;}
L1b7c796:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c922;}
L1b7c79f:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7c925;}
L1b7c7a8:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c915;}
L1b7c7b1:;
eax=ecx;
L1b7c7b3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c815;}
L1b7c7bd:;
M8(eax,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7c903;}
L1b7c7cb:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c903;}
L1b7c7d4:;


L1b7c7e0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c903;}
L1b7c7ee:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c7e0;}
L1b7c810:;
goto L1b7c903;
L1b7c815:;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c862;}
L1b7c820:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c862;}
L1b7c825:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c862;}
L1b7c832:;
edx=(u8)edx;
edi=edi&0xffffff3fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b7c903;
L1b7c862:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c8c4;}
L1b7c86d:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c8c4;}
L1b7c872:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c8c4;}
L1b7c87f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c8c4;}
L1b7c88c:;
edx=(u8)edx;
edi=edi&0xffffff1fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b7c903;
L1b7c8c4:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c901;}
L1b7c8cf:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7c901;}
L1b7c8d4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c901;}
L1b7c8df:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c901;}
L1b7c8ea:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c901;}
L1b7c8f5:;
M8(eax,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b7c903;
L1b7c901:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7c903:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c7b3;}
L1b7c90b:;
esi=M32(ebp-0x10u,0);
eax=eax-esi;
goto L1b7cb26;
L1b7c915:;
eax=0;
esi=(ebx+2048);
goto L1b7cb29;
L1b7c922:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7c925:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7c93a)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=(ebx+2048);
goto L1b7cb29;
L1b7c948:;
eax=ecx;

L1b7c950:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c9bf;}
L1b7c95a:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7caf6;}
L1b7c96e:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7caf6;}
L1b7c977:;

L1b7c980:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7caf6;}
L1b7c98e:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7c980;}
L1b7c9ba:;
goto L1b7caf6;
L1b7c9bf:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ca07;}
L1b7c9cd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ca07;}
L1b7c9d2:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ca07;}
L1b7c9df:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x18u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7caf6;
L1b7ca07:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ca61;}
L1b7ca12:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ca61;}
L1b7ca17:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ca61;}
L1b7ca24:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ca61;}
L1b7ca2f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)(ecx>>8);
ecx=M8(ebp-0x1u,0);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7caf6;
L1b7ca61:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7caf4;}
L1b7ca70:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7caf4;}
L1b7ca75:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7caf4;}
L1b7ca82:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7caf4;}
L1b7ca90:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7caf4;}
L1b7ca9e:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp-0x2u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7caf6;
L1b7caf4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7caf6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7c950;}
L1b7cafe:;
esi=M32(ebp-0x10u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cb21;}
L1b7cb06:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cb21;}
L1b7cb0c:;

L1b7cb10:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cb10;}
L1b7cb21:;
eax=eax-esi;
eax=eax&0xfffffffeu;
L1b7cb26:;
ebx=M32(ebp-0xcu,0);
L1b7cb29:;
ecx=M32(ebx,10240);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b7cb36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b7cb36:;
ecx=M32(ebp-0x8u,0);
esi=0;
edi=M32(ebp-0x1cu,0);
L1b7cb3e:;
eax=(esi+1);
M8(esi+ebx,0)=0xau;
esi=M32(ebp-0x20u,0);
M32(ebx,10244)=eax;
L1b7cb4e:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7cb65;}
L1b7cb53:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
edx=0x376ac94u;
ecx=ebx;
CP(0x1b7cb62)g_esp=esp;eax=f_1b788a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L1b7cb65:;
edx=esi;
ecx=ebx;
CP(0x1b7cb6e)g_esp=esp;eax=f_1b7b310(ecx,edx);esp+=4;edx=RG(edx);
ecx=0x3u;
M32(ebp-0x8u,0)=ecx;
L1b7cb76:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7c726;}
L1b7cb7f:;
goto L1b7c6c0;
L1b7cb84:;
ecx=(ebx+2048);
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cd37;}
L1b7cb96:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cd37;}
L1b7cb9f:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cd12;}
L1b7cba8:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cd15;}
L1b7cbb1:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cd08;}
L1b7cbba:;
edx=ecx;

L1b7cbc0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7cc14;}
L1b7cbc9:;
M8(edx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7ccf6;}
L1b7cbd7:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ccf6;}
L1b7cbe0:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ccf6;}
L1b7cbed:;
M8(edx,0)=(u8)eax;
esi=esi-0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(edx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(edx,3)=(u8)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7cbe0;}
L1b7cc0f:;
goto L1b7ccf6;
L1b7cc14:;
eax=(edi-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7cc5f;}
L1b7cc1f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7cc5f;}
L1b7cc24:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cc5f;}
L1b7cc2f:;
ecx=(u8)ecx;
edi=edi&0xffffff3fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x2u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x2u;
goto L1b7ccf6;
L1b7cc5f:;
eax=(edi-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ccbd;}
L1b7cc6a:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ccbd;}
L1b7cc6f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ccbd;}
L1b7cc7a:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ccbd;}
L1b7cc85:;
ecx=(u8)ecx;
edi=edi&0xffffff1fu;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edi;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=0x3fu;
if((fa>fb)){eax=ecx;}
ebx=ebx+0x3u;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x3u;
goto L1b7ccf6;
L1b7ccbd:;
eax=(edi-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ccf4;}
L1b7ccc8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ccf4;}
L1b7cccd:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ccf4;}
L1b7ccd6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ccf4;}
L1b7ccdf:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ccf4;}
L1b7cce8:;
M8(edx,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-0x4u;
goto L1b7ccf6;
L1b7ccf4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7ccf6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7cbc0;}
L1b7ccfe:;
esi=M32(ebp-0x8u,0);
edx=edx-esi;
goto L1b7cf06;
L1b7cd08:;
esi=M32(ebp-0x8u,0);
edx=0;
goto L1b7cf09;
L1b7cd12:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7cd15:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7cd2a)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esi=M32(ebp-0x8u,0);
esp=esp+0x10u;
edx=eax;
goto L1b7cf09;
L1b7cd37:;
edx=ecx;

L1b7cd40:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7cdae;}
L1b7cd49:;
eax=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edx,0)=(u16)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7ced9;}
L1b7cd5d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ced9;}
L1b7cd66:;

L1b7cd70:;
eax=M32(ebx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ced9;}
L1b7cd7d:;
eax=(u8)eax;
esi=esi-0x4u;
M16(edx,0)=(u16)eax;
eax=M8(ebx,1);
M16(edx,2)=(u16)eax;
eax=M8(ebx,2);
M16(edx,4)=(u16)eax;
eax=M8(ebx,3);
ebx=ebx+0x4u;
M16(edx,6)=(u16)eax;
edx=edx+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7cd70;}
L1b7cda9:;
goto L1b7ced9;
L1b7cdae:;
ecx=(u8)eax;
eax=(ecx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7cdf4;}
L1b7cdbc:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7cdf4;}
L1b7cdc1:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cdf4;}
L1b7cdcc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
ebx=ebx+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&M16(ebp-0x18u,0));
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x2u;
goto L1b7ced9;
L1b7cdf4:;
eax=(ecx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ce4b;}
L1b7cdff:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ce4b;}
L1b7ce04:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ce4b;}
L1b7ce0f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ce4b;}
L1b7ce18:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x3fu)<<8);
ecx=(u8)eax;
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)eax;
ebx=ebx+0x3u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
esi=esi-0x3u;
goto L1b7ced9;
L1b7ce4b:;
eax=(ecx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ced7;}
L1b7ce5a:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ced7;}
L1b7ce5f:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ced7;}
L1b7ce6a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ced7;}
L1b7ce76:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ced7;}
L1b7ce82:;
ecx=ecx&0xffffff0fu;
eax=(u8)(eax>>8);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx+0x4u;
eax=M8(ebp-0x2u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ecx-0x10000u);
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-0x2400u;
eax=eax-0x2800u;
M16(edx,2)=(u16)ecx;
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
esi=esi-0x4u;
goto L1b7ced9;
L1b7ced7:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7ced9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7cd40;}
L1b7cee1:;
esi=M32(ebp-0x8u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cf01;}
L1b7cee9:;
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7cf01;}
L1b7ceef:;

L1b7cef0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cef0;}
L1b7cf01:;
edx=edx-esi;
edx=edx&0xfffffffeu;
L1b7cf06:;
ebx=M32(ebp-0xcu,0);
L1b7cf09:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
L1b7cf0b:;
ecx=M32(ebx,10240);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7cf16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
L1b7cf18:;
eax=(esi+1);
M8(esi+ebx,0)=0xau;
M32(ebx,10244)=eax;
L1b7cf25:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b7cf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7cf30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7cf69;}
L1b7cf48:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7cf69;}
L1b7cf4c:;
M32(esi,8)=0x0u;
eax=esi;
M32(esi,0)=0x2u;
M32(esi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7cf69:;
ebx=M32(ebp,24);
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cf78;}
L1b7cf71:;
ebx=0x2u;
goto L1b7cfa2;
L1b7cf78:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cf84;}
L1b7cf7d:;
ebx=0x2u;
goto L1b7cfa2;
L1b7cf84:;
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7cf90;}
L1b7cf89:;
ebx=0x5u;
goto L1b7cfa2;
L1b7cf90:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7cfa2;}
L1b7cf94:;
edx=eax;
ecx=edi;
CP(0x1b7cf9d)g_esp=esp;eax=f_1b75540(ecx,edx);esp+=4;
ebx=eax;
eax=M32(ebp,16);
L1b7cfa2:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x4u);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x8u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1b7cfc1)g_esp=esp;eax=f_1b75810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7cfe5;}
L1b7cfc8:;
M32(esi,8)=0x0u;
eax=esi;
M32(esi,0)=0x3u;
M32(esi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7cfe5:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
if((fa==fb)){goto L1b7d004;}
L1b7cfee:;
eax=M32(ebp,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d009;}
L1b7cff5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d009;}
L1b7cff9:;
esp-=4;M32(esp,0)=eax;
CP(0x1b7cfff)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1b7d009;
L1b7d004:;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d00e;}
L1b7d009:;
eax=M32(ebp,36);
M32(eax,0)=edi;
L1b7d00e:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
M32(eax,40)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d031;}
L1b7d01b:;
eax=M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
M32(ebp-0x14u,0)=ecx;
eax=eax&0x10u;
M32(ebp-0x18u,0)=eax;
goto L1b7d12a;
L1b7d031:;
edx=M32(ebp,8);
edx=M32(edx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d043;}
L1b7d03b:;
edx=M32(edx,20);
M32(ebp-0x8u,0)=edx;
goto L1b7d04a;
L1b7d043:;
M32(ebp-0x8u,0)=0x0u;
L1b7d04a:;
eax=eax+0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi-0x1u,0));
M8(ecx+edi-0x1u,0)=0x0u;
{u8 a=M8(edi,0),b=0xefu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
M8(ebp,12)=(u8)eax;
if((fa!=fb)){goto L1b7d07e;}
L1b7d06f:;
{u8 a=M8(edi,1),b=0xbbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d07e;}
L1b7d075:;
{u8 a=M8(edi,2),b=0xbfu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+3);
if((fa==fb)){goto L1b7d080;}
L1b7d07e:;
eax=edi;
L1b7d080:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b7d092)g_esp=esp;eax=f_1b76580(ecx,0);esp+=20;
eax=M32(ebp-0x14u,0);
edx=0;
ecx=eax;
ecx=ecx-edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x10u,0);
if(!((i32)fr==0)){edx=ecx;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d101;}
L1b7d0ad:;
{u8 a=M8(ebp,12),b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d0c3;}
L1b7d0b3:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=0x5u;
M32(ebp-0x14u,0)=eax;
goto L1b7d12a;
L1b7d0c3:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d0cf;}
L1b7d0ca:;
ecx=M32(eax,24);
goto L1b7d0d5;
L1b7d0cf:;
eax=M32(ebp,8);
ecx=M32(eax,16);
L1b7d0d5:;
{u32 a=M32(ebp,20),b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d119;}
L1b7d0de:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d0f1;}
L1b7d0e2:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d119;}
L1b7d0ea:;
ecx=M32(ecx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d0e2;}
L1b7d0f1:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=0x10u;
M32(ebp-0x14u,0)=eax;
goto L1b7d12a;
L1b7d101:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b7d119;}
L1b7d105:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d119;}
L1b7d10d:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d119;}
L1b7d113:;
eax=(edx-0x1u);
M32(ebp-0x20u,0)=eax;
L1b7d119:;
x0=v_q(M64(ebp-0x24u,0));
M64(ebp-0x18u,0)=v_lo64(x0);
M32(ebp-0x10u,0)=0x0u;
L1b7d12a:;
x0=v_q(M64(ebp-0x18u,0));
eax=esi;
M64(esi,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(esi,8)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7d150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b7d150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d172;}
L1b7d15f:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b7d16c)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b7d172:;
eax=M32(ebp,12);
ecx=M32(ecx,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b7d183)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7d190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b7d190:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d19d;}
L1b7d196:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d1a2;}
L1b7d19d:;
eax=0x3766da3u;
L1b7d1a2:;
esp+=8;return eax;
}
u32 f_1b7d1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b7d1b0:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d1bd;}
L1b7d1b6:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d1c2;}
L1b7d1bd:;
eax=0x3766da3u;
L1b7d1c2:;
esp+=4;return eax;
}
u32 f_1b7d1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b7d1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d1e1;}
L1b7d1dc:;
edx=M32(ecx,16);
goto L1b7d1e3;
L1b7d1e1:;
edx=0;
L1b7d1e3:;
eax=M32(ebp,8);
M32(eax,0)=edx;
M32(eax,4)=ecx;
M32(eax,8)=0x0u;
M32(eax,12)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b7d200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b7d200:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d20d;}
L1b7d206:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d212;}
L1b7d20d:;
eax=0x3766da3u;
L1b7d212:;
esp+=4;return eax;
}
u32 f_1b7d220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7d220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d270;}
L1b7d22b:;
esi=M32(esi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d270;}
L1b7d232:;
edi=M32(ebp,12);
L1b7d235:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d269;}
L1b7d23c:;
ecx=edi;

L1b7d240:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d260;}
L1b7d246:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7d25c;}
L1b7d24a:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d260;}
L1b7d252:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7d240;}
L1b7d25c:;
eax=0;
goto L1b7d265;
L1b7d260:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1b7d265:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d27f;}
L1b7d269:;
esi=M32(esi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d235;}
L1b7d270:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b7d27f:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b7d290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7d290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d2e0;}
L1b7d29b:;
esi=M32(esi,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d2e0;}
L1b7d2a2:;
edi=M32(ebp,12);
L1b7d2a5:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d2d9;}
L1b7d2ac:;
ecx=edi;

L1b7d2b0:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d2d0;}
L1b7d2b6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7d2cc;}
L1b7d2ba:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d2d0;}
L1b7d2c2:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7d2b0;}
L1b7d2cc:;
eax=0;
goto L1b7d2d5;
L1b7d2d0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1b7d2d5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d2ef;}
L1b7d2d9:;
esi=M32(esi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d2a5;}
L1b7d2e0:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b7d2ef:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b7d300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b7d300:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d33d;}
L1b7d306:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d315;}
L1b7d30e:;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d342;}
L1b7d315:;
eax=M32(ecx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d33d;}
L1b7d31c:;

L1b7d320:;
ecx=M32(eax,0);
ecx=ecx&0xfu;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d32f;}
L1b7d32a:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d336;}
L1b7d32f:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d343;}
L1b7d336:;
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d320;}
L1b7d33d:;
eax=0x3766da3u;
L1b7d342:;
esp+=4;return eax;
L1b7d343:;
eax=ecx;
esp+=4;return eax;
}
u32 f_1b7d350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7d350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2814u;
esp=esp-0x2814u;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d78f;}
L1b7d367:;
eax=M32(ebp,8);
ecx=(ebp-0x2814u);
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x1u;
CP(0x1b7d38a)g_esp=esp;eax=f_1b7c5e0(ecx,edx);esp+=4;
esi=M32(ebp-0x10u,0);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d78e;}
L1b7d398:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d3b9;}
L1b7d3a1:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x2814u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b7d3b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L1b7d3b9:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d589;}
L1b7d3c3:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d589;}
L1b7d3cc:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d55f;}
L1b7d3d5:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d562;}
L1b7d3de:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d558;}
L1b7d3e7:;
eax=(ebp-0x2014u);
ebx=(ebp-0x2814u);
L1b7d3f3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edi=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d455;}
L1b7d3fd:;
M8(eax,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7d543;}
L1b7d40b:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d543;}
L1b7d414:;


L1b7d420:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d543;}
L1b7d42e:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ebx=ebx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d420;}
L1b7d450:;
goto L1b7d543;
L1b7d455:;
ecx=(edi-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d4a2;}
L1b7d460:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d4a2;}
L1b7d465:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d4a2;}
L1b7d472:;
edx=(u8)edx;
edi=edi&0xffffff3fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b7d543;
L1b7d4a2:;
ecx=(edi-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d504;}
L1b7d4ad:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d504;}
L1b7d4b2:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d504;}
L1b7d4bf:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,2))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d504;}
L1b7d4cc:;
edx=(u8)edx;
edi=edi&0xffffff1fu;
edx=edx&0x3fu;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|edi;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
edx=0x3fu;
if((fa>fb)){ecx=edx;}
ebx=ebx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b7d543;
L1b7d504:;
ecx=(edi-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d541;}
L1b7d50f:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d541;}
L1b7d514:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d541;}
L1b7d51f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d541;}
L1b7d52a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d541;}
L1b7d535:;
M8(eax,0)=0x3fu;
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b7d543;
L1b7d541:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7d543:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d3f3;}
L1b7d54b:;
ecx=(ebp-0x2014u);
eax=eax-ecx;
goto L1b7d77c;
L1b7d558:;
eax=0;
goto L1b7d77c;
L1b7d55f:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b7d562:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=(ebp-0x2814u);
eax=(u8)eax;
ecx=(ebp-0x2014u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b7d581)g_esp=esp;eax=f_1b7ee90(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1b7d77c;
L1b7d589:;
eax=(ebp-0x2014u);
M32(ebp-0x8u,0)=0xff3fu;
ebx=(ebp-0x2814u);

L1b7d5a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp,11)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d60f;}
L1b7d5aa:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7d746;}
L1b7d5be:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d746;}
L1b7d5c7:;

L1b7d5d0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d746;}
L1b7d5de:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d5d0;}
L1b7d60a:;
goto L1b7d746;
L1b7d60f:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d657;}
L1b7d61d:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d657;}
L1b7d622:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d657;}
L1b7d62f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&M16(ebp-0x8u,0));
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)(ecx>>8);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7d746;
L1b7d657:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d6b1;}
L1b7d662:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d6b1;}
L1b7d667:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d6b1;}
L1b7d674:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d6b1;}
L1b7d67f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)(ecx>>8);
ecx=M8(ebp,11);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7d746;
L1b7d6b1:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7d744;}
L1b7d6c0:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7d744;}
L1b7d6c5:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d744;}
L1b7d6d2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp,11)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d744;}
L1b7d6e0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d744;}
L1b7d6ee:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp,11);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7d746;
L1b7d744:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7d746:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d5a0;}
L1b7d74e:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d771;}
L1b7d753:;
edx=(ebp-0x2014u);
ecx=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d771;}
L1b7d75f:;

L1b7d760:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d760;}
L1b7d771:;
ecx=(ebp-0x2014u);
eax=eax-ecx;
eax=eax&0xfffffffeu;
L1b7d77c:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2014u);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1b7d78c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
L1b7d78e:;
esi=M32(esp,0);esp+=4;
L1b7d78f:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1b7d7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b7d7a0:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d7e0;}
L1b7d7a6:;
eax=M32(ecx,0);
eax=eax&0xfu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d7e0;}
L1b7d7b0:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d7e0;}
L1b7d7b5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d7c0;}
L1b7d7ba:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d7e0;}
L1b7d7c0:;
eax=M32(ecx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d7dd;}
L1b7d7c7:;
ecx=M32(eax,0);
ecx=ecx&0xfu;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d7e2;}
L1b7d7d1:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d7e2;}
L1b7d7d6:;
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d7c7;}
L1b7d7dd:;
eax=0;
esp+=4;return eax;
L1b7d7e0:;
eax=ecx;
L1b7d7e2:;
esp+=4;return eax;
}
u32 f_1b7d7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7d7f0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
ebx=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d840;}
L1b7d7fe:;
esi=M32(esi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d840;}
L1b7d805:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d839;}
L1b7d80c:;
ecx=ebx;

L1b7d810:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d830;}
L1b7d816:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7d82c;}
L1b7d81a:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1b7d830;}
L1b7d822:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7d810;}
L1b7d82c:;
eax=0;
goto L1b7d835;
L1b7d830:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1b7d835:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d84c;}
L1b7d839:;
esi=M32(esi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d805;}
L1b7d840:;
M32(edi,0)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7d84c:;
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7d860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b7d860:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
ecx=(esi+20);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x7fecu;
CP(0x1b7d89f)g_esp=esp;eax=f_1b751b0(ecx,0);esp+=8;edx=RG(edx);
M32(edi,0)=eax;
M32(eax,20)=eax;
ecx=M32(edi,0);
eax=(ecx+32);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7d8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b7d8f0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d90b;}
L1b7d8fb:;
esp-=4;M32(esp,0)=eax;
CP(0x1b7d901)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,4)=0x0u;
L1b7d90b:;
eax=M32(edi,0);
esi=M32(eax,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d92a;}
L1b7d914:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d923;}
L1b7d91a:;
esp-=4;M32(esp,0)=eax;
CP(0x1b7d920)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b7d923:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d914;}
L1b7d92a:;
ecx=M32(edi,0);
eax=M32(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d952;}
L1b7d93a:;

L1b7d940:;
esi=M32(eax,8);
esp-=4;M32(esp,0)=eax;
CP(0x1b7d949)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d940;}
L1b7d952:;
M32(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7d960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b7d960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7d981;}
L1b7d96c:;

L1b7d970:;
ecx=M32(eax,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7d98e;}
L1b7d97a:;
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7d970;}
L1b7d981:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b7d98e:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b7d9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7d9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,8)=0x0u;
M32(esp,12)=0x0u;
L1b7d9c1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7da1c;}
L1b7d9cf:;

L1b7d9d0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
ecx=(u8)eax;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7da1b;}
L1b7d9df:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,2));
ecx=(u8)eax;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7da16;}
L1b7d9ee:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,3));
ecx=(u8)eax;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7da11;}
L1b7d9fd:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
edi=edi+0x4u;
ecx=(u8)eax;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7d9d0;}
L1b7da0f:;
goto L1b7da1c;
L1b7da11:;
edi=edi+0x3u;
goto L1b7da1c;
L1b7da16:;
edi=edi+0x2u;
goto L1b7da1c;
L1b7da1b:;
{u32 a=edi;u32 r=a+1;edi=r;}
L1b7da1c:;
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7da42;}
L1b7da20:;
{u8 a=(u8)eax,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7da33;}
L1b7da24:;
edx=(esp+8);
ecx=edi;
CP(0x1b7da2f)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L1b7d9c1;
L1b7da33:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7da3a;}
L1b7da37:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L1b7d9c1;
L1b7da3a:;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7da42:;
ecx=M32(esp,8);
eax=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7da63;}
L1b7da4c:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ecx-M32(esp,20);
esp-=4;M32(esp,0)=ecx;
CP(0x1b7da5a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
esp=esp+0xcu;
eax=eax-M32(esp,12);
L1b7da63:;
M8(eax,0)=0x0u;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7da70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7da70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
edx=0;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
L1b7da86:;
M32(esp,20)=edi;
M32(esp,16)=edx;

L1b7da90:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7daec;}
L1b7da9e:;

L1b7daa0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7daeb;}
L1b7daaf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dae6;}
L1b7dabe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dae1;}
L1b7dacd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7daa0;}
L1b7dadf:;
goto L1b7daec;
L1b7dae1:;
esi=esi+0x3u;
goto L1b7daec;
L1b7dae6:;
esi=esi+0x2u;
goto L1b7daec;
L1b7daeb:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7daec:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7db4e;}
L1b7daf0:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7db1c;}
L1b7daf5:;
M8(esi,0)=0xau;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7da90;}
L1b7dafe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7db13;}
L1b7db02:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7db10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7db13:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7da86;
L1b7db1c:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7db3b;}
L1b7db21:;
edx=(esp+16);
ecx=esi;
CP(0x1b7db2c)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
esi=eax;
edx=M32(esp,16);
goto L1b7da90;
L1b7db3b:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7db45;}
L1b7db3f:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7da90;
L1b7db45:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7db4e:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7db67;}
L1b7db54:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7db60)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7db67:;
edi=M32(esp,0);esp+=4;
M8(eax,0)=0x0u;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7db80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7db80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
edx=0;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
L1b7db96:;
M32(esp,20)=edi;
M32(esp,16)=edx;

L1b7dba0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dbfc;}
L1b7dbae:;

L1b7dbb0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dbfb;}
L1b7dbbf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dbf6;}
L1b7dbce:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dbf1;}
L1b7dbdd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dbb0;}
L1b7dbef:;
goto L1b7dbfc;
L1b7dbf1:;
esi=esi+0x3u;
goto L1b7dbfc;
L1b7dbf6:;
esi=esi+0x2u;
goto L1b7dbfc;
L1b7dbfb:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7dbfc:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7dc6a;}
L1b7dc00:;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dc38;}
L1b7dc0c:;
M8(esi,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7dba0;}
L1b7dc15:;
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7dba0;}
L1b7dc1a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7dc2f;}
L1b7dc1e:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7dc2c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7dc2f:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7db96;
L1b7dc38:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7dc57;}
L1b7dc3d:;
edx=(esp+16);
ecx=esi;
CP(0x1b7dc48)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
esi=eax;
edx=M32(esp,16);
goto L1b7dba0;
L1b7dc57:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dc61;}
L1b7dc5b:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7dba0;
L1b7dc61:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7dc6a:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7dc83;}
L1b7dc70:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7dc7c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7dc83:;
edi=M32(esp,0);esp+=4;
M8(eax,0)=0x0u;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7dc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7dc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,16)=edx;
M32(esp,12)=edi;
eax=M8(esi,0);
M32(esp,20)=edi;
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dce0;}
L1b7dcbb:;
edx=esi;

L1b7dcc0:;
eax=M8(edx,1);
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dcc0;}
L1b7dcce:;
edi=edx;
edi=edi-esi;
esi=edx;
L1b7dcd4:;
M32(esp,20)=edi;
M32(esp,16)=edx;
L1b7dcdc:;
M32(esp,12)=edi;
L1b7dce0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dd3c;}
L1b7dcee:;

L1b7dcf0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dd3b;}
L1b7dcff:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dd36;}
L1b7dd0e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dd31;}
L1b7dd1d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dcf0;}
L1b7dd2f:;
goto L1b7dd3c;
L1b7dd31:;
esi=esi+0x3u;
goto L1b7dd3c;
L1b7dd36:;
esi=esi+0x2u;
goto L1b7dd3c;
L1b7dd3b:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7dd3c:;
{u8 a=(u8)ecx,b=M8(ebp,12);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7dde8;}
L1b7dd45:;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7ddb6;}
L1b7dd51:;
M8(esi,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M8(esi,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dce0;}
L1b7dd65:;
eax=M8(esi,1);
edi=(esi+1);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dd8e;}
L1b7dd75:;

L1b7dd80:;
eax=M8(edi,1);
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7dd80;}
L1b7dd8e:;
ebx=edi;
ebx=ebx-esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7dda7;}
L1b7dd96:;
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=edx-M32(esp,20);
esp-=4;M32(esp,0)=edx;
CP(0x1b7dda4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7dda7:;
esi=edi;
edx=edi;
edi=M32(esp,12);
edi=edi+ebx;
goto L1b7dcd4;
L1b7ddb6:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ddd5;}
L1b7ddbb:;
edx=(esp+16);
ecx=esi;
CP(0x1b7ddc6)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
esi=eax;
edx=M32(esp,16);
goto L1b7dcdc;
L1b7ddd5:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dddf;}
L1b7ddd9:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7dce0;
L1b7dddf:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7dde8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7de03;}
L1b7ddec:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7ddfa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-edi;
goto L1b7de05;
L1b7de03:;
ecx=esi;
L1b7de05:;
M8(ecx,0)=0x0u;
ecx=(ecx-0x1u);
eax=M8(ecx,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7de05;}
L1b7de17:;
edi=M32(esp,0);esp+=4;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7de30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b7de30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));

L1b7de40:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7de9c;}
L1b7de4e:;

L1b7de50:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7de9b;}
L1b7de5f:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,2));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7de96;}
L1b7de6e:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,3));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7de91;}
L1b7de7d:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,4));
eax=eax+0x4u;
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7de50;}
L1b7de8f:;
goto L1b7de9c;
L1b7de91:;
eax=eax+0x3u;
goto L1b7de9c;
L1b7de96:;
eax=eax+0x2u;
goto L1b7de9c;
L1b7de9b:;
{u32 a=eax;u32 r=a+1;eax=r;}
L1b7de9c:;
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7deac;}
L1b7dea0:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dea7;}
L1b7dea4:;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1b7de40;
L1b7dea7:;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7deac:;
M8(eax,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7dec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7dec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
L1b7ded4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7df2e;}
L1b7dee2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7df2d;}
L1b7def1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7df28;}
L1b7df00:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7df23;}
L1b7df0f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dee2;}
L1b7df21:;
goto L1b7df2e;
L1b7df23:;
esi=esi+0x3u;
goto L1b7df2e;
L1b7df28:;
esi=esi+0x2u;
goto L1b7df2e;
L1b7df2d:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7df2e:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7df71;}
L1b7df32:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7df5e;}
L1b7df37:;
M8(esi,0)=0xau;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ded4;}
L1b7df40:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7df55;}
L1b7df44:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7df52)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7df55:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7ded4;
L1b7df5e:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7df68;}
L1b7df62:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7ded4;
L1b7df68:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7df71:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7df8a;}
L1b7df77:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7df83)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7df8a:;
edi=M32(esp,0);esp+=4;
M8(eax,0)=0x0u;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7dfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7dfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
L1b7dfb4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e00e;}
L1b7dfc2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e00d;}
L1b7dfd1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e008;}
L1b7dfe0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e003;}
L1b7dfef:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7dfc2;}
L1b7e001:;
goto L1b7e00e;
L1b7e003:;
esi=esi+0x3u;
goto L1b7e00e;
L1b7e008:;
esi=esi+0x2u;
goto L1b7e00e;
L1b7e00d:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e00e:;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e05d;}
L1b7e012:;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e04a;}
L1b7e01e:;
M8(esi,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7dfb4;}
L1b7e027:;
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7dfb4;}
L1b7e02c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e041;}
L1b7e030:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e03e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7e041:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7dfb4;
L1b7e04a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e054;}
L1b7e04e:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7dfb4;
L1b7e054:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e05d:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e076;}
L1b7e063:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e06f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7e076:;
edi=M32(esp,0);esp+=4;
M8(eax,0)=0x0u;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7e090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,12)=edi;
eax=M8(esi,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e0d0;}
L1b7e0b1:;
edx=esi;
L1b7e0b3:;
eax=M8(edx,1);
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e0b3;}
L1b7e0c1:;
edi=edx;
edi=edi-esi;
esi=edx;
L1b7e0c7:;
M32(esp,12)=edi;

L1b7e0d0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e12c;}
L1b7e0de:;

L1b7e0e0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e12b;}
L1b7e0ef:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e126;}
L1b7e0fe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e121;}
L1b7e10d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e0e0;}
L1b7e11f:;
goto L1b7e12c;
L1b7e121:;
esi=esi+0x3u;
goto L1b7e12c;
L1b7e126:;
esi=esi+0x2u;
goto L1b7e12c;
L1b7e12b:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e12c:;
{u8 a=(u8)ecx,b=M8(ebp,12);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e1a9;}
L1b7e131:;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e196;}
L1b7e13d:;
M8(esi,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M8(esi,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e0d0;}
L1b7e14d:;
eax=M8(esi,1);
edi=(esi+1);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e16e;}
L1b7e15d:;

L1b7e160:;
eax=M8(edi,1);
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e160;}
L1b7e16e:;
ebx=edi;
ebx=ebx-esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e187;}
L1b7e176:;
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=edx-M32(esp,20);
esp-=4;M32(esp,0)=edx;
CP(0x1b7e184)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7e187:;
esi=edi;
edx=edi;
edi=M32(esp,12);
edi=edi+ebx;
goto L1b7e0c7;
L1b7e196:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e1a0;}
L1b7e19a:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7e0d0;
L1b7e1a0:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e1a9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e1c4;}
L1b7e1ad:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e1bb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-edi;
goto L1b7e1c6;
L1b7e1c4:;
ecx=esi;
L1b7e1c6:;
M8(ecx,0)=0x0u;
ecx=(ecx-0x1u);
eax=M8(ecx,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e1c6;}
L1b7e1d8:;
edi=M32(esp,0);esp+=4;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7e1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
L1b7e205:;
M32(esp,20)=edi;
M32(esp,16)=edx;

L1b7e210:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e26c;}
L1b7e21e:;

L1b7e220:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e26b;}
L1b7e22f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e266;}
L1b7e23e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e261;}
L1b7e24d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e220;}
L1b7e25f:;
goto L1b7e26c;
L1b7e261:;
esi=esi+0x3u;
goto L1b7e26c;
L1b7e266:;
esi=esi+0x2u;
goto L1b7e26c;
L1b7e26b:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e26c:;
{u8 a=(u8)ecx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e30e;}
L1b7e275:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e2a1;}
L1b7e27a:;
M8(esi,0)=0xau;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e210;}
L1b7e283:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e298;}
L1b7e287:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e295)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7e298:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7e205;
L1b7e2a1:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e2c0;}
L1b7e2a6:;
edx=(esp+16);
ecx=esi;
CP(0x1b7e2b1)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
esi=eax;
edx=M32(esp,16);
goto L1b7e210;
L1b7e2c0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e2ca;}
L1b7e2c4:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7e210;
L1b7e2ca:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e2e5;}
L1b7e2ce:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e2dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-edi;
goto L1b7e2e7;
L1b7e2e5:;
ecx=esi;
L1b7e2e7:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e302;}
L1b7e2eb:;

L1b7e2f0:;
eax=M8(ecx-0x1u,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e302;}
L1b7e2fd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e2f0;}
L1b7e302:;
eax=esi;
M8(ecx,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e30e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e329;}
L1b7e312:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e320)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-edi;
goto L1b7e32b;
L1b7e329:;
ecx=esi;
L1b7e32b:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e342;}
L1b7e32f:;

L1b7e330:;
eax=M8(ecx-0x1u,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e342;}
L1b7e33d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e330;}
L1b7e342:;
edi=M32(esp,0);esp+=4;
eax=(esi+1);
M8(ecx,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7e350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
ebx=esi;
L1b7e363:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e3bd;}
L1b7e371:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e3bc;}
L1b7e380:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e3b7;}
L1b7e38f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e3b2;}
L1b7e39e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e371;}
L1b7e3b0:;
goto L1b7e3bd;
L1b7e3b2:;
esi=esi+0x3u;
goto L1b7e3bd;
L1b7e3b7:;
esi=esi+0x2u;
goto L1b7e3bd;
L1b7e3bc:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e3bd:;
{u8 a=(u8)ecx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e43e;}
L1b7e3c2:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e3ee;}
L1b7e3c7:;
M8(esi,0)=0xau;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e363;}
L1b7e3d0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e3e5;}
L1b7e3d4:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e3e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7e3e5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7e363;
L1b7e3ee:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e3f8;}
L1b7e3f2:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7e363;
L1b7e3f8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e413;}
L1b7e3fc:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e40a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-edi;
goto L1b7e415;
L1b7e413:;
ecx=esi;
L1b7e415:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e432;}
L1b7e419:;

L1b7e420:;
eax=M8(ecx-0x1u,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e432;}
L1b7e42d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e420;}
L1b7e432:;
eax=esi;
M8(ecx,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e43e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e459;}
L1b7e442:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e450)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-edi;
goto L1b7e45b;
L1b7e459:;
ecx=esi;
L1b7e45b:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e472;}
L1b7e45f:;

L1b7e460:;
eax=M8(ecx-0x1u,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e472;}
L1b7e46d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e460;}
L1b7e472:;
edi=M32(esp,0);esp+=4;
eax=(esi+1);
M8(ecx,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7e480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=0x0u;
M32(esp,20)=0x0u;
L1b7e4a1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e4fc;}
L1b7e4af:;

L1b7e4b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e4fb;}
L1b7e4bf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e4f6;}
L1b7e4ce:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e4f1;}
L1b7e4dd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e4b0;}
L1b7e4ef:;
goto L1b7e4fc;
L1b7e4f1:;
esi=esi+0x3u;
goto L1b7e4fc;
L1b7e4f6:;
esi=esi+0x2u;
goto L1b7e4fc;
L1b7e4fb:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e4fc:;
{u8 a=(u8)ecx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e56e;}
L1b7e501:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e515;}
L1b7e506:;
edx=(esp+16);
ecx=esi;
CP(0x1b7e511)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L1b7e4a1;
L1b7e515:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e51c;}
L1b7e519:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7e4a1;
L1b7e51c:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e53f;}
L1b7e524:;
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ecx-M32(esp,28);
esp-=4;M32(esp,0)=ecx;
CP(0x1b7e534)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-M32(esp,20);
goto L1b7e541;
L1b7e53f:;
ecx=esi;
L1b7e541:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e562;}
L1b7e545:;

L1b7e550:;
eax=M8(ecx-0x1u,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e562;}
L1b7e55d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e550;}
L1b7e562:;
eax=esi;
M8(ecx,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e56e:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e591;}
L1b7e576:;
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ecx-M32(esp,28);
esp-=4;M32(esp,0)=ecx;
CP(0x1b7e586)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0xcu;
ecx=ecx-M32(esp,20);
goto L1b7e593;
L1b7e591:;
ecx=esi;
L1b7e593:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e5b2;}
L1b7e597:;

L1b7e5a0:;
eax=M8(ecx-0x1u,0);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e5b2;}
L1b7e5ad:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e5a0;}
L1b7e5b2:;
edi=M32(esp,0);esp+=4;
eax=(esi+1);
M8(ecx,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7e5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=eax;

L1b7e5d0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e62c;}
L1b7e5de:;

L1b7e5e0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e62b;}
L1b7e5ef:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,2));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e626;}
L1b7e5fe:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,3));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e621;}
L1b7e60d:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,4));
eax=eax+0x4u;
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e5e0;}
L1b7e61f:;
goto L1b7e62c;
L1b7e621:;
eax=eax+0x3u;
goto L1b7e62c;
L1b7e626:;
eax=eax+0x2u;
goto L1b7e62c;
L1b7e62b:;
{u32 a=eax;u32 r=a+1;eax=r;}
L1b7e62c:;
{u8 a=(u8)edx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e659;}
L1b7e631:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e638;}
L1b7e635:;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1b7e5d0;
L1b7e638:;
edx=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e673;}
L1b7e63e:;

L1b7e640:;
ecx=M8(edx-0x1u,0);
{u8 a=M8(ecx+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e673;}
L1b7e64d:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e640;}
L1b7e652:;
edi=M32(esp,0);esp+=4;
M8(edx,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e659:;
edx=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7e672;}
L1b7e65f:;

L1b7e660:;
ecx=M8(edx-0x1u,0);
{u8 a=M8(ecx+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e672;}
L1b7e66d:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7e660;}
L1b7e672:;
{u32 a=eax;u32 r=a+1;eax=r;}
L1b7e673:;
edi=M32(esp,0);esp+=4;
M8(edx,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7e680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
L1b7e692:;
M32(esp,12)=edi;
M32(esp,8)=edx;

L1b7e6a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e6fc;}
L1b7e6ae:;

L1b7e6b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e6fb;}
L1b7e6bf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e6f6;}
L1b7e6ce:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e6f1;}
L1b7e6dd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e6b0;}
L1b7e6ef:;
goto L1b7e6fc;
L1b7e6f1:;
esi=esi+0x3u;
goto L1b7e6fc;
L1b7e6f6:;
esi=esi+0x2u;
goto L1b7e6fc;
L1b7e6fb:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e6fc:;
{u8 a=(u8)ecx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e77a;}
L1b7e701:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e72d;}
L1b7e706:;
M8(esi,0)=0xau;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e6a0;}
L1b7e70f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e724;}
L1b7e713:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e721)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7e724:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7e692;
L1b7e72d:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e74c;}
L1b7e732:;
edx=(esp+8);
ecx=esi;
CP(0x1b7e73d)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,12);
esi=eax;
edx=M32(esp,8);
goto L1b7e6a0;
L1b7e74c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e756;}
L1b7e750:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7e6a0;
L1b7e756:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e76f;}
L1b7e75c:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e768)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7e76f:;
M8(eax,0)=0x0u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e77a:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e793;}
L1b7e780:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e78c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7e793:;
M8(eax,0)=0x0u;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7e7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=0;

L1b7e7b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e80c;}
L1b7e7be:;

L1b7e7c0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e80b;}
L1b7e7cf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e806;}
L1b7e7de:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e801;}
L1b7e7ed:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e7c0;}
L1b7e7ff:;
goto L1b7e80c;
L1b7e801:;
esi=esi+0x3u;
goto L1b7e80c;
L1b7e806:;
esi=esi+0x2u;
goto L1b7e80c;
L1b7e80b:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e80c:;
{u8 a=(u8)ecx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e86b;}
L1b7e811:;
{u8 a=(u8)ecx,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e83d;}
L1b7e816:;
M8(esi,0)=0xau;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e7b0;}
L1b7e81f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e834;}
L1b7e823:;
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e831)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b7e834:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
goto L1b7e7b0;
L1b7e83d:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e847;}
L1b7e841:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7e7b0;
L1b7e847:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e860;}
L1b7e84d:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e859)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7e860:;
M8(eax,0)=0x0u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e86b:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e884;}
L1b7e871:;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
CP(0x1b7e87d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-edi;
L1b7e884:;
M8(eax,0)=0x0u;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7e890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,8)=0x0u;
M32(esp,12)=0x0u;

L1b7e8b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e90c;}
L1b7e8be:;

L1b7e8c0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e90b;}
L1b7e8cf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e906;}
L1b7e8de:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e901;}
L1b7e8ed:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x4u;
eax=(u8)ecx;
{u8 a=M8(eax+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e8c0;}
L1b7e8ff:;
goto L1b7e90c;
L1b7e901:;
esi=esi+0x3u;
goto L1b7e90c;
L1b7e906:;
esi=esi+0x2u;
goto L1b7e90c;
L1b7e90b:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1b7e90c:;
{u8 a=(u8)ecx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7e958;}
L1b7e911:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7e925;}
L1b7e916:;
edx=(esp+8);
ecx=esi;
CP(0x1b7e921)g_esp=esp;eax=f_1b75a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L1b7e8b0;
L1b7e925:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e92c;}
L1b7e929:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7e8b0;
L1b7e92c:;
ecx=M32(esp,8);
eax=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e94d;}
L1b7e936:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ecx-M32(esp,20);
esp-=4;M32(esp,0)=ecx;
CP(0x1b7e944)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-M32(esp,12);
L1b7e94d:;
M8(eax,0)=0x0u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7e958:;
ecx=M32(esp,8);
eax=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7e979;}
L1b7e962:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ecx-M32(esp,20);
esp-=4;M32(esp,0)=ecx;
CP(0x1b7e970)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
eax=eax-M32(esp,12);
L1b7e979:;
M8(eax,0)=0x0u;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7e990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b7e990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);

L1b7e9a0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e9fc;}
L1b7e9ae:;

L1b7e9b0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e9fb;}
L1b7e9bf:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,2));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e9f6;}
L1b7e9ce:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,3));
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7e9f1;}
L1b7e9dd:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,4));
eax=eax+0x4u;
ecx=(u8)edx;
{u8 a=M8(ecx+0x2a02868u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7e9b0;}
L1b7e9ef:;
goto L1b7e9fc;
L1b7e9f1:;
eax=eax+0x3u;
goto L1b7e9fc;
L1b7e9f6:;
eax=eax+0x2u;
goto L1b7e9fc;
L1b7e9fb:;
{u32 a=eax;u32 r=a+1;eax=r;}
L1b7e9fc:;
{u8 a=(u8)edx,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ea0d;}
L1b7ea01:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7ea08;}
L1b7ea05:;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1b7e9a0;
L1b7ea08:;
M8(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b7ea0d:;
M8(eax,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7ea20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7ea20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x14u,0)=edx;
esi=edi;
edx=0;
M32(ebp-0xcu,0)=ecx;
M32(ebp,12)=ebx;
ecx=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ea77;}
L1b7ea45:;
eax=M32(ecx,0);
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ea68;}
L1b7ea4e:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ea5c;}
L1b7ea55:;
eax=0x1u;
goto L1b7ea6d;
L1b7ea5c:;
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x3u;
goto L1b7ea6d;
L1b7ea68:;
eax=0x4u;
L1b7ea6d:;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+eax;
ecx=ecx+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ea45;}
L1b7ea77:;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
CP(0x1b7ea83)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ea96;}
L1b7ea8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b7ea96:;
edx=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7eb4f;}
L1b7eaa0:;
eax=M32(ebx,0);
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7eb0d;}
L1b7eaac:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7eabe;}
L1b7eab3:;
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ecx,0)=(u8)eax;
goto L1b7eb3d;
L1b7eabe:;
ecx=(edx+2);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
M32(ebp,8)=ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3fu);
ecx=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x80u);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7eaed;}
L1b7ead8:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xc0u);
M8(edx,1)=(u8)ebx;
edx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=M32(ebp-0x4u,0);
ebx=M32(ebp,12);
M8(ecx,0)=(u8)eax;
goto L1b7eb3d;
L1b7eaed:;
esi=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)ecx;
edx=edx+0x3u;
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xe0u);
M8(esi,0)=(u8)ebx;
ebx=M32(ebp,12);
M8(ecx,0)=(u8)eax;
goto L1b7eb3d;
L1b7eb0d:;
ecx=eax;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xf0u);
M8(edx,0)=(u8)ecx;
ecx=eax;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edx,1)=(u8)ecx;
ecx=eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edx,3)=(u8)eax;
M8(edx,2)=(u8)ecx;
edx=edx+0x4u;
L1b7eb3d:;
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=ebx+0x4u;
M32(ebp,12)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7eaa0;}
L1b7eb4c:;
eax=M32(ebp-0x8u,0);
L1b7eb4f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(edx,0)=0x0u;
M32(ecx,0)=eax;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x10u,0);
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

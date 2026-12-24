#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_718f20(u32,u32);
u32 f_1af3070(u32,u32);
u32 f_1afa610(u32,u32);
u32 f_1b00230(u32,u32);
u32 f_1b00a60(u32,u32);
u32 f_1b00bd0(u32,u32);
u32 f_1b00ca0(u32,u32);
u32 f_1b00d10(u32,u32);
u32 f_1b00d50(u32,u32);
u32 f_1b00e60(u32,u32);
u32 f_1b01120(u32,u32);
u32 f_1b01190(u32,u32);
u32 f_1b012f0(u32,u32);
u32 f_1b01790(u32,u32);
u32 f_1b01b30(u32,u32);
u32 f_1b01bd0(u32,u32);
u32 f_1b01c40(u32,u32);
u32 f_1b01d80(u32,u32);
u32 f_1b02490(u32,u32);
u32 f_1b02740(u32,u32);
u32 f_1b02c50(u32,u32);
u32 f_1b02e50(u32,u32);
u32 f_1b033d0(u32,u32);
u32 f_1b035a0(u32,u32);
u32 f_1b03db0(u32,u32);
u32 f_1b03e40(u32,u32);
u32 f_1b03f10(u32,u32);
u32 f_1b04070(u32,u32);
u32 f_1b04360(u32,u32);
u32 f_1b04dc0(u32,u32);
u32 f_1b04e40(u32,u32);
u32 f_1b04ed0(u32,u32);
u32 f_1b04f90(u32,u32);
u32 f_1b05080(u32,u32);
u32 f_1b052f0(u32,u32);
u32 f_1b05390(u32,u32);
u32 f_1b05710(u32,u32);
u32 f_1b06860(u32,u32);
u32 f_1b086d0(u32,u32);
u32 f_1b08770(u32,u32);
u32 f_1b08a80(u32,u32);
u32 f_1b08b50(u32,u32);
u32 f_1b08c00(u32,u32);
u32 f_1b08c60(u32,u32);
u32 f_1b09a40(u32,u32);
u32 f_1b0a3e0(u32,u32);
u32 f_1b0a560(u32,u32);
u32 f_1b0e890(u32,u32);
u32 f_1b0f240(u32,u32);
u32 f_1b0f310(u32,u32);
u32 f_1b10c80(u32,u32);
u32 f_1b11160(u32,u32);
u32 f_1b11b60(u32,u32);
u32 f_1b128e0(u32,u32);
u32 f_1b13fe0(u32,u32);
u32 f_1b14c50(u32,u32);
u32 f_1b15be0(u32,u32);
u32 f_1b16d70(u32,u32);
u32 f_1b19c10(u32,u32);
u32 f_1b1aba0(u32,u32);
u32 f_1b1b0b0(u32,u32);
u32 f_1b1ce20(u32,u32);
u32 f_1b1d370(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269da50(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269f8a6(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26b9ed1(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_1b00080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1b00080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,64);
ebx=(esi+4);
M32(ebp-0x14u,0)=ebx;
ecx=M32(edi,1296);
M32(ebp-0x4u,0)=ecx;
ecx=ebx;
eax=M32(eax,4);
eax=M32(eax,28);
eax=M32(eax,2848);
M32(ebp-0x10u,0)=eax;
CP(0x1b000bc)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b00318;}
L1b000c5:;
edx=M32(edi,1284);
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
CP(0x1b000d5)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,12);
edi=eax;
M32(ebp,8)=edi;
edx=0x0u;
ecx=M32(esi,1292);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b000f5;}
L1b000ed:;

L1b000f0:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1b000f0;}
L1b000f5:;
ecx=ebx;
CP(0x1b000fc)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
edx=0x0u;
eax=M32(esi,1292);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b00115;}
L1b0010e:;

L1b00110:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1b00110;}
L1b00115:;
ecx=ebx;
CP(0x1b0011c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
M32(edi,4)=eax;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0xcu,0)=0x2u;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00265;}
L1b00139:;
ecx=(edx+4);
M32(ebp-0x20u,0)=ecx;

L1b00140:;
esi=M32(ecx,0);
ebx=0x1u;
edi=0;
ecx=M32(edx+esi*4,192);
eax=M32(edx+esi*4,128);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x24u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b001ae;}
L1b00166:;
eax=M32(edx+esi*4,256);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax+ecx*8,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+ecx*8);
if(((i32)fa<=(i32)fb)){goto L1b00318;}
L1b00187:;
edx=M32(ebp-0x14u,0);
ecx=edi;
CP(0x1b00191)g_esp=esp;eax=f_1afa610(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b00318;}
L1b00199:;
ecx=M32(edi,24);
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b00318;}
L1b001a8:;
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x18u,0);
L1b001ae:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b00244;}
L1b001b8:;
ecx=M32(ebp-0xcu,0);
esi=(esi*8+80);
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(ebp,8);
M32(ebp-0x24u,0)=eax;
esi=(esi+ecx*4);
ecx=M32(ebp-0x8u,0);
goto L1b001da;
L1b001d7:;
eax=M32(ebp-0x24u,0);
L1b001da:;
eax=eax&edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=edi;
edx=M32(edx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1b00230(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1b001eb:;
ecx=M32(ebp-0x10u,0);
eax=(edx*8);
eax=eax-edx;
{u32 a=M32(ecx+eax*8,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx+eax*8);
if(((i32)fa<=(i32)fb)){goto L1b00312;}
L1b00205:;
edx=M32(ebp-0x14u,0);
ecx=edi;
CP(0x1b0020f)g_esp=esp;eax=f_1afa610(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b00312;}
L1b00217:;
ecx=M32(edi,24);
eax=M32(ecx+eax*4,0);
M32(esi,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b00318;}
L1b00228:;
edi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x8u,0);
goto L1b00236;
L1b00236:;
eax=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x4u,0);
esi=esi+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b001d7;}
L1b00244:;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00140;}
L1b0025f:;
edi=M32(ebp,8);
esi=M32(ebp,12);
L1b00265:;
{u32 a=M32(esi,1284),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x2u;
if(((i32)fa<=(i32)fb)){goto L1b00386;}
L1b00279:;
ecx=(esi+780);
eax=(edx+844);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;

L1b00290:;
eax=M32(ecx,252);
esi=M32(ecx,0);
ecx=M32(ebp-0xcu,0);
edi=M32(edx+eax*4,836);
edx=M32(ebp,8);
ecx=M32(ecx,0);
ecx=ecx-edi;
eax=M32(edx+eax*4,0);
ebx=M32(edx+esi*4,0);
eax=eax&0x7fffu;
M32(ebp-0x2cu,0)=eax;
ebx=ebx&0x7fffu;
ebx=ebx-eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax*ecx;
ecx=M32(ebp-0x4u,0);
ecx=M32(ecx+esi*4,836);
ecx=ecx-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1b002d6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x2cu,0);
edi=M32(ebp,8);
ecx=(eax+esi);
esi=esi-eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x20u,0);
if(!((i32)fr<0)){esi=ecx;}
eax=M32(edi+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0035a;}
L1b002f2:;
edx=M32(ebp,12);
ecx=esi;
edx=M32(edx,1292);
edx=edx-esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
ecx=ecx+ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00328;}
L1b0030a:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00321;}
L1b0030e:;
eax=eax-esi;
goto L1b00335;
L1b00312:;
M32(esi,0)=0xffffffffu;
L1b00318:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b00321:;
edx=edx-eax;
eax=(edx-0x1u);
goto L1b00335;
L1b00328:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b00333;}
L1b0032c:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1b00335;
L1b00333:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1b00335:;
ecx=M32(ebp-0x8u,0);
eax=eax+esi;
eax=eax&0x7fffu;
M32(edi+ebx*4,0)=eax;
eax=M32(ecx,252);
{u32 t=(edi+eax*4),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ecx,0);
{u32 t=(edi+eax*4),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1b00366;
L1b0035a:;
ecx=M32(ebp-0x8u,0);
esi=esi|0x8000u;
M32(edi+ebx*4,0)=esi;
L1b00366:;
eax=M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
edx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=M32(eax,1284);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00290;}
L1b00386:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b00230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L1b00230;
L1b00140:;
esi=M32(ecx,0);
ebx=0x1u;
edi=0;
ecx=M32(edx+esi*4,192);
eax=M32(edx+esi*4,128);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x24u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b001ae;}
L1b00166:;
eax=M32(edx+esi*4,256);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax+ecx*8,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+ecx*8);
if(((i32)fa<=(i32)fb)){goto L1b00318;}
L1b00187:;
edx=M32(ebp-0x14u,0);
ecx=edi;
CP(0x1b00191)g_esp=esp;eax=f_1afa610(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b00318;}
L1b00199:;
ecx=M32(edi,24);
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b00318;}
L1b001a8:;
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x18u,0);
L1b001ae:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b00244;}
L1b001b8:;
ecx=M32(ebp-0xcu,0);
esi=(esi*8+80);
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(ebp,8);
M32(ebp-0x24u,0)=eax;
esi=(esi+ecx*4);
ecx=M32(ebp-0x8u,0);
goto L1b001da;
L1b001d7:;
eax=M32(ebp-0x24u,0);
L1b001da:;
eax=eax&edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=edi;
edx=M32(edx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b00230;}
L1b001eb:;
ecx=M32(ebp-0x10u,0);
eax=(edx*8);
eax=eax-edx;
{u32 a=M32(ecx+eax*8,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx+eax*8);
if(((i32)fa<=(i32)fb)){goto L1b00312;}
L1b00205:;
edx=M32(ebp-0x14u,0);
ecx=edi;
CP(0x1b0020f)g_esp=esp;eax=f_1afa610(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b00312;}
L1b00217:;
ecx=M32(edi,24);
eax=M32(ecx+eax*4,0);
M32(esi,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b00318;}
L1b00228:;
edi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x8u,0);
goto L1b00236;
L1b00230:;
M32(esi,0)=0x0u;
L1b00236:;
eax=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x4u,0);
esi=esi+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b001d7;}
L1b00244:;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00140;}
L1b0025f:;
edi=M32(ebp,8);
esi=M32(ebp,12);
{u32 a=M32(esi,1284),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x2u;
if(((i32)fa<=(i32)fb)){goto L1b00386;}
L1b00279:;
ecx=(esi+780);
eax=(edx+844);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;

L1b00290:;
eax=M32(ecx,252);
esi=M32(ecx,0);
ecx=M32(ebp-0xcu,0);
edi=M32(edx+eax*4,836);
edx=M32(ebp,8);
ecx=M32(ecx,0);
ecx=ecx-edi;
eax=M32(edx+eax*4,0);
ebx=M32(edx+esi*4,0);
eax=eax&0x7fffu;
M32(ebp-0x2cu,0)=eax;
ebx=ebx&0x7fffu;
ebx=ebx-eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax*ecx;
ecx=M32(ebp-0x4u,0);
ecx=M32(ecx+esi*4,836);
ecx=ecx-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1b002d6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x2cu,0);
edi=M32(ebp,8);
ecx=(eax+esi);
esi=esi-eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x20u,0);
if(!((i32)fr<0)){esi=ecx;}
eax=M32(edi+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0035a;}
L1b002f2:;
edx=M32(ebp,12);
ecx=esi;
edx=M32(edx,1292);
edx=edx-esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
ecx=ecx+ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00328;}
L1b0030a:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00321;}
L1b0030e:;
eax=eax-esi;
goto L1b00335;
L1b00312:;
M32(esi,0)=0xffffffffu;
L1b00318:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b00321:;
edx=edx-eax;
eax=(edx-0x1u);
goto L1b00335;
L1b00328:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b00333;}
L1b0032c:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1b00335;
L1b00333:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1b00335:;
ecx=M32(ebp-0x8u,0);
eax=eax+esi;
eax=eax&0x7fffu;
M32(edi+ebx*4,0)=eax;
eax=M32(ecx,252);
{u32 t=(edi+eax*4),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ecx,0);
{u32 t=(edi+eax*4),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1b00366;
L1b0035a:;
ecx=M32(ebp-0x8u,0);
esi=esi|0x8000u;
M32(edi+ebx*4,0)=esi;
L1b00366:;
eax=M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
edx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=M32(eax,1284);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00290;}
L1b00386:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b00390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b00390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,1296);
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,64);
ecx=M32(ecx,28);
eax=M32(eax,4);
eax=M32(eax,28);
eax=M32(eax+ecx*4,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=M32(ebp,16);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0061e;}
L1b003ca:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0;
ebx=0;
ecx=M32(ecx,832);
ecx=ecx*M32(eax,0);
eax=0xffu;
M32(ebp-0xcu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b003ec;}
L1b003e8:;
ecx=0;
goto L1b003f1;
L1b003ec:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
L1b003f1:;
eax=M32(ebp,12);
M32(ebp,8)=ecx;
M32(ebp-0x14u,0)=0x1u;
{u32 a=M32(eax,1284),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00533;}
L1b0040b:;
edx=(eax+264);
M32(ebp-0x18u,0)=edx;
L1b00414:;
esi=M32(edx,0);
eax=M32(ebp,16);
eax=M32(eax+esi*4,0);
edx=eax;
edx=edx&0x7fffu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b00511;}
L1b0042c:;
eax=M32(ebp-0x4u,0);
ebx=M32(eax+esi*4,836);
eax=M32(eax,832);
eax=eax*edx;
M32(ebp-0x30u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b0044a;}
L1b00446:;
eax=0;
goto L1b00457;
L1b0044a:;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0xffu;
if(((i32)fa>(i32)fb)){eax=edx;}
L1b00457:;
esi=eax;
M32(ebp-0x10u,0)=eax;
esi=esi-ecx;
ecx=ebx;
ecx=ecx-edi;
eax=esi;
edx=(u32)((i32)eax>>31);
edi=0;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1b00467);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x8u,0)=ecx;
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
eax=eax*M32(ebp-0x8u,0);
M32(ebp-0x24u,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=esi;
ecx=ecx^edx;
esi=ebx;
ecx=ecx-edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp,8);
eax=eax-ecx;
{u32 a=M32(ebp-0x1cu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if(((i32)fa<=(i32)fb)){esi=M32(ebp-0x1cu,0);}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b004c0;}
L1b004aa:;
eax=M32(ebp,20);
x0=v_d(M32(edx*4+0x29e0378u,0));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
L1b004c0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b00506;}
L1b004c5:;
esi=M32(ebp-0x8u,0);
ebx=M32(ebp-0x20u,0);

L1b004d0:;
edi=edi+ebx;
M32(ebp,8)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b004db;}
L1b004d9:;
edi=edi-esi;
L1b004db:;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x28u,0);}
edx=edx+eax;
eax=M32(ebp,20);
x0=v_d(M32(edx*4+0x29e0378u,0));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b004d0;}
L1b00503:;
ebx=M32(ebp-0x30u,0);
L1b00506:;
ecx=M32(ebp-0x10u,0);
edi=ebx;
M32(ebp-0xcu,0)=edi;
M32(ebp,8)=ecx;
L1b00511:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x18u,0);
edx=edx+0x4u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=M32(esi,1284);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00414;}
L1b00530:;
esi=M32(ebp-0x1cu,0);
L1b00533:;
eax=esi;
eax=eax-ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b00612;}
L1b0053f:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b005b5;}
L1b00544:;
x2=v_d(M32(ecx*4+0x29e0378u,0));
x2=S_shufps(x2,x2,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1b0055d;}
L1b00558:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1b0055d:;
edx=M32(ebp,20);
edi=esi;
edi=edi-eax;
eax=(edx+32);
eax=(eax+ebx*4);

L1b00570:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ebx=ebx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x2;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00570;}
L1b005ac:;
M32(ebp,12)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b00612;}
L1b005b3:;
goto L1b005b8;
L1b005b5:;
edx=M32(ebp,20);
L1b005b8:;
x1=v_d(M32(ecx*4+0x29e0378u,0));
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00600;}
L1b005ca:;
ecx=esi;
x1=S_shufps(x1,x1,0);
ecx=ecx-ebx;
eax=(ebx+2);
ecx=ecx-0x4u;
eax=(edx+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=(ebx+ecx*4);
L1b005e2:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b005e2;}
L1b005f5:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b00612;}
L1b005f9:;

L1b00600:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ebx*4,0)));
M32(edx+ebx*4,0)=x0[0];
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00600;}
L1b00612:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b0061e:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x1b00630)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b00640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b00640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x0=v_d(M32(ebp,12));
eax=edx;
x1=v_d(M32(0x39907e8u,0));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=0;
M32(esp,16)=eax;
M32(esp,32)=ecx;
x1=S_divss(x1,x0);
M32(esp,28)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b006a9;}
L1b0067c:;

L1b00680:;
x0=v_d(M32(ebx+esi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1b0068d)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00680;}
L1b0069f:;
x1=v_d(M32(esp,28));
eax=M32(esp,16);
L1b006a9:;
edi=0;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b0081e;}
L1b006b4:;
eax=M32(eax,0);
esi=0;

L1b006c0:;
x0=v_d(M32(0x398fc00u,0));
M32(esp,20)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,36)=eax;
x0=S_mulss(x0,x1);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1b006e5)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
x0=S_addsd(x0,x0);
x3=v_d(M32(esp,20));
eax=0x1u;
x2=(V){0,0,0,0};
x4=x3;
x2=S_cvtsd2ss(x2,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00730;}
L1b00705:;

L1b00710:;
x0=x2;
x0=S_subss(x0,v_d(M32(ebx+eax*4-0x4u,0)));
x3=S_mulss(x3,x0);
x0=x2;
x0=S_subss(x0,v_d(M32(ebx+eax*4,0)));
eax=eax+0x2u;
x4=S_mulss(x4,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00710;}
L1b00730:;
x1=x2;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b00753;}
L1b00737:;
x1=S_subss(x1,v_d(M32(ebx+eax*4-0x4u,0)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x3);
x3=v_d(M32(0x39908ecu,0));
x1=S_mulss(x1,x1);
goto L1b0076b;
L1b00753:;
x1=S_addss(x1,v_d(M32(0x39905bcu,0)));
x1=S_mulss(x1,x3);
x1=S_mulss(x1,x3);
x3=v_d(M32(0x39905bcu,0));
L1b0076b:;
x3=S_subss(x3,x2);
x3=S_mulss(x3,x4);
x3=S_mulss(x3,x4);
x3=S_addss(x3,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1b0078d;}
L1b00787:;
x0=S_sqrtsd(x0,x0);
goto L1b00792;
L1b0078d:;
g_x0=x0;CP(0x1b00792)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1b00792:;
x2=v_d(M32(ebp,24));
x2=S_cvtps2pd(x2,x2);
x1=v_d(M32(ebp,28));
x2=S_divsd(x2,x0);
x1=S_cvtps2pd(x1,x1);
x2=S_subsd(x2,x1);
x2=S_mulsd(x2,v_q(M64(0x39900e8u,0)));
x0=x2;
g_x0=x0;CP(0x1b007ba)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,32);
x1=(V){0,0,0,0};
eax=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,36);
x1=S_cvtsd2ss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+ecx,0)));
M32(esi+ecx,0)=x0[0];
esi=(edi*4);
eax=M32(esi+eax,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b0080f;}
L1b007e9:;
ebx=M32(esp,16);

L1b007f0:;
x0=x1;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_mulss(x0,v_d(M32(esi+ecx,0)));
M32(esi+ecx,0)=x0[0];
esi=(edi*4);
eax=M32(esi+ebx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b007f0;}
L1b0080c:;
ebx=M32(ebp,16);
L1b0080f:;
x1=v_d(M32(esp,28));
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b006c0;}
L1b0081e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b00830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b00830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b00929;}
L1b00844:;
ecx=M32(esi,16);
eax=(ecx-0x4u);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b0088f;}
L1b0084e:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b00946;}
L1b00858:;
{u32 a=ecx,b=0x7ffffeffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b00929;}
L1b00864:;
eax=(ecx+256);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b00873)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00929;}
L1b0087e:;
ecx=M32(esi,0);
{u32 t=(esi+16),b=0x100u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+eax;
M32(esi,8)=eax;
M32(esi,12)=ecx;
L1b0088f:;
ecx=M32(esi,4);
edx=M32(esi,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ebx=ebx&M32(edi*4+0x29e0778u,0);
edi=edi+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 t=(edx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b0090e;}
L1b008ad:;
eax=M32(esi,12);
ecx=0x8u;
ecx=ecx-M32(esi,4);
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(eax,1)=(u8)edx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b0090e;}
L1b008c4:;
eax=M32(esi,12);
ecx=0x10u;
ecx=ecx-M32(esi,4);
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(eax,2)=(u8)edx;
{u32 a=edi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b0090e;}
L1b008db:;
eax=M32(esi,12);
ecx=0x18u;
ecx=ecx-M32(esi,4);
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(eax,3)=(u8)edx;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b0090e;}
L1b008f2:;
edx=M32(esi,4);
eax=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0090a;}
L1b008fc:;
ecx=0x20u;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(eax,4)=(u8)ebx;
goto L1b0090e;
L1b0090a:;
M8(eax,4)=0x0u;
L1b0090e:;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi&0x7u;
ebx=M32(esp,0);esp+=4;
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b00929:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00939;}
L1b00930:;
esp-=4;M32(esp,0)=eax;
CP(0x1b00936)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b00939:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
M32(esi,16)=0x0u;
L1b00946:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b00950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b00950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b00a02;}
L1b00960:;
esi=M32(ecx,16);
eax=M32(edx*4+0x29e0778u,0);
edi=M32(ecx,4);
edx=edx+edi;
ebx=M32(ecx,0);
M32(ebp-0x4u,0)=eax;
eax=(esi-0x4u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00996;}
L1b0097b:;
eax=(edx+7);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b00a02;}
L1b00987:;
eax=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b00998;}
L1b0098d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b00996:;
eax=edi;
L1b00998:;
ebx=M32(ecx,12);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
esi=M8(ebx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b009f6;}
L1b009a7:;
eax=M8(ebx,1);
ecx=0x8u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b009f6;}
L1b009bb:;
eax=M8(ebx,2);
ecx=0x10u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b009f6;}
L1b009cf:;
eax=M8(ebx,3);
ecx=0x18u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b009f6;}
L1b009e3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b009f6;}
L1b009e7:;
edx=M8(ebx,4);
ecx=0x20u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi|edx;
L1b009f6:;
esi=esi&M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b00a02:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b00a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b00a10:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=edx;
esi=esi+M32(ecx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,16);
eax=edi;
edx=(esi+7);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00a3f;}
L1b00a2b:;
M32(ecx,12)=0x0u;
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=0x1u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b00a3f:;
eax=esi;
esi=esi&0x7u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
M32(ecx,4)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b00a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b00a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b00b35;}
L1b00a74:;
ecx=M32(edi,16);
eax=M32(esi*4+0x29e0778u,0);
edx=M32(edi,4);
esi=esi+edx;
ebx=M32(edi,0);
M32(ebp-0x4u,0)=eax;
eax=(ecx-0x4u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00aac;}
L1b00a8f:;
eax=(esi+7);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b00b35;}
L1b00a9f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b00aac;}
L1b00aa3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b00aac:;
eax=M32(edi,12);
ecx=edx;
ebx=M8(eax,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00b13;}
L1b00abb:;
eax=M8(eax,1);
ecx=0x8u;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00b13;}
L1b00acf:;
eax=M32(edi,12);
ecx=0x10u;
ecx=ecx-edx;
eax=M8(eax,2);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=esi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00b13;}
L1b00ae6:;
eax=M32(edi,12);
ecx=0x18u;
ecx=ecx-edx;
eax=M8(eax,3);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00b13;}
L1b00afd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00b13;}
L1b00b01:;
eax=M32(edi,12);
ecx=0x20u;
ecx=ecx-edx;
eax=M8(eax,4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L1b00b13:;
eax=esi;
esi=esi&0x7u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
M32(edi,4)=esi;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(edi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx&M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b00b35:;
eax=M32(edi,16);
M32(edi,0)=eax;
eax=eax|0xffffffffu;
M32(edi,12)=0x0u;
M32(edi,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b00b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b00b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x3907b5cu;
if((fa==fb)){goto L1b00ba0;}
L1b00b87:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b00b96)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b00ba0:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b00bb6;}
L1b00ba6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b00bb3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b00bb6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b00bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b00bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x3907b5cu;
M8(esi,4)=0x1u;
M32(esi,8)=0x0u;
M32(esi,12)=eax;
M32(esi,16)=0x0u;
SG(ebx);CP(0x1b00bfd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00c10;}
L1b00c04:;
M32(esi,8)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b00c10:;
ecx=(ebp-0xcu);
CP(0x1b00c18)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1b00c26)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b00c26);
}
u32 f_1b00c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b00c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esi,0)=0x3907b5cu;
M8(esi,4)=0x1u;
M32(esi,8)=0x0u;
M32(esi,12)=edi;
M32(esi,16)=edi;
if((fa==fb)){goto L1b00c7b;}
L1b00c5a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00c7b;}
L1b00c5e:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b00c64)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00c85;}
L1b00c6b:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1b00c78)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b00c7b:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b00c85:;
ecx=(ebp-0xcu);
CP(0x1b00c8d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1b00c9b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b00c9b);
}
u32 f_1b00ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b00ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esi,0)=0x3907b5cu;
M8(esi,4)=0x1u;
M32(esi,8)=0x0u;
edx=M32(edi,16);
M32(esi,12)=edx;
eax=M32(edi,16);
esp-=4;M32(esp,0)=edx;
M32(esi,16)=eax;
SG(ebx);CP(0x1b00cd0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00cf3;}
L1b00cd7:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M32(esi,8)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b00ce6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b00cf3:;
ecx=(ebp-0xcu);
CP(0x1b00cfb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1b00d09)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b00d09);
}
u32 f_1b00d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b00d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b00d30;}
L1b00d20:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b00d3c;}
L1b00d26:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b00d2c)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b00d35;}
L1b00d30:;
M32(esi,16)=edi;
eax=0;
L1b00d35:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b00d3c:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b00d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b00d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b00d8e;}
L1b00d78:;
eax=eax|0xffffffffu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b00d8e:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b00d94)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00de3;}
L1b00d9d:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00db6;}
L1b00da4:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00db6;}
L1b00dab:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1b00db3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b00db6:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b00dc5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(esi,12)=edi;
eax=0;
M32(esi,8)=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b00de3:;
ecx=(ebp-0x18u);
CP(0x1b00deb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b00df9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b00df9);
}
u32 f_1b00e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b00e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,24);
ecx=M32(ecx,28);
M32(eax,0)=edx;
M32(eax,4)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b00e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b00e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,16);
ecx=M32(ecx,20);
M32(eax,0)=edx;
M32(eax,4)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b00e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b00e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
ecx=M32(ebp,8);
eax=M32(eax,16);
M32(ecx,0)=eax;
eax=0;
M32(ecx,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1b00e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b00e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00e90;}
L1b00e6f:;
edi=M32(ebp,8);
L1b00e72:;
eax=M32(ebx,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b00e7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b00e92;}
L1b00e83:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00e99;}
L1b00e8a:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b00e72;}
L1b00e90:;
eax=0;
L1b00e92:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b00e99:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff3u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b00eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b00eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00ee0;}
L1b00ebf:;
edi=M32(ebp,8);
L1b00ec2:;
eax=M32(ebx,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x1b00ecf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b00ee2;}
L1b00ed3:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00ee9;}
L1b00eda:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b00ec2;}
L1b00ee0:;
eax=0;
L1b00ee2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b00ee9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff3u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1b00f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b00f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,16)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,17)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,18)=(u8)eax;
eax=ebx;
M32(esp,8)=ecx;
ecx=edx;
{u32 n=24,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ebx;
M8(esp,19)=(u8)ebx;
M8(esp,20)=(u8)ecx;
ecx=edx;
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=edx;
M8(esp,23)=(u8)edx;
esp-=4;M32(esp,0)=esi;
{u32 n=8,b=ebx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
M8(esp,29)=(u8)ecx;
edi=(esp+24);
M8(esp,30)=(u8)eax;
esi=0x8u;
L1b00f64:;
ecx=M32(esp,16);
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1b00f74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b00f96;}
L1b00f78:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00f91;}
L1b00f80:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b00f64;}
L1b00f86:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b00f91:;
eax=0xfffffff3u;
L1b00f96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b00fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b00fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,8)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
M8(ebp,9)=(u8)eax;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
eax=edx;
M8(ebp,11)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=0x4u;
esp-=4;M32(esp,0)=edi;
M8(ebp,10)=(u8)eax;
edi=(ebp+8);

L1b00fd0:;
eax=M32(ebx,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x1b00fdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b00ffe;}
L1b00fe1:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00ff9;}
L1b00fe8:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b00fd0;}
L1b00fee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b00ff9:;
eax=0xfffffff3u;
L1b00ffe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b01010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
M8(ebp,8)=(u8)eax;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
eax=edx;
M8(ebp,10)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=0x3u;
esp-=4;M32(esp,0)=edi;
M8(ebp,9)=(u8)eax;
edi=(ebp+8);
L1b01037:;
eax=M32(ebx,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x1b01044)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01065;}
L1b01048:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01060;}
L1b0104f:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01037;}
L1b01055:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b01060:;
eax=0xfffffff3u;
L1b01065:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b01070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M8(ebp,8)=(u8)eax;
edi=(ebp+8);
M8(ebp,9)=(u8)edx;
esi=0x2u;

L1b01090:;
eax=M32(ebx,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x1b0109d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b010be;}
L1b010a1:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b010b9;}
L1b010a8:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01090;}
L1b010ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b010b9:;
eax=0xfffffff3u;
L1b010be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b010d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b010d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=(ebp+8);
esi=0x1u;
L1b010e1:;
eax=M32(ebx,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x1b010ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0110f;}
L1b010f2:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0110a;}
L1b010f9:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b010e1;}
L1b010ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b0110a:;
eax=0xfffffff3u;
L1b0110f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b01120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=(ebp-0xcu);
esi=0x8u;
L1b01133:;
eax=M32(ebx,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b01140)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01171;}
L1b01144:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0116c;}
L1b0114b:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01133;}
L1b01151:;
ecx=(ebp-0xcu);
CP(0x1b01159)g_esp=esp;eax=f_1b08770(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0;
M32(ecx,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b0116c:;
eax=0xfffffff3u;
L1b01171:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b01190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=(ebp-0x4u);
esi=0x4u;
L1b011a3:;
eax=M32(ebx,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b011b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b011f6;}
L1b011b4:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b011f1;}
L1b011bb:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b011a3;}
L1b011c1:;
eax=M32(ebp-0x4u,0);
ecx=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)(eax>>8);
ecx=ecx|eax;
eax=M8(ebp-0x2u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b011f1:;
eax=0xfffffff3u;
L1b011f6:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1b01210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=(ebp-0x4u);
esi=0x3u;
L1b01223:;
eax=M32(ebx,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b01230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0126c;}
L1b01234:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01267;}
L1b0123b:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01223;}
L1b01241:;
ecx=M8(ebp-0x4u,0);
eax=M8(ebp-0x3u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x2u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b01267:;
eax=0xfffffff3u;
L1b0126c:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b01280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=(ebp-0x4u);
esi=0x2u;
L1b01293:;
eax=M32(ebx,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b012a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b012d8;}
L1b012a4:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b012d3;}
L1b012ab:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01293;}
L1b012b1:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4u,0));
ecx=(u8)eax;
eax=(u8)(eax>>8);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M16(eax,0)=(u16)ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
L1b012d3:;
eax=0xfffffff3u;
L1b012d8:;
ecx=M32(ebp,8);
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1b012f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b012f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=(ebp-0x1u);
esi=0x1u;
L1b01303:;
eax=M32(ebx,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b01310)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01339;}
L1b01314:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01334;}
L1b0131b:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01303;}
L1b01321:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx,0)=(u8)eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b01334:;
eax=0xfffffff3u;
L1b01339:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(ecx,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1b01350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b01350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea7adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x18u,0)=ecx;
ebx=0;
M32(ebp-0x3cu,0)=0x3907b5cu;
M8(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x4u,0)=ebx;
esi=0x1u;
M8(ebp-0xdu,0)=(u8)ebx;
L1b01394:;
eax=(esi-0x1u);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
CP(0x1b013a3)g_esp=esp;eax=f_1b012f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01416;}
L1b013aa:;
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b013f0;}
L1b013af:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b013f5;}
L1b013b3:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1b013b9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0143e;}
L1b013c3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b013d6;}
L1b013c7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b013d6;}
L1b013cb:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b013d3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b013d6:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b013e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x14u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=esi;
L1b013f0:;
ebx=esi;
M32(ebp-0x2cu,0)=ebx;
L1b013f5:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M8(esi+edi-0x1u,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b01406;}
L1b01401:;
ecx=M32(ebp-0x18u,0);
goto L1b01394;
L1b01406:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b01412)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=0;
goto L1b01419;
L1b01416:;
esi=M32(ebp-0x14u,0);
L1b01419:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b01426)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b0143e:;
ecx=(ebp-0x28u);
CP(0x1b01446)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b01454)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b01454);
}
u32 f_1b01460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b01460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1000cu;
esp=esp-0x1000cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
edx=ecx;
ecx=M32(ebp,16);
eax=ebx;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
if(((i32)fr==0)){goto L1b01506;}
L1b01488:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01496;}
L1b0148c:;
ecx=ebx;
{u32 a=ebx,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b0149b;}
L1b01496:;
ecx=0x10000u;
L1b0149b:;
eax=M32(edx,0);
esi=(ebp+16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1000cu);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,12);CP(0x1b014ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01508;}
L1b014b2:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b014e2;}
L1b014b9:;
edi=(ebp-0x1000cu);

L1b014c0:;
ecx=M32(ebp,8);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1b014ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01508;}
L1b014d2:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b014f8;}
L1b014d9:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b014c0;}
L1b014df:;
esi=M32(ebp,16);
L1b014e2:;
ecx=M32(ebp-0x4u,0);
{u32 b=esi,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x4u,0)=ecx;
if(((i32)fr==0)){goto L1b01506;}
L1b014f3:;
edx=M32(ebp-0xcu,0);
goto L1b01488;
L1b014f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b01506:;
eax=0;
L1b01508:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b01520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea7cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
ecx=M32(ebp,8);
eax=M32(ebp,12);
edx=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
M32(esi,8)=eax;
eax=M32(ebp,20);
M32(esi,12)=edx;
edx=M32(ebp,24);
M32(esi,0)=0x3907b90u;
M32(esi,4)=ecx;
M32(esi,16)=eax;
M32(esi,20)=edx;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x1u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b01584)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1b015a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b015a0:;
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
ecx=M32(esi,4);
M32(esi,0)=0x3907b90u;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b015d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x39014f0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1b015f3;}
L1b015e3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b015f0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b015f3:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b01610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(ebx,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0168f;}
L1b0162a:;
ecx=M32(esi,24);
edx=M32(esi,16);
M32(ebp,16)=edi;
{u32 t=(ebp+16);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,28),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b01655;}
L1b0163e:;
if((fa>fb)){goto L1b01645;}
L1b01640:;
{u32 a=M32(ebp,16),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01655;}
L1b01645:;
edi=edx;
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01655;}
L1b0164b:;
eax=(edi-0x7u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b01655:;
ecx=M32(esi,4);
eax=M32(ecx,0);
edx=M32(eax,20);
eax=M32(esi,24);
{u32 b=M32(esi,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp,16)=eax;
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,28),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1b01672)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0168f;}
L1b01676:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1b01683)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0168f;}
L1b01687:;
ecx=M32(ebx,0);
{u32 t=(esi+24);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L1b0168f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b016a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b016a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(ebx,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0171f;}
L1b016ba:;
ecx=M32(esi,24);
edx=M32(esi,16);
M32(ebp,16)=edi;
{u32 t=(ebp+16);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,28),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b016e5;}
L1b016ce:;
if((fa>fb)){goto L1b016d5;}
L1b016d0:;
{u32 a=M32(ebp,16),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b016e5;}
L1b016d5:;
edi=edx;
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b016e5;}
L1b016db:;
eax=(edi-0x7u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b016e5:;
ecx=M32(esi,4);
eax=M32(ecx,0);
edx=M32(eax,20);
eax=M32(esi,24);
{u32 b=M32(esi,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp,16)=eax;
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,28),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1b01702)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0171f;}
L1b01706:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1b01713)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0171f;}
L1b01717:;
ecx=M32(ebx,0);
{u32 t=(esi+24);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L1b0171f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b01730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ebp,12);
{u32 a=edx,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01743;}
L1b0173e:;
{u32 a=eax,b=M32(ecx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0175c;}
L1b01743:;
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b01756;}
L1b01748:;
if((fa>fb)){goto L1b0174f;}
L1b0174a:;
{u32 a=edx,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01756;}
L1b0174f:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b01756:;
M32(ecx,24)=edx;
M32(ecx,28)=eax;
L1b0175c:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b01770:;
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_1b01780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01780:;
{u32 t=(ecx+32);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b0178c;}
L1b01786:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b0178c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b0178c:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b01790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea7fcu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
M32(esi,0)=0x3907b64u;
M8(esi,8)=0x1u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x1u;
SG(ebx);CP(0x1b017e0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01840;}
L1b017e7:;
M32(ebp-0x14u,0)=eax;
ebx=M32(ebp,8);
ecx=eax;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b017f9)g_esp=esp;eax=f_1b00bd0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x0u;
M32(esi,4)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x1b0180b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,4);
esp=esp+0xcu;
{u32 a=ebx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01828;}
L1b01816:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0182b;}
L1b0181c:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
SG(ebx);CP(0x1b01824)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0182b;}
L1b01828:;
M32(edi,16)=ebx;
L1b0182b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b01840:;
ecx=(ebp-0x20u);
CP(0x1b01848)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b01856)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b01856);
}
u32 f_1b01860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b01860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x3907b64u;
if((fa==fb)){goto L1b01894;}
L1b01887:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01894;}
L1b0188e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b01894)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01894:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x39014f0u;
if(((i8)fr==0)){goto L1b018b0;}
L1b018a0:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b018ad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b018b0:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b018d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b018d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea7fcu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
M32(esi,0)=0x3907b64u;
M8(esi,8)=0x1u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x1u;
SG(ebx);CP(0x1b01920)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01989;}
L1b01929:;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
M8(ebp-0x4u,0)=0x1u;
M32(edi,0)=0x3907b5cu;
M8(edi,4)=0x1u;
M32(edi,8)=0x0u;
M32(edi,12)=ebx;
M32(edi,16)=ebx;
if((fa==fb)){goto L1b01971;}
L1b01950:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01971;}
L1b01954:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1b0195a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01989;}
L1b01961:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edi,8)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1b0196e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b01971:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b01989:;
ecx=(ebp-0x20u);
CP(0x1b01991)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b0199f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b0199f);
}
u32 f_1b019a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b019a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01a05;}
L1b019b8:;
eax=M32(edi,4);
ecx=M32(edi,16);
M32(ebp,16)=esi;
edx=M32(eax,16);
eax=0;
{u32 t=(ebp+16);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,20),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(0){goto L1b019e7;}
L1b019d0:;
if(!(0||((i32)fr==0))){goto L1b019d7;}
L1b019d2:;
{u32 a=M32(ebp,16),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b019e7;}
L1b019d7:;
esi=edx;
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b019e7;}
L1b019dd:;
edi=M32(esp,0);esp+=4;
eax=(esi-0x7u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b019e7:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,8);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b019f9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi+16);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebx,0)=esi;
L1b01a05:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b01a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(eax,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01a2f;}
L1b01a27:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b01a2f:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,16);
ebx=ebx+edi;
eax=M32(ecx,12);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01a89;}
L1b01a3f:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax*2+1024);
if((fa==fb)){goto L1b01a5d;}
L1b01a4c:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca>=cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b01a59)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01a89;}
L1b01a5d:;
eax=M32(esi,4);
edx=edi;
ebx=M32(esi,16);
ecx=M32(eax,16);
eax=0;
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,20),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(0){goto L1b01ab1;}
L1b01a73:;
if(!(0||((i32)fr==0))){goto L1b01a79;}
L1b01a75:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01ab1;}
L1b01a79:;
edi=ecx;
{u32 b=ebx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01ab1;}
L1b01a7f:;
ebx=M32(esp,0);esp+=4;
eax=(edi-0x7u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b01a89:;
eax=M32(esi,4);
M32(ebp,12)=eax;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01ab1;}
L1b01a94:;
{u32 a=ebx,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01aae;}
L1b01a99:;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b01ab1;}
L1b01a9f:;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
SG(ebx);CP(0x1b01aa7)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01ab1;}
L1b01aab:;
eax=M32(ebp,12);
L1b01aae:;
M32(eax,16)=ebx;
L1b01ab1:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
eax=eax+M32(esi,16);
esp-=4;M32(esp,0)=eax;
CP(0x1b01ac4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0xcu;
{u32 t=(esi+16);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b01ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,16);
eax=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L1b01b02;}
L1b01af4:;
if(!(0||((i32)fr==0))){goto L1b01afa;}
L1b01af6:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01b02;}
L1b01afa:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b01b02:;
M32(ecx,16)=eax;
eax=0;
M32(ecx,20)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b01b10:;
{u32 t=(ecx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_1b01b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b01b20:;
{u32 t=(ecx+24);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b01b2c;}
L1b01b26:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b01b2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01b2c:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b01b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(esi,0);
M32(edi,0)=ecx;
eax=M32(esi,8);
edx=M32(esi,12);
M32(edi,8)=eax;
M32(edi,12)=edx;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,32);
edx=M32(esi,36);
M32(edi,32)=eax;
M32(edi,36)=edx;
eax=M32(esi,40);
M32(edi,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
M8(edi,44)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01b7d;}
L1b01b78:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b01b7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01b7d:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b01bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b01bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01be5;}
L1b01be0:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b01be5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01be5:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01bf0;}
L1b01beb:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b01bf0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01bf0:;
M32(esi,0)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,32);
ecx=M32(edi,36);
M32(esi,32)=eax;
M32(esi,36)=ecx;
eax=M32(edi,40);
M32(esi,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,44));
M8(esi,44)=(u8)eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b01c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b01c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01ce5;}
L1b01c58:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01c6a;}
L1b01c5f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b01c6a:;
ebx=M32(ebp,16);
ebx=ebx+edi;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b01ce5;}
L1b01c74:;
x0=(V){0,0,0,0};
edx=(esp+16);
M64(esp,16)=v_lo64(x0);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x1b01c87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01ca7;}
L1b01c8b:;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b01ca7;}
L1b01c91:;
if((fa>fb)){goto L1b01c99;}
L1b01c93:;
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b01ca7;}
L1b01c99:;
eax=0xfffffff4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b01ca7:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b01cb0)g_esp=esp;eax=f_1b00d10(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01ce8;}
L1b01cb4:;
ecx=M32(esi,0);
ebx=M32(ebp,16);
eax=M32(ecx,0);
edx=M32(eax,20);
eax=0;
{u32 b=M32(esi,8),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,12),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=edx;CP(0x1b01cca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01ce8;}
L1b01cce:;
eax=M32(ebp,8);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x1b01cdc)g_esp=esp;eax=f_1b00e60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b01ce5:;
eax=eax|0xffffffffu;
L1b01ce8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b01d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b01d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x3907c5cu;
if((fa==fb)){goto L1b01d34;}
L1b01d27:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01d34;}
L1b01d2e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b01d34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01d34:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b01d47;}
L1b01d3a:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01d47;}
L1b01d41:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b01d47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01d47:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b01d5d;}
L1b01d4d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b01d5a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b01d5d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b01d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea824u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(edx+40);
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=0x3907c5cu;
ecx=edi;
M32(esi,4)=edx;
M8(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M8(esi,20)=0x1u;
M32(esi,24)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3907c3cu;
{u32 t=M32(eax,24);CP(0x1b01dda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01e87;}
L1b01de2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d543b0u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b01df6)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01e87;}
L1b01e01:;
eax=M32(eax,44);
{u32 a=eax,b=0x736f756eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01e14;}
L1b01e0b:;
M32(esi,12)=0x1u;
goto L1b01e87;
L1b01e14:;
{u32 a=eax,b=0x76696465u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01e24;}
L1b01e1b:;
M32(esi,12)=0x2u;
goto L1b01e87;
L1b01e24:;
{u32 a=eax,b=0x68696e74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01e34;}
L1b01e2b:;
M32(esi,12)=0x4u;
goto L1b01e87;
L1b01e34:;
{u32 a=eax,b=0x6f64736du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b01e80;}
L1b01e3b:;
{u32 a=eax,b=0x7364736du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b01e80;}
L1b01e42:;
{u32 a=eax,b=0x74657874u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b01e77;}
L1b01e49:;
{u32 a=eax,b=0x74783367u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b01e77;}
L1b01e50:;
{u32 a=eax,b=0x6a706567u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01e60;}
L1b01e57:;
M32(esi,12)=0x6u;
goto L1b01e87;
L1b01e60:;
{u32 a=eax,b=0x73756274u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b01e6e;}
L1b01e67:;
{u32 a=eax,b=0x7362746cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b01e87;}
L1b01e6e:;
M32(esi,12)=0x8u;
goto L1b01e87;
L1b01e77:;
M32(esi,12)=0x5u;
goto L1b01e87;
L1b01e80:;
M32(esi,12)=0x3u;
L1b01e87:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54378u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3907c48u;
{u32 t=M32(eax,24);CP(0x1b01ea5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b01eab)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edi=eax;
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01eda;}
L1b01eb4:;
esp-=4;M32(esp,0)=0x2cu;
SG(ebx);CP(0x1b01ebb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01eee;}
L1b01ec2:;
M32(ebp,8)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1b01ed7)g_esp=esp;eax=f_1b09a40(ecx,edx);esp+=12;edx=RG(edx);
M32(esi,16)=eax;
L1b01eda:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1b01eee:;
ecx=(ebp-0x18u);
CP(0x1b01ef6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b01f04)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b01f04);
}
u32 f_1b01f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b01f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,20);CP(0x1b01f20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b01f30:;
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
M32(esi,0)=0x3907ca4u;
if(((i8)fr==0)){goto L1b01f67;}
L1b01f57:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b01f64)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b01f67:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b01f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b01f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea830u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=ebx;
ecx=M32(ebx,20);
M32(ebx,0)=0x3907cb0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01fc4;}
L1b01fbe:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b01fc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01fc4:;
eax=M32(ebx,28);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b020a7;}
L1b01fd2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02054;}
L1b01fdb:;

L1b01fe0:;
esi=M32(edi,0);
ebx=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02039;}
L1b01fe9:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b01ff6;}
L1b01ff0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b01ff6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b01ff6:;
eax=M32(esi,8);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b02010;}
L1b02000:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b0200d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b02010:;
eax=M32(esi,0);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b02029;}
L1b02019:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b02026)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b02029:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b02036)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b02039:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b02046)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b01fe0;}
L1b0204f:;
eax=M32(ebp-0x10u,0);
goto L1b0205b;
L1b02054:;
M32(eax,8)=0x0u;
L1b0205b:;
edx=(eax+4);
M32(eax,12)=0x0u;
edi=edx;
ecx=(eax+12);
esi=eax;
M32(edi,0)=0x0u;
M32(esi,0)=0x3908614u;
M32(edx,0)=0x0u;
M32(ecx,0)=0x0u;
M32(eax,8)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1b02098)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1b020a7:;
ecx=ebx;
CP(0x1b020ae)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b020c4;}
L1b020b4:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1b020c1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b020c4:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b020e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b020e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1b02100)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b02116;}
L1b02106:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b02113)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b02116:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b02140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b02140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea86eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
M8(ebp-0xdu,0)=0x1u;

L1b02170:;
eax=M32(esi,0);
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,24);CP(0x1b0217b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02361;}
L1b02183:;
ecx=M32(ebp,12);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b02190)g_esp=esp;eax=f_1b0a560(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02361;}
L1b02198:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0x1b021a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
{u32 a=eax,b=0x66747970u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0233c;}
L1b021b5:;
{u32 a=eax,b=0x6d646174u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0232d;}
L1b021c0:;
{u32 a=eax,b=0x6d6f6f76u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b02356;}
L1b021cb:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x1b021d2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02374;}
L1b021df:;
M32(ebp-0x20u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54404u;
esp-=4;M32(esp,0)=0x3d54398u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebp);CP(0x1b021ff)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(esi,0)=0x3907d84u;
edi=eax;
M32(esi,4)=edi;
esp=esp+0x14u;
M8(esi,8)=0x0u;
M32(esi,16)=0x3907d7cu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0230d;}
L1b02239:;
eax=M32(edi,40);
ecx=(edi+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54420u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6d766864u;
{u32 t=M32(eax,20);CP(0x1b02257)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b0225d)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(esi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0226f;}
L1b02267:;
eax=M32(eax,56);
M32(ebp-0x18u,0)=eax;
goto L1b02276;
L1b0226f:;
M32(ebp-0x18u,0)=0x0u;
L1b02276:;
edi=M32(edi,72);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0230d;}
L1b02281:;
esp-=4;M32(esp,0)=0x1cu;
SG(ebx);CP(0x1b02288)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b023a0;}
L1b02293:;
M32(ebp-0x24u,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x2u;
ecx=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b022a9)g_esp=esp;eax=f_1b01d80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xcu;
ebx=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b022b6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0238a;}
L1b022c3:;
M32(ecx,0)=ebx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b022e8;}
L1b022da:;
M32(ecx,8)=eax;
eax=M32(esi,28);
M32(eax,4)=ecx;
M32(esi,28)=ecx;
goto L1b022fc;
L1b022e8:;
M32(esi,24)=ecx;
M32(esi,28)=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
L1b022fc:;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02281;}
L1b0230a:;
ebx=M32(ebp-0x1cu,0);
L1b0230d:;
eax=M8(ebp-0xdu,0);
ecx=0;
{u8 a=M8(ebp,16),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){ecx=eax;}
M32(ebx,20)=esi;
esi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
M8(ebp-0xdu,0)=(u8)eax;
goto L1b02359;
L1b0232d:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
if((fa!=fb)){goto L1b02359;}
L1b02336:;
M8(ebx,32)=0x0u;
goto L1b02359;
L1b0233c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d543e8u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
SG(ebp);CP(0x1b02350)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(ebx,24)=eax;
L1b02356:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L1b02359:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b02170;}
L1b02361:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b02374:;
ecx=(ebp-0x54u);
CP(0x1b0237c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x1b0238a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b0238a:;
ecx=(ebp-0x3cu);
CP(0x1b02392)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b023a0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b023a0:;
ecx=(ebp-0x48u);
CP(0x1b023a8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1b023b6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b023b6);
}
u32 f_1b023c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b023c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea88du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b023f2;}
L1b023e9:;
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1b023f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b023f2:;
eax=0x3907c90u;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02424;}
L1b0240b:;

L1b02410:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
{u32 t=M32(eax,4);CP(0x1b02418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02424;}
L1b0241f:;
eax=M32(ebp-0x14u,0);
goto L1b02410;
L1b02424:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b02440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b02440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1b02460)g_esp=esp;eax=f_1b02490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b02476;}
L1b02466:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b02473)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b02476:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b02490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b02490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,8);
M32(edi,0)=0x3907c9cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b024e0;}
L1b024ba:;

L1b024c0:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b024d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b024c0;}
L1b024e0:;
ecx=M32(ebp-0xcu,0);
M32(edi,4)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b02510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b02510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02531;}
L1b0251b:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);

L1b02520:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0x1b02529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02520;}
L1b02530:;
edi=M32(esp,0);esp+=4;
L1b02531:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b02540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b02540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270ceb0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,0)=0x3907ce0u;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(ebx,48),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b02601;}
L1b02578:;
esp-=4;M32(esp,0)=edi;

L1b02580:;
eax=M32(ebx,52);
edi=M32(eax+esi*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b025f7;}
L1b0258a:;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0259d;}
L1b02590:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0259d;}
L1b02597:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b0259d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b0259d:;
ecx=M32(edi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b025aa;}
L1b025a4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b025aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b025aa:;
eax=M32(edi,40);
M32(edi,32)=0x3907cf8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b025d1;}
L1b025b8:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b025c5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b025b8;}
L1b025ce:;
esi=M32(ebp-0x10u,0);
L1b025d1:;
M32(edi,36)=0x0u;
M32(edi,44)=0x0u;
M32(edi,40)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b025f0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1b025f7:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=M32(ebx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b02580;}
L1b02600:;
edi=M32(esp,0);esp+=4;
L1b02601:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0260e;}
L1b02608:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b0260e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b0260e:;
ecx=M32(ebx,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0261b;}
L1b02615:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b0261b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b0261b:;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02627;}
L1b02622:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b02627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b02627:;
M32(ebx,40)=0x3907d00u;
M32(ebx,48)=0x0u;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b02641)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b02661;}
L1b02651:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1b0265e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b02661:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b02680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b02680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea8adu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b026a8)g_esp=esp;eax=f_1b033d0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b026c0;}
L1b026ac:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b026c0:;
ecx=M32(esi,8);
M32(ebp,8)=0x0u;
M32(ebp-0x18u,0)=0x3907d98u;
M32(ebp-0x14u,0)=edi;
ecx=(ecx+16);
eax=(ebp+8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b026eb)g_esp=esp;eax=f_1b04ed0(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x18u,0)=0x3907d8cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0271e;}
L1b026fd:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0271e;}
L1b02704:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x1b0270c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b0271e:;
ecx=M32(ebp-0xcu,0);
eax=0xfffffff5u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b02740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b02740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0278a;}
L1b02762:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02774;}
L1b0276f:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b02774)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b02774:;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b02787)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b0278a:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4)=0x3907b5cu;
if((fa==fb)){goto L1b027a9;}
L1b02797:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b027a6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b027a9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b027b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1b027e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b027e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ebx=ecx;
CP(0x1b02805)g_esp=esp;eax=f_1b033d0(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02821;}
L1b0280b:;
eax=(edi-0x3u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b02821:;
esi=M32(edi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02857;}
L1b02828:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0283a;}
L1b02835:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b0283a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b0283a:;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b0284d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b02857:;
ecx=M32(edi,8);
M32(edi,16)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b02866)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b02885;}
L1b0286d:;
eax=0xfffffff4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b02885:;
esi=M32(edi,40);
M8(edi,0)=0x0u;
M32(edi,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b028aa;}
L1b02892:;
ecx=M32(esi,0);
eax=M32(ebx,56);
esp-=4;M32(esp,0)=ecx;
eax=eax-M32(ecx,20);
M32(ebx,56)=eax;
SG(ebx);CP(0x1b028a3)g_esp=esp;eax=f_1b02740(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02892;}
L1b028aa:;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b028d1;}
L1b028b1:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b028c1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b028b1;}
L1b028d1:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(edi,36)=0x0u;
M32(edi,44)=0x0u;
M32(edi,40)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b02900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b02900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x60u;
esi=ecx;
SG(ebx);CP(0x1b02927)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02a5e;}
L1b02934:;
eax=M32(ebp,8);
M8(edi,0)=0x0u;
M32(edi,4)=eax;
M32(edi,8)=0x0u;
M8(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x3907cf8u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M8(edi,56)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
eax=M32(eax,16);
M32(edi,8)=eax;
ebx=M32(esi,48);
eax=M32(esi,44);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b02a3a;}
L1b029cd:;
ecx=(eax+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b029d9;}
L1b029d4:;
ecx=0x40u;
L1b029d9:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=ecx;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b02a3a;}
L1b029e2:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b029ef)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp,8)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02a74;}
L1b029fb:;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02a34;}
L1b02a02:;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b02a34;}
L1b02a08:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02a1f;}
L1b02a0e:;

L1b02a10:;
eax=M32(esi,52);
eax=M32(eax+ecx*4,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b02a10;}
L1b02a1f:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b02a2e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esp=esp+0x4u;
L1b02a34:;
M32(esi,52)=edx;
M32(esi,44)=ebx;
L1b02a3a:;
ecx=M32(esi,48);
eax=(ecx+1);
M32(esi,48)=eax;
eax=M32(esi,52);
M32(eax+ecx*4,0)=edi;
eax=0;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b02a5e:;
ecx=(ebp-0x28u);
CP(0x1b02a66)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b02a74)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b02a74:;
ecx=(ebp-0x1cu);
CP(0x1b02a7c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b02a8a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b02a8a);
}
u32 f_1b02a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b02a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea8dcu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02ac0;}
L1b02aba:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b02ac0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b02ac0:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x1b02ac7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02c37;}
L1b02ad4:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,8);
M32(esi,0)=0x3908688u;
M32(esi,4)=ecx;
M32(esi,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02b1f;}
L1b02af5:;
eax=M32(ecx,40);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54710u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6d666864u;
{u32 t=M32(eax,20);CP(0x1b02b13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b02b19)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(esi,8)=eax;
L1b02b1f:;
M32(edi,16)=esi;
M32(ebp-0x24u,0)=0x3907cf0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b02b50)g_esp=esp;eax=f_1b10c80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
ebx=0;
{u32 a=M32(eax,48),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b02c09;}
L1b02b5e:;
edi=M32(ebp-0x1cu,0);
L1b02b61:;
eax=M32(eax,52);
esi=M32(eax+ebx*4,0);
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b02b7a;}
L1b02b6d:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02b7a;}
L1b02b74:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b02b7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b02b7a:;
eax=0;
M32(esi,8)=0x0u;
M32(esi,20)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02bfc;}
L1b02b8e:;
ecx=M32(esi,4);
ecx=M32(ecx,4);
edx=M32(ecx,64);
L1b02b97:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02ba0;}
L1b02b9b:;
ecx=M32(edx,56);
goto L1b02ba2;
L1b02ba0:;
ecx=0;
L1b02ba2:;
edi=M32(ebp-0x18u,0);
{u32 a=M32(edi+eax*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if((fa==fb)){goto L1b02bb4;}
L1b02bad:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b02b97;}
L1b02bb2:;
goto L1b02bfc;
L1b02bb4:;
edx=M32(ebp-0x10u,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=0x0u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edx,16);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1b02be8)g_esp=esp;eax=f_1b11160(ecx,edx);esp+=44;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02c32;}
L1b02bef:;
eax=M32(ebp,8);
M32(esi,8)=eax;
M8(esi,12)=0x1u;
M8(esi,0)=0x0u;
L1b02bfc:;
eax=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(eax,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b02b61;}
L1b02c09:;
esi=0;
L1b02c0b:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b02c1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1b02c32:;
esi=M32(ebp-0x14u,0);
goto L1b02c0b;
L1b02c37:;
ecx=(ebp-0x20u);
CP(0x1b02c3f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b02c4d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b02c4d);
}
u32 f_1b02c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b02c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea8fdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,20);
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1b02c7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02e34;}
L1b02c86:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,32);
ecx=M32(esi,36);
M32(esi,24)=eax;
M32(esi,28)=ecx;
if((fa!=fb)){goto L1b02cae;}
L1b02c98:;
eax=0xfffffff2u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b02cae:;
ecx=(ebp-0x58u);
SG(ebx);CP(0x1b02cb6)g_esp=esp;eax=f_1b0e890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;

L1b02cc0:;
ecx=M32(esi,20);
edx=(ebp-0x30u);
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x0u;
M64(ebp-0x30u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1b02cdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
CP(0x1b02cea)g_esp=esp;eax=f_1b0a560(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02e25;}
L1b02cf2:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ecx,8),b=0x6d6f6f66u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b02d20;}
L1b02cfe:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3d54378u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebp);CP(0x1b02d10)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edi=eax;
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02d28;}
L1b02d19:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02cc0;}
L1b02d20:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b02d26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b02cc0;
L1b02d28:;
ecx=M32(ebp-0x2cu,0);
edx=(ebp-0x28u);
eax=M32(ebp-0x30u,0);
x0=(V){0,0,0,0};
M32(esi,28)=ecx;
ecx=M32(esi,20);
M32(esi,24)=eax;
M64(ebp-0x28u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1b02d48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
edx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x24u,0);
eax=M32(eax,8);
M32(ebp-0x1cu,0)=eax;
eax=edx;
{u32 b=0x8u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,12);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b02d79;}
L1b02d71:;
ecx=M32(eax,16);
eax=M32(eax,20);
goto L1b02d7b;
L1b02d79:;
eax=0;
L1b02d7b:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);CP(0x1b02d8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02e2a;}
L1b02d97:;
ecx=M32(esi,20);
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1b02da3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,20);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b02daf)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02e21;}
L1b02db3:;
ecx=M32(esi,20);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b02dbf)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02e21;}
L1b02dc3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02de0;}
L1b02dca:;
x0=(V){0,0,0,0};
M64(ebp-0x30u,0)=v_lo64(x0);
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
M32(esi,32)=eax;
M32(esi,36)=ecx;
goto L1b02e2a;
L1b02de0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b02e13;}
L1b02de5:;
ecx=M32(esi,20);
eax=(ebp-0x20u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0x1b02df9)g_esp=esp;eax=f_1b01120(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02e21;}
L1b02dfd:;
eax=M32(ebp-0x20u,0);
{u32 b=M32(ebp-0x28u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=0;
M32(esi,32)=eax;
M32(esi,36)=ecx;
goto L1b02e2a;
L1b02e13:;
ecx=0;
{u32 b=M32(ebp-0x28u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,32)=eax;
M32(esi,36)=ecx;
L1b02e21:;
edi=0;
goto L1b02e2a;
L1b02e25:;
edi=0xfffffff9u;
L1b02e2a:;
ecx=(ebp-0x58u);
CP(0x1b02e32)g_esp=esp;eax=f_1b0a3e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
L1b02e34:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b02e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b02e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d980u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=edx|0xffffffffu;
M32(ebp-0x18u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x14u,0)=edx;
edi=0;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x10u,0)=edi;
L1b02e85:;
ebx=0;
{u32 a=M32(esi,48),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b02ef4;}
L1b02e8c:;

L1b02e90:;
esi=M32(esi,52);
esi=M32(esi+ebx*4,0);
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b02ee3;}
L1b02e9b:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02ee3;}
L1b02ea2:;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02fd4;}
L1b02ead:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b02eb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b02f15;}
L1b02eb7:;
eax=M32(ebp-0x1cu,0);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b02ec3;}
L1b02ec0:;
M8(esi,0)=0x1u;
L1b02ec3:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b02edd;}
L1b02ec9:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02ed6;}
L1b02ed0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b02ed6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b02ed6:;
M32(esi,8)=0x0u;
L1b02edd:;
edx=M32(ebp-0x14u,0);
L1b02ee0:;
edi=M32(ebp-0x10u,0);
L1b02ee3:;
esi=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b02e90;}
L1b02eec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b02fff;}
L1b02ef4:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b03182;}
L1b02efe:;
ecx=esi;
SG(ebx);CP(0x1b02f05)g_esp=esp;eax=f_1b02c50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03187;}
L1b02f0d:;
edx=M32(ebp-0x14u,0);
goto L1b02e85;
L1b02f15:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1b02f1c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0319a;}
L1b02f29:;
M32(edx,0)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
M8(edx,44)=0x1u;
ecx=M32(esi,8);
M32(esi,16)=edx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1b02f7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02fc3;}
L1b02f81:;
M8(esi,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02fb7;}
L1b02f88:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b02f9a;}
L1b02f95:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b02f9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b02f9a:;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b02fad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b02fb7:;
M32(esi,16)=0x0u;
goto L1b02edd;
L1b02fc3:;
ecx=M32(edi,20);
eax=0;
{u32 t=(esi+24);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,28),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esi,28)=eax;
L1b02fd4:;
ecx=M32(edi,12);
eax=M32(edi,8);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b02ee0;}
L1b02fe3:;
if((ca<cb)){goto L1b02fed;}
L1b02fe5:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b02ee0;}
L1b02fed:;
edx=eax;
M32(ebp-0x18u,0)=ecx;
edi=esi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=edi;
goto L1b02ee3;
L1b02fff:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x1b03006)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0319a;}
L1b03013:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,16);
edi=(ebx+4);
M32(ebx,0)=ecx;
M32(edi,0)=0x3907b5cu;
M8(edi,4)=0x1u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
if((fa==fb)){goto L1b030ff;}
L1b03044:;
ecx=M32(ebp-0x10u,0);
ecx=M32(ecx,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0305d;}
L1b0304e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0x1b03056)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
M32(ebp,8)=ecx;
goto L1b0306f;
L1b0305d:;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1b0306a)g_esp=esp;eax=f_1b01c40(ecx,0);esp+=16;edx=RG(edx);
ecx=eax;
M32(ebp,8)=eax;
L1b0306f:;
eax=M32(ebx,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b030eb;}
L1b03078:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b030a7;}
L1b0307c:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03091;}
L1b03089:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b0308e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
L1b03091:;
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b030a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b030a7:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x3907b5cu;
if((fa==fb)){goto L1b030c5;}
L1b030b3:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b030c2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b030c5:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1b030d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b030eb:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b030f9;}
L1b030f1:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b030f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
L1b030f9:;
M32(eax,0)=0x0u;
L1b030ff:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x1b03106)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b031b0;}
L1b03113:;
edx=M32(ebp-0x10u,0);
M32(ecx,0)=ebx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(edx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0313b;}
L1b0312d:;
M32(ecx,8)=eax;
eax=M32(edx,44);
M32(eax,4)=ecx;
M32(edx,44)=ecx;
goto L1b0314f;
L1b0313b:;
M32(edx,40)=ecx;
M32(edx,44)=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
L1b0314f:;
{u32 t=(edx+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,20);
{u32 t=(esi+56),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,56);
{u32 a=eax,b=M32(esi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b03163;}
L1b03160:;
M32(esi,60)=eax;
L1b03163:;
{u32 t=(edx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(edx,16)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b03182:;
eax=0xfffffff9u;
L1b03187:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b0319a:;
ecx=(ebp-0x2cu);
CP(0x1b031a2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b031b0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b031b0:;
ecx=(ebp-0x38u);
CP(0x1b031b8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1b031c6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b031c6);
}
u32 f_1b031d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b031d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1b0321a;}
L1b031f9:;
eax=M32(ebp,16);
M32(eax,0)=0x0u;
eax=0xfffffff5u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1b0321a:;
ebx=ebx|0xffffffffu;
M32(ebp-0x18u,0)=0xffffffffu;
edi=0;
M32(ebp-0x10u,0)=edi;

L1b03230:;
esi=M32(eax,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0327e;}
L1b03237:;
edx=M32(eax,52);

L1b03240:;
eax=M32(edx,0);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b03272;}
L1b03247:;
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03272;}
L1b0324e:;
ecx=M32(ecx,0);
ecx=M32(ecx,0);
edi=M32(ecx,8);
ecx=M32(ecx,12);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b0326f;}
L1b0325d:;
if((ca<cb)){goto L1b03263;}
L1b0325f:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b0326f;}
L1b03263:;
ebx=edi;
M32(ebp-0x18u,0)=ecx;
edi=eax;
M32(ebp-0x10u,0)=edi;
goto L1b03272;
L1b0326f:;
edi=M32(ebp-0x10u,0);
L1b03272:;
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b03240;}
L1b0327a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0329e;}
L1b0327e:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1b03291)g_esp=esp;eax=f_1b02e50(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b033b2;}
L1b03299:;
eax=M32(ebp-0x14u,0);
goto L1b03230;
L1b0329e:;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03397;}
L1b032a9:;
ecx=M32(eax,4);
esi=M32(eax,0);
M32(edi,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b032be;}
L1b032b5:;
M32(ecx,8)=0x0u;
goto L1b032c5;
L1b032be:;
M32(edi,44)=0x0u;
L1b032c5:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b032d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 t=(edi+36);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03397;}
L1b032e7:;
eax=M32(esi,0);
M32(ebp-0x18u,0)=eax;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b032f7;}
L1b032f2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b032f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b032f7:;
ebx=M32(ebp,8);
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03305;}
L1b03300:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b03305)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b03305:;
edx=M32(ebp-0x18u,0);
M32(ebx,0)=0x0u;
eax=M32(edx,0);
M32(ebx,0)=eax;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(ebx,12)=ecx;
M32(ebx,8)=eax;
eax=M32(edx,16);
M32(ebx,16)=eax;
eax=M32(edx,20);
M32(ebx,20)=eax;
eax=M32(edx,24);
M32(ebx,24)=eax;
eax=M32(edx,32);
ecx=M32(edx,36);
M32(ebx,36)=ecx;
ecx=M32(ebp,12);
M32(ebx,32)=eax;
eax=M32(edx,40);
M32(ebx,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,44));
M8(ebx,44)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03386;}
L1b0334f:;
ebx=M32(esi,20);
eax=M32(esi,12);
M32(ebp,8)=eax;
{u32 a=ebx,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b03373;}
L1b0335d:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b03386;}
L1b03363:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1b03369)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03386;}
L1b0336d:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
L1b03373:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
CP(0x1b0337d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
M32(eax,16)=ebx;
L1b03386:;
ecx=M32(ebp-0x14u,0);
eax=M32(esi,20);
esp-=4;M32(esp,0)=ecx;
{u32 t=(ecx+56),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
SG(ebx);CP(0x1b03397)g_esp=esp;eax=f_1b02740(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1b03397:;
eax=M32(edi,4);
eax=M32(eax,4);
ecx=M32(eax,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b033a9;}
L1b033a4:;
ecx=M32(ecx,56);
goto L1b033ab;
L1b033a9:;
ecx=0;
L1b033ab:;
eax=M32(ebp,16);
M32(eax,0)=ecx;
eax=0;
L1b033b2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1b033d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b033d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,48);
edx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03409;}
L1b033df:;
ebx=M32(ecx,52);
ecx=ebx;
edi=M32(ebp,8);
L1b033e7:;
eax=M32(ecx,0);
eax=M32(eax,4);
eax=M32(eax,4);
eax=M32(eax,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b033fb;}
L1b033f6:;
eax=M32(eax,56);
goto L1b033fd;
L1b033fb:;
eax=0;
L1b033fd:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b03412;}
L1b03401:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b033e7;}
L1b03409:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b03412:;
eax=M32(ebx+edx*4,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b03420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b03420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3907d00u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b03457)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b03477;}
L1b03467:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b03474)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b03477:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b03490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1b034b0)g_esp=esp;eax=f_1b035a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b034c6;}
L1b034b6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b034c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b034c6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b034e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b034e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3907cf0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b03517)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b03537;}
L1b03527:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b03534)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b03537:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b035a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b035a0:;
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
eax=M32(edi,8);
M32(edi,0)=0x3907cf8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b035f0;}
L1b035c9:;

L1b035d0:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b035e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b035d0;}
L1b035f0:;
ecx=M32(ebp-0xcu,0);
M32(edi,4)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b03680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b03680:;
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
M32(esi,0)=0x3907d18u;
if(((i8)fr==0)){goto L1b036b7;}
L1b036a7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b036b4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b036b7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b036d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b036d0:;
M32(ecx,0)=0x3907d40u;
eax=ecx;
M32(ecx,4)=0x3907d08u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x3907d10u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0xau;
M32(ecx,40)=0x3907cf0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
esp+=8;return eax;
}
u32 f_1b03750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b03750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f61f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x3907d40u;
edi=M32(ebx,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b037c7;}
L1b0377b:;

L1b03780:;
esi=M32(edi,0);
eax=M32(edi,4);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b037ae;}
L1b0378c:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0379e;}
L1b03792:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0379e;}
L1b03798:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b0379e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b0379e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b037ab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b037ae:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b037bb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03780;}
L1b037c7:;
M32(ebx,32)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,40)=0x3907cf0u;
M32(ebx,48)=0x0u;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b037f9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(ebx,28);
M32(ebx,20)=0x3907d10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03831;}
L1b03811:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b03821)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03811;}
L1b03831:;
ecx=(ebx+4);
M32(ebx,24)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,28)=0x0u;
CP(0x1b0384e)g_esp=esp;eax=f_1b03db0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebx,0)=0x3907d18u;
if(((i8)fr==0)){goto L1b0386a;}
L1b0385a:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1b03867)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b0386a:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b03890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b038a4;}
L1b0389b:;
eax=0xfffffff4u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b038a4:;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x1b038b6)g_esp=esp;eax=f_1b01bd0(ecx,edx);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1b038c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b038c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(eax,0)=0x0u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(eax,0)=0x0u;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03913;}
L1b038e2:;
edx=M32(edi,56);
ecx=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b038ee;}
L1b038eb:;
ecx=M32(edi,60);
L1b038ee:;
ebx=M32(edi,48);
eax=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03913;}
L1b038fc:;
eax=M32(edi,52);

L1b03900:;
eax=M32(eax+ecx*4,0);
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b0391f;}
L1b03909:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
eax=M32(edi,52);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b03900;}
L1b03913:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff4u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b0391f:;
eax=M32(ebp,12);
esi=esi-edx;
M32(eax,0)=ecx;
eax=M32(ebp,16);
M32(eax,0)=esi;
eax=0;
M32(edi,56)=edx;
M32(edi,60)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b03940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,28);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03962;}
L1b0394e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0395a;}
L1b03952:;
edx=M32(edx,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b03952;}
L1b0395a:;
eax=M32(edx,0);
eax=M32(eax,0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b03962:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b03970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
esi=ecx;
SG(ebx);CP(0x1b03981)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b039f6;}
L1b0398a:;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=0xcu;
M8(edi,4)=(u8)ecx;
SG(ebx);CP(0x1b0399c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b039f6;}
L1b039a5:;
M32(ecx,0)=edi;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b039d5;}
L1b039bc:;
M32(ecx,8)=eax;
eax=M32(esi,32);
edi=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
{u32 t=(esi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(esi,32)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b039d5:;
M32(esi,28)=ecx;
M32(esi,32)=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
{u32 t=(esi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b039f6:;
ecx=(ebp-0x10u);
CP(0x1b039fe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1b03a0c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b03a0c);
}
u32 f_1b03a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b03a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea91du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03a66;}
L1b03a37:;
eax=M32(esi,52);
edi=M32(eax+ecx*4-0x4u,0);
edx=(eax+ecx*4);
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03a66;}
L1b03a46:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03a66;}
L1b03a4d:;
ebx=M32(ebp,28);
ecx=(eax+eax*2);
eax=M32(esi,16);
ecx=ecx+ecx;
{u32 a=M32(eax+ecx*8-0x18u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b03a66;}
L1b03a5e:;
eax=(edi+1);
M32(edx-0x4u,0)=eax;
goto L1b03aa5;
L1b03a66:;
eax=M32(esi,48);
ecx=M32(esi,44);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03a90;}
L1b03a71:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03a79;}
L1b03a75:;
ecx=ecx+ecx;
goto L1b03a7e;
L1b03a79:;
ecx=0x40u;
L1b03a7e:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
ecx=(esi+40);
esp-=4;M32(esp,0)=eax;
CP(0x1b03a8c)g_esp=esp;eax=f_1b04070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03aa5;}
L1b03a90:;
ecx=M32(esi,48);
eax=M32(esi,52);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(esi,48)=eax;
M32(edx,0)=0x1u;
L1b03aa5:;
eax=M32(esi,12);
ecx=M32(ebp,36);
ebx=M32(ebp,32);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03adc;}
L1b03ab5:;
edi=(eax+eax*2);
eax=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,16);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
edx=M32(edi-0x1cu,0);
if(!((i32)fr==0)){goto L1b03b3d;}
L1b03ac7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03b78;}
L1b03acf:;
ebx=edx;
ecx=0;
{u32 b=M32(edi-0x10u,0),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi-0xcu,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x10u,0)=ecx;
L1b03adc:;
eax=M32(ebp,12);
edi=M32(ebp,8);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,40);
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,44));
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=ecx;
M8(ebp-0x18u,0)=(u8)eax;
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03b1d;}
L1b03b16:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1b03b1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b03b1d:;
edx=(esi+4);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edx,8);
ecx=M32(edx,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03bab;}
L1b03b35:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03b90;}
L1b03b39:;
ecx=ecx+ecx;
goto L1b03b95;
L1b03b3d:;
ecx=M32(edi-0xcu,0);
eax=M32(edi-0x10u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03b65;}
L1b03b4d:;
{u32 a=ecx,b=M32(edi-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b03b78;}
L1b03b52:;
if((fa>fb)){goto L1b03b58;}
L1b03b54:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b03b78;}
L1b03b58:;
eax=ebx;
eax=eax-M32(edi-0x10u,0);
M32(edi-0x1cu,0)=eax;
goto L1b03adc;
L1b03b65:;
edi=0;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x14u,0),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b03b78;}
L1b03b70:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b03adc;}
L1b03b78:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1b03b90:;
ecx=0x40u;
L1b03b95:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b03ba2)g_esp=esp;eax=f_1b03f10(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03bfd;}
L1b03ba8:;
edx=M32(ebp,8);
L1b03bab:;
eax=M32(edx,8);
ecx=(eax+eax*2);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,8)=eax;
eax=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edx,12);
M32(ecx,8)=eax;
eax=M32(ebp,16);
M32(ecx,12)=eax;
eax=M32(ebp,20);
M32(ecx,16)=eax;
eax=M32(ebp,24);
M32(ecx,20)=eax;
eax=M32(ebp,28);
M32(ecx,24)=eax;
eax=M32(ebp-0x10u,0);
M32(ecx,36)=eax;
eax=M32(ebp,40);
M32(ecx,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,44));
M32(ecx,0)=edi;
M32(ecx,32)=ebx;
M8(ecx,44)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03bfb;}
L1b03bf4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1b03bfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b03bfb:;
esi=0;
L1b03bfd:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03c0f;}
L1b03c08:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,8);CP(0x1b03c0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b03c0f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b03c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=(ecx+4);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03c60;}
L1b03c42:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03c4a;}
L1b03c46:;
ecx=ecx+ecx;
goto L1b03c4f;
L1b03c4a:;
ecx=0x40u;
L1b03c4f:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b03c5c)g_esp=esp;eax=f_1b03f10(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03c7c;}
L1b03c60:;
ecx=M32(esi,8);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ecx+1);
ecx=(ecx+ecx*2);
M32(esi,8)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,12);
CP(0x1b03c7a)g_esp=esp;eax=f_1b01b30(ecx,0);esp+=8;edx=RG(edx);
eax=0;
L1b03c7c:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b03c90:;
eax=0xffffffeeu;
esp+=16;g_esp=esp;return eax;
}
u32 f_1b03ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b03ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L1b03cd5;}
L1b03cac:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b03cce;}
L1b03cb3:;
ecx=M32(edi,16);
edx=(eax+eax*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+0x2cu;
ecx=ecx+edx;
L1b03cc1:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b03d00;}
L1b03cc6:;
ecx=ecx-0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1b03cc1;}
L1b03cce:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b03cd5:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(edi,12);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03cfd;}
L1b03ce0:;
eax=M32(edi,16);
ecx=(edx+edx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0x2cu;
eax=eax+ecx;

L1b03cf0:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b03d05;}
L1b03cf5:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x30u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b03cf0;}
L1b03cfd:;
eax=esi;
esi=M32(esp,0);esp+=4;
L1b03d00:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b03d05:;
esi=M32(esp,0);esp+=4;
eax=edx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b03d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1b03d30)g_esp=esp;eax=f_1b03e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b03d46;}
L1b03d36:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b03d43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b03d46:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b03d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1b03d80)g_esp=esp;eax=f_1b03db0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b03d96;}
L1b03d86:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b03d93)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b03d96:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b03db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b03db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
M32(edi,0)=0x3907d08u;
{u32 a=M32(edi,8),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b03e0e;}
L1b03ddd:;
eax=0;
M32(ebp-0x10u,0)=eax;
L1b03de2:;
esi=M32(edi,12);
esi=esi+eax;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03dfc;}
L1b03df4:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b03df9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
L1b03dfc:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=0x0u;
eax=eax+0x30u;
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b03de2;}
L1b03e0e:;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b03e24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b03e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b03e40:;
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
eax=M32(edi,8);
M32(edi,0)=0x3907d10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03e90;}
L1b03e69:;

L1b03e70:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b03e80)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03e70;}
L1b03e90:;
ecx=M32(ebp-0xcu,0);
M32(edi,4)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b03ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b03ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,8);
ecx=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b03eef;}
L1b03ed1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03ed9;}
L1b03ed5:;
ecx=ecx+ecx;
goto L1b03ede;
L1b03ed9:;
ecx=0x40u;
L1b03ede:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b03eeb)g_esp=esp;eax=f_1b04070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b03f05;}
L1b03eef:;
edx=M32(esi,8);
ecx=M32(esi,12);
eax=(edx+1);
M32(esi,8)=eax;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
eax=0;
L1b03f05:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b03f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b03f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0110u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b0403d;}
L1b03f3c:;
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b03f48)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04052;}
L1b03f58:;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04037;}
L1b03f63:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b04037;}
L1b03f6d:;
M32(ebp-0x10u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04025;}
L1b03f7c:;
eax=0xfffffff0u;
esi=(edi+16);
eax=eax-edi;
M32(ebp-0x14u,0)=eax;

L1b03f90:;
edi=M32(ebx,12);
eax=eax+esi;
edi=edi+eax;
eax=M32(edi,0);
M32(esi-0x10u,0)=eax;
ecx=M32(edi,12);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,8);
M32(esi-0x4u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(esi-0x8u,0)=eax;
eax=M32(edi,16);
M32(esi,0)=eax;
eax=M32(edi,20);
M32(esi,4)=eax;
eax=M32(edi,24);
M32(esi,8)=eax;
eax=M32(edi,32);
edx=M32(edi,36);
M32(esi,16)=eax;
M32(esi,20)=edx;
eax=M32(edi,40);
M32(esi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,44));
M8(esi,28)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03fe0;}
L1b03fdb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b03fe0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b03fe0:;
eax=M32(ebp-0x14u,0);
edi=M32(ebx,12);
eax=eax+esi;
edi=edi+eax;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b03ffc;}
L1b03ff7:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b03ffc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b03ffc:;
eax=M32(ebp-0x10u,0);
esi=esi+0x30u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x14u,0);
if((ca<cb)){goto L1b03f90;}
L1b0401f:;
esi=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
L1b04025:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b04034)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04037:;
M32(ebx,12)=edi;
M32(ebx,4)=esi;
L1b0403d:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b04052:;
ecx=(ebp-0x28u);
CP(0x1b0405a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b04068)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b04068);
}
u32 f_1b04070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b04070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b040e8;}
L1b04098:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b040a5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b040fd;}
L1b040ae:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b040e2;}
L1b040b5:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b040e2;}
L1b040bb:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b040d0;}
L1b040c1:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b040c1;}
L1b040d0:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b040df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b040e2:;
M32(esi,12)=edi;
M32(esi,4)=ebx;
L1b040e8:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b040fd:;
ecx=(ebp-0x18u);
CP(0x1b04105)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b04113)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b04113);
}
u32 f_1b04120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b04120:;
M32(ecx,0)=0x0u;
eax=(ecx+28);
M32(ecx,4)=0x0u;
edx=0x100u;
M32(ecx,8)=0x3907b5cu;
M8(ecx,12)=0x1u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,2076)=0x0u;
M32(ecx,2080)=0x0u;
M32(ecx,2084)=0x0u;
M32(ecx,2088)=0x0u;
M32(ecx,2092)=0x0u;
M32(ecx,2096)=0x0u;
M32(ecx,2100)=0x3907d74u;
M32(ecx,2104)=0x0u;
M32(ecx,2108)=0x0u;
M32(ecx,2112)=0x0u;
M32(ecx,2116)=0x0u;
M32(ecx,2120)=0x0u;
M32(ecx,2124)=0x0u;
M32(ecx,2128)=0x0u;
L1b041e1:;
M32(eax,1024)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b041e1;}
L1b041fa:;
eax=ecx;
esp+=4;SG(edx);return eax;
}
u32 f_1b04200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b04200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27386d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x100u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
edi=(ebx+28);

L1b04230:;
esi=M32(edi,1024);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0426b;}
L1b0423a:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x3907b5cu;
if((fa==fb)){goto L1b04258;}
L1b04246:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b04255)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04258:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b04265)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L1b0426b:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b042a2;}
L1b04271:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x3907b5cu;
if((fa==fb)){goto L1b0428f;}
L1b0427d:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b0428c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b0428f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b0429c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L1b042a2:;
edi=edi+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L1b04230;}
L1b042ad:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebx,2084);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b042bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=0;
esp=esp+0x4u;
{u32 a=M32(ebx,2108),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b042ec;}
L1b042cc:;

L1b042d0:;
eax=M32(ebx,2112);
ecx=M32(eax+esi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b042e3;}
L1b042dd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b042e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b042e3:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,2108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b042d0;}
L1b042ec:;
M32(ebx,2100)=0x3907d74u;
M32(ebx,2108)=0x0u;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebx,2112);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b04312)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,8)=0x3907b5cu;
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L1b0433c;}
L1b0432a:;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b04339)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b0433c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b04360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b04360:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
L1b04367:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b043a7;}
L1b0436e:;
esi=M32(edi,20);
edx=M32(edi,8);
edx=edx+esi;
eax=M8(edx,0);
ecx=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M8(edx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M8(edx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=(esi+4);
M32(edi,24)=eax;
M32(edi,20)=ecx;
ecx=0x1fu;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L1b043b2;
L1b043a7:;
ecx=(eax-0x1u);
eax=M32(edi,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
L1b043b2:;
M32(edi,28)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b043c5;}
L1b043b9:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b04367;}
L1b043bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b043c5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b043bf;}
L1b043c9:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1b043d1)g_esp=esp;eax=f_1b08b50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
edx=0x1u;
edi=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax+edx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b043f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1b043f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x798u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+72);
M32(esi,0)=0x3907b5cu;
esp-=4;M32(esp,0)=eax;
M8(esi,4)=0x1u;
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
M32(esi,48)=0x1u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,2016)=0x0u;
M32(esi,2020)=0x0u;
M32(esi,2024)=0x0u;
M32(esi,2028)=0x0u;
M32(esi,2032)=0x0u;
M32(esi,2036)=0x0u;
M32(esi,2040)=0x0u;
M32(esi,3068)=0x0u;
M32(esi,3072)=0x0u;
M32(esi,3076)=0x0u;
M32(esi,3080)=0x0u;
M32(esi,3084)=0x0u;
M32(esi,3088)=0x0u;
M32(esi,3092)=0x0u;
M32(esi,3096)=0x0u;
M32(esi,3100)=0x0u;
M32(esi,3104)=0x0u;
M32(esi,3108)=0x0u;
M32(esi,3112)=0x0u;
CP(0x1b0453b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x400u;
eax=(esi+2044);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1b0454e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b04560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b04560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea93du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b0459e;}
L1b0458c:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b045ae;}
L1b04592:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x1b0459a)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b045ae;}
L1b0459e:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b045a8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,16)=esi;
L1b045ae:;
M32(ebp-0x30u,0)=0x3907b5cu;
M8(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b045ed;}
L1b045ca:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b045ed;}
L1b045ce:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1b045d4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b049ff;}
L1b045df:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
CP(0x1b045ea)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b045ed:;
ecx=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1b045fc)g_esp=esp;eax=f_1b11b60(ecx,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x50u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b0460a)g_esp=esp;eax=f_1b08a80(ecx,edx);esp+=12;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x50u);
CP(0x1b04614)g_esp=esp;eax=f_1b08c60(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x50u);
CP(0x1b0461e)g_esp=esp;eax=f_1b08b50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,20)=eax;
CP(0x1b04629)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,24)=eax;
CP(0x1b04634)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,28)=eax;
CP(0x1b0463f)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,32)=eax;
CP(0x1b0464a)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x50u);
M32(edi,36)=eax;
CP(0x1b04657)g_esp=esp;eax=f_1b08c60(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x50u);
CP(0x1b04661)g_esp=esp;eax=f_1b08b50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,40)=eax;
CP(0x1b0466c)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,44)=eax;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b049aa;}
L1b0467a:;
eax=M32(edi,20);
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b046a6;}
L1b04682:;
{u32 a=eax,b=0x6eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b046a6;}
L1b04687:;
{u32 a=eax,b=0x7au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b046a6;}
L1b0468c:;
{u32 a=eax,b=0xf4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b046a6;}
L1b04693:;
{u32 a=eax,b=0x2cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b046a6;}
L1b04698:;
{u32 a=eax,b=0x53u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b046a6;}
L1b0469d:;
{u32 a=eax,b=0x56u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b0481b;}
L1b046a6:;
ecx=(ebp-0x50u);
CP(0x1b046ae)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,48)=eax;
M32(edi,52)=0x0u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b046c8;}
L1b046bd:;
ecx=(ebp-0x50u);
CP(0x1b046c5)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,52)=eax;
L1b046c8:;
ecx=(ebp-0x50u);
CP(0x1b046d0)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,56)=eax;
CP(0x1b046db)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,60)=eax;
CP(0x1b046e6)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,64)=eax;
CP(0x1b046f1)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0481b;}
L1b046fc:;
ebx=0;
M32(ebp,12)=ebx;
M32(ebp,8)=ebx;
M32(ebp,16)=ebx;
L1b04707:;
ecx=(ebp-0x50u);
CP(0x1b0470f)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b047f7;}
L1b04717:;
esi=0;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(esi+8);
if(((i32)fa>=(i32)fb)){goto L1b04789;}
L1b04721:;
ecx=ebx;
L1b04723:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0476f;}
L1b04727:;
ecx=(ebp-0x50u);
CP(0x1b0472f)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b04738;}
L1b04733:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L1b0473f;
L1b04738:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
L1b0473f:;
ecx=(ebx+256);
ecx=ecx+eax;
{u32 b=0x800000ffu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L1b04757;}
L1b0474f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xffffff00u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1b04757:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b04763;}
L1b0475b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b04763;}
L1b0475f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1b04765;
L1b04763:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b04765:;
edx=M32(ebp,12);
M8(edi+edx,456)=(u8)eax;
L1b0476f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=ecx;
if(((i32)fr==0)){eax=ebx;}
ebx=eax;
eax=M32(ebp,16);
eax=eax+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi+eax*4,72)=ebx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b04723;}
L1b04787:;
goto L1b047f4;
L1b04789:;
eax=ebx;

L1b04790:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b047d9;}
L1b04794:;
ecx=(ebp-0x50u);
CP(0x1b0479c)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b047a5;}
L1b047a0:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L1b047ac;
L1b047a5:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
L1b047ac:;
eax=eax+0x100u;
eax=eax+ebx;
{u32 b=0x800000ffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1b047c1;}
L1b047ba:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xffffff00u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1b047c1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b047cd;}
L1b047c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b047cd;}
L1b047c9:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b047cf;
L1b047cd:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b047cf:;
edx=M32(ebp,12);
M8(edi+edx,1998)=(u8)ecx;
L1b047d9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=eax;
if(((i32)fr==0)){ecx=ebx;}
ebx=ecx;
ecx=M32(ebp,8);
ecx=ecx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi+ecx*4-0x42cu,0)=ebx;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b04790;}
L1b047f4:;
ebx=M32(ebp,12);
L1b047f7:;
{u32 t=(ebp+16),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
{u32 t=(ebp+8),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=M32(edi,48),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=ebx;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*4+8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b04707;}
L1b0481b:;
ecx=(ebp-0x50u);
CP(0x1b04823)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,2016)=eax;
CP(0x1b04831)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,2020)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b049aa;}
L1b04840:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b04857;}
L1b04844:;
ecx=(ebp-0x50u);
CP(0x1b0484c)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,2024)=eax;
goto L1b048f6;
L1b04857:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b048f6;}
L1b04860:;
ecx=(ebp-0x50u);
CP(0x1b04868)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,2028)=eax;
CP(0x1b04876)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b0487f;}
L1b0487a:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L1b04886;
L1b0487f:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
L1b04886:;
ecx=(ebp-0x50u);
M32(edi,2032)=eax;
CP(0x1b04894)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b0489d;}
L1b04898:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L1b048a4;
L1b0489d:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
L1b048a4:;
ecx=(ebp-0x50u);
M32(edi,2036)=eax;
CP(0x1b048b2)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,2040)=eax;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b049aa;}
L1b048c3:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b048f6;}
L1b048c9:;
ebx=(edi+2044);

L1b048d0:;
ecx=(ebp-0x50u);
CP(0x1b048d8)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b048e1;}
L1b048dc:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L1b048e8;
L1b048e1:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
L1b048e8:;
M32(ebx,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u32 a=esi,b=M32(edi,2040);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b048d0;}
L1b048f6:;
ecx=(ebp-0x50u);
CP(0x1b048fe)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3068)=eax;
CP(0x1b0490c)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3072)=eax;
CP(0x1b0491a)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3076)=eax;
CP(0x1b04928)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3080)=eax;
CP(0x1b04936)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,3084)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0494e;}
L1b04940:;
ecx=(ebp-0x50u);
CP(0x1b04948)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,3088)=eax;
L1b0494e:;
ecx=(ebp-0x50u);
CP(0x1b04956)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3092)=eax;
CP(0x1b04964)g_esp=esp;eax=f_1b08c00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,3096)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b049a6;}
L1b0496e:;
ecx=(ebp-0x50u);
CP(0x1b04976)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3100)=eax;
CP(0x1b04984)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3104)=eax;
CP(0x1b04992)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
M32(edi,3108)=eax;
CP(0x1b049a0)g_esp=esp;eax=f_1b04360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,3112)=eax;
L1b049a6:;
esi=0;
goto L1b049af;
L1b049aa:;
esi=0xfffffff6u;
L1b049af:;
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x50u,0)=0x3907b5cu;
if((fa==fb)){goto L1b049cb;}
L1b049bc:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b049c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b049cb:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x2cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b049ea;}
L1b049d8:;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b049e7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b049ea:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1b049ff:;
ecx=(ebp-0x1cu);
CP(0x1b04a07)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b04a15)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b04a15);
}
u32 f_1b04a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b04a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3907d74u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b04a57)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b04a77;}
L1b04a67:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b04a74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04a77:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b04a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b04a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,4);
eax=M32(eax,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04aae;}
L1b04aa0:;
eax=M32(eax,56);
eax=eax-M32(ecx,4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1b04aae:;
eax=0;
eax=eax-M32(ecx,4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1b04ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b04ac0:;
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
M32(esi,0)=0x3907d8cu;
if(((i8)fr==0)){goto L1b04af7;}
L1b04ae7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b04af4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04af7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b04b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b04b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3907d84u;
esi=M32(edi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04b7c;}
L1b04b4a:;

L1b04b50:;
ecx=M32(esi,0);
ebx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04b5f;}
L1b04b59:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b04b5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b04b5f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b04b6c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b04b50;}
L1b04b7c:;
M32(edi,28)=0x0u;
M32(edi,24)=0x0u;
M32(edi,20)=0x0u;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b04ba4;}
L1b04b97:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04ba4;}
L1b04b9e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b04ba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b04ba4:;
eax=M32(edi,24);
M32(edi,16)=0x3907d7cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04bd2;}
L1b04bb2:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b04bc2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b04bb2;}
L1b04bd2:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(edi,20)=0x0u;
M32(edi,28)=0x0u;
M32(edi,24)=0x0u;
if(((i8)fr==0)){goto L1b04bfd;}
L1b04bed:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b04bfa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04bfd:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b04c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b04c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,4);
ecx=M32(eax,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04c48;}
L1b04c3b:;
{u32 a=M32(ecx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b04c48;}
L1b04c41:;
eax=M32(edi,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,56)=eax;
L1b04c48:;
ecx=M32(edi,12);
{u32 a=M32(ecx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b04c69;}
L1b04c51:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04c64;}
L1b04c58:;
eax=M32(eax,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04c64;}
L1b04c5f:;
eax=M32(eax,56);
goto L1b04c66;
L1b04c64:;
eax=0;
L1b04c66:;
M32(ecx,56)=eax;
L1b04c69:;
eax=M32(edi,12);
ecx=M32(esi,24);
edx=M32(eax,56);
M32(esp,16)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04ce3;}
L1b04c7a:;
eax=M32(esi,4);
ebx=M32(eax,64);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04ce0;}
L1b04c84:;
x1=v_d(ecx);
eax=edx;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M32(ebx,68);
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_addsd(x1,v_q(M64(ecx*8+0x399a4e0u,0)));
ecx=M32(ebx,64);
x0=S_divsd(x0,x1);
M64(esp,24)=v_lo64(x0);
CP(0x1b04cc3)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_mulsd(x0,v_q(M64(esp,24)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
g_x0=x0;CP(0x1b04cd6)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,68)=edx;
edx=M32(esp,16);
M32(ebx,64)=eax;
L1b04ce0:;
M32(esi,24)=edx;
L1b04ce3:;
eax=M32(esi,4);
eax=M32(eax,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04cf5;}
L1b04ced:;
edx=M32(eax,64);
ebx=M32(eax,68);
goto L1b04d06;
L1b04cf5:;
x0=(V){0,0,0,0};
M64(esp,16)=v_lo64(x0);
ebx=M32(esp,20);
edx=M32(esp,16);
L1b04d06:;
ecx=M32(edi,12);
{u32 a=M32(ecx,68),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b04d38;}
L1b04d0e:;
if((ca<cb)){goto L1b04d15;}
L1b04d10:;
{u32 a=M32(ecx,64),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b04d38;}
L1b04d15:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04d21;}
L1b04d19:;
edx=M32(eax,64);
eax=M32(eax,68);
goto L1b04d32;
L1b04d21:;
x0=(V){0,0,0,0};
M64(esp,16)=v_lo64(x0);
eax=M32(esp,20);
edx=M32(esp,16);
L1b04d32:;
M32(ecx,64)=edx;
M32(ecx,68)=eax;
L1b04d38:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b04d52;}
L1b04d3e:;
ecx=M32(edi,4);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b04d4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esi,8)=0x0u;
L1b04d52:;
esp-=4;M32(esp,0)=esi;
ecx=(edi+16);
SG(ebx);CP(0x1b04d5b)g_esp=esp;eax=f_1b04e40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b04d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b04d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1b04d90)g_esp=esp;eax=f_1b04dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b04da6;}
L1b04d96:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b04da3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04da6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b04dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b04dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,8);
M32(edi,0)=0x3907d7cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04e10;}
L1b04dea:;

L1b04df0:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b04e00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b04df0;}
L1b04e10:;
ecx=M32(ebp-0xcu,0);
M32(edi,4)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b04e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b04e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
esi=ecx;
SG(ebx);CP(0x1b04e50)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04eab;}
L1b04e59:;
ecx=M32(ebp,8);
M32(edx,0)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04e8b;}
L1b04e73:;
M32(edx,8)=eax;
eax=M32(esi,12);
M32(eax,4)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(esi,12)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b04e8b:;
M32(esi,8)=edx;
M32(esi,12)=edx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b04eab:;
ecx=(ebp-0x10u);
CP(0x1b04eb3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1b04ec1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b04ec1);
}
u32 f_1b04ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b04ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04ef4;}
L1b04edc:;
edi=M32(ebp,8);

L1b04ee0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0x1b04ee9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b04f08;}
L1b04eed:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b04ee0;}
L1b04ef4:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
eax=0xfffffff5u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b04f08:;
eax=M32(ebp,12);
ecx=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b04f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b04f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,32)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1b04f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b04f40:;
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
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b04f77;}
L1b04f67:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b04f74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04f77:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b04f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b04f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b04fa9)g_esp=esp;eax=f_718f20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b04fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b04fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+12);
M32(esi,0)=0x3907eb0u;
CP(0x1b04fe9)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b04fff;}
L1b04fef:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b04ffc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b04fff:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05030:;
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
M32(esi,0)=0x3907e28u;
if(((i8)fr==0)){goto L1b05067;}
L1b05057:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b05064)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b05067:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(ebp-0x4u,0)=esi;
M16(esi,4)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M16(esi,6)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,16));
M32(esi,0)=0x3907fdcu;
M16(esi,8)=(u16)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b050c6;}
L1b050b2:;
M32(esi,16)=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,12)=0x3ef6e14u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1b050c6:;
ecx=edi;
edx=(ecx+1);

L1b050d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b050d0;}
L1b050d7:;
ecx=ecx-edx;
M32(esi,16)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b050e5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05108;}
L1b050ec:;
ecx=M32(esi,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,12)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b050fb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1b05108:;
ecx=(ebp-0x10u);
CP(0x1b05110)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1b0511e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b0511e);
}
u32 f_1b05170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b05170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3907fdcu;
eax=M32(esi,12);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b051b2;}
L1b0519b:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b051a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b051b2:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b051c8;}
L1b051b8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b051c5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b051c8:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b051e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b051e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3907dd0u;
SG(ebx);CP(0x1b051f2)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b05200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3907dd8u;
SG(ebx);CP(0x1b05212)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b05220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
eax=M32(ecx,44);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(0)<<8);
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(0);
M8(ebp-0x1u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,60));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b05241;}
L1b05239:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,64));
M8(ebp-0x1u,0)=(u8)eax;
goto L1b0529c;
L1b05241:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b0529c;}
L1b05246:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,64));
M8(ebp-0x1u,0)=(u8)edx;
edx=M16(eax,108);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1b0529c;}
L1b05255:;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,112);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
{u8 a=(u8)(ecx>>8),b=(u8)(ecx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b05264;}
L1b0525f:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
goto L1b0529b;
L1b05264:;
{u8 a=(u8)(ecx>>8),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0526e;}
L1b05269:;
{u8 a=(u8)(ecx>>8),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b0529b;}
L1b0526e:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
esi=esi+0x5u;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0529a;}
L1b0527b:;

L1b05280:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
esi=(esi+776);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
ebx=(u8)ecx;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)edx;
if((fa<=fb)){ebx=eax;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b05280;}
L1b0529a:;
edi=M32(esp,0);esp+=4;
L1b0529b:;
esi=M32(esp,0);esp+=4;
L1b0529c:;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
eax=(u8)(ecx>>8);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39095b4u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b052bb)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
ecx=(ebp-0x44u);
edx=(ecx+1);
ebx=M32(esp,0);esp+=4;
L1b052c5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b052c5;}
L1b052cc:;
ecx=ecx-edx;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b052db)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b052f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b052f0:;
M32(ecx,0)=0x3907ea4u;
eax=ecx;
M32(ecx,4)=0x3907cf0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x3907ec4u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
esp+=4;return eax;
}
u32 f_1b05340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1b05360)g_esp=esp;eax=f_1b0a3e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b05376;}
L1b05366:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b05373)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b05376:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b05390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea960u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,4)=eax;
eax=M32(ebp,12);
M32(ebx,0)=0x3907eb0u;
M32(ebx,8)=eax;
M32(ebx,12)=0x3907c64u;
M32(ebx,16)=0x3907c9cu;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05433;}
L1b053f4:;
esi=M32(esi,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05433;}
L1b053fb:;

L1b05400:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0542c;}
L1b05406:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b0540b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0542c;}
L1b0540f:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,4);
ecx=(ebx+12);
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b0542a;}
L1b05423:;
SG(ebx);CP(0x1b05428)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b0542c;
L1b0542a:;
{u32 t=edx;CP(0x1b0542c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b0542c:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b05400;}
L1b05433:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b05450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b05450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea984u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0547a;}
L1b05474:;
M32(esi,0)=0x0u;
L1b0547a:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1b0547f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b054a3;}
L1b05485:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0548f;}
L1b05489:;
M32(esi,0)=0xffffffffu;
L1b0548f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b054a3:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x1b054aa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0561b;}
L1b054b5:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,12);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b054ca;}
L1b054c7:;
ecx=M32(edi,16);
L1b054ca:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1b054d3)g_esp=esp;eax=f_1b01790(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ebx=eax;
edx=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=ebx;
{u32 t=M32(edx,8);CP(0x1b054e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x1b054ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,20);CP(0x1b054fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x24u;
SG(ebx);CP(0x1b05501)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05631;}
L1b0550c:;
ecx=eax;
CP(0x1b05513)g_esp=esp;eax=f_1b052f0(ecx,0);esp+=4;
edi=eax;
ecx=M32(edi,12);
eax=M32(edi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b0553f;}
L1b05520:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05528;}
L1b05524:;
eax=eax+eax;
goto L1b0552d;
L1b05528:;
eax=0x40u;
L1b0552d:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x1b0553b)g_esp=esp;eax=f_1b04070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b05552;}
L1b0553f:;
ecx=M32(edi,12);
eax=(ecx+1);
M32(edi,12)=eax;
eax=M32(edi,16);
M32(eax+ecx*4,0)=0x73747364u;
L1b05552:;
ebx=M32(ebp-0x10u,0);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
M32(ebp,8)=0x0u;
CP(0x1b05568)g_esp=esp;eax=f_1b0a560(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(edi,12);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05576;}
L1b05572:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(edi,12)=ecx;
L1b05576:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b0557e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05587;}
L1b05585:;
M32(esi,0)=edi;
L1b05587:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,8);CP(0x1b0558e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b0548f;}
L1b05597:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54474u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebp);CP(0x1b055ad)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=eax;
esp=esp+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b055e5;}
L1b055b6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b055c0;}
L1b055ba:;
M32(esi,0)=0xfffffff3u;
L1b055c0:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0548f;}
L1b055cb:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b055d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b055e5:;
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x1b055ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b055fa;}
L1b055f0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b055fa;}
L1b055f4:;
M32(esi,0)=0xfffffff3u;
L1b055fa:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05607;}
L1b05601:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b05607)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b05607:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b0561b:;
ecx=(ebp-0x2cu);
CP(0x1b05623)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b05631)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b05631:;
ecx=(ebp-0x20u);
CP(0x1b05639)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b05647)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b05647);
}
u32 f_1b05650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea9acu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x48u;
esi=ecx;
SG(ebx);CP(0x1b05675)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b056b9;}
L1b0567e:;
M32(ebp-0x10u,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b05689)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
M32(ecx,0)=0x3909080u;
eax=ecx;
M32(ecx,40)=0x390932cu;
M32(ecx,68)=0x10000u;
M32(ecx,64)=0x0u;
{u32 t=(ecx+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b056b9:;
ecx=(ebp-0x1cu);
CP(0x1b056c1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b056cf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b056cf);
}
u32 f_1b056d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b056d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ecx,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=0x4u;
M8(ebp-0x5u,0)=(u8)ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b05706)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b05710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea9d8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=esi;
eax=M32(ecx,8);
M32(esi,4)=0x0u;
M32(esi,8)=eax;
M32(esi,12)=0x3907c64u;
M32(esi,16)=0x3907c9cu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x3907ef4u;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b05774)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(esi,32)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b05790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,32);
M32(esi,0)=0x3907ef4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b057be;}
L1b057b8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b057be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b057be:;
ecx=(esi+12);
M32(esi,0)=0x3907eb0u;
CP(0x1b057cc)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b057e2;}
L1b057d2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b057df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b057e2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa04u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
ecx=M32(ecx,32);
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0586c;}
L1b05823:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b05828)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0586c;}
L1b0582e:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0583b;}
L1b05835:;
M32(ecx,0)=0x0u;
L1b0583b:;
esp-=4;M32(esp,0)=0x24u;
SG(ebx);CP(0x1b05842)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0588c;}
L1b05849:;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=esi;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1b0585b)g_esp=esp;eax=f_1b05710(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b0586c:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05879;}
L1b05873:;
M32(eax,0)=0xffffffffu;
L1b05879:;
ecx=M32(ebp-0xcu,0);
eax=0;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b0588c:;
ecx=(ebp-0x18u);
CP(0x1b05894)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b058a2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b058a2);
}
u32 f_1b058b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b058b0:;
ecx=M32(ecx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b058bc;}
L1b058b7:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L1b058bc:;
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b058c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b058c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa27u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xa8u;
edi=ecx;
SG(ebx);CP(0x1b058e8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0595e;}
L1b058f1:;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
ecx=M16(edi,42);
eax=M32(edi,36);
esp-=4;M32(esp,0)=ecx;
ecx=M16(edi,40);
esp-=4;M32(esp,0)=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b05916)g_esp=esp;eax=f_1b14c50(ecx,0);esp+=20;ecx=RG(ecx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(edi,24);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0594f;}
L1b05927:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(eax+40);

L1b05930:;
eax=M32(ebx,0);
ecx=M32(edi,0);
esi=M32(eax,4);
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b0593c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=esi;CP(0x1b05943)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b05930;}
L1b0594a:;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1b0594f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b0595e:;
ecx=(ebp-0x1cu);
CP(0x1b05966)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b05974)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b05974);
}
u32 f_1b05980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b05980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54520u;
esi=ecx;
eax=M32(esi,12);
ecx=(esi+12);
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x76706343u;
{u32 t=M32(eax,20);CP(0x1b059a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b059ae)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edx=M32(esi,8);
edi=eax;
esp=esp+0x14u;
M8(ebp-0x5u,0)=(u8)edx;
M8(ebp-0x4u,0)=0x0u;
eax=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05a48;}
L1b059c7:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
M8(ebp-0x6u,0)=(u8)eax;
eax=0;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x8u,0)=(u8)ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(edi,44),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x7u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
eax=M8(edi,47);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,46);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,45);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,43);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,42);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,41);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,40);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39097f8u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b05a1f)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x48u);
esp=esp+0x34u;
edx=(eax+1);
L1b05a28:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b05a28;}
L1b05a2f:;
ecx=M32(ebp,8);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b05a3e)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b05a48:;
ecx=M32(ebp,8);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b05a6c)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa54u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x78u;
edi=ecx;
SG(ebx);CP(0x1b05aa6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05b1e;}
L1b05aaf:;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
ecx=M16(edi,40);
edx=M16(edi,38);
eax=M16(edi,36);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b05ad7)g_esp=esp;eax=f_1b15be0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(edi,24);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05b0e;}
L1b05ae8:;
esp-=4;M32(esp,0)=ebx;
ebx=(eax+40);

L1b05af0:;
eax=M32(ebx,0);
ecx=M32(edi,0);
esi=M32(eax,4);
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b05afc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=esi;CP(0x1b05b03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b05af0;}
L1b05b0a:;
eax=M32(ebp-0x10u,0);
ebx=M32(esp,0);esp+=4;
L1b05b0e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b05b1e:;
ecx=(ebp-0x1cu);
CP(0x1b05b26)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b05b34)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b05b34);
}
u32 f_1b05b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b05b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa92u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x3907eb0u;
M32(ebx,4)=0x4u;
M32(ebx,8)=0x61766331u;
M32(ebx,12)=0x3907c64u;
M32(ebx,16)=0x3907c9cu;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebx+32);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x18u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b05bb4)g_esp=esp;eax=f_1b05080(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x68u;
M32(ebx,0)=0x3907f10u;
M32(ebx,32)=0x3907f64u;
SG(ebx);CP(0x1b05bcc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05c33;}
L1b05bd3:;
M32(ebp,24)=eax;
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x1b05bfa)g_esp=esp;eax=f_1b1b0b0(ecx,edx);esp+=40;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebx+12);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebx,52)=eax;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,4);
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b05c1c;}
L1b05c15:;
SG(ebx);CP(0x1b05c1a)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b05c1e;
L1b05c1c:;
{u32 t=edx;CP(0x1b05c1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b05c1e:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=60;SG(edx);return eax;
L1b05c33:;
ecx=(ebp-0x1cu);
CP(0x1b05c3b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b05c49)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b05c49);
}
u32 f_1b05c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b05c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,32)=0x3907fdcu;
eax=M32(esi,44);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b05c93;}
L1b05c7c:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b05c89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b05c93:;
ecx=(esi+12);
M32(esi,0)=0x3907eb0u;
CP(0x1b05ca1)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b05cb7;}
L1b05ca7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b05cb4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b05cb7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaac7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
CP(0x1b05cff)g_esp=esp;eax=f_1b05390(ecx,edx);esp+=16;edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(edi+32);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b05d1a)g_esp=esp;eax=f_1b05080(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54504u;
esp-=4;M32(esp,0)=0x3d54398u;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+12);
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x61766343u;
M32(edi,0)=0x3907f10u;
M32(edi,32)=0x3907f64u;
M32(edi,52)=0x0u;
{u32 t=M32(eax,20);CP(0x1b05d50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b05d56)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05d74;}
L1b05d5d:;
M32(edi,52)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1b05d74:;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x1b05d7b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05db7;}
L1b05d82:;
M32(ebp,28)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
CP(0x1b05d90)g_esp=esp;eax=f_1b1aba0(ecx,0);esp+=4;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+12);
edx=M32(edi,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
M32(edi,52)=eax;
{u32 t=M32(edx,4);CP(0x1b05da3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1b05db7:;
ecx=(ebp-0x1cu);
CP(0x1b05dbf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b05dcd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b05dcd);
}
u32 f_1b05dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x4u,0)=0x0u;
edx=M32(esi,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(esi,52);
M8(ebp-0x5u,0)=(u8)edx;
edx=M8(eax,42);
ecx=M8(eax,43);
eax=M8(eax,41);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3907da4u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b05e23)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,12);
ecx=(esi+12);
esp=esp+0x20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d5443cu;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64766343u;
{u32 t=M32(eax,20);CP(0x1b05e44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b05e4a)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05e69;}
L1b05e51:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1b05e62)g_esp=esp;eax=f_1b13fe0(ecx,0);esp+=16;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b05e69:;
eax=(ebp-0x48u);
edx=(eax+1);

L1b05e70:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b05e70;}
L1b05e77:;
ecx=M32(ebp,8);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b05e86)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b05e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa54u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x78u;
edi=ecx;
SG(ebx);CP(0x1b05eb6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05f08;}
L1b05ebf:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+12);
eax=M16(edi,40);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(edi,38);
esp-=4;M32(esp,0)=eax;
eax=M16(edi,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b05ee9)g_esp=esp;eax=f_1b15be0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x3909110u;
M32(esi,40)=0x3908f54u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b05f08:;
ecx=(ebp-0x1cu);
CP(0x1b05f10)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b05f1e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b05f1e);
}
u32 f_1b05f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b05f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eab07u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x5u;
CP(0x1b05f4f)g_esp=esp;eax=f_1b05390(ecx,edx);esp+=16;edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(edi+32);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b05f6a)g_esp=esp;eax=f_1b05080(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d544b0u;
esp-=4;M32(esp,0)=0x3d54398u;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+12);
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x68766343u;
M32(edi,0)=0x3907e30u;
M32(edi,32)=0x3907f08u;
M32(edi,52)=0x0u;
{u32 t=M32(eax,20);CP(0x1b05fa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b05fa6)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b05fc4;}
L1b05fad:;
M32(edi,52)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1b05fc4:;
esp-=4;M32(esp,0)=0x78u;
SG(ebx);CP(0x1b05fcb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06007;}
L1b05fd2:;
M32(ebp,28)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b05fe0)g_esp=esp;eax=f_1b128e0(ecx,edx);esp+=4;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+12);
edx=M32(edi,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
M32(edi,52)=eax;
{u32 t=M32(edx,4);CP(0x1b05ff3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1b06007:;
ecx=(ebp-0x1cu);
CP(0x1b0600f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b0601d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b0601d);
}
u32 f_1b06020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1b06020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x5cu;
edx=M32(ecx,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,20)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,21)=(u8)eax;
eax=edx;
M8(esp,23)=(u8)edx;
edx=M32(ecx,52);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,22)=(u8)eax;
M32(esp,8)=ecx;
M8(esp,24)=0x0u;
M16(esp,4)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,41));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ecx-0x1u);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b06072;}
L1b0606b:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x40u);
M8(esp,16)=(u8)ecx;
L1b06072:;
ebx=M32(edx,48);
ecx=ebx;
eax=M32(edx,52);
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1b06095;}
L1b0607e:;

L1b06080:;
ecx=(u8)ebx;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1b06095;}
L1b06088:;
{u32 n=8,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ebx;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1b06080;}
L1b06095:;
ecx=M8(edx,56);
edi=0x20u;
M32(esp,24)=ecx;
ecx=0;
{u8 a=M8(edx,42),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edx,44);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=0;
ecx=(ecx*4+72);
M32(esp,28)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b060ce;}
L1b060be:;

L1b060c0:;
ecx=edx;
esi=esi+esi;
ecx=ecx&0x1u;
{u32 a=edi;u32 r=a-1;edi=r;}
esi=esi|ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
if(!zf){goto L1b060c0;}
L1b060ce:;
edx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(edx,52);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=M8(ecx,43);
ecx=edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3907db4u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(esp+80);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b0610d)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(esp,68);
esp=esp+0x30u;
eax=M32(ebx,12);
ecx=(ebx+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d5443cu;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64766343u;
{u32 t=M32(eax,20);CP(0x1b06132)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b06138)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
ecx=(esp+40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0615a;}
L1b06143:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1b06151)g_esp=esp;eax=f_1b13fe0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b0615a:;
edx=(ecx+1);

L1b06160:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b06160;}
L1b06167:;
ecx=ecx-edx;
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b06177)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b06190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b06190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa54u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x78u;
edi=ecx;
SG(ebx);CP(0x1b061b6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06208;}
L1b061bf:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+12);
eax=M16(edi,40);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(edi,38);
esp-=4;M32(esp,0)=eax;
eax=M16(edi,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b061e9)g_esp=esp;eax=f_1b15be0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x3908ee0u;
M32(esi,40)=0x3908fb4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b06208:;
ecx=(ebp-0x1cu);
CP(0x1b06210)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b0621e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b0621e);
}
u32 f_1b06220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b06220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,52)=0x3907b5cu;
if((fa==fb)){goto L1b06261;}
L1b06248:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b06257)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b06261:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b0627d;}
L1b0626d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b0627a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b0627d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b062a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b062a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eab38u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=edi;
esp-=4;M32(esp,0)=0x6u;
CP(0x1b062cf)g_esp=esp;eax=f_1b05390(ecx,edx);esp+=16;edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(edi+32);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b062ea)g_esp=esp;eax=f_1b05080(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d544e8u;
esp-=4;M32(esp,0)=0x3d54398u;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+12);
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x61763143u;
M32(edi,0)=0x3907e90u;
M32(edi,32)=0x3907e44u;
M32(edi,52)=0x0u;
{u32 t=M32(eax,20);CP(0x1b06320)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b06326)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06344;}
L1b0632d:;
M32(edi,52)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1b06344:;
esp-=4;M32(esp,0)=0x48u;
SG(ebx);CP(0x1b0634b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0637c;}
L1b06352:;
ecx=eax;
CP(0x1b06359)g_esp=esp;eax=f_1b16d70(ecx,0);esp+=4;
edx=M32(edi,12);
ecx=(edi+12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
M32(edi,52)=eax;
{u32 t=M32(edx,4);CP(0x1b06368)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1b0637c:;
ecx=(ebp-0x1cu);
CP(0x1b06384)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b06392)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b06392);
}
u32 f_1b063a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b063a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
edx=M32(ecx,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xcu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=M32(ecx,52);
M8(ebp-0x9u,0)=(u8)edx;
M8(ebp-0x8u,0)=0x0u;
edx=(edx&0xffffff00u)|(u8)(M8(eax,47));
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b063e1;}
L1b063d3:;
{u8 a=M8(eax,48),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b063e1;}
L1b063d8:;
ecx=M8(eax,49);
M32(ebp-0x4u,0)=ecx;
goto L1b063e8;
L1b063e1:;
M32(ebp-0x4u,0)=0x0u;
L1b063e8:;
esp-=4;M32(esp,0)=ebx;
ebx=M8(eax,48);
ecx=0x4du;
esp-=4;M32(esp,0)=esi;
{u8 a=M8(eax,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=0x48u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=(u8)edx;
if((fa==fb)){esi=ecx;}
edx=M8(eax,46);
ecx=M8(eax,42);
eax=M8(eax,41);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3907de8u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b0643b)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x44u;
eax=(ebp-0x4cu);
edx=(eax+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1b06447:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b06447;}
L1b0644e:;
ecx=M32(ebp,8);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b0645d)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b06470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b06470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa54u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x78u;
edi=ecx;
SG(ebx);CP(0x1b06496)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b064e8;}
L1b0649f:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+12);
eax=M16(edi,40);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(edi,38);
esp-=4;M32(esp,0)=eax;
eax=M16(edi,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b064c9)g_esp=esp;eax=f_1b15be0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x3908cb4u;
M32(esi,40)=0x3908f80u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b064e8:;
ecx=(ebp-0x1cu);
CP(0x1b064f0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b064fe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b064fe);
}
u32 f_1b06500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b06500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eab73u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,4)=0x1u;
M32(esi,8)=eax;
M32(esi,12)=0x3907c64u;
M32(esi,16)=0x3907c9cu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x3907eccu;
M16(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x3907b5cu;
M8(esi,56)=0x1u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
ecx=M32(ebp,12);
M8(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0665e;}
L1b065a7:;
ecx=M32(ecx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b0665e;}
L1b065b2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,20);CP(0x1b065b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06649;}
L1b065c2:;
edx=M32(ebx,0);
ecx=ebx;
edx=M32(edx,24);
{u32 t=edx;CP(0x1b065cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esi,36)=(u8)eax;
ecx=ebx;
eax=M32(ebx,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x1b065d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esi,37)=(u8)eax;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,28);CP(0x1b065e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,40)=eax;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,32);CP(0x1b065eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,44)=eax;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,36);CP(0x1b065f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,48)=eax;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,16);CP(0x1b065ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06649;}
L1b06606:;
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(edx,16);CP(0x1b0660d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
ebx=M32(eax,16);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1b06618)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(eax,8);
M32(ebp,8)=eax;
{u32 a=ebx,b=M32(esi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b06639;}
L1b06623:;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b06649;}
L1b06629:;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+52);
SG(ebx);CP(0x1b06632)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b06649;}
L1b06636:;
eax=M32(ebp,8);
L1b06639:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x1b06643)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,68)=ebx;
L1b06649:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b0665e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b06680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b06680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,52)=0x3907b5cu;
if((fa==fb)){goto L1b066c1;}
L1b066a8:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b066b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b066c1:;
ecx=(esi+12);
M32(esi,0)=0x3907eb0u;
CP(0x1b066cf)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b066e5;}
L1b066d5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b066e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b066e5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b06760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b06760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eab73u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,4)=0x1u;
M32(esi,8)=0x6d703461u;
M32(esi,12)=0x3907c64u;
M32(esi,16)=0x3907c9cu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x3907eccu;
M16(esi,36)=0x4005u;
M32(esi,40)=0x1800u;
M32(esi,44)=0x1f400u;
M32(esi,48)=0x1f400u;
M32(esi,52)=0x3907b5cu;
M8(esi,56)=0x1u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
eax=M32(ebp,20);
M8(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06847;}
L1b06804:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,16);
eax=M32(eax,8);
M32(ebp,20)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06822;}
L1b06812:;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+52);
SG(ebx);CP(0x1b0681b)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b06832;}
L1b0681f:;
eax=M32(ebp,20);
L1b06822:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x1b0682c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,68)=ebx;
L1b06832:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L1b06847:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_1b06860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b06860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eabbeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x18u,0)=edi;
SG(ebx);CP(0x1b0688a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06b20;}
L1b0689a:;
eax=0;
M32(ebx,4)=0x3u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x2u;
M32(ebx,16)=0x3u;
M32(ebx,0)=0x390998cu;
M32(ebx,20)=eax;
M32(ebx,24)=eax;
M8(ebx,28)=(u8)eax;
M16(ebx,30)=(u16)eax;
M32(ebx,32)=0x3ef6e14u;
M32(ebx,36)=eax;
M32(ebx,40)=0x3909918u;
M32(ebx,44)=eax;
M32(ebx,48)=eax;
M32(ebx,52)=eax;
{u32 a=M32(edi,68),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b0695b;}
L1b068ea:;
esp-=4;M32(esp,0)=0x28u;
SG(ebx);CP(0x1b068f1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06b20;}
L1b06901:;
M32(ebp-0x10u,0)=esi;
edi=edi+0x34u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x2u;
edx=M32(edi,16);
eax=edx;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b0692b;}
L1b0691f:;

L1b06920:;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b06920;}
L1b0692b:;
M32(esi,4)=0x5u;
M32(esi,8)=0x0u;
M32(esi,12)=ecx;
M32(esi,16)=edx;
M8(ebp-0x4u,0)=0x1u;
ecx=(esi+20);
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x3909af4u;
SG(ebx);CP(0x1b06952)g_esp=esp;eax=f_1b00ca0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
goto L1b0695e;
L1b0695b:;
M32(ebp-0x14u,0)=eax;
L1b0695e:;
esp-=4;M32(esp,0)=0x34u;
SG(ebx);CP(0x1b06965)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06b20;}
L1b06973:;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x2u;
ebx=M32(ebp-0x10u,0);
edi=M32(eax,48);
esi=M32(eax,44);
edx=M32(eax,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,37));
eax=(eax&0xffffff00u)|(u8)(M8(eax,36));
M32(ebx,4)=0x4u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x2u;
M32(ebx,16)=0xdu;
M8(ebx,20)=(u8)eax;
eax=ebx;
M32(ebx,0)=0x3909a20u;
M32(eax,28)=esi;
esi=ebx;
M8(eax,21)=(u8)ecx;
M8(eax,22)=0x0u;
M32(eax,24)=edx;
M32(esi,32)=edi;
M32(esi,36)=0x3909918u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
edi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06a6e;}
L1b069f5:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x1b069fc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06b20;}
L1b06a09:;
M32(ecx,0)=edi;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06a2e;}
L1b06a20:;
M32(ecx,8)=eax;
eax=M32(esi,48);
M32(eax,4)=ecx;
M32(esi,48)=ecx;
goto L1b06a42;
L1b06a2e:;
M32(esi,44)=ecx;
M32(esi,48)=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
L1b06a42:;
{u32 t=(esi+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,16);
ecx=ecx+M32(edi,12);
eax=M32(esi,16);
eax=eax+ecx;
ecx=0x2u;
M32(esi,16)=eax;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b06a6b;}
L1b06a5f:;

L1b06a60:;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b06a60;}
L1b06a6b:;
M32(esi,12)=ecx;
L1b06a6e:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,16);
{u32 a=eax,b=0x1b19c10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b06a95;}
L1b06a82:;
ecx=(ebx+40);
SG(ebx);CP(0x1b06a8a)g_esp=esp;eax=f_1b04e40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,16);
eax=eax+M32(esi,12);
{u32 t=(ebx+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1b06a99;
L1b06a95:;
ecx=ebx;
{u32 t=eax;CP(0x1b06a99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b06a99:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x18u;
esi=M32(eax,16);
SG(ebx);CP(0x1b06aa5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06b0a;}
L1b06aac:;
M32(eax,4)=0x6u;
ecx=ebx;
M32(eax,8)=0x0u;
M32(eax,12)=0x2u;
M32(eax,16)=0x1u;
M32(eax,0)=0x39099b4u;
M8(eax,20)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 a=esi,b=0x1b19c10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b06af5;}
L1b06add:;
SG(ebx);CP(0x1b06ae2)g_esp=esp;eax=f_1b19c10(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b06af5:;
{u32 t=esi;CP(0x1b06af7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b06b0a:;
ecx=(ebp-0x38u);
CP(0x1b06b12)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1b06b20)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b06b20:;
ecx=(ebp-0x2cu);
CP(0x1b06b28)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b06b36)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b06b36);
}
u32 f_1b06b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b06b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eabf4u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
edi=ecx;
SG(ebx);CP(0x1b06b67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06c7b;}
L1b06b74:;
M32(ebp-0x14u,0)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b06b85)g_esp=esp;eax=f_1b06860(ecx,edx);esp+=4;
edx=eax;
ecx=esi;
esp-=4;M32(esp,0)=0x6d703473u;
M32(ebp-0x10u,0)=edx;
CP(0x1b06b96)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
M32(esi,68)=0x10000u;
ebx=(esi+40);
M32(esi,64)=0x0u;
{u32 t=(esi+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M8(ebp-0x4u,0)=0x2u;
M32(esi,0)=0x3908d9cu;
M32(ebx,0)=0x3908f28u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06c58;}
L1b06bc3:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1b06bca)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06c91;}
L1b06bd7:;
eax=M32(ebp-0x10u,0);
M32(edi,12)=0xcu;
M32(edi,40)=eax;
M32(edi,8)=0x65736473u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M16(edi,24)=0x1u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,0)=0x390afc8u;
ecx=M32(eax,16);
eax=M32(eax,12);
ecx=ecx+0xcu;
eax=eax+ecx;
ecx=(ebx+4);
esp-=4;M32(esp,0)=edi;
M32(edi,12)=eax;
SG(ebx);CP(0x1b06c2a)g_esp=esp;eax=f_1b04e40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b06c58;}
L1b06c2e:;
eax=M32(edi,0);
eax=M32(eax,32);
{u32 a=eax,b=0x1b04f30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b06c3f;}
L1b06c3a:;
M32(edi,32)=ebx;
goto L1b06c44;
L1b06c3f:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
{u32 t=eax;CP(0x1b06c44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b06c44:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,32);
{u32 a=eax,b=0x1b1d370u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b06c77;}
L1b06c53:;
CP(0x1b06c58)g_esp=esp;eax=f_1b1d370(ecx,0);esp+=8;edx=RG(edx);
L1b06c58:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3909220u;
M32(ebx,0)=0x39092b8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b06c77:;
{u32 t=eax;CP(0x1b06c79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b06c58;
L1b06c7b:;
ecx=(ebp-0x30u);
CP(0x1b06c83)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1b06c91)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b06c91:;
ecx=(ebp-0x24u);
CP(0x1b06c99)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1b06ca7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b06ca7);
}
u32 f_1b06cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b06cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,72)=0x3907e28u;
M32(esi,52)=0x3907b5cu;
if((fa==fb)){goto L1b06cf8;}
L1b06cdf:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b06cee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b06cf8:;
ecx=(esi+12);
M32(esi,0)=0x3907eb0u;
CP(0x1b06d06)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b06d1c;}
L1b06d0c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b06d19)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b06d1c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b06d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b06d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eac1fu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xa8u;
esi=ecx;
SG(ebx);CP(0x1b06d6a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06e7d;}
L1b06d77:;
M32(ebp-0x14u,0)=ebx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b06d88)g_esp=esp;eax=f_1b06860(ecx,edx);esp+=4;
ecx=M16(esi,82);
edx=M16(esi,80);
esi=M32(esi,76);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x6d703461u;
M32(ebp-0x10u,0)=eax;
CP(0x1b06da8)g_esp=esp;eax=f_1b14c50(ecx,0);esp+=20;ecx=RG(ecx);
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ebx+40);
M8(ebp-0x4u,0)=0x1u;
M32(ebx,0)=0x39092e4u;
M32(edi,0)=0x3909384u;
if((fa==fb)){goto L1b06e5a;}
L1b06dc5:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1b06dcc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b06e93;}
L1b06dd9:;
eax=M32(ebp-0x10u,0);
M32(esi,12)=0xcu;
M32(esi,40)=eax;
M32(esi,8)=0x65736473u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x1u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,0)=0x390afc8u;
ecx=M32(eax,16);
eax=M32(eax,12);
ecx=ecx+0xcu;
eax=eax+ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=esi;
M32(esi,12)=eax;
SG(ebx);CP(0x1b06e2c)g_esp=esp;eax=f_1b04e40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b06e5a;}
L1b06e30:;
eax=M32(esi,0);
eax=M32(eax,32);
{u32 a=eax,b=0x1b04f30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b06e41;}
L1b06e3c:;
M32(esi,32)=edi;
goto L1b06e46;
L1b06e41:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 t=eax;CP(0x1b06e46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b06e46:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,32);
{u32 a=eax,b=0x1b1d370u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b06e79;}
L1b06e55:;
CP(0x1b06e5a)g_esp=esp;eax=f_1b1d370(ecx,0);esp+=8;edx=RG(edx);
L1b06e5a:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
M32(edi,0)=0x3908d70u;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=0x39093f0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b06e79:;
{u32 t=eax;CP(0x1b06e7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b06e5a;
L1b06e7d:;
ecx=(ebp-0x30u);
CP(0x1b06e85)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1b06e93)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b06e93:;
ecx=(ebp-0x24u);
CP(0x1b06e9b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1b06ea9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b06ea9);
}
